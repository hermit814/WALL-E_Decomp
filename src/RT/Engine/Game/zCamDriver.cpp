// zCamDriver.cpp: written by hand, 13 of 13 functions match the original (REV0).

// zCamDriver.cpp : base class of the cameras that follow the players
extern zCamRayHelper rayHelper;

// 0x800CC270, size 0x50, line 134
void zCamDriverNS::zNearFarHitCollector::addRayHit(const hkpCdBody &cdBody, const hkpShapeRayCastCollectorOutput &hitInfo)
{
    if (hitInfo.m_hitFraction > minDistance)
    {
        hitIt = true;

        if (nearDist > hitInfo.m_hitFraction)
        {
            nearDist = hitInfo.m_hitFraction;
            if (!allHits)
                m_earlyOutHitFraction = hitInfo.m_hitFraction;
        }
        if (farDist < hitInfo.m_hitFraction)
        {
            farDist = hitInfo.m_hitFraction;
        }
    }
}

// 0x800976C0, size 0x44, line 206
void zCamRayHelper::castRay(const xVec3 &origin, zCamRayHelper::rayInfo &result)
{
    result.hit = zCamDriver::CastCameraRay(&origin, &result.endpoint, result.hitDist, 0.0f);



}

// inlined everywhere, size 0x78
inline void zCamTargetHistory::addLastKnownToTable()
{
    lastIndex++;
    if (lastIndex >= 32)
        lastIndex = 0;
    locations[lastIndex] = lastKnownLoc;
    if (indexCount <= 32)
        indexCount++;
}

// inlined everywhere, size 0x10C
inline const xVec3 &zCamTargetHistory::get(int index) const
{
    if (index > 0 || index <= -indexCount)
        index = 0;
    if (index == 0)
        return lastKnownLoc;
    index = index + lastIndex + 1;
    if (index < 0)
        index += 32;
    return locations[index];
}

// 0x80097710, size 0x558, line 235
void zCamTargetHistory::add(const xVec3 &targetLoc)
{

    if (indexCount > 1 && targetLoc.Distance(get(-1)) > 3.0f)
    {
        addLastKnownToTable();
    }
    else
    {

        F32 dist1 = 0.0f;
        xVec3 previousPoint;
        xVec3 v1;
        int index = -1;

        while (dist1 < 0.01f && index > -indexCount)
        {
            previousPoint = get(index);
            v1 = lastKnownLoc - previousPoint;
            dist1 = v1.length();
            index--;
        }


        if (index <= -indexCount)
            addLastKnownToTable();
        else
        {

            xVec3 v2 = targetLoc - lastKnownLoc;
            F32 dist2 = v2.length();
            if (dist1 > 0.01f && dist2 > 0.01f)
            {
                if (v1.dot(v2) / (dist1 * dist2) < cosangle)
                    addLastKnownToTable();

                else
                {
                    F32 hitDist;
                    if (zCamDriver::CastCameraRay(&targetLoc, &previousPoint, hitDist, 0.0f))
                        addLastKnownToTable();
                }
            }
        }
    }


    lastKnownLoc = targetLoc;
}

// 0x80097D50, size 0x1DC, line 356
void zCamDriver::blend_targets(const zCamTarget **targets, int targetCount, xVec3 &loc, xVec3 &locUnrooted, xVec3 &locMotion)
{
    int ii;
    loc = targets[0]->loc;
    locUnrooted = targets[0]->loc_unrooted;
    locMotion = targets[0]->loc_motion;
    if (targetCount > 1)
    {
        for (ii = 1; ii < targetCount; ii++)
        {
            loc += targets[ii]->loc;
            locUnrooted += targets[ii]->loc_unrooted;
            locMotion += targets[ii]->loc_motion;
        }
        loc /= (F32)targetCount;
        locUnrooted /= (F32)targetCount;
        locMotion /= (F32)targetCount;
    }
}

// 0x80097F30, size 0x54, line 378
void zCamDriver::create()
{

    xCam::create();
    flags |= 258;
    coord_type = (xCamCoordType)2;
    orient_type = (xCamOrientType)0;











    fov = DEG2RAD(85);
}

// line 400, expanded wherever it is used
inline void zCamDriver::init(xCamGroup &inGroup)
{
    mat = *inGroup.GetGroupMatrix();
    targetCount = 0;
    int player = -1;
    while ((player = zViewportGetNextPlayer(viewportIndex, player)) >= 0)
        AddTarget(player);
    reset(targetLoc, basis, restConfig);
    blendedGoalBasis = basis;
    lookLoc = basis.origin;
}

