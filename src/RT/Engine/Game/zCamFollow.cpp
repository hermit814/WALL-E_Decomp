// zCamFollow.cpp: written by hand, 26 of 26 functions match the original (REV0).

// zCamFollow.cpp : the camera that follows WALL-E and EVE through the levels
extern zCamRayHelper rayHelper;
namespace zCamFollowNS
{
F32 getHeightForDist(F32 dist);
namespace tweak
{
namespace target
{
const F32 pivot_height = 0.5f;
namespace mount
{
const F32 max_offset = 0.0f;
const F32 min_offset = -3.2f;
const F32 mount_scale = 0.04f;
const F32 mount_vmax = 1.0f;
}
}
namespace goal
{
namespace zone_above
{
const F32 phi = DEG2RAD(69.0f);
const F32 pitch_offset = DEG2RAD(8.0f);
const F32 yaw_offset = 0.0f;
const F32 dist = 8.5f;
}
namespace zone_center
{
const F32 phi = DEG2RAD(13.0f);
const F32 pitch_offset = DEG2RAD(15.0f);
const F32 yaw_offset = 0.0f;
const F32 dist = 4.0f;
}
namespace zone_below
{
const F32 phi = DEG2RAD(-7.0f);
const F32 pitch_offset = DEG2RAD(11.0f);
const F32 yaw_offset = 0.0f;
const F32 dist = 3.5f;
}
namespace zone_closeup
{
const F32 phi = DEG2RAD(1.0f);
const F32 pitch_offset = DEG2RAD(15.0f);
const F32 yaw_offset = 0.0f;
const F32 dist = 2.4f;
}
namespace blur_base
{
const F32 speed = 0.1f;
const F32 blur_scale = 4.0f;
const F32 blur_factor = 0.5f;
const F32 blur_zoom = 1.0f;
}
namespace blur_max
{
const F32 speed = 0.2f;
const F32 blur_scale = 2.3f;
const F32 blur_factor = 0.5f;
const F32 blur_zoom = 1.0f;
}
}
namespace collision
{
const F32 approach_scale = 0.5f;
const F32 approach_vmax = 0.1f;
const F32 approach_theta_speed = 1.0f;
const F32 approach_phi_speed = 10.0f;
const F32 castbackConeRadius = 1.0f;
const F32 castbackConeRadiusScale = 0.05f;
const F32 minDepenAngle = DEG2RAD(1.0f);
const F32 minDepenDist = 0.05f;
const F32 minTargetDistance = 1.6f;
const F32 minObjectDistance = 3.0f;
const F32 minBehindDistance = 0.2f;
const F32 orbit_up_speed = DEG2RAD(3.0f);
const F32 orbit_away_mult = 3.0f;
}
namespace cut
{
const F32 min_cut_angle = DEG2RAD(30.0f);
const F32 max_cut_angle = DEG2RAD(90.0f);
const F32 cut_probe_step = DEG2RAD(10.0f);
}
namespace occlude
{
const F32 move_scale = 0.7f;
const F32 move_vmax = 0.5f;
const F32 collide_buffer = 0.2f;
const F32 dist_occlude_threshold = 0.0f;
const F32 dist_occlude_on = 1.25f;
const F32 dist_occlude_off = 1.05f;
}
namespace rest
{
const F32 closeup_scale = 0.06f;
const F32 closeup_vmax = 0.015f;
const F32 closeup_time = 15.0f;
const F32 drift_speed = 0.05f;
const F32 drift_vmax = 0.003f;
const F32 user_orbit_speed = 0.2f;
const F32 return_time = 10.0f;
const F32 behind_speed = 0.9659f;
const F32 behind_time = 0.0001f;
const F32 behind_min = 1.0f;
const F32 behind_phi_min = DEG2RAD(5.0f);
const F32 offset_drift_speed = 0.005f;
const F32 offset_return_time = 1.0f;
const F32 stork_velocity_scale = 0.15f;
const F32 stork_drift_speed = 0.08f;
const F32 stork_drift_vmax = 0.018f;
const F32 stork_turnover_pos = 0.5f;
}
}
}
using namespace zCamFollowNS;

// 0x8009BF50, size 0x104, line 368
void zCamFollowNS::adjustRestPosition(F32 phi, zCamRestConfig &restConfig)
{

    if (restConfig.doCloseup)
        zCamDriver::inverse_blend3(tweak::goal::zone_below::phi, tweak::goal::zone_closeup::phi, tweak::goal::zone_above::phi, phi, restConfig.vOffset);
    else
        zCamDriver::inverse_blend3(tweak::goal::zone_below::phi, tweak::goal::zone_center::phi, tweak::goal::zone_above::phi, phi, restConfig.vOffset);
    restConfig.holdStill = true;
}

// 0x8009F320, size 0x34, line 378
inline void zCamFollowNS::adjustRestMaxOffset(F32 offset, zCamRestConfig &restConfig)
{
    restConfig.offsetReturnTimer = 0.0f;
    if (offset < restConfig.vOffsetMax)
    {
        restConfig.vOffsetMax = offset;
        if (restConfig.vOffsetMax < restConfig.vOffsetMin)
            restConfig.vOffsetMin = offset;
    }
}

// 0x8009F360, size 0x34, line 389
inline void zCamFollowNS::adjustRestMinOffset(F32 offset, zCamRestConfig &restConfig)
{
    restConfig.offsetReturnTimer = 0.0f;
    if (offset > restConfig.vOffsetMin)
    {
        restConfig.vOffsetMin = offset;
        if (restConfig.vOffsetMin > restConfig.vOffsetMax)
            restConfig.vOffsetMax = offset;
    }
}

// 0x8009C060, size 0x1C0, line 401
bool zCamFollowNS::castConeRay(F32 scaleUp, F32 scaleRight, const xVec3 &origin, const xVec3 &loc, F32 dist, const xVec3 &up, const xVec3 &right, zCamRayHelper::rayInfo &result)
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

