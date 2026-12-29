// zCam2Player.cpp: written by hand, 17 of 17 functions match the original (REV0).

namespace zCam2PlayerNS
{
    namespace tweak
    {
        namespace spring
        {
            extern const F32 enable; // = 1.0f
            const F32 mountY = 17.5f;
            const F32 thetaRestore = 15.0f;
            const F32 phiRestore = 10.0f;
            const F32 distRestore = 10.0f;
            const F32 maxspeed_theta = 2.0f;
            const F32 maxspeed_yaw = 2.0f;
            const F32 maxspeed_dist = 2.0f;
        }

        namespace debug
        {
            const bool lock_enable = true;
        }

        const F32 cPlayerMarginAngleNormal = DEG2RAD(6);
        const F32 cPlayerMarginAngleLocking = DEG2RAD(4);
        const F32 cNearWallMaxPushDistance = 15.0f;
        const bool lock_yaw_to_theta = false;
    }
}

using namespace zCam2PlayerNS;

// inlined everywhere
inline void zCam2Player::polar_to_cart(xVec3 &loc, const xVec3 &origin, F32 theta, F32 phi, F32 dist)
{
    F32 cp = dist * xcos(phi);
    loc.x = origin.x + cp * xsin(theta);
    loc.y = origin.y + dist * xsin(phi);
    loc.z = origin.z + cp * xcos(theta);
}

// inlined everywhere
inline void zCam2Player::cart_to_polar(const xVec3 &loc, const xVec3 &origin, F32 &theta, F32 &phi, F32 &dist)
{
    F32 dx = loc.x - origin.x, dy = loc.y - origin.y, dz = loc.z - origin.z;
    dist = xsqrt(dx * dx + dy * dy + dz * dz);
    theta = xatan2(dx, dz);
    if (dist > 0.001f)
        phi = xasin(dy / dist);
}

// inlined everywhere
inline void zCam2Player::calc_sprung_position(xVec3 &position, const zCam2Player::basis_traits &polar_basis)
{
    polar_to_cart(position, polar_basis.origin, polar_basis.theta, polar_basis.phi, polar_basis.dist);
}

// inlined everywhere
inline void zCam2Player::calc_goal_position(xVec3 &position, const zCam2Player::basis_traits &polar_basis)
{
    polar_to_cart(position, polar_basis.origin.Goal(), polar_basis.theta.Goal(), polar_basis.phi.Goal(), polar_basis.dist.Goal());
}

// inlined everywhere
inline F32 zCam2Player::theta_to_yaw_goal(F32 basisTheta)
{
    return xClampAngle0_2PI(M_PI + basisTheta + mYawOffset.Goal());
}

// inlined everywhere
inline F32 zCam2Player::yaw_to_theta_goal(F32 yaw)
{
    return xClampAngle0_2PI(yaw - mYawOffset.Goal() - M_PI);
}

// inlined everywhere
inline void zCam2Player::basis_traits::update_springs(F32 dt)
{
    origin.Update(dt);
    theta.Update(dt);
    phi.Update(dt);
    dist.Update(dt);
    yaw.Update(dt);
    thetaRestore.Update(dt);
    phiRestore.Update(dt);
    distRestore.Update(dt);
}

// inlined everywhere
inline void zCam2Player::basis_traits::snap_springs()
{
    origin.SnapGoal();
    theta.SnapGoal();
    phi.SnapGoal();
    dist.SnapGoal();
    yaw.SnapGoal();
    thetaRestore.SnapGoal();
    phiRestore.SnapGoal();
    distRestore.SnapGoal();
}

// inlined everywhere
inline void zCam2Player::basis_traits::sync_polar_goals(const xVec3 &thisOrigin)
{
    F32 lTheta, lPhi, lDist;
    cart_to_polar(location, thisOrigin, lTheta, lPhi, lDist);

    theta.SetGoal(lTheta);
    phi.SetGoal(lPhi);
    dist.SetGoal(lDist);

    thetaRestore.SnapTo(lTheta);
    phiRestore.SnapTo(lPhi);
    distRestore.SnapTo(lDist);
}

// inlined everywhere
inline void zCam2Player::basis_traits::sync_polar_goals()
{
    sync_polar_goals(origin.Goal());
}

// 0x8008DD60, size 0x7F0, line 126
void zCam2Player::update_springs(F32 dt)
{
    mBasis.update_springs(dt);
    mMountY.Update(dt);
    mYawOffset.Update(dt);
}