// 0x80097F90, size 0x190, line 418
void zCamDriver::start()
{
    xCam::start();


    init(*group);
}

// 0x80098120, size 0x2D8, line 426
void zCamDriver::reset(xVec3 &targetLoc, zCamBasis &basis, zCamRestConfig &restConfig)
{

    if (targetCount > 0)
    {
        for (int ii = 0; ii < targetCount; ii++)
            targets[ii]->reset();
        blend_targets((const zCamTarget **)targets, targetCount, targetLoc, targetLocUnrooted, targetMotion);
    }
    else
    {
        targetLoc.assign(0.0f);
        targetMotion.assign(0.0f);
    }

    restConfig.userPlaced = false;
    restConfig.holdStill = false;
    restConfig.returnToCenter = false;
    restConfig.overrideDist = false;
    restConfig.doCloseup = false;
    restConfig.idleTimer = 0.0f;
    restConfig.vOffset = 0.0f;
    restConfig.hOffset = 0.0f;
    restConfig.dOffset = 0.0f;
    restConfig.offsetReturnTimer = 0.0f;
    restConfig.vOffsetMin = -1.0f;
    restConfig.vOffsetMax = 1.0f;

    basis.origin = targetLoc;
    basis.origin.y += getCurrentDefaultHeight();
    basis.dist = (resetComponents & 16) ? resetBasis.dist : restConfig.dist;
    basis.phi = (resetComponents & 8) ? resetBasis.phi : restConfig.phi;
    basis.yaw = (resetComponents & 64) ? resetBasis.yaw : 0.0f;
    basis.pitch = (resetComponents & 32) ? resetBasis.pitch : 0.0f;
    basis.theta = (resetComponents & 4) ? resetBasis.theta : xClampAngle0_2PI(PI + xatan2(mat.at.x, mat.at.z));

    userVel.phi = userVel.theta = 0.0f;

    resetComponents = 0;
    polar_to_cart(basis);

    lookLocVel = 0.0f;
    occludeTimer = 0.0f;
    wasOccluded = false;









}