// 0x8009F270, size 0xAC, line 419
inline void zCamFollowNS::combineApproach(const zCamRayHelper::rayInfo &ray1, const xVec3 &approach1, zCamRayHelper::rayInfo &ray2, const xVec3 &approach2, xVec3 &approach)
{

    if (ray1.hit && ray2.hit)
    {
        if (ray1.hitDist < ray2.hitDist)
            approach = approach1;
        else
            approach = approach2;
    }
    else if (ray1.hit)
        approach = approach1;
    else if (ray2.hit)
        approach = approach2;
}

// 0x8009F1F0, size 0x78, line 456
inline F32 zCamFollowNS::getCurrentDefaultDistance(const zCamRestConfig &restConfig, int viewportIndex)
{
    F32 dist;











    if (!restConfig.doCloseup)
    {

        zCamDriver::blend3(dist, tweak::goal::zone_below::dist, tweak::goal::zone_center::dist, tweak::goal::zone_above::dist, restConfig.vOffset);







        dist += zCameraTweakGlobal_GetDistAdjust();
    }
    else
    {
        zCamDriver::blend3(dist, tweak::goal::zone_below::dist, tweak::goal::zone_closeup::dist, tweak::goal::zone_above::dist, restConfig.vOffset);



    }

    return dist;
}

// inlined everywhere, size 0x134
inline F32 zCamFollowNS::getHeightForDist(F32 dist)
{
    F32 s;
    if (dist < tweak::goal::zone_below::dist)
        s = -1.0f;
    else if (dist > tweak::goal::zone_above::dist)
        s = 1.0f;
    else if (dist < tweak::goal::zone_center::dist)
        s = -1.0f + zCamHelperNS::calcBlendFactor(tweak::goal::zone_below::dist, dist, tweak::goal::zone_center::dist);
    else
        s = zCamHelperNS::calcBlendFactor(tweak::goal::zone_center::dist, dist, tweak::goal::zone_above::dist);

    zCamBasis basis;
    basis.origin.assign(0.0f);
    basis.theta = 0.0f;
    zCamDriver::blend3(basis.phi, tweak::goal::zone_below::phi, tweak::goal::zone_center::phi, tweak::goal::zone_above::phi, s);
    basis.dist = dist;
    zCamDriver::polar_to_cart(basis);
    return basis.loc.y;
}

// 0x8009C220, size 0x9F8, line 528
bool zCamFollowNS::tryCut(const zCamBasis &basis, F32 deltaTheta, zCamBasis &cutBasis, zCamBasis &goalBasis, zCamRestConfig &restConfig)
{
    cutBasis.theta = xrmod(cutBasis.theta);


    F32 s = zCamHelperNS::calcBlendFactor(0.0f, deltaTheta, PI);
    cutBasis.phi = zCamHelperNS::blend2(goalBasis.phi, tweak::goal::zone_center::phi, s);


    F32 distTweak = zCameraTweakGlobal_GetDistAdjust();
    cutBasis.dist = zCamHelperNS::blend2(goalBasis.dist, tweak::goal::zone_center::dist + distTweak, s);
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

// 0x8009CC20, size 0x18, line 616
zCamFollowTarget::zCamFollowTarget()
{
    playerIdx = 0;
}

// 0x8009CC40, size 0xA8, line 621
void zCamFollowTarget::reset()
{
    zPlayer *player = GetPlayer();
    if (player)
    {

        loc_base = player->GetPositionToTarget();


        mount_height = floor_height = loc_base.y;
        mount_offset = 0.0f;
        mount_vel = 0.0f;

        blended_loc = loc_base;
        loc.assign(loc_base.x, loc_base.y + mount_offset, loc_base.z);
    }
}

// inlined everywhere, size 0xD4
inline void zCamFollowTarget::SetPlayerIndex(unsigned int idx)
{
    playerIdx = idx;
    reset();
}

// 0x8009CCF0, size 0x4D0, line 647
bool zCamFollowTarget::update(F32 dt, const zCamBlendValues *blendValues)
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



    if (GetPlayer()->cheatMode || GetPlayer()->IsUnmounted())
    {
        mount_height = floor_height = loc_base.y;
        mount_offset = 0.0f;
        mount_vel = 0.0f;

    }
    else
    {







        if (player->IsFloorColliding())
            floor_height = loc_base.y;

        F32 prev_mount_height = mount_height;
        zCamDriver::pc_interp1d(mount_height, floor_height, dt, tweak::target::mount::mount_scale, tweak::target::mount::mount_vmax);



        mount_offset = mount_height - loc_base.y;
        if (mount_offset < tweak::target::mount::min_offset)
        {
            mount_vel = 0.0f;
            mount_offset = tweak::target::mount::min_offset;
            mount_height = loc_base.y + mount_offset;
        }
        else if (mount_offset > tweak::target::mount::max_offset)
        {
            mount_vel = (tweak::target::mount::max_offset - mount_offset) / dt;
            mount_offset = tweak::target::mount::max_offset;
            mount_height = loc_base.y + mount_offset;
        }


        F32 dmount = mount_height - prev_mount_height;
        F32 dfloor = floor_height - mount_height;
        if ((dmount < 0.0f ? 1 : 0) != (dfloor < 0.0f ? 1 : 0))
            floor_height += dmount;
    }


    loc_motion = blended_loc;
    zCamDriver::pc_interp3d(blended_loc, loc_base, blendValues->target.pos_scale, dt);
    loc_motion = blended_loc - loc_motion;

    loc = loc_unrooted = blended_loc;
    loc.y += mount_offset;

    return false;
}

// inlined everywhere, size 0x34
inline zPlayer *zCamFollowTarget::GetPlayer()
{ return xglobals->players.playerArray[playerIdx]; }

// 0x8009D1D0, size 0x54, line 739
void zCamFollow::create()
{
    zCamDriver::create();
    flags |= 2048;
}

// 0x8009D230, size 0x88, line 745
void zCamFollow::update_position(F32 dt, bool isReset, xVec3 &targetLoc, xVec3 &targetLocUnrooted, xVec3 &targetMotion)
{
    xVec3 pos = targetLocUnrooted;
    pos.y += tweak::target::pivot_height;

    if (isReset)
        targetHistory.reset(pos);
    else
        targetHistory.add(pos);
}

