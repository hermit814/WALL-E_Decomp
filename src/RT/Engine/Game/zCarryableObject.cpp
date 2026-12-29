// zCarryableObject.cpp: written by hand, 45 of 45 functions match the original (REV0).

// 0x801F2C00, size 0x10, line 238
namespace
{
// 0x801F2C00, size 0x10, line 238
    void UpdateWrapper(xEnt *carryable, xScene *, F32 dt)
    {
        ((zCarryableObject *)carryable)->Update(dt);
    }
}

// inline, line 48
static inline F32 get_lower_extent(zCarryableObject *obj, const xBound *bound)
{
    if (obj->GetType() == HASH_Use_Property_Roll)
        return 1.0f;

    switch (bound->type)
    {
    case XBOUND_TYPE_SPHERE:
        return bound->sph.r;
    case XBOUND_TYPE_BOX:
        return bound->box.center.y - bound->box.box.lower.y;
    case XBOUND_TYPE_OBB:
        {
            if (0.0f == bound->mat->up.x && 0.0f == bound->mat->up.z)
            {
                return bound->box.center.y - (bound->mat->up.y * bound->box.box.lower.y + bound->mat->pos.y);
            }
            xBox abox;
            xBoundGetBox(abox, bound);
            return bound->box.center.y - abox.lower.y;
        }
    default:
        return 0.0f;
    }
}

namespace
{
namespace AttractRepelEffect
{
    inline void SetupFX()
    {
        arSoundFX = NULL;
    }

    inline void CreateEffect(xEnt *ent, xFXRibbon *&ribbon, xFXRibbon::config_type &config)
    {
        ribbon = zFXRibbonPoolNew();
        config.life_time = 0.6f;
        config.pivot = 0.5f;
        config.flags = 1;
        static curve_node default_curve[2] = {
            { 0.0f, { xColorU32FromRGBA(255, 255, 255, 255) }, 1.0f },
            { 1.0f, { xColorU32FromRGBA(255, 255, 255, 255) }, 1.0f }
        };
        config.curve = default_curve;
        config.curve_size = 2;
        config.entity = xUIDMgrFindUID(xStrHash("UID_Ribbon_Wind"));
        ribbon->set_config(&config);

        arSoundFX = (zSoundFX *)zSceneFindObject(xUIDMgrFindUID(xStrHash("SoundFX_Repel_reference")));
        if (arSoundFX)
        {
            arSoundFX->SetAttachedTo(ent);
            zEntEvent(arSoundFX, eEventFMOD_playSound);
        }
    }

    inline void UpdateEffect(xEnt *ent, xFXRibbon *&ribbon, xFXRibbon::config_type &config, F32 dt, xVec3 *center, F32 &radius, F32 modifier)
    {
        if (!ribbon)
            CreateEffect(ent, ribbon, config);

        F32 step = 2.0f * PI / ringSegments;
        ribbon->clear();
        for (F32 angle = 0.0f; angle <= 2.0f * PI; angle += step)
        {
            xVec3 pos = { 0, 0, 0 };
            pos.x = radius * icos(angle);
            pos.z = radius * isin(angle);
            pos += *center;
            ribbon->insert(pos, PI / 2.0f, 0.6f, 0.2f, 0);
        }

        radius += ringSpeed * dt * modifier;
        while (radius < 0.0f)
            radius += ringRadius;
        while (radius > ringRadius)
            radius -= ringRadius;
    }

    inline void DestroyEffect(xFXRibbon *&ribbon)
    {
        if (ribbon)
        {
            ribbon->clear();
            zFXRibbonPoolDelete(ribbon);
            ribbon = NULL;
        }
        if (arSoundFX)
        {
            zEntEvent(arSoundFX, eEventFMOD_stopSound);
            arSoundFX = NULL;
        }
    }
}
}

// 0x801F2C10, size 0x1C, line 246
void zCarryableObjectNS::EventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    ((zCarryableObject *)to)->HandleEvent(from, toEvent, genericParams);
}