// 0x80098410, size 0x800, line 481
void zCamDriver::update(xScene &scene, F32 dt)
{
    bool isCheating = zViewportIsAnyCheating(viewportIndex);
    bool teleported = false;
    bool noBlend = false;











    if (targetCount == 0)
        return;





    int ii;
    for (ii = 0; ii < targetCount; ii++)
    {
        teleported |= targets[ii]->update(dt, blendValues);
    }


    blend_targets((const zCamTarget **)targets, targetCount, targetLoc, targetLocUnrooted, targetMotion);




    update_input(dt, basis, restConfig, inputVel);




    update_rest(dt, (const zCamTarget **)targets, targetCount, targetMotion, basis, goalBasis, inputVel, restConfig);




    basis.fov = goalBasis.fov = GetFOV();
    update_goal(dt, basis, restConfig, (const zCamTarget **)targets, targetCount, targetLoc, targetMotion, inputVel, goalBasis);









    update_position(dt, teleported, goalBasis.origin, targetLocUnrooted, goalBasis.loc);




    zCamRayHelper::rayInfo pivotRay;
    rayHelper.castRay(targetLocUnrooted, goalBasis.origin, pivotRay);
    if (pivotRay.hit)
    {

        xVec3 isectPoint = zCamHelperNS::calcRayIntersection(targetLocUnrooted, pivotRay);
        xVec3 isectDir = isectPoint - targetLocUnrooted;
        isectDir *= 0.9f;
        pivotRay.endpoint = targetLocUnrooted + isectDir;
    }

    zCamBasis collisionBasis, collisionGoalBasis;
    collisionBasis.origin = collisionGoalBasis.origin = pivotRay.endpoint;
    collisionBasis.loc = basis.loc;
    collisionGoalBasis.loc = goalBasis.loc;

    collisionGoalBasis.pitch = goalBasis.pitch;
    collisionGoalBasis.yaw = goalBasis.yaw;

    cart_to_polar(collisionBasis);
    cart_to_polar(collisionGoalBasis);

    zCamRayHelper::rayInfo centerRay;
    rayHelper.castRay(collisionGoalBasis.origin, collisionGoalBasis.loc, centerRay);

    if (!isCheating && blendValues->goal.constrain_visible)
    {

        zCamRayHelper::rayInfo basisRay;
        basisRay.endpoint = collisionGoalBasis.loc;
        rayHelper.castRay(collisionBasis.loc, basisRay);
        if (basisRay.hit)
        {

            xVec3 isectPoint = zCamHelperNS::calcRayIntersection(collisionBasis.loc, basisRay);
            xVec3 isectDir = isectPoint - collisionBasis.loc;
            isectDir *= 0.9f;
            collisionGoalBasis.loc = collisionBasis.loc + isectDir;
            cart_to_polar(collisionGoalBasis);


            centerRay.endpoint = collisionGoalBasis.loc;
            rayHelper.castRay(collisionGoalBasis.origin, centerRay);
        }
    }











    bool isOccluded = false;
    bool doJumpCut = false;

    if (!centerRay.hit)
        wasOccluded = false;


    if (!isCheating && !wasOccluded)
    {





        isOccluded = update_collision(dt, collisionBasis, centerRay, restConfig, collisionGoalBasis, inputVel, noBlend);
    }
    if (isOccluded || wasOccluded)
    {

        inputVel.clear();
        userVel.clear();

        occludeTimer += dt;
        if (occludeTimer > blendValues->occlude.restore_time)
        {
            wasOccluded = true;

            xVec3 occludeTarget;





            doJumpCut = update_occlude(dt, collisionBasis, restConfig, collisionGoalBasis, occludeTarget);
            if (!doJumpCut)
            {

                zCamBasis occludeBasis, occludeGoalBasis;
                occludeBasis.origin = occludeGoalBasis.origin = occludeTarget;
                occludeBasis.loc = collisionBasis.loc;





                occludeGoalBasis.loc = collisionGoalBasis.loc;
                cart_to_polar(occludeBasis);
                cart_to_polar(occludeGoalBasis);


                centerRay.endpoint = occludeGoalBasis.loc;
                rayHelper.castRay(collisionGoalBasis.origin, centerRay);









                update_collision(dt, occludeBasis, centerRay, restConfig, occludeGoalBasis, inputVel, noBlend);


                collisionGoalBasis.loc = occludeGoalBasis.loc;
                cart_to_polar(collisionGoalBasis);

            }
            else
                wasOccluded = false;
        }
    }
    else
        occludeTimer = 0.0f;


    goalBasis.loc = collisionGoalBasis.loc;
    cart_to_polar(goalBasis);
    goalBasis.pitch = collisionGoalBasis.pitch;
    goalBasis.yaw = collisionGoalBasis.yaw;











    if (teleported || noBlend)
    {
        blendedGoalBasis.loc = goalBasis.loc;
    }
    else
    {
        F32 vmax = isCheating ? blendValues->goal.pos_cheat_vmax : wasOccluded ? blendValues->occlude.blend_vmax : blendValues->goal.blend_vmax;

        F32 scale = wasOccluded ? blendValues->occlude.blend_scale : blendValues->goal.blend_scale;
        pc_interp3d(blendedGoalBasis.loc, goalBasis.loc, dt, scale, vmax);
    }





    if (doJumpCut || teleported || noBlend)
        basis.loc = goalBasis.loc;
    else
    {






        F32 vmax = blendValues->goal.pos_vmax;


        if (isCheating)
            vmax = blendValues->goal.pos_cheat_vmax;
        pc_interp3d(basis.loc, blendedGoalBasis.loc, dt, blendValues->goal.pos_scale, vmax);
    }
    basis.origin = goalBasis.origin;
    cart_to_polar(basis);



    apply_input(dt, restConfig, basis, inputVel);
    blendedGoalBasis.origin = basis.origin;
    cart_to_polar(blendedGoalBasis);
    apply_input(dt, restConfig, blendedGoalBasis, inputVel);


    pc_interp1d(basis.fov, goalBasis.fov, dt, 0.3f);








    if (doJumpCut || teleported)
    {
        lookLoc = basis.origin;
    }
    else if (isCheating)
    {
        pc_interp1d(lookLoc.y, basis.origin.y, dt, blendValues->look.look_y_scale, blendValues->goal.pos_cheat_vmax);
        pc_interpxy(lookLoc, basis.origin, dt, blendValues->look.look_xz_scale, blendValues->goal.pos_cheat_vmax);
    }
    else
    {
        pc_interp1d(lookLoc.y, basis.origin.y, dt, blendValues->look.look_y_scale, blendValues->look.look_y_vmax);
        pc_interpxy(lookLoc, basis.origin, dt, blendValues->look.look_xz_scale, blendValues->look.look_xz_vmax);
    }


    pc_interp1d(basis.pitch, goalBasis.pitch, dt, blendValues->look.pitch_scale);
    pc_interp1d(basis.yaw, goalBasis.yaw, dt, blendValues->look.yaw_scale);









    apply_basis();


    post_process(basis, lookLoc, restConfig);
}