// 0x8009D2C0, size 0x150, line 757
void zCamFollow::reset(xVec3 &targetLoc, zCamBasis &basis, zCamRestConfig &restConfig)
{

    restConfig.dist = tweak::goal::zone_center::dist;
    restConfig.phi = tweak::goal::zone_center::phi;


    zCamDriver::reset(targetLoc, basis, restConfig);




    F32 cosangle = tweak::goal::zone_center::dist / xsqrt(tweak::goal::zone_center::dist * tweak::goal::zone_center::dist + tweak::collision::castbackConeRadius * tweak::collision::castbackConeRadius);


    xVec3 point1 = targetLoc;
    point1.y += getCurrentDefaultHeight();

    targetHistory.cosangle = cosangle;
    targetHistory.reset(point1);

    updateRestDist = false;
    distOccludeOn = false;

    lastDistTweak = zCameraTweakGlobal_GetDistAdjust();
}

// 0x8009D410, size 0x70, line 794
void zCamFollow::AddTarget(int playerIdx)
{
    playerFollowTargets[playerIdx].SetPlayerIndex(playerIdx);
    zCamDriver::AddTarget(&playerFollowTargets[playerIdx]);
}

// 0x8009D480, size 0x6C, line 800
void zCamFollow::RemoveTarget(int playerIdx)
{
    zCamDriver::RemoveTarget(&playerFollowTargets[playerIdx]);
}

// 0x8009D4F0, size 0x744, line 810
void zCamFollow::update_goal(F32 dt, const zCamBasis &basis, const zCamRestConfig &restConfig, const zCamTarget **targets, int targetCount, const xVec3 &targetLoc, const xVec3 &targetMotion, zCamVelocity &inputVel, zCamBasis &goalBasis)
{

    goalBasis.origin = targetLoc;
    goalBasis.origin.y += getCurrentDefaultHeight();


    goalBasis.loc = basis.loc;
    cart_to_polar(goalBasis);


    goalBasis.phi = restConfig.phi;
    goalBasis.dist = restConfig.dist;


    polar_to_cart(goalBasis);


    goalBasis.pitch = 0.0f;
    goalBasis.yaw = 0.0f;

    F32 length = targetMotion.lengthXZ();
    F32 speed = length / dt;


    if (!restConfig.userPlaced)
    {
        zPlayer *player = ((zCamFollowTarget *)targets[0])->GetPlayer();
        if (speed > tweak::rest::behind_min || (player && player->eName == PLAYER_WALLE && ((zWallePlayer *)player)->InStorkJump()) || restConfig.idleTimer > tweak::rest::behind_time)
        {


            xVec3 playerDir;
            if (length > 0.1f)
                playerDir = targetMotion;
            else
            {
                playerDir = player->frame->mat.at;
                length = playerDir.lengthXZ();
            }
            if (length > 0.1f)
            {
                playerDir /= length;

                xVec3 cameraDir = basis.origin - basis.loc;
                length = cameraDir.lengthXZ();
                if (length > 0.1f)
                {
                    cameraDir /= length;


                    F32 cosAngle = cameraDir.dotXZ(playerDir);
                    if (cosAngle < tweak::rest::behind_speed)
                    {
                        F32 s = zCamHelperNS::calcBlendFactor(tweak::rest::behind_speed, cosAngle, -1.0f);


                        F32 relDir = cameraDir.z * playerDir.x - cameraDir.x * playerDir.z;

                        F32 autoTheta = s * blendValues->input.input_theta_max;

                        if (relDir < 0.0f) autoTheta = -autoTheta;
                        pc_interp1d(inputVel.auto_theta, autoTheta, dt, blendValues->input.blend_scale, blendValues->input.blend_vmax);
                    }
                    else
                        inputVel.auto_theta = 0.0f;
                }
                else
                    inputVel.auto_theta = 0.0f;
            }
            else
                inputVel.auto_theta = 0.0f;
        }
        else
            inputVel.auto_theta = 0.0f;
    }
    else
        inputVel.auto_theta = 0.0f;







    zPlayer *player = ((zCamFollowTarget *)targets[0])->GetPlayer();
    if ((speed > tweak::rest::behind_min || restConfig.idleTimer > tweak::rest::behind_time) && ((player && player->eName == PLAYER_WALLE && ((zWallePlayer *)player)->InStorkJump()) || !restConfig.doCloseup))
    {



        F32 diffAngle = tweak::goal::zone_center::phi - goalBasis.phi;
        if (xabs(diffAngle) > tweak::rest::behind_phi_min)
        {
            F32 s = zCamHelperNS::calcBlendFactor(tweak::rest::behind_phi_min, xabs(diffAngle), DEG2RAD(90.0f));
            F32 autoPhi = s * blendValues->input.input_phi_max;

            if (diffAngle < 0.0f) autoPhi = -autoPhi;
            pc_interp1d(inputVel.auto_phi, autoPhi, dt, blendValues->input.blend_scale, blendValues->input.blend_vmax);
        }
        else
            inputVel.auto_phi = 0.0f;
    }
    else
        inputVel.auto_phi = 0.0f;

}

// 0x8009DC40, size 0x294, line 918
void zCamFollow::apply_input(F32 dt, const zCamRestConfig &restConfig, zCamBasis &basis, zCamVelocity &inputVel)
{
    F32 theta;
    if (xabs(inputVel.theta) > xabs(inputVel.auto_theta))
        theta = inputVel.theta;
    else
        theta = inputVel.auto_theta;


    if (0.0f != theta || basis.phi != restConfig.phi)
    {

        if (0.0f != theta)
        {
            F32 goalTheta;
            if (theta < 0.0f)
                goalTheta = basis.theta - PI;
            else
                goalTheta = PI + basis.theta;
            pc_interp1d(basis.theta, goalTheta, dt, blendValues->input.input_theta_scale, blendValues->input.input_theta_vmax * xabs(theta));
            basis.theta = xrmod(basis.theta);
        }
        if (basis.phi != restConfig.phi)
        {
            pc_interp1d(basis.phi, restConfig.phi, dt, blendValues->rest.phi_scale);
        }
        polar_to_cart(basis);
    }
}

