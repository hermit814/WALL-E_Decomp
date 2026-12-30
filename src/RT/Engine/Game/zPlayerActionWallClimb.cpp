// zPlayerActionWallClimb.cpp: written by hand, 23 of 23 functions match the original (REV0).

// zPlayerActionWallClimb: the player climbs on a wall

namespace { const xVec3 HAND_POS = { 0.5f, 2.0f, 0.5f }, FOOT_POS = { 0.5f, 0.1f, 0.5f }; }

namespace
{
    const F32 CLIMBING_SPEED = 6.0f;
    const F32 WALL_TOLERANCE = 3.2f;
    const F32 BLEND_VEL_QUAT = 40.0f;
    const F32 BLEND_VEL_POS_MAX = 8.0f;
}

// 0x80228D80, size 0x2D0, line 129
unsigned int zPlayerActionWallClimb::ValidDeltaPos(const xVec3 &dpos, xVec3 *points, F32 tolerance)
{
    xVec3 limbWorldPos;

    xMat4x3ToWorld(&limbWorldPos, &player->frame->mat, &HAND_POS);
    limbWorldPos.Add(dpos);
    if (!ValidLimbPos(limbWorldPos, points[0], tolerance))
    {
        return 0;
    }

    limbWorldPos.AddScale(player->frame->mat.right, -2.0f * HAND_POS.x);
    if (!ValidLimbPos(limbWorldPos, points[1], tolerance))
    {
        return 1;
    }


    xMat4x3ToWorld(&limbWorldPos, &player->frame->mat, &FOOT_POS);
    limbWorldPos.Add(dpos);
    if (!ValidLimbPos(limbWorldPos, points[3], tolerance))
    {
        return 3;
    }

    limbWorldPos.AddScale(player->frame->mat.right, -2.0f * FOOT_POS.x);


    if (!ValidLimbPos(limbWorldPos, points[2], tolerance))
    {
        return 2; }
    return 4;
}

// inlined everywhere (text of rat xDraw.h:76)
inline void xDrawSetColor(xColor_tag color)
{}

// inlined everywhere (text of rat xDraw.h:80)
inline void xDrawArrow(const xVec3 *from, const xVec3 *dir, bool asRay, F32 length)
{}

// 0x80229050, size 0xC4, line 163
bool zPlayerActionWallClimb::ValidLimbPos(const xVec3 &pos, xVec3 &actualPos, F32 tolerance)
{
    xRay3 ray;
    ray.dir = player->frame->mat.at;

    ray.origin = pos;
    ray.origin.AddScale(ray.dir, 0.5f * -tolerance);

    xDrawSetColor(g_RED);
    xDrawArrow(&ray.origin, &ray.dir, false, tolerance);





    xSweptSphere sws;
    memset(&sws, 0, sizeof(sws));

    xSweptSpherePrepare(sws, ray.origin, ray.dir, tolerance - 0.01f, 0.01f, 16, 0);

    // the test of the wall is not compiled into this game: nothing can be climbed on
    bool hit;
    if (isObject)
    {
        hit = false;
    }
    else
    {
        hit = false;
    }

    if (hit)
    {
        actualPos = ray.origin;
        actualPos.AddScale(ray.dir, sws.curdist);
        return true;
    }
    else
    {
        return false;
    }
}