// 0x801F2C30, size 0x23C, line 252
zCarryableObject::zCarryableObject(zCarryableObjectAsset &asset) : carryAsset(asset)
{
    if (triggerTypeIndex < 0)
        triggerTypeIndex = GetAssetTypeIndex(eBaseTypeTrigger);

    property = (zCarryableProperty *)xSTFindAsset(asset.Property.Get(), NULL);
    if (property->type == HASH_Use_Property_Roll)
        xVec3Init(&originCorrection, 0.0f, 1.0f, 0.0f);
    else
        xVec3Init(&originCorrection, 0.0f, 0.0f, 0.0f);

    carryAsset.EntAsset.baseAsset.id = *(Sext::uid *)&asset.id;
    carryAsset.EntAsset.baseAsset.baseType = asset.baseType;
    carryAsset.EntAsset.baseAsset.linkCount = asset.linkCount;
    carryAsset.EntAsset.baseAsset.flags = asset.baseFlags;

    zEntSimpleObj_Init(this, (xEntAsset *)&carryAsset.EntAsset, true, true);

    if (asset.Carryable_Object_Animations.Get() != 0)
    {
        xAnimTable *table = animTables;
        while (table)
        {
            if (table->UserContext && *(U64 *)table->UserContext == asset.Carryable_Object_Animations.Get())
                break;
            table = table->Next;
        }

        if (model)
            model->Anim = xAnimPoolAlloc(&globals.sceneCur->mempool, this, table, model);
    }
    else
    {
        model->Anim = NULL;
    }

    if (model && model->Anim)
    {
        xAnimState *state = xAnimTableGetState(model->Anim->Table, "Idle01");
        xAnimSingle *single = model->Anim->Single;
        xAnimPlaySetState(single, state, 0.0f);
    }

    linkArray = &asset.EventLinksNew;
    update = UpdateWrapper;
    eventFunc = zCarryableObjectNS::EventWrapper;
    carriedBy = NULL;
    arRibbon = NULL;
    arRadius = 0.0f;
}

// 0x801F2E70, size 0xC0, line 325
void zCarryableObject::Init(xBase &data, xDynAsset &asset, unsigned long asset_size)
{
    zCarryableProperty *property = (zCarryableProperty *)xSTFindAsset(((zCarryableObjectAsset &)asset).Property.Get(), NULL);
    switch (property->type)
    {
    case HASH_Use_Property_Bomb:
        new (&data) zBombObject((zCarryableObjectAsset &)asset);
        break;
    case HASH_Use_Property_Glide:
        new (&data) zGlideObject((zCarryableObjectAsset &)asset);
        break;
    default:
        new (&data) zCarryableObject((zCarryableObjectAsset &)asset);
        break;
    }
}

// 0x801F2F70, size 0x4, line 355
void zCarryableObject::SceneInit()
{
}

zFXScript *zCarryableObject::fxChiliRespawnScript;
zFXScript *zCarryableObject::fxRespawnScript;
zFXScript *zCarryableObject::fxDestroyScript;
zSoundFX *zCarryableObject::fxChiliRespawnSound;

// 0x801F2F80, size 0x98, line 377
void zCarryableObject::SetupFX()
{
    fxChiliRespawnScript = (zFXScript *)zSceneFindObject(xUIDMgrFindUID(xStrHash("UID_ChiliBombRespawn")));
    fxChiliRespawnSound = (zSoundFX *)zSceneFindObject(xUIDMgrFindUID(xStrHash("SoundFX_Chili_Respawn_reference")));
    fxRespawnScript = (zFXScript *)zSceneFindObject(xUIDMgrFindUID(xStrHash("FX_Task_Marker_Off_FX_reference")));
    fxDestroyScript = (zFXScript *)zSceneFindObject(xUIDMgrFindUID(xStrHash("FX_Task_Marker_Off_FX_reference")));

    AttractRepelEffect::SetupFX();
}

// 0x801F3020, size 0xB8, line 391
void zCarryableObject::SceneExit()
{
    int typeIndex = GetAssetTypeIndex(eBaseTypeCarryableObject);
    int count = globals.sceneCur->baseCount[typeIndex];
    U8 *obj = (U8 *)globals.sceneCur->baseList[typeIndex];
    for (int i = 0; i < count; i++)
    {
        World::Entity *entity = Overseer::GetScadManager()->FindGoodie(((xBase *)obj)->id, true)->entityHandle.entity;
        ((World::xOGEntity *)entity)->UnregisterContext();
        xEntExit((xEnt *)obj);
        obj += ((zCarryableObject *)obj)->MySize();
    }
}

// 0x801F30E0, size 0x8, line 399
U32 zCarryableObject::MySize()
{
    return sizeof(zCarryableObject);
}

// 0x801F30F0, size 0x1CC, line 404
void zCarryableObject::Setup()
{
    zEntSimpleObj_Setup(this);
    xSceneAddEnt(globals.sceneCur, this);

    if (globals.sceneCur->sceneID == 'MK1A')
    {
        RESPAWN_PENDING_DIST = 33.0f;
        RESPAWN_DISTY = -6.31f;
        RESPAWN_PENDING_YDIST = 11.3f;
    }
    else
    {
        RESPAWN_PENDING_DIST = 38.0f;
        RESPAWN_DISTY = -8.0f;
        RESPAWN_PENDING_YDIST = 13.0f;
    }

    Reset();
}