// 0x8009DEE0, size 0x1304, line 950
bool zCamFollow::update_collision(F32 dt, const zCamBasis &basis, zCamRayHelper::rayInfo center, zCamRestConfig &restConfig, zCamBasis &goalBasis, zCamVelocity &inputVel, bool &noBlend)
{
    const bool centerHit = center.hit; bool isOccluded = centerHit;

    F32 minDist = 0.0f;
    F32 absMinDist = 0.0f;
    F32 maxDist = 1000.0f;

    bool userPushIn = false;
    bool userPushOut = false;
    bool userPushUp = false;
    bool collidedBehind = false;

    xVec3 viewNorm = goalBasis.origin - goalBasis.loc;
    viewNorm /= goalBasis.dist;




    minDist = tweak::collision::minTargetDistance;


    if (center.hit)
    {
        zCamRayHelper::rayInfo targetRay;
        targetRay.endpoint = goalBasis.origin;
        rayHelper.castRay(goalBasis.loc, targetRay);

        if (targetRay.hit) absMinDist = tweak::collision::minObjectDistance + (goalBasis.dist - targetRay.hitDist);


    }

    F32 minBehindDistance = tweak::collision::minBehindDistance + fabsf(xtan(goalBasis.phi));

    zCamRayHelper::rayInfo backRay;
    backRay.endpoint = goalBasis.loc - viewNorm * minBehindDistance;
    rayHelper.castRay(goalBasis.loc, backRay);
    if (backRay.hit)
    {
        maxDist = tweak::collision::minDepenDist + (goalBasis.dist + backRay.hitDist - minBehindDistance);
        collidedBehind = true;
    }




    xVec3 up = { 0.0f, 1.0f, 0.0f };
    xVec3 right;
    right.cross(viewNorm, up);
    up.cross(right, viewNorm);



    F32 deltaTheta = 0.0f;
    F32 deltaThetaLong = 0.0f;
    F32 deltaPhi = 0.0f;
    F32 deltaPhiLong = 0.0f;
    int deltaThetaCount = 0;
    int deltaThetaLongCount = 0;
    int deltaPhiCount = 0;
    int deltaPhiLongCount = 0;
    xVec3 approachTheta = { 0.0f, 0.0f, 0.0f };
    xVec3 approachPhi = { 0.0f, 0.0f, 0.0f };




    F32 restDist = getCurrentDefaultDistance(restConfig, viewportIndex);

    zCamRayHelper::rayInfo rayRight, rayLeft, rayUp, rayDown;

    F32 coneRayLength = xmax(goalBasis.dist, restDist);
    xVec3 coneEndpoint;
    if (goalBasis.dist < coneRayLength)
        coneEndpoint = goalBasis.origin - viewNorm * coneRayLength;
    else
        coneEndpoint = goalBasis.loc;
    isOccluded &= castConeRay(0.0f, 1.0f, goalBasis.origin, coneEndpoint, goalBasis.dist, up, right, rayRight);
    isOccluded &= castConeRay(0.0f, -1.0f, goalBasis.origin, coneEndpoint, goalBasis.dist, up, right, rayLeft);
    isOccluded &= castConeRay(1.0f, 0.0f, goalBasis.origin, coneEndpoint, goalBasis.dist, up, right, rayUp);
    isOccluded &= castConeRay(-1.0f, 0.0f, goalBasis.origin, coneEndpoint, goalBasis.dist, up, right, rayDown);

    if (!isOccluded)
    {
        F32 theta, phi;

        xVec3 approachRight = { 0.0f, 0.0f, 0.0f };
        xVec3 approachLeft = { 0.0f, 0.0f, 0.0f };
        xVec3 approachUp = { 0.0f, 0.0f, 0.0f };
        xVec3 approachDown = { 0.0f, 0.0f, 0.0f };

        if (rayRight.hit)
        {
            zCamHelperNS::accumulateAngleDepenetration(false, false, center.hit, goalBasis, goalBasis.loc, rayRight, viewNorm, up, right, &approachRight, &theta, NULL);
            if (rayRight.hitDist < restDist)
            {
                deltaTheta += theta; deltaThetaCount++;
            }
            else
            {
                deltaThetaLong += theta; deltaThetaLongCount++;
            }
        }
        if (rayLeft.hit)
        {
            zCamHelperNS::accumulateAngleDepenetration(true, false, center.hit, goalBasis, goalBasis.loc, rayLeft, viewNorm, up, right, &approachLeft, &theta, NULL);
            if (rayLeft.hitDist < restDist)
            {
                deltaTheta += theta; deltaThetaCount++;
            }
            else
            {
                deltaThetaLong += theta; deltaThetaLongCount++;
            }
        }
        if (rayUp.hit)
        {
            zCamHelperNS::accumulateAngleDepenetration(false, false, center.hit, goalBasis, goalBasis.loc, rayUp, viewNorm, up, right, &approachUp, NULL, &phi);
            if (rayUp.hitDist < restDist)
            {
                deltaPhi += phi; deltaPhiCount++;
            }
            else
            {
                deltaPhiLong += phi; deltaPhiLongCount++;
            }
        }
        if (rayDown.hit)
        {
            zCamHelperNS::accumulateAngleDepenetration(false, true, center.hit, goalBasis, goalBasis.loc, rayDown, viewNorm, up, right, &approachDown, NULL, &phi);
            if (rayDown.hitDist < restDist)
            {
                deltaPhi += phi; deltaPhiCount++;
            }
            else
            {
                deltaPhiLong += phi; deltaPhiLongCount++;
            }
        }

        combineApproach(rayRight, approachRight, rayLeft, approachLeft, approachTheta);
        combineApproach(rayUp, approachUp, rayDown, approachDown, approachPhi);

        if (collidedBehind)
        {
            if (!rayRight.hit && !rayLeft.hit)
            {

                F32 endPointDist = coneRayLength + minBehindDistance;
                if (goalBasis.dist < coneRayLength)
                    coneEndpoint = goalBasis.origin - viewNorm * endPointDist;
                else
                    coneEndpoint = backRay.endpoint;
                castConeRay(0.0f, 1.0f, goalBasis.origin, coneEndpoint, endPointDist, up, right, rayRight);
                castConeRay(0.0f, -1.0f, goalBasis.origin, coneEndpoint, endPointDist, up, right, rayLeft);


                if (rayRight.hit && rayLeft.hit) { bool rightCloser = rayRight.hitDist < rayLeft.hitDist;

                    if (rightCloser)
                        rayLeft.hit = false;
                    if (!rightCloser)
                        rayRight.hit = false;
                }

                approachRight.assign(0.0f, 0.0f, 0.0f);
                approachLeft.assign(0.0f, 0.0f, 0.0f);

                if (rayRight.hit)
                {
                    zCamHelperNS::accumulateAngleDepenetration(false, false, center.hit, goalBasis, goalBasis.loc, rayRight, viewNorm, up, right, &approachRight, &theta, NULL);
                    deltaTheta += tweak::collision::orbit_away_mult * theta;
                    deltaThetaCount++;
                }
                if (rayLeft.hit)
                {
                    zCamHelperNS::accumulateAngleDepenetration(true, false, center.hit, goalBasis, goalBasis.loc, rayLeft, viewNorm, up, right, &approachLeft, &theta, NULL);
                    deltaTheta += tweak::collision::orbit_away_mult * theta;
                    deltaThetaCount++;
                }

                combineApproach(rayRight, approachRight, rayLeft, approachLeft, approachTheta);
            }
            else if (rayRight.hit && rayLeft.hit && !rayUp.hit)
            {

                deltaPhi += tweak::collision::orbit_up_speed;
                deltaPhiCount++;
            }
            if (!rayUp.hit && !rayDown.hit)
            {

                F32 endPointDist = coneRayLength + minBehindDistance;
                if (goalBasis.dist < coneRayLength)
                    coneEndpoint = goalBasis.origin - viewNorm * endPointDist;
                else
                    coneEndpoint = backRay.endpoint;
                castConeRay(1.0f, 0.0f, goalBasis.origin, coneEndpoint, endPointDist, up, right, rayUp);
                castConeRay(-1.0f, 0.0f, goalBasis.origin, coneEndpoint, endPointDist, up, right, rayDown);


                if (rayUp.hit && rayDown.hit) { bool upCloser = rayUp.hitDist < rayDown.hitDist;

                    if (upCloser)
                        rayDown.hit = false;
                    if (!upCloser)
                        rayUp.hit = false;
                }

                approachUp.assign(0.0f, 0.0f, 0.0f);
                approachDown.assign(0.0f, 0.0f, 0.0f);

                if (rayUp.hit)
                {
                    zCamHelperNS::accumulateAngleDepenetration(false, false, center.hit, goalBasis, goalBasis.loc, rayUp, viewNorm, up, right, &approachUp, NULL, &phi);
                    deltaPhi += phi;
                    deltaPhiCount++;
                }
                if (rayDown.hit)
                {
                    zCamHelperNS::accumulateAngleDepenetration(false, true, center.hit, goalBasis, goalBasis.loc, rayDown, viewNorm, up, right, &approachDown, NULL, &phi);
                    deltaPhi += phi;
                    deltaPhiCount++;
                }

                combineApproach(rayUp, approachUp, rayDown, approachDown, approachPhi);
            }
        }











        if (deltaThetaCount || deltaPhiCount || deltaThetaLongCount || deltaPhiLongCount)
        {
            F32 newTheta = goalBasis.theta;
            if (deltaThetaCount)
            {
                deltaTheta /= (F32)deltaThetaCount;
                newTheta += deltaTheta;
                newTheta = xrmod(newTheta);
            }
            F32 newThetaLong = goalBasis.theta;
            if (deltaThetaCount || deltaThetaLongCount)
            {
                if (deltaThetaLongCount)
                    deltaThetaLong /= (F32)deltaThetaLongCount;
                newThetaLong += deltaTheta + deltaThetaLong;
                newThetaLong = xrmod(newThetaLong);
            }

            F32 newPhi = goalBasis.phi;
            if (deltaPhiCount)
            {
                deltaPhi /= (F32)deltaPhiCount;
                newPhi += deltaPhi;
                newPhi = CLAMP(newPhi, tweak::goal::zone_below::phi, tweak::goal::zone_above::phi);
            }
            F32 newPhiLong = goalBasis.phi;
            if (deltaPhiCount || deltaPhiLongCount)
            {
                if (deltaPhiLongCount)
                    deltaPhiLong /= (F32)deltaPhiLongCount;
                newPhiLong += deltaPhi + deltaPhiLong;
                newPhiLong = CLAMP(newPhiLong, tweak::goal::zone_below::phi, tweak::goal::zone_above::phi);
            }

            F32 saveInputTheta = inputVel.theta;
            F32 saveInputPhi = inputVel.phi;

            bool thetaPushIn = false;
            bool thetaPushOut = false;
            bool phiPushIn = false;
            bool phiPushOut = false;

            zCamHelperNS::adjustInputTheta(goalBasis.theta, newThetaLong, inputVel, thetaPushIn, thetaPushOut);
            userPushUp = thetaPushIn;
            zCamHelperNS::adjustInputPhi(goalBasis.phi, newPhiLong, inputVel, phiPushIn, phiPushOut, userPushUp);

            if (thetaPushIn || thetaPushOut)
            {
                if (thetaPushOut && fabsf(deltaTheta) < tweak::collision::minDepenAngle)
                {
                    saveInputTheta = 0.0f;
                    thetaPushIn = thetaPushOut = false;

                }
                else
                {
                    approachTheta.y = 0.0f;
                    F32 alen = approachTheta.length();
                    if (alen > 0.00001f)
                        approachTheta /= alen;
                    else
                    {
                        saveInputTheta = 0.0f;
                        thetaPushIn = thetaPushOut = false;
                    }
                }

                if (thetaPushOut)
                    approachTheta.negate();
            }
            if (phiPushIn || phiPushOut)
            {
                if (phiPushOut && fabsf(deltaPhi) < tweak::collision::minDepenAngle)
                {
                    saveInputPhi = 0.0f;
                    phiPushIn = phiPushOut = false;

                }
                else
                {
                    approachPhi.y = 0.0f;
                    F32 alen = approachPhi.length();
                    if (alen > 0.00001f)
                        approachPhi /= alen;
                    else
                    {
                        saveInputPhi = 0.0f;
                        phiPushIn = phiPushOut = false;
                    }
                }

                if (phiPushOut)
                    approachPhi.negate();
            }

            userPushIn = thetaPushIn || phiPushIn;
            userPushOut = thetaPushOut || phiPushOut;


            if (goalBasis.dist >= restDist) userPushOut = false;

            if (userPushIn || userPushOut)
            {

                saveInputPhi *= tweak::collision::approach_phi_speed;


                if ((phiPushIn || phiPushOut) && (thetaPushIn || thetaPushOut)) { bool thetaFaster = fabsf(saveInputTheta) > fabsf(saveInputPhi);

                    if (thetaFaster)
                        saveInputPhi = 0.0f;
                    if (!thetaFaster)
                        saveInputTheta = 0.0f;
                }

                goalBasis.loc += approachTheta * fabsf(saveInputTheta) + approachPhi * fabsf(saveInputPhi);
                cart_to_polar(goalBasis);


                if (goalBasis.dist < tweak::collision::minTargetDistance)
                {
                    if (userPushUp)
                    {
                        F32 x = goalBasis.loc.x - goalBasis.origin.x;
                        F32 z = goalBasis.loc.z - goalBasis.origin.z;
                        goalBasis.loc.y = goalBasis.origin.y + xsqrt(tweak::collision::minTargetDistance * tweak::collision::minTargetDistance - (x * x + z * z));

                        cart_to_polar(goalBasis);
                    }
                    else
                    {
                        goalBasis.dist = tweak::collision::minTargetDistance;
                        polar_to_cart(goalBasis);
                    }
                }

                updateRestDist = true;
            }
            else if (0.0f != deltaTheta || 0.0f != deltaPhi)
            {
                if (fabsf(deltaTheta) > tweak::collision::minDepenAngle)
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

                if (fabsf(deltaPhi) > tweak::collision::minDepenAngle)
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
                    adjustRestPosition(newPhi, restConfig);


                    if (rayUp.hit)
                        adjustRestMaxOffset(restConfig.vOffset, restConfig);
                    if (rayDown.hit)
                        adjustRestMinOffset(restConfig.vOffset, restConfig);
                    goalBasis.phi = newPhi;
                }

                polar_to_cart(goalBasis);
            }
        }
    }






    F32 newDist;
    xmax3fast(newDist, goalBasis.dist, minDist, absMinDist);
    xminfast(newDist, newDist, maxDist);
    if (fabsf(newDist - goalBasis.dist) > 0.00001f && !userPushOut)
    {
        goalBasis.dist = newDist;
        polar_to_cart(goalBasis);

        F32 dist = restConfig.dist;
        if (restConfig.doCloseup)
            pc_interp1d(dist, newDist, dt, tweak::rest::closeup_scale, tweak::rest::closeup_vmax);
        else
            pc_interp1d(dist, newDist, dt, tweak::collision::approach_scale, tweak::collision::approach_vmax);

        zCamHelperNS::adjustRestDist(dist, restConfig);
    }
    else if (restConfig.overrideDist && !userPushIn && !userPushOut && !collidedBehind)
    {
        F32 dist = restConfig.dist;
        newDist = getCurrentDefaultDistance(restConfig, viewportIndex);
        if (restConfig.doCloseup)
            pc_interp1d(dist, newDist, dt, tweak::rest::closeup_scale, tweak::rest::closeup_vmax);
        else
            pc_interp1d(dist, newDist, dt, tweak::collision::approach_scale, tweak::collision::approach_vmax);

        zCamHelperNS::adjustRestDist(dist, restConfig);
        if (!rayDown.hit)
        {
            restConfig.holdStill = false;
        }
    }





    zCamRayHelper::rayInfo basisRay;
    basisRay.endpoint = goalBasis.loc;
    rayHelper.castRay(basis.loc, basisRay);
    if (basisRay.hit)
    {
        if (performCut(basis, goalBasis, restConfig))
        {
            noBlend = true;
            return false;
        }



        xVec3 isectPoint = zCamHelperNS::calcRayIntersection(basis.loc, basisRay);
        xVec3 isectDir = isectPoint - basis.loc;
        isectDir *= 0.9f;
        goalBasis.loc = basis.loc + isectDir;
        cart_to_polar(goalBasis);
    }



    int playerIdx = zViewportGetNextPlayer(viewportIndex, -1);

    if (fabsf(zCameraTweakGlobal_GetPivotHeight()) <= tweak::occlude::dist_occlude_threshold && !restConfig.doCloseup && !xglobals->players[playerIdx]->IsCheating() && !xglobals->players[playerIdx]->IsUnmounted())

    {
        if (!distOccludeOn && goalBasis.dist >= tweak::occlude::dist_occlude_on * getCurrentDefaultDistance(restConfig, viewportIndex))
            distOccludeOn = true;
        else if (distOccludeOn && goalBasis.dist <= tweak::occlude::dist_occlude_off * getCurrentDefaultDistance(restConfig, viewportIndex))
            distOccludeOn = false;
    }
    else
        distOccludeOn = false;

    return isOccluded || distOccludeOn;
}