// 0x8008E7C0, size 0x268, line 144
void zCam2Player::reset_basis()
{
    F32 yaw = 0.0f;
    if (mHaveSecondary)
    {
        xVec3 *center = &mSecondary.position;
        if (mSecondary.ent)
            *center = *xEntGetCenter(mSecondary.ent);

        yaw = xClampAngle0_2PI(xatan2(center->x - mBasis.origin.Goal().x, center->z - mBasis.origin.Goal().z));
    }
    else
    {
        yaw = xClampAngle0_2PI(xatan2(mat.at.x, mat.at.z));
    }
    mBasis.theta.SnapTo(yaw_to_theta_goal(yaw));
    mBasis.yaw.SnapTo(yaw);
    mBasis.thetaRestore.SnapTo(mBasis.theta.Goal());
    mBasis.dist.SnapTo(rest.dist);
    mBasis.distRestore.SnapTo(rest.dist);
    mBasis.phi.SnapTo(rest.input_center_phi);
    mBasis.phiRestore.SnapTo(rest.input_center_phi);
    mPreCollideThetaRestoreGoal = mBasis.thetaRestore.Goal();

    calc_goal_position(mBasis.location, mBasis);

    mBasis.thetaRestore.SetTension(tweak::spring::thetaRestore);
    mBasis.phiRestore.SetTension(tweak::spring::phiRestore);
    mBasis.distRestore.SetTension(tweak::spring::distRestore);

    mBasis.yaw.SetMaxVelocity(tweak::spring::maxspeed_yaw);
    mBasis.theta.SetMaxVelocity(tweak::spring::maxspeed_theta);
    mBasis.dist.SetMaxVelocity(tweak::spring::maxspeed_dist);
}

// 0x8008EA50, size 0x3E0, line 180
void zCam2Player::inherit_basis()
{
    const zCam2Player *srcCam = get_blender()->get_zCam2Player();
    if (srcCam)
    {
        mBasis = srcCam->mBasis;
    }
    else
    {
        mBasis.location = coll_mat.pos;
        mBasis.sync_polar_goals();
        mBasis.yaw = xatan2(coll_mat.at.x, coll_mat.at.z);
    }
    mBasis.snap_springs();
}

// 0x8008F160, size 0x39C, line 198
void zCam2Player::clamp_secondary(F32)
{
    if (!mHaveSecondary)
        return;

    xEnt *ent = mSecondary.ent;
    xVec3 *center = &mSecondary.position;
    F32 radius = mSecondary.radius;

    if (mHaveSecondary && ent)
        *center = *xEntGetCenter(ent);

    xVec3 camToTarget = { center->x - mBasis.origin.Goal().x, 0.0f, center->z - mBasis.origin.Goal().z };
    F32 xzDistanceCam = v3lengthxz(&camToTarget) + mBasis.dist.Goal() * xabs(xcos(mBasis.phi.Goal()));

    F32 arc = xatan2(radius, xzDistanceCam) - mSecondary.marginAngle;
    if (arc < 0.0f)
        arc = 0.0f;

    F32 dist2;
    v3dist2xz(dist2, (xVec3 *)&mBasis.origin.Goal(), center);

    if (dist2 > xsqr(0.75f))
    {
        F32 theta = mBasis.theta.Goal();

        if (arc >= 0.5f * fov)
        {
            theta = xrmod(xatan2(mBasis.origin.Goal().x - center->x, mBasis.origin.Goal().z - center->z) - mYawOffset.Goal());
            mBasis.yaw = theta_to_yaw_goal(theta);
        }
        else
        {
            F32 yawFromOrigin = xatan2(center->x - mBasis.origin.Goal().x, center->z - mBasis.origin.Goal().z);
            F32 deltaMax = 0.5f * fov - arc;
            F32 startYaw = theta_to_yaw_goal(mBasis.theta.Goal());
            F32 deltaYaw = xClampAngle0_2PI(M_PI + (startYaw - yawFromOrigin)) - M_PI;
            F32 endYaw = startYaw;
            if (deltaYaw > deltaMax)
            {
                endYaw = startYaw - (deltaYaw - deltaMax);
            }
            else if (deltaYaw < -deltaMax)
            {
                endYaw = startYaw - (deltaYaw + deltaMax);
            }
            theta = yaw_to_theta_goal(endYaw);
            mBasis.yaw = endYaw;
        }

        mBasis.thetaRestore.SetGoal(theta);
    }

    mBasis.theta.SetGoal(mBasis.thetaRestore.Sprung());
}

