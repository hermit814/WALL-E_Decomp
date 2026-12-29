// zBreakawayPlatform.cpp: written by hand, 25 of 25 functions match the original (REV0).

namespace
{

// 0x80085C50, size 0x1C, line 40
    void BreakawayPlatformEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
    {
        ((zBreakawayPlatform *)to)->HandleEvent(from, toEvent, genericParams);
    }

    xAnimTable *animTables;
}

// 0x80085C70, size 0x138, line 48
void zBreakawayPlatform::SetMovePoint(xMovePoint *mp)
{
    if (mp)
    {

        xVec3 heading;
        mpData.src = mp;
        mpData.dist = mp->GetRandomChildren(&mpData.dest, NULL, &heading);
        mpData.curdist = 0.0f;


        xVec3Copy(&mat.pos, mp->pos);

        if (asset->MovePointMotion.Flags & 1)
        {
            xQuatFromMat(&mpData.aquat, &mat);
            xVec3 tempdir;
            xMat3x3 tempmat;
            tempdir.Negate(heading);
            xMat3x3LookVec(&tempmat, &tempdir);
            xQuatFromMat(&mpData.bquat, &tempmat);
        }

        if (mpData.dest && mpData.dest->spl)
        {
            mpData.spl = mpData.dest->spl;
            while (mpData.dest->bezIndex)
            {
                mpData.dest = *mpData.dest->children;
            }
            mpData.dist = mpData.spl->arcLength[mpData.spl->N * mpData.spl->arcSample - 1];
        }}
}

// 0x80085DB0, size 0x50, line 82
void zBreakawayPlatform::Init(Sext::zBreakawayPlatformAsset *asset)
{
    xBaseInit(this, (const xBaseAsset *)asset);
    this->asset = asset;

    linkArray = &asset->EventLinksNew;
    eventFunc = BreakawayPlatformEventWrapper;
}

// 0x80085E00, size 0x2AC, line 91
void zBreakawayPlatform::Setup()
{
    xBaseSetup(this);






    model = xModelInstanceAlloc(this, 0, 0, NULL);
    model->modelID = asset->ModelInstance.modelPrototypeID;








    if (model)
    {
        xOGEntityModelContext context; context.model = model; World::xOGEntity::RegisterContext(&context, this, (Sext::uid &)asset->id);
    }

    if (IsAnimated())
    {
        xAnimTable *table = animTables;
        while (table)
        {
            if (table->UserContext && *(U64 *)table->UserContext == asset->Animated.AnimationSetID.Get())
                break;
            table = table->Next;
        }

        if (table && model)
            model->Anim = xAnimPoolAlloc(&globals.sceneCur->mempool, this, table, model);
    }

    collEnt.asset = (xEntAsset *)asset;
    collEnt.model = model;

    if (!IsStatic())
    {
        firstMP = (xMovePoint *)zSceneFindObject(asset->MovePointMotion.FirstMovePoint.Get());
    }


    if (asset->BreakawayGroupID.Get() != 0)
        breakawayGroup = (xGroup *)zSceneFindObject(asset->BreakawayGroupID.Get());

    else
        breakawayGroup = NULL;


    xBox boundingBox;
    boundingBox.lower.assign(0.0f, 0.0f, 0.0f);
    boundingBox.upper.assign(1.0f, 1.0f, 1.0f);

    collEnt.SetupOwner(this);
    collEnt.SetupCollision(boundingBox);
    collEnt.collType = 2;

    AddToHavokSimWorld(&collEnt);

    Reset(false);
    DrivenBySetup();
}

// 0x800860F0, size 0x1D4, line 159
void zBreakawayPlatform::DrivenBySetup()
{
    if (linkArray && linkArray->EventLinksArray.size())
    {
        for (U32 i = 0; i < linkArray->EventLinksArray.size(); i++)
        {
            Sext::LinkAssetBaseNew *la = &linkArray->EventLinksArray[i];
            if (la->dstEvent.type == eEventDrivenby)
            {
                xBase *base = xSceneResolvID(globals.sceneCur, la->dstAssetID.Get()); xEnt *dent = (xEnt *)base;

                if (dent)
                {

                    driver = dent;
                    xMat4x3ToLocal(&refPointLocal, &dent->frame->mat, &mat.pos);
                    xVec3Copy(&prevRefPointWorld, &mat.pos);
                    xQuatFromMat(&prevDrvRot, &dent->frame->mat);
                    dent->driving_count++;
                    drivenbyOn = true;
                }
            }
        }
    }
}