// 0x8009F3A0, size 0xAB0, line 1457
bool zCamFollow::update_occlude(F32 dt, const zCamBasis &basis, zCamRestConfig &restConfig, zCamBasis &goalBasis, xVec3 &occludeTarget)
{
    F32 yLimit = basis.origin.y + 1000.0f;
    xVec3 targetPoint = targetHistory.get(0);
    xVec3 historyPoint = targetPoint;


    for (int index = -1; index > -targetHistory.size(); index--)
    {
        F32 hitDist;

        occludeTarget = historyPoint;


        xVec3 oldPoint = targetHistory.get(index);


        if (CastCameraRay(&oldPoint, &historyPoint, hitDist, 0.0f))
            break;











        historyPoint = oldPoint;



        F32 dist = (oldPoint - targetPoint).lengthXZ();
        F32 distTweak = zCameraTweakGlobal_GetDistAdjust();
        if (dist < tweak::goal::zone_center::dist + distTweak + tweak::occlude::collide_buffer)
        {
            if (dist < 0.01f)
                continue;


            xVec3 newPoint = oldPoint - targetPoint;
            F32 newDist = tweak::goal::zone_center::dist + distTweak + tweak::occlude::collide_buffer;
            newPoint /= dist;
            newPoint *= newDist;
            newPoint += targetPoint;
            newPoint.y = oldPoint.y;


            if (CastCameraRay(&oldPoint, &newPoint, hitDist, 0.0f))
            {




                newDist = dist + hitDist - tweak::occlude::collide_buffer;
                if (newDist < tweak::collision::minTargetDistance)
                    continue;


                newPoint = newPoint - oldPoint;
                newPoint /= dist;
                newPoint *= newDist;
                newPoint += oldPoint;




            }


            oldPoint = newPoint;
            dist = newDist;
        }


        xVec3 goalPoint = oldPoint;
        goalPoint.y += getHeightForDist(dist) + getCurrentDefaultHeight() - tweak::target::pivot_height;


        if (CastCameraRay(&oldPoint, &goalPoint, hitDist, 0.0f))
        {




            goalPoint.y = oldPoint.y + hitDist - tweak::occlude::collide_buffer;
        }







        F32 prevYLimit = yLimit;
        yLimit = goalPoint.y;
        if (goalPoint.y < oldPoint.y)
            continue;

        if (prevYLimit > oldPoint.y && goalPoint.y > prevYLimit)
            goalPoint.y = prevYLimit;


        if (!CastCameraRay(&basis.loc, &goalPoint, hitDist, 0.0f))
        {






            goalBasis.loc = basis.loc;
            pc_interp3d(goalBasis.loc, goalPoint, dt, tweak::occlude::move_scale, tweak::occlude::move_vmax);

            cart_to_polar(goalBasis);
            adjustRestPosition(goalBasis.phi, restConfig);


            return false;
        }




    }

    occludeTarget = targetPoint;

    if (performCut(basis, goalBasis, restConfig))
        return true;

    return false;
}