// 0x8008F5A0, size 0x98, line 273
void zCam2Player::update_target_info(F32 dt)
{
    mTargetPos = zViewportGetCamera(viewportIndex)->zCamLookPlayer();
    mTargetPos.Update(dt);
    mMountY = zViewportGetCamera(viewportIndex)->zCamFloorMountY();

    mBasis.origin.SetGoal(mTargetPos.Goal().x, mPivotYOffset + mMountY.Sprung(), mTargetPos.Goal().z);
}

// 0x8008F660, size 0xC0, line 287
void zCam2Player::reset_target_info()
{
    mTargetPos.SnapTo(zViewportGetCamera(viewportIndex)->zCamLookPlayer());
    mMountY.SnapTo(zViewportGetCamera(viewportIndex)->zCamFloorMountY());
    mBasis.origin.SetGoal(mTargetPos.Goal().x, mPivotYOffset + mMountY.Goal(), mTargetPos.Goal().z);
    mBasis.origin.SnapGoal();
}

// inlined everywhere, debug size 0xa4
static inline zPlayer *GetPlayer(S32 player)
{
    if (CURPLAYERS.size() < 2)
        return CURPLAYERS[0];

    if (CURPLAYERS[player]->GetCameraFocus())
        return CURPLAYERS[player];
    return CURPLAYERS[1 - player];
}

// 0x8008F720, size 0x53C, line 322
S32 zCam2Player::yaw_past_limit(F32 &pastLimit, F32 guardBandYaw)
{
    xVec3 camPos;
    calc_goal_position(camPos, mBasis);
    F32 camGoalYaw = mBasis.yaw.Goal();

    const zPlayer *player0 = GetPlayer(0);
    const zPlayer *player1 = GetPlayer(1);

    xVec3 player0Pos = player0->frame->mat.pos;
    xVec3 camGoalToPlayer0 = { player0Pos.x - camPos.x, player0Pos.y - camPos.y, player0Pos.z - camPos.z };
    F32 player0Arc = xAngleClampFast(atan2f(0.65f, camGoalToPlayer0.length()));
    F32 toPlayer0Yaw = xClampAngle0_2PI(xatan2(camGoalToPlayer0.x, camGoalToPlayer0.z));
    F32 dYawFromPlayer0 = xClampAnglePI_PI(camGoalYaw - toPlayer0Yaw);

    xVec3 player1Pos;
    xVec3 camGoalToPlayer1;
    F32 player1Arc;
    F32 toPlayer1Yaw;
    F32 dYawFromPlayer1;

    if (player0 == player1)
    {
        player1Pos = player0Pos;
        camGoalToPlayer1 = camGoalToPlayer0;
        player1Arc = player0Arc;
        toPlayer1Yaw = toPlayer0Yaw;
        dYawFromPlayer1 = dYawFromPlayer0;
    }
    else
    {
        player1Pos = player1->frame->mat.pos;
        camGoalToPlayer1.Sub(player1Pos, camPos);
        player1Arc = xatan2(0.65f, camGoalToPlayer1.length());
        toPlayer1Yaw = xClampAngle0_2PI(xatan2(camGoalToPlayer1.x, camGoalToPlayer1.z));
        dYawFromPlayer1 = xClampAnglePI_PI(camGoalYaw - toPlayer1Yaw);
    }

    F32 dYawMax = 0.5f * fov - guardBandYaw;

    F32 dAbsYawFromPlayer0 = xabs(dYawFromPlayer0);
    F32 dAbsYawFromPlayer1 = xabs(dYawFromPlayer1);

    if (dAbsYawFromPlayer0 + player0Arc > dYawMax || dAbsYawFromPlayer1 + player1Arc > dYawMax)
    {
        if (!xsamesign(dYawFromPlayer0, dYawFromPlayer1))
        {
            if (0.5f * (player1Arc + (player0Arc + (dAbsYawFromPlayer0 + dAbsYawFromPlayer1))) > dYawMax)
            {
                F32 adjustedDYawP0 = dYawFromPlayer0;
                F32 adjustedDYawP1 = dYawFromPlayer1;
                if (dYawFromPlayer0 > dYawFromPlayer1)
                {
                    adjustedDYawP0 += player0Arc;
                    adjustedDYawP1 -= player1Arc;
                }
                else
                {
                    adjustedDYawP0 -= player0Arc;
                    adjustedDYawP1 += player1Arc;
                }
                pastLimit = 0.5f * (adjustedDYawP0 + adjustedDYawP1);
                return 2;
            }
        }

        F32 dYawMostOut = 0.0f;
        F32 radiusArcOfMostOut = 0.0f;
        if (dAbsYawFromPlayer0 > dAbsYawFromPlayer1)
        {
            radiusArcOfMostOut = player0Arc;
            dYawMostOut = dYawFromPlayer0;
        }
        else
        {
            radiusArcOfMostOut = player1Arc;
            dYawMostOut = dYawFromPlayer1;
        }

        F32 dYawPastLimit = xabs(dYawMostOut) + radiusArcOfMostOut - dYawMax;

        xMATCH_SIGN(dYawPastLimit, dYawMostOut);
        pastLimit = dYawPastLimit;
        return 1;
    }
    pastLimit = 0.0f;
    return 0;
}