// inlined everywhere, size 0xB8
void zBreakawayPlatform::DrivenByUpdate(F32 dt)
{
    if (driver)
    {
        xVec3 refPointWorld, delta;
        xQuat drvRot, diffRot;
        xMat3x3 rotMat;
        xMat4x3ToWorld(&refPointWorld, &driver->frame->mat, &refPointLocal);
        xVec3Sub(&delta, &refPointWorld, &prevRefPointWorld);
        xVec3AddTo(&mat.pos, &delta);
        xVec3Copy(&prevRefPointWorld, &refPointWorld);
        xQuatFromMat(&drvRot, &driver->frame->mat);
        xQuatDiff(&diffRot, &prevDrvRot, &drvRot);
        xQuatToMat(&diffRot, &rotMat);
        xMat3x3Mul(&mat, &mat, &rotMat);
        xQuatCopy(&prevDrvRot, &drvRot);
    }
}

// inlined everywhere, size 0x4
void zBreakawayPlatform::DrivenByReset()
{
}

// 0x800862D0, size 0x798, line 212
void zBreakawayPlatform::Reset(bool inPlace)
{
    xBaseReset(this, (xBaseAsset *)asset);

    if (!inPlace)
    {
        xMat3x3Euler(&mat, asset->Orientation.yaw, asset->Orientation.pitch, asset->Orientation.roll);
        mat.pos.assign(asset->Pos.x, asset->Pos.y, asset->Pos.z);
        xVec3SMulBy(&mat.right, asset->Scale.x);
        xVec3SMulBy(&mat.up, asset->Scale.y);
        xVec3SMulBy(&mat.at, asset->Scale.z);

        collEnt.ResetMat(mat);

        if (model)
            model->Mat = mat;

        if (firstMP)
        {
            SetMovePoint(firstMP);
        }

        stopped = (asset->MovePointMotion.Flags & 4) != 0;
    }

    moveSpeed = asset->MovePointMotion.Speed;

    if (IsAnimated())
    {
        if (model && model->Anim)
            xAnimPlaySetState(model->Anim->Single, xAnimTableGetState(model->Anim->Table, "BreakawayIdle"), 0.0f);
    }




    SetCollision(true);
    SetVisible(true);
    ResetCommonVars();
    breakawayState = 0;
    ((World::xOGEntityWithModel *)worldEntity)->SetColorMutiplier(1.0f, 1.0f, 1.0f, 1.0f);
    mounted = false;
    DrivenByReset();
    breakable = true;
}

// 0x80086A70, size 0xAC, line 258
bool zBreakawayPlatform::ShouldMove()
{
    return !IsStatic() && mpData.dest && mpData.src != mpData.dest && !stopped && (breakawayState == 0 || breakawayState == 1);

}