// 0x8009FE50, size 0x1EC, line 1594
bool zCamFollow::performCut(const zCamBasis &basis, zCamBasis &goalBasis, zCamRestConfig &restConfig)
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

// 0x800A0040, size 0x980, line 1639
void zCamFollow::update_rest(F32 dt, const zCamTarget **targets, int targetCount, const xVec3 &targetMotion, const zCamBasis &basis, const zCamBasis &goalBasis, const zCamVelocity &inputVel, zCamRestConfig &restConfig)
{
    if (updateRestDist)
    {
        restConfig.dist = basis.dist;
        updateRestDist = false;
    }

    bool inStorkJump = false;
    for (int ii = 0; ii < targetCount; ii++)
    {
        zPlayer *player = ((zCamFollowTarget *)targets[ii])->GetPlayer();
        if (player && player->eName == PLAYER_WALLE && ((zWallePlayer *)player)->InStorkJump())
        {
            inStorkJump = true;
            break;
        }
    }

    if (xabs(inputVel.phi) > 0.001f || xabs(inputVel.theta))
        restConfig.userPlaced = true;

    F32 phi;
    if (xabs(inputVel.phi) > xabs(inputVel.auto_phi))
        phi = inputVel.phi;
    else
        phi = inputVel.auto_phi;
    bool userPhi = xabs(phi) > 0.001f;


    restConfig.idleTimer += dt;
    if (!restConfig.userPlaced && restConfig.idleTimer > tweak::rest::return_time)

        restConfig.returnToCenter = true;

    if (!restConfig.userPlaced && restConfig.idleTimer > tweak::rest::closeup_time)

        restConfig.doCloseup = true;



    restConfig.offsetReturnTimer += dt;


    bool userMove = false;
    if (targetMotion.length() > 0.01f)
        userMove = true;

    if (userMove || userPhi || (!restConfig.userPlaced && !restConfig.holdStill && restConfig.returnToCenter) || inStorkJump)
    {
        if (restConfig.offsetReturnTimer > tweak::rest::offset_return_time || inStorkJump)
        {
            pc_interp1d(restConfig.vOffsetMin, -1.0f, dt, xmax(tweak::rest::offset_drift_speed, tweak::rest::user_orbit_speed * xabs(phi)));

            pc_interp1d(restConfig.vOffsetMax, 1.0f, dt, xmax(tweak::rest::offset_drift_speed, tweak::rest::user_orbit_speed * xabs(phi)));

        }

        if (userMove)
        {
            restConfig.idleTimer = 0.0f;
            restConfig.userPlaced = false;
        }
        if (userMove || restConfig.userPlaced)
            restConfig.doCloseup = false;


        F32 restGoal;
        if (xabs(phi) > 0.001f)
        {
            restGoal = phi < 0.0f ? -1.0f : 1.0f;
            pc_interp1d(restConfig.vOffset, restGoal, dt, tweak::rest::user_orbit_speed * xabs(phi));
        }
        else
        {
            if (inStorkJump)
            {
                xVec3 moveDir = targetMotion;
                F32 moveDist = moveDir.length();
                if (moveDist / dt > 0.001f)
                {
                    moveDir /= moveDist;
                    F32 xzDist = moveDir.lengthXZ();

                    if (moveDir.y >= 0.0f)
                    {
                        F32 ySpeed = tweak::rest::stork_velocity_scale * targetMotion.y / dt;

                        F32 climbGoal = tweak::rest::stork_turnover_pos * (1.0f - CLAMP(ySpeed, 0.0f, 1.0f));


                        restGoal = zCamHelperNS::blend2(climbGoal, tweak::rest::stork_turnover_pos, xzDist);
                    }
                    else






                        restGoal = moveDir.y < -0.1f ? 1.0f - tweak::rest::stork_turnover_pos * xzDist : restConfig.vOffset;


                    restGoal = MAX(restGoal, restConfig.vOffsetMin);
                    restGoal = MIN(restGoal, restConfig.vOffsetMax);
                    pc_interp1d(restConfig.vOffset, restGoal, dt, tweak::rest::stork_drift_speed, tweak::rest::stork_drift_vmax);
                }
            }
            else
            {
                restGoal = 0.0f;
                restGoal = MAX(restGoal, restConfig.vOffsetMin);
                restGoal = MIN(restGoal, restConfig.vOffsetMax);
                pc_interp1d(restConfig.vOffset, restGoal, dt, tweak::rest::drift_speed, tweak::rest::drift_vmax);
            }

        }

        if (xabs(restConfig.vOffset) < 0.01f)
        {
            restConfig.holdStill = false;
            restConfig.returnToCenter = false;
        }
    }
    if (restConfig.doCloseup)
    {
        blend3(restConfig.phi, tweak::goal::zone_below::phi, tweak::goal::zone_closeup::phi, tweak::goal::zone_above::phi, restConfig.vOffset);
        lastDistTweak = -1.0f;
    }
    else
        blend3(restConfig.phi, tweak::goal::zone_below::phi, tweak::goal::zone_center::phi, tweak::goal::zone_above::phi, restConfig.vOffset);

    F32 newDist = getCurrentDefaultDistance(restConfig, viewportIndex);
    F32 distTweak = zCameraTweakGlobal_GetDistAdjust();

    if (!restConfig.overrideDist || distTweak != lastDistTweak)
    {
        lastDistTweak = distTweak;

        if (restConfig.doCloseup)
            pc_interp1d(restConfig.dist, newDist, dt, tweak::rest::closeup_scale, tweak::rest::closeup_vmax);
        else
            pc_interp1d(restConfig.dist, newDist, dt, tweak::collision::approach_scale, tweak::collision::approach_vmax);
    }
    if (restConfig.overrideDist && xabs(restConfig.dist - newDist) < 0.01f)
    {
        restConfig.overrideDist = false;
        restConfig.dist = newDist;
    }


    restConfig.dOffset = zCamHelperNS::calcUnclampedBlendFactor(tweak::goal::blur_base::speed, targetMotion.length(), tweak::goal::blur_max::speed);

}