// 0x801F32C0, size 0xF4, line 453
void zCarryableObject::SetupDrive(xEnt *newDriver)
{
    xVec3Sub(&driveOffset, &frame->mat.pos, &newDriver->frame->mat.pos);
    xMat3x3Tolocal(&driveOffset, &newDriver->model->Mat, &driveOffset);
    AddDriver(newDriver);
    pendingDriver = NULL;
}

// 0x801F33C0, size 0x2EC, line 461
void zCarryableObject::Reset()
{
    zEntSimpleObj_Reset(this, globals.sceneCur);
    update = UpdateWrapper;
    eventFunc = zCarryableObjectNS::EventWrapper;
    carriedBy = NULL;
    killNextUpdate = 0;
    pendingDriver = NULL;
    firstUpdateAfterReset = true;
    dropped = false;

    if (zCarryableRollUseProperty::Is(property))
        isDestructable = false;
    else
        isDestructable = true;

    lockedInPlace = false;
    dropStartY = 0.0f;
    cheatFly = false;
    resetTimer = 0.0f;
    gravityOn = false;
    springboardLaunching = false;
    if (driver)
    {
        RemoveDriver();
    }

    frame->vel.y = 0.0f;

    // sweep down to the ground
    xBound *pbound = &bound;
    F32 lower_bound_extent = get_lower_extent(this, pbound);

    xVec3 start = pbound->sph.center;
    start.y += lower_bound_extent;
    xVec3 sweepDir;
    xVec3Init(&sweepDir, 0.0f, -1.0f, 0.0f);

    if (model->Anim)
    {
        xAnimState *state = xAnimTableGetState(model->Anim->Table, "Idle01");
        if (!state)
        {
            xFAIL_MSG("no Idle01");
        }
        xAnimPlaySetState(model->Anim->Single, state, 0.0f);
    }

    chkby |= XENT_COLLTYPE_PLYR;

    if (worldEntity)
        ((World::xOGEntityWithModel *)worldEntity)->SetTransform(frame->mat);

    if (zCarryableRollUseProperty::Is(property))
        respawnState = 2;
    else
        respawnState = 1;

    if (worldEntity)
        ((World::xOGEntityWithModel *)worldEntity)->SetOutlineAlpha(1.0f);

    if (xEntIsVisible(this) || (carryAsset.PersistentRespawn && persistentVisible))
    {
        if (!gInSceneResetOrInit && !gInSceneSetup)
        {
            RespawnFX();
            RespawnFXSound();
        }
    }
}

// inline, line 540
inline void zCarryableObject::PullToCamera(xMat4x3 *mat)
{
    *mat = zViewportNS::viewports[0].zcam.camGroup.mat;
    mat->pos = frame->mat.pos;

    xVec3 dir;
    xVec3Sub(&dir, &mat->pos, &zViewportNS::viewports[0].zcam.camGroup.mat.pos);
    xVec3NormalizeSafe(dir);
    mat->pos.x += 2.0f * dir.x;
    mat->pos.y += 2.0f * dir.y;
    mat->pos.z += 2.0f * dir.z;
}

// 0x801F36B0, size 0x248, line 554
void zCarryableObject::RespawnFX()
{
    if (!fxRespawnScript)
        return;
    zFXScriptSpawnPt *spawnPt = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zCarryableObject::RespawnFX");
    if (spawnPt)
    {
        spawnPt->PoolInit(fxRespawnScript, true);
        xMat4x3 mat;
        PullToCamera(&mat);
        spawnPt->SetPos(mat.pos);
        spawnPt->Setup();
        spawnPt->Run();
    }
}

// 0x801F3900, size 0x5C, line 571
void zCarryableObject::RespawnFXSound()
{
    if (fxChiliRespawnSound)
    {
        fxChiliRespawnSound->SetAttachedTo(this);
        zEntEvent(fxChiliRespawnSound, eEventFMOD_playSound);
    }
}

// 0x801F3960, size 0x248, line 580
void zCarryableObject::DestroyFX()
{
    if (!fxDestroyScript)
        return;
    zFXScriptSpawnPt *spawnPt = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zCarryableObject::DestroyFX");
    if (spawnPt)
    {
        spawnPt->PoolInit(fxDestroyScript, true);
        xMat4x3 mat;
        PullToCamera(&mat);
        spawnPt->SetPos(mat.pos);
        spawnPt->Setup();
        spawnPt->Run();
    }
}