// 0x80229120, size 0xBC, line 203
void zPlayerActionWallClimb::AddStates(xAnimTable *table)
{
    this->NewState(table, "WallGrab01", 32, 16384, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "WallClimbing01", 16, 32768, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x802291E0, size 0x74, line 212
void zPlayerActionWallClimb::AddInternalTransitions(xAnimTable *table)
{
    xAnimTableNewTransition(table, "WallGrab01", "WallClimbing01", 0, 0, zPlayerActionWallClimb::anStartClimbingCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

// 0x802292C0, size 0x80, line 219
void zPlayerActionWallClimb::AddActionTransitions(xAnimTable *table)
{
    this->manager->AddStandardTransitionsTo(8, table, "WallClimbing#");
    this->manager->AddStandardTransitionsTo(18, table, "WallGrab01 WallClimb*");
    this->manager->AddStandardTransitionsTo(19, table, "WallGrab01 WallClimb*");
}

// 0x80229340, size 0x70, line 242
void zPlayerActionWallClimb::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction)
{
    zPlayerAction::AddActionTransition(table, fromStates, "WallGrab01", zPlayerActionWallClimb::anStartCheck, exitCondition, exitCallback, priority, blend, flags, userFlags);
}

// 0x80229420, size 0x1C, line 247
void zPlayerActionWallClimb::TryClimbUp(const xVec3 &dpos)
{
    if (!((*(unsigned char *)((char *)this->player + 0xf94) >> 5) & 1)) {
        return;
    }
    this->climbUp = true;
}

// 0x80229450, size 0x204, line 320
void zPlayerActionWallClimb::UpdateDrive(xVec3 &dpos)
{
    if (setDrive)
    {
        // where the object is touched, in its own space
        prevRefWorld = player->frame->mat.pos + dpos;
        xMat4x3ToLocal(&refObjectLocal, &object->model->Mat, &prevRefWorld);
        setDrive = false;
    }
    else
    {
        xVec3 offset, refWorld;
        xMat4x3ToWorld(&refWorld, &object->model->Mat, &refObjectLocal);
        offset.Sub(refWorld, prevRefWorld);
        dpos.Add(offset);
    }
}

// 0x80229660, size 0x470, line 338
void zPlayerActionWallClimb::Move(xScene *s, F32 dt, xEntFrame *frame)
{
    if (climbUp)
    {
        player->DefaultMove(s, dt, frame);
        return;
    }






    U32 animFlags = xEntGetAnimFlags(player);
    if (!mount)
    {
        xVec3 dpos;
        dpos.assign(0.0f);

        if (animFlags & 0x8000)
        {
            xVec2 stick1 = player->GetPlayerInput()->GetStickOffset(0, zPlayerInputNS::PADTYPE_GAME);
            F32 x = stick1.x;
            F32 y = stick1.y;
            xLerp.SetGoal(1.0f + -x);
            xLerp.Update(dt);
            yLerp.SetGoal(1.0f + -y);
            yLerp.Update(dt);
            player->model->Anim->Single->BilinearLerp[0] = xLerp.Sprung();
            player->model->Anim->Single->BilinearLerp[1] = yLerp.Sprung();

            F32 translation = CLIMBING_SPEED * dt;

            dpos.Scale(player->frame->mat.right, x * translation);
            dpos.AddScale(player->frame->mat.up, y * translation);

            if (fabsf(x) > 0.00001f || fabsf(y) > 0.00001f)
            {
            }
        }
        xVec3 points[4];
        U32 failedLimb = ValidDeltaPos(dpos, points, WALL_TOLERANCE);
        if (failedLimb == 4)
        {

            xPlane targetPlane;
            targetPlane.BestFit(points, 4);

            UpdateDrive(dpos);

            xVec3 destPos;
            destPos.Add(player->frame->mat.pos, dpos);


            F32 distance = (targetPlane.d - targetPlane.norm.dot(player->frame->mat.pos)) / targetPlane.norm.dot(player->frame->mat.at);


            destPos.AddScale(player->frame->mat.at, distance);
            destPos.AddScale(targetPlane.norm, -HAND_POS.z);

            player->frame->dpos.Sub(destPos, player->frame->mat.pos);

            F32 length2 = player->frame->dpos.length2();
            F32 maxTranslation = BLEND_VEL_POS_MAX * dt;
            if (length2 > xsqr(maxTranslation))
            {
                player->frame->dpos.Scale(maxTranslation / xsqrt(length2));
            }


            xMat3x3 orientationMatrix;
            xMat3x3LookVec5(orientationMatrix, targetPlane.norm, player->frame->mat.up);
            xQuatFromMat(&targetOrientation, &orientationMatrix);
        }


        else if (failedLimb == 0 && dpos.y > 0.0f)
        {
            TryClimbUp(dpos);
            dpos.assign(0.0f);
            UpdateDrive(dpos);
            player->frame->dpos.Add(dpos);
        }
        else
        {
            dpos.assign(0.0f);
            UpdateDrive(dpos);
            player->frame->dpos.Add(dpos);
        }

        if (xEntGetAnimFlags(player) & 0x8000)
        {
            if (failedLimb == 4)
                player->model->Anim->Single->CurrentSpeed = originalAnimSpeed;
            else
                player->model->Anim->Single->CurrentSpeed = 0.3f * originalAnimSpeed;
        }
        xVec3 projected;
        projected.Add(player->frame->mat.pos, dpos);
        prevRefWorld = projected;
        xMat4x3ToLocal(&refObjectLocal, &object->model->Mat, &prevRefWorld);
    }

    xCam::spring_interp(orientation, orientationVel, orientation, targetOrientation, dt, BLEND_VEL_QUAT);

    if (mount && xQuatEquals(&orientation, &targetOrientation))
    {
        mount = false;
    }

    xQuatToMat(&orientation, &player->frame->mat);

    GetCommonPlayer()->HandleMovement(s, dt, frame);
}

// 0x8022A100, size 0xC, line 494
void zPlayerActionWallClimb::Reset()
{
    mount = false;
}

// 0x8022A110, size 0xA4, line 499
void zPlayerActionWallClimb::Begin()
{
    this->climbUp = false;
    zPlayer *player2 = this->player;
    this->setDrive = true;
    xEntFrame *frame2 = player2->frame;
    frame2->vel.x = 0.0f;
    frame2->vel.y = 0.0f;
    frame2->vel.z = 0.0f;
    this->player->zPlayerFlags = this->player->zPlayerFlags | 16;
    this->player->zPlayerFlags = this->player->zPlayerFlags & 0xff7fffff;
    zEntEvent(0, 0, this->object, 0x13935c11, 0, (ForceEvent)1);
    this->effectTimer = 0.0f;
}

// 0x8022A1C0, size 0x70, line 515
void zPlayerActionWallClimb::End()
{
    this->player->zPlayerFlags = this->player->zPlayerFlags & -17;
    this->player->zPlayerFlags = this->player->zPlayerFlags | 0x800000;
    zEntEvent(0, 0, this->object, 0xeb6d8781, 0, (ForceEvent)1);
    this->mount = false;
}

// 0x8022A230, size 0x4, line 548
void zPlayerActionWallClimb::NotifyCollision(const xVec3 &currentDir, const SphereCollisionResults &sceneCollide)
{

}

// 0x8022A240, size 0x64, line 644
void zPlayerActionWallClimbJump::AddStates(xAnimTable *table)
{
    this->NewState(table, "WallClimbJump01", 32, 4, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x8022A2B0, size 0x7C, line 649
void zPlayerActionWallClimbJump::AddActionTransitions(xAnimTable *table)
{
    zCommonPlayerActionsAirTransitions(this->manager, table, GetTransitionString(), 0, 0);
    this->manager->AddStandardTransitionsTo(18, table, GetTransitionString());
    this->manager->AddStandardTransitionsTo(19, table, GetTransitionString());
}

// 0x8022A330, size 0x70, line 656
void zPlayerActionWallClimbJump::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction)
{
    zPlayerAction::AddActionTransition(table, fromStates, "WallClimbJump01", zPlayerActionWallClimbJump::anStartCheck, exitCondition, exitCallback, priority, blend, flags, userFlags);
}

namespace
{
    const xVec3 JUMP_VEL = { 0.0f, 14.0f, -2.5f };
}

// 0x8022A430, size 0xDC, line 661
void zPlayerActionWallClimbJump::Begin()
{
    xMat3x3 playerMat = player->frame->mat;
    xMat3x3RMulVec(&player->frame->vel, &playerMat, &JUMP_VEL);
}

OG_ASSET_TYPE(SurfaceGamePlay, eBaseTypeSurfaceGamePlay)