// 0x800A09C0, size 0xA8, line 1794
void zCamFollow::post_process(const zCamBasis &basis, const xVec3 &lookLoc, const zCamRestConfig &restConfig)
{

    Graphics::Viewport::MoBlurSettings settings;


    F32 blur_scale, blur_zoom, blur_factor;
    if (restConfig.dOffset >= 0.0f)
    {
        if (restConfig.dOffset >= 1.0f)
        {
            blur_factor = tweak::goal::blur_max::blur_factor;
            blur_zoom = tweak::goal::blur_max::blur_zoom;
            blur_scale = tweak::goal::blur_max::blur_scale;
        }
        else
        {
            blur_factor = zCamHelperNS::blend2(tweak::goal::blur_base::blur_factor, tweak::goal::blur_max::blur_factor, restConfig.dOffset);
            blur_zoom = zCamHelperNS::blend2(tweak::goal::blur_base::blur_zoom, tweak::goal::blur_max::blur_zoom, restConfig.dOffset);
            blur_scale = zCamHelperNS::blend2(tweak::goal::blur_base::blur_scale, tweak::goal::blur_max::blur_scale, restConfig.dOffset);
        }

        settings.enabled = true;



        settings.blurAmt = blur_factor;
        settings.zoomAmt = blur_zoom;
        settings.blurCenter.Assign(0.0f, 0.0f);
        settings.blurMaskScale = blur_scale;
    }
    else
        settings.enabled = false;

    zViewportGet3DViewport(viewportIndex)->AmendMoBlurSettings(settings);
}