// 0x801F3BB0, size 0x2B4, line 597
xAnimTable *zCarryableObject::CreateAnimTable(U64 animSetID, Sext::AnimationSet::eAnimSetType animSetType)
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
        table = xAnimTableNew("CarryableObj", 0, userContext, &animTables);
        xAnimTableNewState(table, "Idle01", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0, 0);
        if (animSetType == 25)
        {
            xAnimTableNewState(table, "CarryPickup01X", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0, 0);
            xAnimTableNewState(table, "CarryIdle01X", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0, 0);
            xAnimTableNewState(table, "CarryWalk01X", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0, 0);
            xAnimTableNewState(table, "CarryDrop01X", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0, 0);
            xAnimTableNewState(table, "CarryFallDrop01X", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0, 0);
        }
        else
        {
            xAnimTableNewState(table, "Use01", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0, 0);
        }
    }
    return table;
}

// 0x801F3E70, size 0xB4, line 630
void zCarryableObject::RemoveAnimTable(U64 animSetID)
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

// 0x801F3F30, size 0x8, line 652
bool zCarryableObject::LaunchSweptSphereTest(xVec3 &start, xVec3 &end)
{
    return false;
}

// 0x801F3F40, size 0x2F4, line 657
void zCarryableObject::SetupSpringboardLaunch(xEnt *board)
{
    if (driver)
    {
        RemoveDriver();
    }

    xMat4x3 *boardMat = &board->model->Mat;
    xVec3 start = frame->mat.pos;
    xBound *pbound = &bound;
    // start above the board
    start.y += 1.2f * pbound->sph.r;

    xVec3 dir, toBoard, target;
    xVec3Sub(&toBoard, &boardMat->pos, &frame->mat.pos);
    toBoard.y = 0.0f;

    // forward
    dir = frame->mat.at;
    xBound *bbound = &board->bound;
    F32 length = bbound->sph.r + pbound->sph.r + xVec3Dot(&toBoard, &dir);
    target.AddScale(start, dir, length);
    if (LaunchSweptSphereTest(start, target))
        return;

    // backward
    dir *= -1.0f;
    length = bbound->sph.r + pbound->sph.r - xVec3Dot(&toBoard, &dir);
    target.AddScale(start, dir, length);
    if (LaunchSweptSphereTest(start, target))
        return;

    // right
    dir = frame->mat.right;
    length = bbound->sph.r + pbound->sph.r + xVec3Dot(&toBoard, &dir);
    target.AddScale(start, dir, length);
    if (LaunchSweptSphereTest(start, target))
        return;

    // left
    dir *= -1.0f;
    length = bbound->sph.r + pbound->sph.r - xVec3Dot(&toBoard, &dir);
    target.AddScale(start, dir, length);
    if (LaunchSweptSphereTest(start, target))
        return;

    Kill();
}

// 0x801F4240, size 0xC, line 701
void zCarryableObject::Kill()
{
    killNextUpdate = 1;
}

// 0x801F4250, size 0x114, line 706
void zCarryableObject::UpdateSpringboardLaunch(F32 dt)
{
    launchTime += dt;
    F32 t = MAX(launchPath.MinTime(), MIN(launchTime, launchPath.MaxTime()));

    xVec3 pos;
    launchPath.EvalPos(&pos, t);

    xVec3 disp;
    xVec3Sub(&disp, &pos, &frame->mat.pos);
    if (launchTime > launchPath.MaxTime())
    {
        chkby |= XENT_COLLTYPE_PLYR;
        gravityOn = true;
        springboardLaunching = false;
        dropStartY = frame->mat.pos.y;
    }
    frame->dpos = disp;
}

// 0x801F4370, size 0x38, line 726
void zCarryableObject::UpdatePhysics(F32 dt)
{
    frame->vel.y += globals.sceneCur->gravity * dt;
    frame->dpos.y += frame->vel.y * dt;
}

// 0x801F43B0, size 0x4, line 733
void zCarryableObject::UpdateCollision(F32 dt)
{
}

// 0x801F43C0, size 0xEC, line 737
void zCarryableObject::UpdateDrive(F32 dt)
{
    if (!GetDriver())
        return;

    xVec3 offset, position;

    xMat3x3RMulVec(&offset, &GetDriver()->frame->mat, &driveOffset);
    xVec3Add(&position, &GetDriver()->frame->mat.pos, &offset);
    xVec3 dpos;
    xVec3Sub(&dpos, &position, &frame->mat.pos);
    *frame->setDpos() += dpos;
}