// inlined everywhere, debug size 0xf8
inline void zCam2Player::clamp_players_yawoffset()
{
    if (xabs(mYawOffset.Goal()) >= EPSILON)
    {
        F32 overLimit = 0.0f;
        if (yaw_past_limit(overLimit, tweak::cPlayerMarginAngleNormal))
        {
            F32 newTheta = xClampAngle0_2PI(overLimit + mBasis.theta.Goal());
            mBasis.thetaRestore.SnapTo(newTheta);
            mBasis.theta.SetGoal(newTheta);
        }
    }

    F32 overLimit = 0.0f;
    if (yaw_past_limit(overLimit, tweak::cPlayerMarginAngleNormal))
    {
        F32 newYaw = xClampAngle0_2PI(mBasis.yaw.Goal() - overLimit);
        mBasis.yaw.SetGoal(newYaw);
    }
}

// inlined everywhere, debug size 0xec
static inline void MinPlanarDistanceXZ(F32 &minDistance, S32 playerIndex, const xVec3 &camPos, const xVec3 &atXZ)
{
    if (playerIndex < CURPLAYERS.size() && CURPLAYERS[playerIndex]->GetCameraFocus())
    {
        const xVec3 &playerPos = CURPLAYERS[playerIndex]->frame->mat.pos;
        xVec3 camToPlayer = { playerPos.x - camPos.x, playerPos.y - camPos.y, playerPos.z - camPos.z };
        F32 distance = atXZ.x * camToPlayer.x + atXZ.z * camToPlayer.z;
        if (distance < minDistance)
            minDistance = distance;
    }
}

// inlined everywhere, debug size 0x68
static inline F32 MinPlanarPlayerDistanceXZ(const xVec3 &camPos, const xVec3 &atXZ)
{
    F32 planarDistance = zPlayerConstrainer::GetFarWall();
    MinPlanarDistanceXZ(planarDistance, 0, camPos, atXZ);
    MinPlanarDistanceXZ(planarDistance, 1, camPos, atXZ);
    return planarDistance;
}

// 0x8008FC60, size 0x3A4, line 489
void zCam2Player::clamp_players_nearwall()
{
    F32 camGoalYaw = mBasis.yaw.Goal();
    xVec3 camPos;
    calc_goal_position(camPos, mBasis);

    xVec3 atXZ = { xsin(camGoalYaw), 0.0f, xcos(camGoalYaw) };
    F32 planarDistance = MinPlanarPlayerDistanceXZ(camPos, atXZ);
    F32 deltaD = planarDistance - zPlayerConstrainer::GetNearWall();
    if (deltaD < 0.0f)
    {
        const xVec3 &origin = mBasis.origin.Goal();
        xVec3 camGoalToOriginN = { origin.x - camPos.x, 0.0f, origin.z - camPos.z };
        camGoalToOriginN.normalize();
        F32 dot = v3dotxz(&atXZ, &camGoalToOriginN);
        if (xabs(dot) > EPSILON)
        {
            F32 xzDDistToOrigin = -deltaD / dot;
            F32 cosPhi = xcos(mBasis.phi.Goal());
            F32 finalDist;
            if (xabs(cosPhi) > EPSILON)
            {
                F32 finalDDist = xzDDistToOrigin / xcos(mBasis.phi.Goal());

                finalDist = finalDDist + mBasis.dist.Goal();

                if (finalDist > tweak::cNearWallMaxPushDistance)
                    finalDist = tweak::cNearWallMaxPushDistance;
                else if (finalDist < rest.dist)
                    finalDist = rest.dist;
            }
            else
            {
                finalDist = tweak::cNearWallMaxPushDistance;
            }

            mBasis.dist.SetGoal(finalDist);
            mBasis.distRestore.SnapTo(finalDist);
        }
        else
        {
            mBasis.dist.SetGoal(tweak::cNearWallMaxPushDistance);
        }
    }
}