// 0x80086B20, size 0x97C, line 265
void zBreakawayPlatform::Move(F32 dt)
{
    F32 newdist = mpData.curdist + moveSpeed * dt;

    if (newdist >= mpData.dist)
    {
        xVec3Copy(&mat.pos, mpData.dest->pos);


        delay = mpData.dest->asset->delay;


        SetMovePoint(mpData.dest);

        return;
    }


    mpData.curdist = newdist;

    F32 qdot;
    xVec3 tgt, direction, bank;
    xQuat quat, qold;
    xMat3x3 tmpmat;
    xVec3 scale;

    scale.x = mat.right.length();
    scale.y = mat.up.length();
    scale.z = mat.at.length();


    if (mpData.spl)
    {

        F32 u = xSpline3_EvalArcApprox(mpData.spl, newdist, 0, &tgt);
        if (asset->MovePointMotion.Flags & 1)
        {

            xSpline3_EvalSeg(mpData.spl, u, 1, &direction);


            if (asset->MovePointMotion.Flags & 2)
            {
                xSpline3_EvalSeg(mpData.spl, u, 2, &bank);
            }



            if (xVec3Length2(&direction) < 0.000001f)
            {
                if (u < 0.1f)
                    u += 0.01f;
                else
                    u -= 0.01f;

                xSpline3_EvalSeg(mpData.spl, u, 1, &direction);


                if (asset->MovePointMotion.Flags & 2)
                {
                    xSpline3_EvalSeg(mpData.spl, u, 2, &bank);
                }
            }


            if (!(asset->MovePointMotion.Flags & 2))
            {
                xVec3Inv(&direction, &direction);
                xMat3x3LookVec(&tmpmat, &direction);
            }
            else
            {




                xVec3 gravity = { 0.0f, -globals.sceneCur->gravity, 0.0f };



                bank.Scale(0.01f * asset->MovePointMotion.Speed);
                bank.Add(gravity);
                direction.normalize();


                bank.AddScale(direction, -bank.dot(direction));
                bank.normalize();


                tmpmat.at = direction;
                tmpmat.right.cross(bank, direction);
                tmpmat.up = bank;
            }



            xQuatFromMat(&quat, &tmpmat);
            xQuatFromMat(&qold, &mat);
            qdot = xQuatDot(&quat, &qold);
            if (qdot < 0.0f)
            {
                xQuatFlip(&quat, &quat);
                qdot = -qdot;
            }
            if (qdot > 1.0f) qdot = 1.0f;
            qdot = 2.0f * xacos(qdot);
            if (qdot <= M_PI * dt)
            {
                *(xMat3x3 *)&mat = tmpmat;

                xVec3SMulBy(&mat.right, scale.x);
                xVec3SMulBy(&mat.up, scale.y);
                xVec3SMulBy(&mat.at, scale.z);
            }
            else
            {
                qdot = M_PI * dt / qdot;
                xQuatSlerp(&quat, &qold, &quat, qdot);
                xQuatNormalize(&quat, &quat);
                xQuatToMat(&quat, &mat);


                xVec3SMulBy(&mat.right, scale.x);
                xVec3SMulBy(&mat.up, scale.y);
                xVec3SMulBy(&mat.at, scale.z);
            }
        }
    }
    else
    {

        xVec3Lerp(&tgt, mpData.src->pos, mpData.dest->pos, mpData.curdist / mpData.dist);


        if ((asset->MovePointMotion.Flags & 1) && !xQuatEquals(&mpData.aquat, &mpData.bquat))
        {

            xQuat quat;


            xQuatSlerp(&quat, &mpData.aquat, &mpData.bquat, MIN(1.0f, 6.0f * (mpData.curdist / mpData.dist)));
            xQuatToMat(&quat, &mat);

            xVec3SMulBy(&mat.right, scale.x);
            xVec3SMulBy(&mat.up, scale.y);
            xVec3SMulBy(&mat.at, scale.z);
        }
    }

    xVec3Copy(&mat.pos, &tgt);
}

// 0x800874F0, size 0x13C, line 417
void zBreakawayPlatform::Mounted(xEnt *ent)
{

    if (breakawayState != 0)
        return;
    if (timer > 0.0f || buoyancy)
        return;

    mounter = ent;


    if (asset->FakeBuoyancy && ent)
    {
        speed = 4.9f;
        F32 maxDisp = MIN(0.5f, 0.7f * (collEnt.bound.box.box.upper.y - collEnt.bound.box.box.lower.y));
        accel = speed * speed / (2.0f * maxDisp);
        SetAxis(4, dispDir, true);
        buoyancy = true;
        timer = 0.0f;
    }
    else
        timer = asset->BreakawayDelay;

    if (breakawayGroup)
        zEntEvent(breakawayGroup, eEventMount);


    if (breakable)
        mounted = true;
    else
        timer = 0.0f;
}

// inlined everywhere, size 0xC4
void zBreakawayPlatform::ResetCommonVars()
{
    timer = 0.0f;
    speed = 0.0f;
    accel = 0.0f;
    dispDist = 0.0f;
    dispDir.assign(0.0f);
    angle = 0.0f;
    angularVel = 0.0f;
    rotateAxis.assign(0.0f);
    angularParam = 0.0f;
    angularParamSpeed = 0.0f;
    flip = false;
    buoyancy = false;
    scale = 1.0f;
}

