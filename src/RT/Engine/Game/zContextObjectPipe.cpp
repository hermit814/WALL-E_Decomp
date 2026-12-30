// zContextObjectPipe.cpp: written by hand, 16 of 16 functions match the original (REV0).

// zContextObjectPipe: a pipe (a curve) that WALL-E can climb


namespace
{
    const F32 MAGNETIZE_DIST = 10.0f;
    const F32 PREDICT_DIST = 1.5f;
    const F32 PREDICT_Y_SNAP = 0.5f;
}


// 0x8022A750, size 0xC, line 54
void World::PipeEntity::RegisterContext(World::xOGEntityContext *ogEntityContext)
{

    xASSERT(ogEntityContext);
    widget = ((PipeContext *)ogEntityContext)->widget;
}

// 0x8022A740, size 0xC, line 61
void World::PipeEntity::UnregisterContext()
{
    widget = NULL;
}

// 0x8022A6B0, size 0x90, line 66
void World::PipeEntity::UpdateRender()
{

    if (widget && widget->visible)
        widget->Draw();
}

// expanded everywhere, debug size 0xA0
void zContextObjectPipe::Draw() const
{
    if (NoRender())
        return;

    F32 t = 1.0f;

    S32 increments = 50.0f * t;
    if (increments > 50)
        increments = 50;
    else if (increments < 5)
        increments = 5;

    curve.DrawCrossSection(increments, 0.2f * t);
}


// 0x801F7D20, size 0x74, line 178
void zContextObjectPipe_Init(void *ent, void *inAsset)
{
    new (ent) zContextObjectPipe();
    ((zContextObjectPipe *)ent)->Init((Sext::zContextObjectPipeAsset *)inAsset);
}

// 0x801F7DA0, size 0x90, line 184
void zContextObjectPipe::SceneExit()
{
    int tidx = GetAssetTypeIndex(eBaseTypePipe);
    zContextObjectPipe *current = (zContextObjectPipe *)globals.sceneCur->baseList[tidx];
    zContextObjectPipe *last = current + globals.sceneCur->baseCount[tidx];
    while (current < last)
    {
        World::xOGEntity::UnregisterContext(current->id);
        current++;
    }
}

// 0x801F7E30, size 0x1C, line 196
void PipeEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    ((zContextObjectPipe *)to)->HandleEvent(from, toEvent, genericParams);
}

// 0x801F7E50, size 0x194, line 202
void zContextObjectPipe::Init(Sext::zContextObjectPipeAsset *inAsset)
{
    xBaseInit(this, inAsset);
    asset = inAsset;
    eventFunc = PipeEventWrapper;




    linkArray = &inAsset->EventLinksNew;

    Sext::Curve *pCurve = (Sext::Curve *)xSTFindAsset(inAsset->CurveID.internalUid, NULL);
    xASSERT(pCurve);




    curve.Create(pCurve);

    curve.getBoundBox(bound);


    bound.lower.x -= MAGNETIZE_DIST;
    bound.lower.y -= MAGNETIZE_DIST;
    bound.lower.z -= MAGNETIZE_DIST;
    bound.upper.x += MAGNETIZE_DIST;
    bound.upper.y += MAGNETIZE_DIST;
    bound.upper.z += MAGNETIZE_DIST;

    float u1 = 0.5f;
    float u2;
    curve.advance_u(u1, 2.2f, true, u2);
    lowerU = u2 - u1;
    upperU = 1.0f - lowerU;

    beadDirections = (xQuat *)xMemAlloc(Memory::GlobalHeap, asset->OrientationBeads.size() * sizeof(xQuat), 0, eMemMgrTag_ContextObjs);

    PipeContext context;
    context.widget = this;
    World::xOGEntity::RegisterContext(&context, this, id);

    visible = !NoRender();
}

// 0x801F7FF0, size 0x4C4, line 246
void zContextObjectPipe::CalculateBeadDirections()
{


    for (U32 i = 0; i < asset->OrientationBeads.size(); i++)
    {
        xVec3 up, right, at;
        curve.evaluate(asset->OrientationBeads[i].U, 1, up);
        right.assign(1.0f, 0.0f, 0.0f);
        at.cross(right, up);
        if (xfeq0(at.length2()))
        {
            right.assign(0.0f, 0.0f, 1.0f);
            at.cross(right, up);
        }
        right.cross(up, at);
        xVec3NormalizeSafe(up);
        xVec3NormalizeSafe(at);
        xVec3NormalizeSafe(right);

        xMat3x3 rotMat;
        xMat3x3Rot(&rotMat, &up, DEG2RAD(asset->OrientationBeads[i].Roll));
        xMat3x3RMulVec(&right, &rotMat, &right);
        xMat3x3RMulVec(&at, &rotMat, &at);

        xMat3x3 result;
        result.up = up;
        result.at = at;
        result.right = right;
        xQuatFromMat(&beadDirections[i], &result);
        xQuatNormalize(&beadDirections[i], &beadDirections[i]);
    }
}

// 0x801F84C0, size 0x24, line 280
void zContextObjectPipe::Setup()
{

    facingVec = g_X3;

    CalculateBeadDirections();
}

