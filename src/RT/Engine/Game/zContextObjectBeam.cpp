// zContextObjectBeam.cpp: written by hand, 11 of 11 functions match the original (REV0).

// zContextObjectBeam: a beam (a curve) that WALL-E and EVE can balance on


namespace
{
    const F32 MAGNETIZE_DIST = 10.0f;
    const F32 LOOK_AHEAD_TIME = 0.5f;
    const U32 LOOK_AHEAD_POINTS = 10;
    const F32 PREDICT_DIST = 1.5f;
    const F32 PREDICT_Y_SNAP = 0.5f;
    const F32 START_CHECK_TIME = 0.5f;
}


// 0x800CB050, size 0xC, line 55
void World::BeamEntity::RegisterContext(World::xOGEntityContext *ogEntityContext)
{

    xASSERT(ogEntityContext);
    widget = ((BeamContext *)ogEntityContext)->widget;
}

// 0x800CB040, size 0xC, line 62
void World::BeamEntity::UnregisterContext()
{
    widget = NULL;
}

// 0x800CAFB0, size 0x90, line 67
void World::BeamEntity::UpdateRender()
{

    if (widget && widget->visible)
        widget->Draw();
}

// expanded everywhere, debug size 0x88
void zContextObjectBeam::Draw() const
{
    if (asset->NoRender())
        return;

    F32 t = 1.0f;

    S32 increments = 50.0f * t;
    if (increments > 50)
        increments = 50;
    else if (increments < 5)
        increments = 5;

    curve.DrawCrossSection(increments, 0.2f * t);
}


// 0x800C52A0, size 0x1C, line 156
void BeamEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    ((zContextObjectBeam *)to)->HandleEvent(from, toEvent, genericParams);
}

// 0x800C52C0, size 0x124, line 161
zContextObjectBeam::zContextObjectBeam(zContextObjectBeamAsset *theAsset)
{


    asset = theAsset;
    xBaseInit(this, asset);

    eventFunc = BeamEventWrapper;


    Sext::Curve *pCurve = (Sext::Curve *)xSTFindAsset(asset->curveID, NULL);
    xASSERT(pCurve);




    curve.Create(pCurve);
    curve.getBoundBox(bound);


    bound.lower.x -= MAGNETIZE_DIST;
    bound.lower.y -= MAGNETIZE_DIST;
    bound.lower.z -= MAGNETIZE_DIST;
    bound.upper.x += MAGNETIZE_DIST;
    bound.upper.y += MAGNETIZE_DIST;
    bound.upper.z += MAGNETIZE_DIST;

    BeamContext context;
    context.widget = this;
    World::xOGEntity::RegisterContext(&context, this, id);

    visible = !asset->NoRender();
}

// 0x800C5430, size 0x10, line 195
void zContextObjectBeam::Init(xBase &data, xDynAsset &asset, size_t)
{

    new (&data) zContextObjectBeam((zContextObjectBeamAsset *)&asset);
}

// 0x800C5440, size 0x78, line 201
void zContextObjectBeam::SceneExit()
{
    int tidx = GetAssetTypeIndex(eBaseTypeBeam);
    zContextObjectBeam *current = (zContextObjectBeam *)globals.sceneCur->baseList[tidx];
    zContextObjectBeam *last = current + globals.sceneCur->baseCount[tidx];
    while (current < last)
    {
        World::xOGEntity::UnregisterContext(current->id);
        current++;
    }
}

// 0x800C54C0, size 0x54, line 213
void zContextObjectBeam::Setup()
{
    if (asset->objectID)
    {
        object = (xEnt *)zSceneFindObject(asset->objectID);
        xASSERT(object);
    }
    else
    {
        object = NULL;
    }
}

// 0x800C5520, size 0x5B4, line 233
bool zContextObjectBeam::CanMount(zCommonPlayer *player, zContextObject::MountData &mountData, zContextObjectPriority &priority) const
{
    const xVec3 &dpos = player->frame->dpos;
    const xVec3 &pos = player->frame->mat.pos;
    if (dpos.y > 0.0f || player->Get_gravityDisabled())
    {











        return false;
    }
    xIsect intersectData;
    iBoxIsectVec(&bound, &pos, &intersectData);
    if (intersectData.penned != -1.0f)
    {
        return false;
    }
    F32 dposLength2 = dpos.length2();
    if (xfeq0(dposLength2))
    {
        return false;
    }
    F32 curvePosU;
    xVec3 curvePos = curve.project_point(pos, &curvePosU, NULL, HUGE);


    if (pos.y < curvePos.y)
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

    F32 xzVel = player->GetPredictedVelocityMag();



    bool validEstimate = false;





    F32 timeAbove = 0.0f;
    F32 timeBelow = -1.0f;

    F32 checkTime = START_CHECK_TIME;

    for (U32 i = 0; i < LOOK_AHEAD_POINTS; i++)
    {
        xVec3 predictPos;
        player->Predict(&predictPos, checkTime, 1.0f, true, true);

        curvePos = curve.project_point(predictPos, &curvePosU, NULL, HUGE);

        F32 currDistance2 = curvePos.Distance2(predictPos);
        zContextObjectPriority thisPriority = { GetType(), currDistance2, curvePos };
        if (currDistance2 <= xsqr(PREDICT_DIST) && ComparePriority(thisPriority, priority, pos) && xeq(predictPos.y, curvePos.y, PREDICT_Y_SNAP))


        {
            validEstimate = true;
            mountData.tightrope.u = curvePosU;
            priority = thisPriority;
        }
        if (predictPos.y > curvePos.y)
        {

            if (timeBelow < 0.0f)
            {
                checkTime *= 2.0f;
            }
            else
            {
                timeAbove = checkTime;
                checkTime = (timeAbove + timeBelow) / 2.0f;
            }
        }
        else if (predictPos.y < curvePos.y)
        {
            timeBelow = checkTime;
            checkTime = (timeAbove + timeBelow) / 2.0f;
        }
        else
        {
            break;
        }











    }


    return validEstimate;
}

// 0x800C5AF0, size 0x4C, line 378
bool zContextObjectBeam::Mount(zCommonPlayer *player, zContextObject::MountData &mountData, F32)
{
    xVec3 pos;
    curve.evaluate(mountData.tightrope.u, pos);

    return MoveTowardsMountPoint(player, pos, 10.0f);
}

// 0x800C5B40, size 0xEC, line 399
void zContextObjectBeam::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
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


    }
}