// inlined everywhere, debug size 0x6c
inline void zCam2Player::post_collide_adjust_yaw()
{
    F32 guardYaw = tweak::cPlayerMarginAngleNormal;

    F32 overLimit = 0.0f;
    if (yaw_past_limit(overLimit, guardYaw))
    {
        F32 newYaw = xClampAngle0_2PI(mBasis.yaw.Goal() - overLimit);
        mBasis.yaw.SetGoal(newYaw);
    }
}

// inlined everywhere, debug size 0xa8
inline void zCam2Player::clamp_players(F32)
{
    if (!CURPLAYERS[0]->GetCameraFocus() && (CURPLAYERS.size() == 1 || !CURPLAYERS[1]->GetCameraFocus()))
        return;
    if (zViewportGetCamera(viewportIndex)->zCamIsChangingFocus())
        return;
    clamp_players_nearwall();
    clamp_players_yawoffset();
}

// inlined everywhere
inline void zCam2Player::update_precollide(F32)
{
    mLOSBar.begin_update(mBasis.origin.Goal());
    mLOSBar.precollide();
    mPreCollideThetaRestoreGoal = mBasis.thetaRestore.Goal();
}

// inlined everywhere
inline void zCam2Player::update_pivot(F32)
{
    calc_goal_position(mBasis.location, mBasis);
    mLOSBar.stern_loc = mBasis.location;
    if (!mLOSBar.collide_pivot())
        return;
    mBasis.location = mLOSBar.stern_loc;
    mBasis.sync_polar_goals();
    post_collide_adjust_yaw();
}

// inlined everywhere
inline void zCam2Player::update_compress(F32)
{
    calc_goal_position(mBasis.location, mBasis);
    mLOSBar.stern_loc = mBasis.location;
}

// inlined everywhere
inline void zCam2Player::update_phi(F32)
{
}

// inlined everywhere
inline void zCam2Player::update_theta(F32)
{
    if (tweak::lock_yaw_to_theta)
        mBasis.yaw = theta_to_yaw_goal(mBasis.theta.Goal());
}

// inlined everywhere
inline void zCam2Player::update_distance(F32)
{
}

// 0x80090020, size 0x320, line 646
void zCam2Player::apply_basis()
{
    if (tweak::spring::enable)
    {

        calc_goal_position(coll_spatial.coord.cart, mBasis);
        mBasis.location = coll_spatial.coord.cart;
        xMat3x3Euler(&coll_mat, mBasis.yaw.Goal(), mBasis.phi.Goal(), 0.0f);
        xQuatFromMat(&coll_spatial.orient.quat, &coll_mat);


        calc_sprung_position(spatial.coord.cart, mBasis);
        xMat3x3Euler(&mat, mBasis.yaw, mBasis.phi, 0.0f);
        xQuatFromMat(&spatial.orient.quat, &mat);
    }
    else
    {

        calc_goal_position(coll_spatial.coord.cart, mBasis);
        mBasis.location = coll_spatial.coord.cart;
        xMat3x3Euler(&coll_mat, mBasis.yaw.Goal(), mBasis.phi.Goal(), 0.0f);
        xQuatFromMat(&coll_spatial.orient.quat, &coll_mat);


        mat = coll_mat;
        spatial = coll_spatial;
    }
}

// 0x80090360, size 0x2C, line 676
void zCam2Player::GetTargets(xVec3 *target0, xVec3 *target1) const
{
    xVec3Copy(target0, &CURPLAYERS[0]->frame->mat.pos);
}

// 0x80090390, size 0x54, line 684
void zCam2Player::create()
{
    xCam::create();
    flags |= k_XCAM_SPRUNG;
    coord_type = XCAM_COORD_CART;
    orient_type = XCAM_ORIENT_QUAT;
    mHaveSecondary = false;
    mPivotYOffset = 2.0f;
}