// 0x80087630, size 0x68, line 467
void zBreakawayPlatform::SetVisible(bool vis)
{
    if (visible != vis)
    {

        if (vis)
        {

            visDelay = 2;
        }
        else
        {

            visDelay = 0;
            xModelHide(model);
        }

        visible = vis; }
}

// 0x800876A0, size 0x80, line 487
void zBreakawayPlatform::SetCollision(bool collision)
{
    if (collision)
    {
        collEnt.RestoreFlags();
    }
    else
    {
        collEnt.ClearFlags();
        if (mounter)
        {
            zEntEvent(mounter, eEventDismount);
            mounter = NULL;
        }
    }
}

// inlined everywhere, size 0x100
void zBreakawayPlatform::SetAxis(U8 axis, xVec3 &dir, bool negative)
{
    F32 sign = negative ? -1.0f : 1.0f;
    if (axis == 0 || axis == 3)
        dir.assign(sign, 0.0f, 0.0f);
    else if (axis == 1 || axis == 4)
        dir.assign(0.0f, sign, 0.0f);
    else
        dir.assign(0.0f, 0.0f, sign);
    if (axis <= 2)
        xMat3x3RMulVec(&dir, &mat, &dir);
}

// inlined everywhere, size 0x28
U32 zBreakawayPlatform::WarnDoneCB(xAnimTransition *tran, xAnimSingle *anim)
{
    ChangeState(2); return 0;
}

// inlined everywhere, size 0x28
U32 zBreakawayPlatform::DisappearDoneCB(xAnimTransition *tran, xAnimSingle *anim)
{
    ChangeState(3); return 0;
}

// inlined everywhere, size 0x28
U32 zBreakawayPlatform::AppearDoneCB(xAnimTransition *tran, xAnimSingle *anim)
{
    ChangeState(0); return 0;
}

// inlined everywhere, size 0x44
void zBreakawayPlatform::SetupNormal()
{
    Reset((asset->MovePointMotion.Flags & 8) != 0);
}

// 0x80087720, size 0x1C4, line 545
void zBreakawayPlatform::SetupWarn()
{
    if (IsAnimated())
    {
        ((void)0);
        if (model->Anim)
            xAnimPlaySetState(model->Anim->Single, xAnimTableGetState(model->Anim->Table, "BreakawayWarn"), 0.0f);
    }
    else
    {


        switch (asset->Programmatic.WarningType)
        {
        case 0:
            break;
        case 1:
        {
            timer = asset->Programmatic.Shake.Duration;


            speed = 4.8f;
            dispDist = 0.0f;
            SetAxis(asset->Programmatic.Shake.Axis, dispDir, flip);
            break;
        }
        case 2:
            timer = asset->Programmatic.Flash.Duration;
            angularParam = 0.0f;
            angularParamSpeed = 2.0f * PI * asset->Programmatic.Flash.Frequency;
            break;
        }
    }
}

// 0x800878F0, size 0x418, line 580
void zBreakawayPlatform::SetupDisappear()
{
    if (!IsAnimated())
    {




        switch (asset->Programmatic.BreakType)
        {
        case 0:
            if (!(asset->Programmatic.Flags & 2))
                SetCollision(false);
            break;
        case 1:
            timer = asset->Programmatic.Translate.Duration;
            speed = xabs(asset->Programmatic.Translate.Distance) / asset->Programmatic.Translate.Duration;
            SetAxis(asset->Programmatic.Translate.Axis, dispDir, asset->Programmatic.Translate.Distance < 0.0f);
            break;
        case 2:
            if (!(asset->Programmatic.Flags & 2))
                SetCollision(false);
            timer = asset->Programmatic.Fall.Duration;
            SetAxis(4, dispDir, true);
            break;
        case 3:
            timer = MAX(asset->Programmatic.Shrink.Duration, 0.01f);
            speed = 1.0f / timer;
            break;
        case 4:
            timer = asset->Programmatic.FadeOut.Duration;
            break;
        case 5:
            if (!(asset->Programmatic.Flags & 2))
                SetCollision(false);
            timer = asset->Programmatic.Rotate.Duration;
            angle = 0.0f;
            angularVel = xClampAngle0_2PI(DEG2RAD(xabs(asset->Programmatic.Rotate.Angle))) / timer;
            SetAxis(asset->Programmatic.Rotate.Axis, rotateAxis, asset->Programmatic.Rotate.Angle < 0.0f);
            break;
        }
    }
}