// 0x80099120, size 0x1E0, line 794
void zCamDriver::update_input(F32 dt, const zCamBasis &basis, zCamRestConfig &restConfig, zCamVelocity &inputVel)
{

    F32 mag = analog.length2();
    zCamVelocity vel;


    vel.phi = blendValues->input.input_phi_max * (mag * analog.y);


    vel.theta = blendValues->input.input_theta_max * (mag * analog.x);


    if (0.0f != blendValues->input.theta_falloff_scale && basis.dist > blendValues->input.theta_falloff_min_dist)
    {
        F32 dist = basis.dist;
        if (dist > blendValues->input.theta_falloff_max_dist)
            vel.theta *= blendValues->input.theta_falloff_scale;
        else
            vel.theta *= blendValues->input.theta_falloff_scale + (1.0f - blendValues->input.theta_falloff_scale) * (blendValues->input.theta_falloff_max_dist - dist) / (blendValues->input.theta_falloff_max_dist - blendValues->input.theta_falloff_min_dist);
    }




    pc_interp1d(userVel.phi, vel.phi, dt, blendValues->input.blend_scale, blendValues->input.blend_vmax);
    pc_interp1d(userVel.theta, vel.theta, dt, blendValues->input.blend_scale, blendValues->input.blend_vmax);

    if (xabs(userVel.phi) < 0.00001f)
        userVel.phi = 0.0f;
    if (xabs(userVel.theta) < 0.00001f)
        userVel.theta = 0.0f;

    inputVel.phi = userVel.phi;
    inputVel.theta = userVel.theta;
}

// 0x80099300, size 0x230, line 833
void zCamDriver::update_goal(F32 dt, const zCamBasis &basis, const zCamRestConfig &restConfig, const zCamTarget **targets, int targetCount,
                             const xVec3 &targetLoc, const xVec3 &targetMotion, zCamVelocity &inputVel, zCamBasis &goalBasis)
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
}

// 0x80099530, size 0x278, line 855
void zCamDriver::apply_input(F32 dt, const zCamRestConfig &restConfig, zCamBasis &basis, zCamVelocity &inputVel)
{

    if (0.0f != inputVel.theta || basis.phi != restConfig.phi)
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
        if (basis.phi != restConfig.phi)
        {
            pc_interp1d(basis.phi, restConfig.phi, dt, blendValues->rest.phi_scale);
        }
        polar_to_cart(basis);
    }
}

// 0x800997B0, size 0x214, line 881
void zCamDriver::apply_basis()
{



    mat.pos = basis.loc;











    F32 curFov = fov;
    if (basis.fov != curFov)
        fov = basis.fov;

    coord_to_local(spatial.coord.sphere, basis.loc, lookLoc);

    xVec3 heading = { lookLoc.x - mat.pos.x, 0.0f, lookLoc.z - mat.pos.z };
    F32 xzdist2 = heading.length2XZ();



    if (xzdist2 >= 0.001f)
    {
        F32 yaw = xrmod(PI + (basis.yaw + xatan2(heading.x, heading.z) + getCurrentYawOffset(restConfig))) - PI;
        F32 pitch = basis.phi - basis.pitch - getCurrentPitchOffset(restConfig);

        xMat3x3Euler(&mat, yaw, pitch, 0.0f);
        xQuatFromMat(&spatial.orient.quat, &mat);
    }
}

// 0x800999E0, size 0x238, line 969
bool zCamDriver::CastCameraRay(const xVec3 *from, const xVec3 *to, F32 &nearDist, F32 minDistance)
{



    hkVector4 rayFrom(from->x, from->y, from->z, 0.0f);
    hkVector4 rayTo(to->x, to->y, to->z, 0.0f);



    hkVector4 ray; ray.setSub4(rayTo, rayFrom);
    F32 rayLength = ray.length3();
    if (rayLength < 0.00001f)
    {
        return false;
    }

    minDistance = minDistance / rayLength;

    zCamDriverNS::zNearFarHitCollector nearFarHitCollector(minDistance, 16, false);

    HK_TIMER_BEGIN("CastCameraRay2", HK_NULL);
    xHavok_TestRayInSimWorldPerFace(rayFrom, rayTo, nearFarHitCollector, (E_HAVOK_COLLIDE_FILTER_LAYER)16);
    HK_TIMER_END();

    if (nearFarHitCollector.HitIt())
    {

        nearDist = rayLength * nearFarHitCollector.NearHitDistance();
    }

    return nearFarHitCollector.HitIt();
}