// 0x801F44B0, size 0xF4, line 751
void zCarryableObject::UpdateCheatFly(F32 dt)
{
    if (pendingDriver && pendingDriver->frame)
    {
        xVec3Copy(&frame->mat.pos, &pendingDriver->frame->mat.pos);
        xMat4x3MoveLocalAt(&frame->mat, 1.0f);
        xMat4x3Copy(&model->Mat, &frame->mat);
    }
}

// 0x801F45B0, size 0xD8, line 763
void zCarryableObject::Move(F32 dt)
{
    xVec3AddTo(&frame->mat.pos, &frame->dpos);
    model->Mat = frame->mat;
    xVec3Init(&frame->dpos, 0.0f, 0.0f, 0.0f);
}

// 0x801F4690, size 0x11C, line 770
void zCarryableObject::CheckTrigger()
{
    int count = globals.sceneCur->baseCount[triggerTypeIndex];
    zTrigger *triggers = (zTrigger *)globals.sceneCur->baseList[triggerTypeIndex];
    for (int i = 0; i < count; i++)
    {
        if (!xBaseIsEnabled(&triggers[i]))
            continue;


        if (triggers[i].PointIntersects(frame->mat.pos))
        {
            // a trigger that kills a player also kills the object
            for (U32 j = 0; j < triggers[i].linkArray->EventLinksArray.count; j++)
            {
                Sext::LinkAssetBaseNew *link = &triggers[i].linkArray->EventLinksArray[j];
                if (link->disabled)
                    continue;
                if (link->dstEvent.type == eEventKill &&
                    (link->srcEvent.type == eEventEnterP1 || link->srcEvent.type == eEventEnterP2 ||
                     link->srcEvent.type == eEventEnterP3 || link->srcEvent.type == eEventEnterP4))

                {
                    xBase *target = zSceneFindObject(link->dstAssetID.Get());
                    if (target && target->baseType == eBaseTypePlayer)
                    {
                        killNextUpdate = 1;
                        return;
                    }
                }
            }
        }
    }
}

// 0x801F47B0, size 0x214, line 821
int zCarryableObject::IsRespawnAreaClear()
{
    int respawnAreaClear = 1;

    xBound areaBound;
    areaBound = bound;
    areaBound.type = XBOUND_TYPE_SPHERE;


    xVec3Init(&areaBound.sph.center, carryAsset.EntAsset.Pos.x, carryAsset.EntAsset.Pos.y, carryAsset.EntAsset.Pos.z);

    for (int i = 0; i < xglobals->players.size(); i++)
    {
        xVec3 position;
        position = *xEntGetCenter(xglobals->players[i]);

        // only the debug build looks at the distance
        F32 distance2 = xVec3Dist2(&position, &areaBound.sph.center);
        respawnAreaClear = 0;
    }

    zScene *s = globals.sceneCur;
    if (s)
    {
        for (U16 i = 0; i < s->num_base; i++)
        {
            if (id == s->base[i]->id)
                continue;

            if (s->base[i] && s->base[i]->baseType == eBaseTypeCarryableObject)
            {
                zCarryableObject *ball = (zCarryableObject *)s->base[i];
                if (ball->GetType() == HASH_Use_Property_Roll)
                {
                    xBound ballBound;
                    ballBound = ball->bound;
                    ballBound.type = XBOUND_TYPE_SPHERE;

                    respawnAreaClear = 0;
                }
            }
        }
    }

    return respawnAreaClear;
}

// inline, line 866
inline bool zCarryObject_IsWithinRespawnArmedDist(xVec3 pos, xVec3 spawnPos)
{
    if (xVec3Dist2(&spawnPos, &pos) > RESPAWN_PENDING_DIST * RESPAWN_PENDING_DIST || xabs(pos.y - spawnPos.y) > RESPAWN_PENDING_YDIST)
        return true;
    return false;
}