// inlined everywhere, size 0x44
void zBreakawayPlatform::SetupGone()
{
    timer = asset->ReappearDelay;
    if (!(asset->Programmatic.Flags & 1))
        SetVisible(false);
}

// 0x80087D10, size 0x4A0, line 631
void zBreakawayPlatform::SetupReappear()
{
    if (!(asset->MovePointMotion.Flags & 8))
    {
        if (firstMP)
        {
            xVec3Copy(&mat.pos, firstMP->pos);
        }
        else
        {
            mat.pos.assign(asset->Pos.x, asset->Pos.y, asset->Pos.z);
        }
    }

    if (IsAnimated())
    {
        if (model->Anim)
            xAnimPlaySetState(model->Anim->Single, xAnimTableGetState(model->Anim->Table, "BreakawayAppear"), 0.0f);
    }
    else
    {


        switch (asset->Programmatic.AppearType)
        {
        case 0:
            SetCollision(true);
            SetVisible(true);
            break;
        case 1:
            SetCollision(true);
            SetVisible(true);
            timer = asset->Programmatic.TranslateBack.Duration;
            speed = xabs(asset->Programmatic.TranslateBack.Distance) / asset->Programmatic.TranslateBack.Duration;
            SetAxis(asset->Programmatic.TranslateBack.Axis, dispDir, asset->Programmatic.TranslateBack.Distance < 0.0f);
            dispDist = asset->Programmatic.TranslateBack.Distance;
            break;
        case 2:
            SetCollision(true);
            SetVisible(true);
            timer = MAX(asset->Programmatic.Shrink.Duration, 0.01f);
            speed = 1.0f / timer;
            scale = 0.0f;
            break;
        case 3:
            SetCollision(true);
            SetVisible(true);
            timer = asset->Programmatic.FadeIn.Duration;
            break;
        case 5:
            SetCollision(true);
            SetVisible(true);
            timer = asset->Programmatic.RotateBack.Duration;
            angle = DEG2RAD(asset->Programmatic.RotateBack.Angle);
            angularVel = xClampAngle0_2PI(DEG2RAD(xabs(asset->Programmatic.RotateBack.Angle))) / timer;
            SetAxis(asset->Programmatic.RotateBack.Axis, rotateAxis, asset->Programmatic.RotateBack.Angle < 0.0f);
            break;
        }
    }
}

// inlined everywhere, size 0xE8
void zBreakawayPlatform::UpdateNormal(F32 dt)
{
    if (buoyancy)
    {
        speed -= accel * dt;
        dispDist += speed * dt;
        if (speed < 0.0f && dispDist <= 0.0f)
        {
            ResetCommonVars();
            timer = asset->BreakawayDelay;
        }
    }
    else if (mounted && breakable)
    {
        timer -= dt;
        if (timer <= 0.0f)
            ChangeState(1);
    }
}

// 0x800881B0, size 0x264, line 719
void zBreakawayPlatform::UpdateWarn(F32 dt)
{
    if (!IsAnimated())
    {


        switch (asset->Programmatic.WarningType)
        {
        case 0:
            ChangeState(2);
            break;
        case 1:
        {
            timer -= dt;
            if (timer <= 0.0f)
            {
                ChangeState(2);
                break;
            }
            dispDist += speed * dt;

            if (dispDist > 0.1f)
            {
                dispDist = -0.1f;
                flip = !flip;
                SetAxis(asset->Programmatic.Shake.Axis, dispDir, flip);
            }
            break;
        }
        case 2:
        {
            timer -= dt;
            angularParam += angularParamSpeed * dt;
            F32 fraction = 0.5f * (1.0f + (F32)cos(angularParam));
            F32 r = (1.0f - asset->Programmatic.Flash.colorMult.x) * fraction + asset->Programmatic.Flash.colorMult.x;
            F32 g = (1.0f - asset->Programmatic.Flash.colorMult.y) * fraction + asset->Programmatic.Flash.colorMult.y;
            F32 b = (1.0f - asset->Programmatic.Flash.colorMult.z) * fraction + asset->Programmatic.Flash.colorMult.z;
            ((World::xOGEntityWithModel *)worldEntity)->SetColorMutiplier(r, g, b, -1.0f);
            if (timer <= 0.0f)
            {
                ChangeState(2);
                break;
            }
            break;
        }
        }
    }
}