// 0x800A0A70, size 0x18, line 1831
F32 zCamFollow::getCurrentDefaultHeight()
{
    return tweak::target::pivot_height + zCameraTweakGlobal_GetPivotHeight();
}

// 0x800A0A90, size 0x78, line 1836
F32 zCamFollow::getCurrentPitchOffset(const zCamRestConfig &restConfig)
{
    F32 pitch_offset;
    if (restConfig.doCloseup)
        blend3(pitch_offset, tweak::goal::zone_below::pitch_offset, tweak::goal::zone_closeup::pitch_offset, tweak::goal::zone_above::pitch_offset, restConfig.vOffset);
    else
        blend3(pitch_offset, tweak::goal::zone_below::pitch_offset, tweak::goal::zone_center::pitch_offset, tweak::goal::zone_above::pitch_offset, restConfig.vOffset);

    return pitch_offset + zCameraTweakGlobal_GetPitch();
}

// 0x800A0B10, size 0x54, line 1848
F32 zCamFollow::getCurrentYawOffset(const zCamRestConfig &restConfig)
{
    F32 yaw_offset;
    if (restConfig.doCloseup)
        blend3(yaw_offset, tweak::goal::zone_below::yaw_offset, tweak::goal::zone_closeup::yaw_offset, tweak::goal::zone_above::yaw_offset, restConfig.vOffset);
    else
        blend3(yaw_offset, tweak::goal::zone_below::yaw_offset, tweak::goal::zone_center::yaw_offset, tweak::goal::zone_above::yaw_offset, restConfig.vOffset);

    return yaw_offset;
}

// 0x800A0B70, size 0x1C, line 1896
zCamFollow::zCamFollow()
{
    blendValues = (zCamBlendValues *)&tweak::followBlendValues;
}