// 0x800903F0, size 0x1F4, line 702
void zCam2Player::reset()
{
    mIsLocked = false;




    reset_springs();
    mBasis.origin = mTargetPos.Goal();
    calc_sprung_position(mBasis.location, mBasis);

    mLOSBar.cfg.rail_ymin = -1.6f;
    mLOSBar.cfg.rail_ymax = 0.0f;
    mLOSBar.cfg.pivot_bar_radius = 0.5f;
    mLOSBar.cfg.compress_bar_radius = 0.7f;
    mLOSBar.cfg.compress_ball_radius = 0.495f;
    mLOSBar.cfg.compress_dist_min = 3.0f;
    mLOSBar.reset(mBasis.origin, mBasis.location);
}

// 0x800905F0, size 0x68, line 723
void zCam2Player::start()
{
    xCam::start();
    zCamPlayer::rest_config cfg;
    get_rest_default(cfg);
    set_rest(cfg, true, 0.0f);
}

// 0x80090660, size 0x4, line 740
void zCam2Player::stop()
{
    xCam::stop();
}

// 0x80090670, size 0x4DC, line 748
void zCam2Player::update_camera_goals(F32 dt)
{

    mBasis.phi.SetGoal(mBasis.phiRestore);
    mBasis.dist.SetGoal(mBasis.distRestore);


    update_phi(dt);
    clamp_secondary(dt);
    clamp_players(dt);
    update_precollide(dt);
    update_pivot(dt);
    update_compress(dt);
    update_theta(dt);
    update_distance(dt);
    calc_goal_position(mBasis.location, mBasis);
}

// 0x80090B50, size 0x33C, line 768
void zCam2Player::update(xScene &, F32 dt)
{
    mLastBasis = mBasis;
    mYawOffset = rest.yaw_offset;
    update_target_info(dt);

    if (mFirstFrame)
    {
        reset_target_info();
        reset_basis();

        F32 pastLimit;
        if (yaw_past_limit(pastLimit, tweak::cPlayerMarginAngleLocking) == 2)
        {
            if (blending())
            {
                inherit_basis();
            }
        }

        mLastBasis = mBasis;
        mFirstFrame = false;
    }

    update_camera_goals(dt);

    F32 pastLimit = 0.0f;
    if (yaw_past_limit(pastLimit, tweak::cPlayerMarginAngleLocking) == 2)
    {
        F32 lockIntensity = 0.0f;
        if (tweak::debug::lock_enable)
        {
            mLastBasis.location.y = mBasis.location.y;
            xVec3 origin = mLastBasis.origin.Goal();
            origin.y = mBasis.origin.Goal().y;
            mLastBasis.origin.SetGoal(origin);

            basis_traits &start = mLastBasis;
            basis_traits end = mBasis;
            basis_traits last_good = start;

            xVec3 diffOrigin;
            diffOrigin.Sub(end.origin.Goal(), start.origin.Goal());

            F32 lo = 0.0f;
            xVec3 loLoc = start.location;
            F32 hi = 1.0f;
            xVec3 hiLoc = end.location;
            xVec3 range;
            range.Sub(hiLoc, loLoc);
            F32 rangeLen2 = range.length2();
            for (S32 i = 0; i < 8 && rangeLen2 > xsqr(0.5f); i++)
            {
                mBasis = mLastBasis;
                F32 test = 0.5f * (lo + hi);
                xVec3 newOrigin;
                newOrigin.AddScale(start.origin.Goal(), diffOrigin, test);
                mBasis.origin.SetGoal(newOrigin);

                update_camera_goals(dt);

                if (yaw_past_limit(pastLimit, tweak::cPlayerMarginAngleLocking) == 2)
                {
                    hi = test;
                    hiLoc = mBasis.location;
                }
                else
                {
                    last_good = mBasis;
                    lo = test;
                    loLoc = mBasis.location;
                }
                range.Sub(hiLoc, loLoc);
                rangeLen2 = range.length2();
            }
            mBasis = last_good;
        }

        mIsLocked = true;
    }

    mBasis.phiRestore.SetGoal(rest.input_center_phi);
    mBasis.distRestore.SetGoal(rest.dist);

    update_springs(dt);
    apply_basis();
}

// 0x800911A0, size 0x4, line 967
void zCam2Player::debug_render()
{
}