// 0x80088420, size 0x388, line 768
void zBreakawayPlatform::UpdateDisappear(F32 dt)
{
    if (!IsAnimated())
    {


        switch (asset->Programmatic.BreakType)
        {
        case 0:
            ChangeState(3);
            break;
        case 1:
            timer -= dt;
            if (timer <= 0.0f)
            {
                ChangeState(3);
                break;
            }
            dispDist += speed * dt;
            break;
        case 2:
        {
            timer -= dt;
            if (timer <= 0.0f)
            {
                ChangeState(3);
                break;
            }
            F32 delta = asset->Programmatic.Fall.Duration - timer;
            dispDist += 4.9f * delta * delta;
            break;
        }
        case 3:
            timer -= dt;
            if (timer <= 0.0f)
            {
                ChangeState(3);
                break;
            }
            scale -= speed * dt;
            scale = CLAMP(scale, 0.0f, 1.0f);
            if (scale <= 0.2f && !(asset->Programmatic.Flags & 2))
                SetCollision(false);
            break;
        case 4:
        {
            timer -= dt;
            if (timer < 0.0f)
                timer = 0.0f;
            F32 alpha = timer / asset->Programmatic.FadeOut.Duration;
            alpha = CLAMP(alpha, 0.0f, 1.0f);
            ((World::xOGEntityWithModel *)worldEntity)->SetColorMutiplier(-1.0f, -1.0f, -1.0f, alpha);
            if (timer <= 0.0f)
            {
                if (!(asset->Programmatic.Flags & 2))
                    SetCollision(false);
                ChangeState(3);
                break;
            }
            break;
        }
        case 5:
            timer -= dt;
            if (timer <= 0.0f)
            {
                if (!(asset->Programmatic.Flags & 2))
                    SetCollision(false);
                ChangeState(3);
                break;
            }
            angle += angularVel * dt;
            break;
        }
    }
}

// inlined everywhere, size 0x58
void zBreakawayPlatform::UpdateGone(F32 dt)
{
    if (asset->Programmatic.AppearType != 4)
    {
        timer -= dt;
        if (timer <= 0.0f)
            ChangeState(4);
    }
}

// 0x800887B0, size 0x258, line 854
void zBreakawayPlatform::UpdateReappear(F32 dt)
{
    if (!IsAnimated())
    {


        switch (asset->Programmatic.AppearType)
        {
        case 0:
            ChangeState(0);
            break;
        case 1:
            timer -= dt;
            if (timer <= 0.0f)
            {
                ChangeState(0);
                break;
            }
            dispDist += speed * dt;
            break;
        case 2:
            timer -= dt;
            if (timer <= 0.0f)
            {
                ChangeState(0);
                break;
            }
            scale += speed * dt;
            scale = CLAMP(scale, 0.0f, 1.0f);
            break;
        case 3:
        {
            timer -= dt;
            if (timer < 0.0f)
                timer = 0.0f;
            F32 alpha = 1.0 - timer / asset->Programmatic.FadeOut.Duration;
            alpha = CLAMP(alpha, 0.0f, 1.0f);
            ((World::xOGEntityWithModel *)worldEntity)->SetColorMutiplier(-1.0f, -1.0f, -1.0f, alpha);
            if (timer <= 0.0f)
            {
                ChangeState(0);
                break;
            }
            break;
        }
        case 5:
            timer -= dt;
            if (timer <= 0.0f)
            {
                ChangeState(0);
                break;
            }
            angle += angularVel * dt;
            break;
        }
    }
}

// 0x80088A10, size 0x23C, line 913
void zBreakawayPlatform::ChangeState(U32 newState)
{
    switch (newState)
    {
    case 0:
    {
        ResetCommonVars();
        SetupNormal();
        break;
    }
    case 1:
    {
        ResetCommonVars();
        SetupWarn();
        break;
    }
    case 2:
    {
        ResetCommonVars();
        SetupDisappear();
        break;
    }
    case 3:
    {
        SetupGone();
        break;
    }
    case 4:
    {
        ResetCommonVars();
        SetupReappear();
        break;
    }
    }

    breakawayState = newState;
}