// 0x801F49D0, size 0x86C, line 874
void zCarryableObject::Update(F32 dt)
{
    if (resetTimer)
    {
        if (respawnState)
        {
            // killed: wait until the object can come back
            resetTimer -= dt;

            if (resetTimer <= 0.0f && IsRespawnAreaClear())
            {
                Reset();
                if (carryAsset.PersistentRespawn)
                {
                    persistentVisible ? xEntShow(this) : xEntHide(this);
                    chkby = persistentChkby;
                }
            }
        }
        return;
    }

    if (cheatFly)
    {
        UpdateCheatFly(dt);
        return;
    }

    if (springboardLaunching)
    {
        UpdateSpringboardLaunch(dt);
    }

    frame->mode = 0;
    pflags = 0;
    if (pendingDriver)
    {
        SetupDrive(pendingDriver);
        pendingDriver = NULL;
    }

    xEntUpdate(this, globals.sceneCur, dt);

    if (zCarryableAttractUseProperty::Is(property) || zCarryableRepelUseProperty::Is(property))
    {
        xVec3 *center = xEntGetCenter(this);

        if (carriedBy)
        {
            // the rings run towards the object or away from it
            F32 modifier = zCarryableAttractUseProperty::Is(property) ? -1.0f : 1.0f;
            AttractRepelEffect::UpdateEffect(this, arRibbon, arRibbonConfig, dt, center, arRadius, modifier);
        }
        else
        {
            AttractRepelEffect::DestroyEffect(arRibbon);
        }
    }

    if (!carriedBy)
    {
        if (!driver && gravityOn)
        {
            UpdatePhysics(dt);
            UpdateCollision(dt);
        }

        UpdateDrive(dt);
        Move(dt);
    }

    CheckTrigger();
    if (killNextUpdate)
    {
        DoKill();
        killNextUpdate = 0;
    }
    firstUpdateAfterReset = false;

    if (pRigidBody)
    {
        xMat4x3 *pMat = &frame->mat;
        xQuat quat;
        xQuatFromMat(&quat, pMat);
        xQuatNormalize(&quat, &quat);
        xHavok_UpdateRigidBodyMotion(pRigidBody, hkVector4(pMat->pos.x, pMat->pos.y, pMat->pos.z, 0.0f), hkQuaternion(quat.v.x, quat.v.y, quat.v.z, quat.s), dt);
    }

    xVec3 spawnPos;
    xVec3Init(&spawnPos, carryAsset.EntAsset.Pos.x, carryAsset.EntAsset.Pos.y, carryAsset.EntAsset.Pos.z);
    if (respawnState == 2)
    {
        if (zCarryObject_IsWithinRespawnArmedDist(frame->mat.pos, spawnPos))
            respawnState = 3;
    }
    else if (respawnState == 3)
    {
        if (!zCarryObject_IsWithinRespawnArmedDist(frame->mat.pos, spawnPos))
            respawnState = 2;
    }

    if (respawnState == 3 && !lockedInPlace)
    {
        F32 distanceToSpawnPos = xVec3Dist2(&spawnPos, &xglobals->players.playerArray[0]->frame->mat.pos);
        if (distanceToSpawnPos < 400.0f && xglobals->players.playerArray[0]->frame->mat.pos.y - spawnPos.y > RESPAWN_DISTY)
        {
            respawnState = 2;
            Kill();
        }
    }
}

// 0x801F5240, size 0x290, line 1014
void zCarryableObject::Drop()
{
    if (carriedBy)
        frame->vel.y = carriedBy->frame->vel.y;
    else
        frame->vel.y = 0.0f;
    carriedBy = NULL;
    chkby |= XENT_COLLTYPE_PLYR;
    dropped = true;
    dropStartY = cheatFly ? 1e-38f : frame->mat.pos.y;
    cheatFly = false;
    pendingDriver = NULL;
    gravityOn = true;

    // upright
    if (!zCarryableRollUseProperty::Is(property))
    {
        xVec3 newAt = frame->mat.at;
        newAt.y = 0.0f;
        xVec3NormalizeSafe(newAt);
        xMat3x3LookVec5(frame->mat, newAt, xVec3::m_UnitAxisY);
        xMat3x3Copy(&model->Mat, &frame->mat);
    }

    if (model->Anim)
    {
        xAnimState *state = xAnimTableGetState(model->Anim->Table, "Idle01");
        if (!state)
        {
            xFAIL_MSG("no Idle01");
        }
        xAnimPlaySetState(model->Anim->Single, state, 0.0f);
    }

    zEntEvent(this, eEventCarryableDropped);
}

// 0x801F54F0, size 0x40, line 1051
void zCarryableObject::DropCheat()
{
    pendingDriver = carriedBy;
    cheatFly = true;
    if (zCarryableRollUseProperty::Is(property))
        frame->mat.pos.y += 3.0f;
}

// 0x801F5530, size 0x84, line 1075
void zCarryableObject::CombatDamage(const zCombatDamageInfo &damageInfo)
{
    xBase *from = damageInfo.from;
    if (!from)
        return;
    if (zCarryableRollUseProperty::Is(property))
        return;
    if (!isDestructable)
        return;

    if (from->baseType == eBaseTypePlayer)
    {
        Kill();
    }
    else if (from->baseType == eBaseTypeNPCEntity)
    {
        switch (zNPC::GetNPCType((xEnt *)from))
        {
        case 12:
        case 15:
            Kill();
            break;
        }
    }
}