// 0x801F84F0, size 0x168, line 300
void zContextObjectPipe::UpdateFacingVec(F32 u)
{
    S32 start = -1;
    S32 end = -1;

    for (U32 i = 0; i < asset->OrientationBeads.size(); i++)
    {

        if (u >= asset->OrientationBeads[i].U) start = i;
        if (u < asset->OrientationBeads[i].U)
        {
            if (end == -1)
                end = i;
            else
                if (asset->OrientationBeads[i].U < asset->OrientationBeads[end].U) end = i;
        }
    }

    if (start == -1 && end == -1)
    {
        start = 0;
        end = 0;
    }
    else if (start == -1)
        start = end;
    else if (end == -1)
        end = start;

    xMat3x3 mat;
    if (start == end)
    {
        xQuatToMat(&beadDirections[start], &mat);
    }
    else
    {


        xQuat q;
        F32 t = (u - asset->OrientationBeads[start].U) / (asset->OrientationBeads[end].U - asset->OrientationBeads[start].U);
        xQuatSlerp(&q, &beadDirections[start], &beadDirections[end], t);
        xQuatNormalize(&q, &q);
        xQuatToMat(&q, &mat);
    }

    xVec3Copy(&facingVec, &mat.at);
}

// 0x801F8660, size 0xD0, line 347
bool zContextObjectPipe::Advance(F32 dist, F32 &u, bool forward, bool upright)
{


    bool result;
    if (upright)
        result = !curve.advance_u(u, dist, forward, u, curve.start(), upperU);
    else
        result = !curve.advance_u(u, dist, forward, u, lowerU, curve.end());

    UpdateFacingVec(u);

    return result;
}

// 0x801F8730, size 0x3F0, line 361
bool zContextObjectPipe::CanMount(zCommonPlayer *player, zContextObject::MountData &mountData, zContextObjectPriority &priority) const
{

    const xVec3 &pos = player->frame->mat.pos;

    xIsect intersectData;
    iBoxIsectVec(&bound, &pos, &intersectData);
    if (intersectData.penned != -1.0f)
    {
        return false;
    }











    xVec3 splineDir = curve.evaluate(0.5f, 1);
    splineDir.safe_normalize(splineDir);
    bool upright = player->frame->mat.up.dot(splineDir) > 0.0f;

    F32 curvePosU;
    xVec3 curvePos;
    if (upright)
        curvePos = curve.project_point(pos, &curvePosU, NULL, HUGE, curve.start(), upperU);
    else
        curvePos = curve.project_point(pos, &curvePosU, NULL, HUGE, lowerU, curve.end());



    if (pos.y + 0.2f < curvePos.y)
    {
        return false;
    }



    F32 currDistance2 = pos.Distance2(curvePos);
    if (currDistance2 > xsqr(MAGNETIZE_DIST))
    {
        return false;
    }




    zContextObjectPriority thisPriority = { GetType(), currDistance2, curvePos };
    if (currDistance2 < xsqr(PREDICT_DIST) && ComparePriority(thisPriority, priority, pos) && player->frame->mat.pos.y - curvePos.y < PREDICT_Y_SNAP)


    {
        mountData.tightrope.u = curvePosU;
        priority = thisPriority;

        return true;
    }





    return false;

}

// 0x801F8B30, size 0x2C8, line 431
bool zContextObjectPipe::Mount(zCommonPlayer *player, zContextObject::MountData &mountData, F32 dt)
{
    xVec3 pos;
    curve.evaluate(mountData.tightrope.u, pos);
    UpdateFacingVec(mountData.tightrope.u);


    if (player->frame->dpos.y < 0.0f)
    {
        player->frame->dpos.y *= 0.1f;
    }


    xVec3 splineDir = curve.evaluate(mountData.tightrope.u, 1);
    splineDir.safe_normalize(splineDir);
    xVec3 splineDirN = splineDir;
    splineDirN.safe_normalize(splineDirN);

    bool match = MatchOrientation(player->frame, facingVec, 11.0f, splineDirN, 5.0f, dt);
    return MoveTowardsMountPoint(player, pos, 8.0f) && match;

}

// 0x801F8E00, size 0x8, line 454
U8 zContextObjectPipe::ClearChkby() const
{











    return 0;
}

// 0x801F8E10, size 0x4, line 471
void zContextObjectPipe::RestoreChkby(U8 prevValue) const
{






}

// 0x801F8E20, size 0x16C, line 481
void zContextObjectPipe::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
    case eEventReset:
        visible = !NoRender();
        collide = true;
        break;

    case eEventVisible:
        visible = true;
        asset->flags &= ~0x1;
        break;

    case eEventInvisible:
        visible = false;
        asset->flags |= 0x1;
        break;

    case eEventCollisionOn:
        collide = true;
        break;

    case eEventCollisionOff:
        collide = false;
        break;

    case eEventCollision_Visible_On:
        collide = true;
        visible = true;
        asset->flags &= ~0x1;
        break;

    case eEventCollision_Visible_Off:
        collide = false;
        visible = false;
        asset->flags |= 0x1;
        break;
    case eEventDebugReset:
        CalculateBeadDirections();
        break;



    }
}