// 0x80088C50, size 0xB8C, line 951
void zBreakawayPlatform::Update(F32 dt)
{
    switch (breakawayState)
    {
    case 0:
        UpdateNormal(dt);
        break;
    case 1:
        UpdateWarn(dt);
        break;
    case 2:
        UpdateDisappear(dt);
        break;
    case 3:
        UpdateGone(dt);
        break;
    case 4:
        UpdateReappear(dt);
        break;
    }

    if (ShouldMove())
    {
        if (delay > 0.0f)
            delay -= dt;
        else
            Move(dt);
    }

    if (drivenbyOn)
        DrivenByUpdate(dt);

    xMat4x3 tmpMat;
    tmpMat = mat;
    xVec3AddScaled(tmpMat.pos, mat.pos, dispDir, dispDist);
    if (1.0f != scale)
    {
        xVec3SMulBy(&tmpMat.right, scale);
        xVec3SMulBy(&tmpMat.up, scale);
        xVec3SMulBy(&tmpMat.at, scale);
    }

    if (!(angle >= -0.00001f && angle <= 0.00001f))
    {
        xMat3x3MulRot(&tmpMat, &tmpMat, &rotateAxis, angle);
    }

    collEnt.UpdateCollision(tmpMat);
    if (model)
        model->Mat = tmpMat;

    if (model)
    {
        if (visDelay > 0)
        {
            visDelay--;
            if (visDelay == 0)
                xModelShow(model);
        }
    }

    if (collEnt.pRigidBody) {
        xMat4x3 *pMat = &model->Mat;
        xQuat quat;
        xQuatFromMat(&quat, pMat);
        xQuatNormalize(&quat, &quat);
        xHavok_UpdateRigidBodyMotion(collEnt.pRigidBody, hkVector4(pMat->pos.x, pMat->pos.y, pMat->pos.z, 0.0f), hkQuaternion(quat.v.x, quat.v.y, quat.v.z, quat.s), dt);
    }

}

// 0x80089820, size 0x7C, line 1022
void zBreakawayPlatform::SceneExit()
{
    World::xOGEntity::UnregisterContext((Sext::uid &)asset->id);
    if (visible)
    {
        visible = false;
        if (model)
        {
            xModelHide(model);
            xModelInstanceFree(model, true);
            model = NULL;
        }
    }
}

// 0x800898A0, size 0x318, line 1037
void zBreakawayPlatform::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {

    case eEventMount:
        Mounted((xEnt *)from);
        break;











    case eEventReset:
        Reset(false);
        break;


    case eEventRun:
        stopped = false;
        break;


    case eEventStop:
        stopped = true;
        break;


    case eEventCollisionOn:
        SetCollision(true);
        break;


    case eEventCollisionOff:
        SetCollision(false);
        break;

    case eEventSetUpdateDistance:
    {
        EventActionOneFloat *params = (EventActionOneFloat *)genericParams;
        if (globals.updateMgr)
        {   if (params->param0 <= 0.0f)
            {   xUpdateCull_SetCB(globals.updateMgr, this, xUpdateCull_AlwaysTrueCB, NULL);
                break; }
            FloatAndVoid dist;
            dist.f = xsqr(params->param0);
            xUpdateCull_SetCB(globals.updateMgr, this, xUpdateCull_DistanceSquaredCB, dist.v);
        }

        break;
    }

    case eEventSetSpeed:
    {
        moveSpeed = ((EventActionOneFloat *)genericParams)->param0;
        break;
    }

    case eEventIncreaseSpeed:
    {
        moveSpeed += ((EventActionOneFloat *)genericParams)->param0;
        break;
    }

    case eEventDecreaseSpeed:
    {
        moveSpeed -= ((EventActionOneFloat *)genericParams)->param0;
        break;
    }






    case eEventDrivenbyOn:
        drivenbyOn = true;
        break;


    case eEventDrivenbyOff:
        drivenbyOn = false;
        break;







    case eEventUVAnimStop:
        model->renderCustomizerMask &= ~0x4A900000;
        break;


    case eEventTextureAnimStart:
        model->renderCustomizerMask |= 0x4AA00000;
        break;


    case eEventTextureAnimStop:
        model->renderCustomizerMask &= ~0x4AA00000;
        break;


    case 0x5CA18840:
        breakable = true;
        break;


    case 0xDDA2DA3F:
        breakable = false;
        break;
    }

}