// 0x801F55C0, size 0x144, line 1118
void zCarryableObject::DoKill()
{
    DestroyFX();
    if (carriedBy)
    {
        zEntEvent(this, carriedBy, eEventCarryableKilled);
    }

    zNPCManager::Manager()->_EventByNPCType(this, (eNPCType)10, eEventCarryableKilled, NULL);

    if (model && model->Anim)
    {
        xAnimState *state = xAnimTableGetState(model->Anim->Table, "Idle01");
        if (!state)
        {
            xFAIL_MSG("no Idle01");
        }
        xAnimPlaySetState(model->Anim->Single, state, 0.0f);
    }

    resetTimer = 2.0f;
    if (carryAsset.PersistentRespawn)
    {
        persistentVisible = xEntIsVisible(this);
        persistentChkby = chkby;
    }

    zEntEvent(this, eEventCollision_Visible_Off);
    zEntEvent(this, eEventKilled);
}

// 0x801F5710, size 0x24C, line 1152
void zCarryableObject::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
    case eEventKill:
        Kill();
        break;
    case eEventReset:
        Reset();
        break;
    case eEventDrivenby:
    {
        EventActionDrivenBy *params = (EventActionDrivenBy *)genericParams;
        xBase *toParamWidgetPtr = NULL;
        if (params && params->paramWidgetAssetID.Get() != 0)
        {
            toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());
            if (!toParamWidgetPtr)
                toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
        }
        SetupDrive((xEnt *)toParamWidgetPtr);
        break;
    }
    case eEventCarryableEnableRespawn:
        if (zCarryableRollUseProperty::Is(property))
            respawnState = 2;
        else
            respawnState = 1;
        break;
    case eEventCarryableDisableRespawn:
        respawnState = 0;
        break;
    case eEventCarryablePickedUp:
        if (worldEntity)
            ((World::xOGEntityWithModel *)worldEntity)->SetOutlineAlpha(0.0f);
        break;
    case eEventCarryableDropped:
        if (worldEntity)
            ((World::xOGEntityWithModel *)worldEntity)->SetOutlineAlpha(1.0f);
        break;
    case eEventSceneBegin:
    {
        EventActionOneFloat updateDistanceToParams;
        updateDistanceToParams.param0 = 0.0f;
        zEntEvent(this, this, eEventSetUpdateDistance, &updateDistanceToParams);
        zEntSimpleObjEventCB(from, this, toEvent, genericParams);
        break;
    }
    default:
        zEntSimpleObjEventCB(from, this, toEvent, genericParams);
        break;
    }
}

// 0x801F5960, size 0x1F8, line 1220
void zBombObject::Setup()
{
    // no effects yet
    zCarryableObject::Setup();
    time = 0.0f;

    zCarryableBombUseProperty *prop = (zCarryableBombUseProperty *)property;
    fuseTime = prop->time;
    fxScript = (zFXScript *)zSceneFindObject(prop->BombFXID);
    fxSpawn = NULL;
}

// 0x801F5B60, size 0x248, line 1260
void zBombObject::Update(F32 dt)
{
    zCarryableObject::Update(dt);
    if (ignited && pulseScaleHandle != 65535)
    {
        bool light_on = false;
        F32 t = 5.0f - time;
        for (int i = 0; i < 8; i++)
        {
            if (ChiliHack::Timing[i].on <= t && t < ChiliHack::Timing[i].off)
            {
                light_on = true;
                break;
            }
        }
        Graphics::Renderable3D *renderable = model->ngModelArt->model.renderables[0];
        renderable->AmendEffectParam(pulseScaleHandle, light_on ? ChiliHack::On : ChiliHack::Off);
    }

    if (time > 0.0f)
    {
        time -= dt;
        if (time < 0.0f)
        {
            // explode
            killNextUpdate = 1;
            time = 0.0f;

            ignited = false;
            if (pulseScaleHandle != 65535)
            {
                Graphics::Renderable3D *renderable = model->ngModelArt->model.renderables[0];
                renderable->AmendEffectParam(pulseScaleHandle, ChiliHack::Off);
            }
        }

        char timerText[32];
        sprintf(timerText, "Time %.1f", time);
        xVec3 pos;
        xVec3Copy(&pos, &model->Mat.pos);
        xDrawText(pos, timerText);
    }
}