// inlined everywhere, size 0x34
U32 zBreakawayPlatform::anWarnDoneCB(xAnimTransition *tran, xAnimSingle *anim, void *object)
{
    return ((zBreakawayPlatform *)object)->WarnDoneCB(tran, anim);
}

// inlined everywhere, size 0x34
U32 zBreakawayPlatform::anDisappearDoneCB(xAnimTransition *tran, xAnimSingle *anim, void *object)
{
    return ((zBreakawayPlatform *)object)->DisappearDoneCB(tran, anim);
}

// inlined everywhere, size 0x34
U32 zBreakawayPlatform::anAppearDoneCB(xAnimTransition *tran, xAnimSingle *anim, void *object)
{
    return ((zBreakawayPlatform *)object)->AppearDoneCB(tran, anim);
}

// 0x80089BC0, size 0x2DC, line 1160
xAnimTable *zBreakawayPlatform::CreateAnimTable(U64 animSetID)
{
    xAnimTable *table = animTables;
    while (table)
    {
        if (table->UserContext && *(U64 *)table->UserContext == animSetID)
            break;
        table = table->Next;
    }
    if (!table)
    {
        U64 *userContext = (U64 *)Memory::AllocGlobalHeap(sizeof(U64), (Memory::GlobalHeapEnum)0, (eMemMgrTag)6, false);
        *userContext = animSetID;
        table = xAnimTableNew("Breakaway", 0, userContext, &animTables);

        xAnimTableNewState(table, "BreakawayIdle", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0, 0);
        xAnimTableNewState(table, "BreakawayWarn", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0, 0);
        xAnimTableNewState(table, "BreakawayDisappear", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0, 0);
        xAnimTableNewState(table, "BreakawayGone", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0, 0);
        xAnimTableNewState(table, "BreakawayAppear", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0, 0);

        xAnimTableNewTransition(table, "BreakawayWarn", "BreakawayDisappear", 0, 0, anWarnDoneCB, 16, 0, 0.0f, 0.0f, 1, 0, 0.3f, 0);
        xAnimTableNewTransition(table, "BreakawayDisappear", "BreakawayGone", 0, 0, anDisappearDoneCB, 16, 0, 0.0f, 0.0f, 1, 0, 0.3f, 0);
        xAnimTableNewTransition(table, "BreakawayAppear", "BreakawayIdle", 0, 0, anAppearDoneCB, 16, 0, 0.0f, 0.0f, 1, 0, 0.3f, 0);
    }
    return table;
}

// 0x80089F30, size 0xB4, line 1188
void zBreakawayPlatform::RemoveAnimTable(U64 animSetID)
{
    xAnimTable *table = animTables;
    xAnimTable *prev = NULL;
    while (table)
    {
        if (table->UserContext && *(U64 *)table->UserContext == animSetID)
        {
            DeleteArray((Memory::GlobalHeapEnum)0, (U8 *)table->UserContext, 1);
            table->UserContext = NULL;
            if (prev)
                prev->Next = table->Next;
            else
                animTables = table->Next;
            break;
        }
        prev = table;
        table = table->Next;
    }
}

// 0x80089FF0, size 0x164, line 1211
void zBreakawayPlatformInit(void *base, void *asset)
{
    new (base) zBreakawayPlatform;
    ((zBreakawayPlatform *)base)->Init((Sext::zBreakawayPlatformAsset *)asset);
}

// 0x8008A1A0, size 0x7C, line 1217
void zBreakawayPlatformSceneExit()
{
    int tidx = GetAssetTypeIndex(eBaseTypeBreakawayPlatform);
    zBreakawayPlatform *current = (zBreakawayPlatform *)globals.sceneCur->baseList[tidx];
    zBreakawayPlatform *last = current + globals.sceneCur->baseCount[tidx];
    while (current < last)
    {
        current->SceneExit();
        current++;
    }
}