// 0x801F5DE0, size 0x248, line 1307
void zBombObject::RespawnFX()
{
    if (!fxChiliRespawnScript)
        return;
    zFXScriptSpawnPt *spawnPt = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zBombObject::Respawn");
    if (spawnPt)
    {
        spawnPt->PoolInit(fxChiliRespawnScript, true);
        xMat4x3 mat;
        PullToCamera(&mat);
        spawnPt->SetPos(mat.pos);
        spawnPt->Setup();
        spawnPt->Run();
    }
}

// 0x801F6030, size 0x4, line 1324
void zBombObject::DestroyFX()
{
}

// 0x801F6040, size 0x13C, line 1330
void zBombObject::Reset()
{
    zCarryableObject::Reset();
    if (fxSpawn)
    {
        fxSpawn = NULL;
    }
    time = 0.0f;
    ignited = false;
    doDamage = true;

    pulseScaleHandle = 65535;

    if (model->ngModelArt->model.renderables[0]->geom->effect)
    {
        pulseScaleHandle = model->ngModelArt->model.renderables[0]->geom->effect->FindParam((Graphics::Effect::ExposureEnum)2, "PulseScale");
        if (pulseScaleHandle != 65535)
        {
            Graphics::Renderable3D *renderable = model->ngModelArt->model.renderables[0];
            renderable->AmendEffectParam(pulseScaleHandle, ChiliHack::Off);
        }
    }
}

// 0x801F6180, size 0xE8, line 1353
void zBombObject::Ignite()
{
    if (ignited || !xEntIsVisible(this))
        return;

    ignited = true;
    time = fuseTime;
    fxSpawn = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zBombObject::Ignite");
    if (fxScript && fxSpawn)
    {
        fxSpawn->PoolInit(fxScript, true);
        fxSpawn->SetDriver(this, 0);
        fxSpawn->SetModel(model);
        fxSpawn->Setup();
        fxSpawn->Run();
    }

    xEntSetMagnetic(this, true);
    zNPCManager::Manager()->_EventByNPCType(this, (eNPCType)1, eEventChiliBombActivated, NULL);
}

// 0x801F6270, size 0x4, line 1404
void zBombObject::Kill()
{
    Ignite();
}

// 0x801F6280, size 0x70, line 1409
void zBombObject::DoKill()
{
    if (doDamage)
        Explode();
    zCarryableObject::DoKill();
    resetTimer = xmax(fxScript->fxCycleEndTime, 2.0f);
}

// 0x801F62F0, size 0x34, line 1419
void zBombObject::CombatDamage(const zCombatDamageInfo &damageInfo)
{
    if (!damageInfo.from)
        return;

    U32 baseType = damageInfo.from->baseType;
    if (baseType == eBaseTypePlayer)
    {
        Ignite();
    }
    else if (baseType == eBaseTypeCarryableObject)
    {
        Ignite();
    }
}

// 0x801F6330, size 0x58, line 1433
void zBombObject::Explode()
{
    xEntSetMagnetic(this, false);
    zNPCManager::Manager()->_EventByNPCType(this, (eNPCType)1, eEventChiliBombExploded, NULL);
}

// 0x801F6390, size 0x70, line 1487
void zBombObject::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
    case eEventHit_Melee:
    case eEventHit_Swipe:
    case eEventKill:
        Ignite();
        break;
    case 0x789E0F8C:
        killNextUpdate = 1;
        if (genericParams && ((EventActionOneFloat *)genericParams)->param0 != 0.0f)
            doDamage = false;
        break;
    default:
        zCarryableObject::HandleEvent(from, toEvent, genericParams);
        break;
    }
}

// 0x801F6400, size 0x1E0, line 1517
void zGlideObject::Setup()
{
    // the glider
    zCarryableObject::Setup();
    time = 0.0f;

    zCarryableGlideUseProperty *prop = (zCarryableGlideUseProperty *)property;
    fuelTank = prop->timer;
}

// 0x801F65E0, size 0x4, line 1529
void zGlideObject::Update(F32 dt)
{
    zCarryableObject::Update(dt);
}

// 0x801F65F0, size 0xD0, line 1534
void zGlideObject::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    if (toEvent == eEventPickupUseStartAction)
    {
        if (model && model->Anim)
        {
            xAnimTransition *transition = xAnimTempTransitionAlloc(NULL);
            transition->BlendRecip = 5.0f;
            transition->Dest = xAnimTableGetState(model->Anim->Table, "Use01");
            xAnimPlayStartTransition(model->Anim, transition);
        }
        EventActionOneFloat transparentParams;
        transparentParams.param0 = 0.4f;
        zEntEvent(this, this, eEventMakeTransparent, &transparentParams);
    }
    else
    {
        zCarryableObject::HandleEvent(from, toEvent, genericParams);
    }
}
