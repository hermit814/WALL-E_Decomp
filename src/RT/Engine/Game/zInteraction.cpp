// zInteraction.cpp: written by hand, 52 of 52 functions match the original (REV0).

OG_ASSET_TYPE(SwitchLever, eBaseTypeSwitchLever)
OG_ASSET_TYPE(Launch, eBaseTypeLaunch)

extern "C" int strcmp(const char *, const char *) __attribute__((nothrow)) __attribute__((const));

// inlined everywhere, debug size 0x4
static void zInteraction_AddTweaks()
{
}

// inlined everywhere, debug size 0x144
static void zLaunch_SceneInit(zScene *zsc)
{
    S32 count = zsc->baseCount[sLaunchTypeIndex];
    zLaunch *launchList = (zLaunch *)zsc->baseList[sLaunchTypeIndex];
    for (S32 i = 0; i < count; i++)
    {
        launchList[i].SceneInit();
    }

    modelInstanceAsset = xUIDMgrFindModelInstanceAsset(modelID);
    xASSERT(modelInstanceAsset);
    if (modelInstanceAsset)
    {
        modelInstanceAssetInfo = xOGRenderHelper::HelperInfo::Create();
        modelInstanceAssetInfo->Setup(modelInstanceAsset, (eShadow)0, NULL);
    }
}

// inlined everywhere, debug size 0x7c
static void zLaunch_SceneReset(zScene *zsc)
{
    S32 count = zsc->baseCount[sLaunchTypeIndex];
    zLaunch *launchList = (zLaunch *)zsc->baseList[sLaunchTypeIndex];
    for (S32 i = 0; i < count; i++, launchList++)
    {
        launchList->Reset();
    }
}

// inlined everywhere, debug size 0x50
static void zLaunch_SceneExit()
{
    if (modelInstanceAssetInfo)
    {
        modelInstanceAssetInfo->DeferDestroy();
        modelInstanceAssetInfo = NULL;
    }
}

// 0x800E0310, size 0xD0, line 103
void zInteraction_SceneInit(zScene *zsc)
{
    sSwitchLeverTypeIndex = GetAssetTypeIndex(eBaseTypeSwitchLever);
    sLaunchTypeIndex = GetAssetTypeIndex(eBaseTypeLaunch);

    zLaunch_SceneInit(zsc);
}

// 0x800E03E0, size 0x358, line 114
void zInteraction_SceneReset(zScene *zsc)
{
    zSwitchLever::SceneReset(zsc);
    zLaunch_SceneReset(zsc);
}

// 0x800E0740, size 0x284, line 120
void zInteraction_Update(F32 dt)
{
    S32 count;
    zScene *zsc = globals.sceneCur;

    count = zsc->baseCount[sSwitchLeverTypeIndex];
    zSwitchLever *switchList = (zSwitchLever *)zsc->baseList[sSwitchLeverTypeIndex];
    for (S32 i = 0; i < count; i++)
    {
        switchList[i].Update(dt);
    }

    count = zsc->baseCount[sLaunchTypeIndex];
    zLaunch *launchList = (zLaunch *)zsc->baseList[sLaunchTypeIndex];
    for (S32 i = 0; i < count; i++)
    {
        launchList[i].Update(dt);
    }
}

// 0x800E09D0, size 0x4C, line 208
void zInteraction_SceneExit()
{
    zLaunch_SceneExit();
}

// inlined everywhere, debug size 0x5c
inline zInteraction::zInteraction(zInteractionAsset *theAsset)
{
    asset = theAsset;
    xBaseInit(this, asset);
}

// inlined everywhere, debug size 0x24
inline void zInteraction::Reset()
{
    interactingPlayer = NULL;
    activated = asset->initiallyActive;
    available = asset->initiallyAvailable;
}

// 0x800E0A20, size 0x48, line 265
void zInteraction::Stop()
{
    if (interactingPlayer)
    {
        interactingPlayer->StopInteraction(this);
        interactingPlayer = NULL;
    }
}

// inlined everywhere, debug size 0x194
inline zTriggerInteraction::zTriggerInteraction(zTriggerInteractionAsset *theAsset) : zInteraction(theAsset)
{
    xASSERT(theAsset->triggerID);
    trigger = (zTrigger *)zSceneFindObject(theAsset->triggerID);
    xASSERT(trigger);
}

// inlined everywhere, debug size 0x20
inline void zTriggerInteraction::Reset()
{
    zInteraction::Reset();
}

// inlined everywhere, debug size 0x64
inline bool zTriggerInteraction::CheckTrigger(zCommonPlayer *player)
{
    if (!xBaseIsEnabled(trigger))
        return false;

    xVec3 playerPos;
    xBoundGetCenter(&player->bound, &playerPos);
    return trigger->PointIntersects(playerPos);
}

// inlined everywhere, debug size 0x10c
inline bool zTriggerInteraction::StartInteracting(zCommonPlayer *player)
{
    if (!activated || !available)
        return false;

    xASSERT(!interactingPlayer);
    if (CheckTrigger(player))
    {
        if (player->GetPlayerInput()->Pressed(zPlayerInputNS::ACTION_PICK_UP_CUBE, false, true))
        {
            Start(player);
            return true;
        }
    }

    return false;
}

namespace
{
// 0x800E0AC0, size 0x134, line 375
void SetupEnt(xEnt *ent, zSwitchLeverAsset *asset)
{
    static xEntAsset fakeAsset;
    xMemorySetV32A32(&fakeAsset, 0, sizeof(fakeAsset));
    fakeAsset.id = xUIDMgrGetUnusedUID();
    fakeAsset.baseType = eBaseTypeSwitchObject;
    fakeAsset.baseFlags = 0x9;
    fakeAsset.flags = 0x21;
    fakeAsset.redMult = 1.0f;
    fakeAsset.greenMult = 1.0f;
    fakeAsset.blueMult = 1.0f;
    fakeAsset.scale.assign(1.0f);
    fakeAsset.seeThru = 1.0f;
    fakeAsset.modelInstance.modelPrototypeID = asset->modelID;

    xEntInit(ent, &fakeAsset);
    ent->miscflags |= 0x40;
    zEntParseModelInfo(ent, asset->modelID);
    xEntSetup(ent);
    ent->collType = 2;

    ent->bound.type = 4;
    ent->bound.mat = &ent->model->Mat;
    xEntInitForType(ent);
}

// 0x800E0C00, size 0x18, line 403
U32 SwitchingOnCheck(xAnimTransition *tran, xAnimSingle *anim, void *object)
{
    return ((SwitchObject *)object)->lever->GetState() == eSwitchLeverSwitchingOn;
}

// 0x800E0C20, size 0x18, line 408
U32 SwitchingOffCheck(xAnimTransition *tran, xAnimSingle *anim, void *object)
{
    return ((SwitchObject *)object)->lever->GetState() == eSwitchLeverSwitchingOff;
}

// 0x800E0C40, size 0x60, line 413
U32 SwitchedOffCB(xAnimTransition *tran, xAnimSingle *anim, void *object)
{
    ((SwitchObject *)object)->lever->SwitchedOff();
    return 0;
}

// 0x800E0CA0, size 0x5C, line 419
U32 SwitchedOnCB(xAnimTransition *tran, xAnimSingle *anim, void *object)
{
    ((SwitchObject *)object)->lever->SwitchedOn();
    return 0;
}

// 0x800E0D00, size 0x30, line 425
U32 SwitchChangeCB(xAnimTransition *tran, xAnimSingle *anim, void *object)
{
    ((SwitchObject *)object)->lever->SwitchChangeCB(tran, anim);
    return 0;
}

// inlined everywhere, debug size 0x20c
inline void AddAnim(xAnimTable *table, const char *stateName, U64 assetID, U64 animID)
{
    xASSERT(animID);
    void *buffer = xSTFindAsset(animID, NULL);
    xASSERT(buffer);

    xAnimFile *afile = xAnimFileNew(buffer, "", 0, NULL);
    xASSERT(afile);
    xAnimTableAddFile(table, afile, stateName);
}

// 0x800E0D30, size 0x3E4, line 446
void SetupAnimTable(xEnt *ent, zSwitchLeverAsset *asset)
{
    xAnimTable *table = xAnimTableNew("SwitchLever", 0, NULL, NULL);
    xASSERT(table);

    xAnimTableNewState(table, "OffIdle", 0x10, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, xAnimDefaultBeforeEnter, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "OnIdle", 0x10, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, xAnimDefaultBeforeEnter, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "SwitchingOff", 0x20, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, xAnimDefaultBeforeEnter, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "SwitchingOn", 0x20, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, xAnimDefaultBeforeEnter, NULL, NULL, 0, NULL);

    xAnimTableNewTransition(table, "SwitchingOff", "OffIdle", NULL, NULL, SwitchedOffCB, 0x10, 0, 0.0f, 0.0f, 1, 0, 0.0f, NULL);
    xAnimTableNewTransition(table, "SwitchingOn", "OnIdle", NULL, NULL, SwitchedOnCB, 0x10, 0, 0.0f, 0.0f, 1, 0, 0.0f, NULL);
    xAnimTableNewTransition(table, "OnIdle", "SwitchingOff", NULL, SwitchingOffCheck, NULL, 0, 0, 0.0f, 0.0f, 1, 0, 0.1f, NULL);
    xAnimTableNewTransition(table, "OffIdle", "SwitchingOn", NULL, SwitchingOnCheck, NULL, 0, 0, 0.0f, 0.0f, 1, 0, 0.1f, NULL);
    xAnimTableNewTransition(table, "SwitchingOff", "SwitchingOn", NULL, SwitchingOnCheck, SwitchChangeCB, 0, 0, 0.0f, 0.0f, 1, 0, 0.1f, NULL);
    xAnimTableNewTransition(table, "SwitchingOn", "SwitchingOff", NULL, SwitchingOffCheck, SwitchChangeCB, 0, 0, 0.0f, 0.0f, 1, 0, 0.1f, NULL);

    AddAnim(table, "OffIdle", asset->id, asset->offIdleAnimID);
    AddAnim(table, "OnIdle", asset->id, asset->onIdleAnimID);
    AddAnim(table, "SwitchingOff", asset->id, asset->switchOffAnimID);
    AddAnim(table, "SwitchingOn", asset->id, asset->switchOnAnimID);

    xAnimPoolAlloc(&globals.sceneCur->mempool, ent, table, ent->model);

    xASSERT(ent->model->Anim);
}
}

// 0x800E1120, size 0x10, line 479
void zSwitchLever::Init(xBase &data, xDynAsset &asset, unsigned long asset_size)
{
    new (&data) zSwitchLever((zSwitchLeverAsset *)&asset);
}

// 0x800E1130, size 0x254, line 485
zSwitchLever::zSwitchLever(zSwitchLeverAsset *theAsset) : zTriggerInteraction(theAsset)
{
    eventFunc = EventCB;
    type = eInteractionTypeSwitchLever;

    // size of the other interaction asset, as in the original
    linkArray = (LinkAsset *)((zLaunchAsset *)theAsset + 1);

    SwitchObject *switchObject = (SwitchObject *)xMemAlloc((Memory::GlobalHeapEnum)0, sizeof(SwitchObject), 0, (eMemMgrTag)74);
    switchObject->lever = this;
    object = switchObject;
    SetupEnt(object, GetAsset());
    SetupAnimTable(object, GetAsset());

    playerLocation.loc = GetAsset()->location;
    playerLocation.yaw = RAD2DEG(GetAsset()->yaw);
    playerLocation.pitch = 0.0f;
    playerLocation.roll = 0.0f;

    light = NULL;
    if (GetAsset()->lightID)
    {
        light = (xLight *)zSceneFindObject(GetAsset()->lightID);
        xASSERT(light);
    }

    Reset();
}

// inlined everywhere, debug size 0x48
inline void zSwitchLever::SwitchedOn()
{
    state = eSwitchLeverOn;
    zEntEvent(this, eEventLeverSwitchTurnedOn);
    interactingPlayer = NULL;
}

// inlined everywhere, debug size 0x48
inline void zSwitchLever::SwitchedOff()
{
    state = eSwitchLeverOff;
    zEntEvent(this, eEventLeverSwitchTurnedOff);
    interactingPlayer = NULL;
}

// inlined everywhere, debug size 0x28
inline void zSwitchLever::SwitchChangeCB(xAnimTransition *tran, xAnimSingle *anim)
{
    anim->Time = anim->State->Data->Duration * (1.0f - animPercent);
}

// inlined everywhere, debug size 0x138
void zSwitchLever::Reset()
{
    zTriggerInteraction::Reset();

    lockedEntity = NULL;

    xVec3 ang = { GetAsset()->yaw, 0.0f, 0.0f };
    xEntReset(object, GetAsset()->location, ang);

    if (GetAsset()->initiallyOn)
    {
        SwitchedOn();
        xAnimPlaySetState(object->model->Anim->Single, xAnimTableGetState(object->model->Anim->Table, "OnIdle"), 0.0f);
    }
    else
    {
        SwitchedOff();
        xAnimPlaySetState(object->model->Anim->Single, xAnimTableGetState(object->model->Anim->Table, "OffIdle"), 0.0f);
    }

    Activate(GetAsset()->initiallyActive);

    collisionTempOffTimer = 0.0f;
}

// inlined everywhere, debug size 0x54
inline void zSwitchLever::CollisionOn()
{
    object->collType = 2;
    object->chkby |= 0x18;

    xEntDefaultBoundUpdate(object, &object->model->Mat.pos);
}

// inlined everywhere, debug size 0x4c
inline void zSwitchLever::CollisionOff()
{
    object->collType = 0;
    object->chkby = 0;
    xEntDefaultBoundUpdate(object, &object->model->Mat.pos);
}

// 0x800E13D0, size 0x4AC, line 657
void zSwitchLever::EventCB(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
    case eEventDeactivate:
    case eEventActivate:
        Activate(toEvent == eEventActivate);
        break;

    case eEventAvailable:
        available = true;
        break;

    case eEventUnavailable:
        available = false;
        break;

    case eEventStop:
        Stop();
        break;

    case eEventOn:
        if (activated && state == eSwitchLeverOff)
        {
            state = eSwitchLeverSwitchingOn;
        }
        break;

    case eEventOff:
        if (activated && state == eSwitchLeverOn)
        {
            state = eSwitchLeverSwitchingOff;
        }
        break;

    case eEventDebugReset:
        Reset();
        break;

    case eEventVisible:
    case eEventFastVisible:
        xEntShow(object);
        break;

    case eEventInvisible:
    case eEventFastInvisible:
        xEntHide(object);
        break;

    case eEventCollision_Visible_On:
        xEntShow(object);

    case eEventCollisionOn:
        CollisionOn();
        break;

    case eEventCollisionReset:
        CollisionOn();
        break;

    case eEventCollision_Visible_Off:
        xEntHide(object);

    case eEventCollisionOff:
        CollisionOff();
        collisionTempOffTimer = 0.0f;
        break;
    }
}

// inlined everywhere, debug size 0x4
inline void zSwitchLever::Activate(bool active)
{
}

// 0x800E1880, size 0x10, line 758
void zSwitchLever::EventCB(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    ((zSwitchLever *)to)->EventCB(from, toEvent, genericParams);
}

// inlined everywhere, debug size 0x7c
inline void zSwitchLever::SceneReset(zScene *zsc)
{
    S32 count = zsc->baseCount[sSwitchLeverTypeIndex];
    zSwitchLever *switchList = (zSwitchLever *)zsc->baseList[sSwitchLeverTypeIndex];
    for (S32 i = 0; i < count; i++)
    {
        switchList[i].Reset();
    }
}

// 0x800E1890, size 0x50, line 773
void zSwitchLever::Start(zCommonPlayer *thePlayer)
{
    if (thePlayer->GotoInteraction(this, &playerLocation))
    {
        interactingPlayer = thePlayer;
    }
}

// 0x800E18E0, size 0xB8, line 781
void zSwitchLever::Stop()
{
    if (Switching())
    {
        const xAnimSingle *single = object->model->Anim->Single;
        animPercent = single->Time / single->State->Data->Duration;
        if (animPercent < 0.7f)
        {
            state = (state == eSwitchLeverSwitchingOn) ? eSwitchLeverSwitchingOff : eSwitchLeverSwitchingOn;
        }
    }
    zInteraction::Stop();
}

// inlined everywhere, debug size 0x108
inline void zSwitchLever::Update(F32 dt)
{
    if (Available())
    {
        for (S32 i = 0; i < CURPLAYERS.size() && !interactingPlayer; i++)
        {
            StartInteracting((zCommonPlayer *)CURPLAYERS[i]);
        }
    }

    object->update(object, globals.sceneCur, dt);

    if (collisionTempOffTimer > 0.0f)
    {
        collisionTempOffTimer -= dt;
        if (collisionTempOffTimer < 0.0f)
        {
            CollisionOn();
        }
    }
}

// 0x800E19A0, size 0x24, line 825
void zSwitchLever::Ready()
{
    if (state == eSwitchLeverOff)
    {
        state = eSwitchLeverSwitchingOn;
    }
    else
    {
        state = eSwitchLeverSwitchingOff;
    }
}

// inlined everywhere, debug size 0x7c
inline bool zSwitchLever::Available()
{
    return activated && available && !Switching() && !interactingPlayer && !lockedEntity;
}

// 0x800E19D0, size 0x30C, line 878
void zLaunch::SceneInit()
{
    xEnt *ent = GetObject();
    xASSERT(ent != NULL);
    if (ent->baseType == eBaseTypeStatic)
    {
        zEntSimpleObj *simp = (zEntSimpleObj *)ent;
        simp->sflags |= 0x8;
        simp->move = zEntSimpleObj_CustomMove;
    }

    xAnimTable *table = zInteractionNS::animTables;
    while (table)
    {
        if (table->UserContext && *(U64 *)table->UserContext == GetAsset()->launchAnimSet)
            break;
        table = table->Next;
    }

    if (table && ent->model && !ent->model->Anim)
        ent->model->Anim = xAnimPoolAlloc(&globals.sceneCur->mempool, ent, table, ent->model);

    if (target)
    {
        xVec3 disp;
        xVec3Sub(&disp, target, &ent->model->Mat.pos);
        jumpYaw = xatan2(disp.x, disp.z);

        xMat3x3Copy(&markerMat, &g_I3);
        xVec3Normalize(&disp, &disp);
        xVec3AddScaled(markerMat.pos, ent->model->Mat.pos, disp, -1.0f);
        markerMat.pos.y = ent->model->Mat.pos.y + 0.01f;
    }
}

// 0x800E1CE0, size 0x10, line 953
void zLaunch::Init(xBase &data, xDynAsset &asset, unsigned long asset_size)
{
    new (&data) zLaunch((zLaunchAsset *)&asset);
}

// 0x800E1CF0, size 0x178, line 959
zLaunch::zLaunch(zLaunchAsset *theAsset) : zInteraction(theAsset)
{
    eventFunc = EventCB;
    type = eInteractionTypeLaunch;

    linkArray = (LinkAsset *)(GetAsset() + 1);

    xASSERT(theAsset->launchObject);
    object = (xEnt *)zSceneFindObject(theAsset->launchObject);

    target = NULL;
    U32 size;

    if (theAsset->targetAsset)
    {
        void *obj = xSTFindAsset(theAsset->targetAsset, &size);
        if (obj)
        {
            if (((xDynAsset *)obj)->type == xStrHash(pointer_asset::type_name()))
                target = &((pointer_asset *)obj)->loc;
        }
        xASSERT(target);
    }

    modelArticle = modelInstanceAssetInfo->CreateModelArt();
    modelArticle->GetModel().Show(World::GetPrimaryScene());
    Reset();
}

// 0x800E1E70, size 0x6C, line 995
zLaunch::~zLaunch()
{
    modelInstanceAssetInfo->DeferDestroyModelArt(modelArticle);
}

// inlined everywhere, debug size 0x28
inline void zLaunch::Reset()
{
    launchState = eLaunchStateReleased;
    zInteraction::Reset();
}

// inlined everywhere, debug size 0x4
inline void zLaunch::StartBlur()
{
}

// inlined everywhere, debug size 0x4
inline void zLaunch::StopBlur()
{
}

// 0x800E1EE0, size 0x1BC, line 1043
bool zLaunch::CheckPlayer(zCommonPlayer *player, F32 &maxAlpha, F32 &yaw, F32 &yawDiff)
{
    F32 newAlpha = 0.0f;

    xVec3 disp;
    xVec3Sub(&disp, &player->model->Mat.pos, &object->model->Mat.pos);

    F32 len2 = xVec3Length2(&disp);
    yaw = xatan2(player->model->Mat.at.x, player->model->Mat.at.z);

    yawDiff = jumpYaw - yaw;
    if (yawDiff > M_PI)
        yawDiff -= 2.0f * M_PI;
    else if (yawDiff < -M_PI)
        yawDiff += 2.0f * M_PI;
    bool inRange = false;
    if (len2 < sLaunchMaxDist2)
    {
        if (yawDiff > -sLaunchHalfYawRange && yawDiff < sLaunchHalfYawRange)
        {
            newAlpha = sMaxDrawAlpha;
            inRange = true;
        }
        else
        {
            newAlpha = sMinDrawAlpha;
        }
    }
    else
    {
        newAlpha = sMinDrawAlpha * (len2 - sMaxDrawDist2) / (sLaunchMaxDist2 - sMaxDrawDist2);
    }

    if (newAlpha > maxAlpha)
    {
        maxAlpha = newAlpha;
    }

    return inRange && player->GetPlayerInput()->Pressed(zPlayerInputNS::ACTION_PICK_UP_CUBE, false, true) && player->AllowInteraction(this);
}

// 0x800E20A0, size 0x5C, line 1087
void zLaunch::WindupGrab()
{
    xVec3Copy(&playerMat.pos, &GetObject()->model->Mat.pos);
    xMat3x3RotY(&playerMat, GetJumpYaw());

    launchState = eLaunchStateWindupGrab;
}

// 0x800E2100, size 0x748, line 1095
void zLaunch::Update(F32 dt)
{
    zLaunchAsset *asset = GetAsset();

    xAnimSingle *playerSingle = interactingPlayer ? interactingPlayer->model->Anim->Single : NULL;

    F32 newAlpha = 0.0f;

    bool renderMarker = false;

    if (!IsInteractionable())
    {
        currAlpha = 0.0f;
        launchState = eLaunchStateReleased;
    }
    else switch (launchState)
    {
    case eLaunchStateReleased:
        for (S32 i = 0; i < CURPLAYERS.size(); i++)
        {
            if (CURPLAYERS[i]->frame->mat.pos.Distance2(object->frame->mat.pos) <= xsqr(45.0f))
                renderMarker = true;
            F32 yaw, yawDiff;
            if (CheckPlayer((zCommonPlayer *)CURPLAYERS[i], newAlpha, yaw, yawDiff))
            {
                interactingPlayer = (zCommonPlayer *)CURPLAYERS[i];
                launchState = eLaunchStateIntro;
                interactingPlayer->currAction = this;
                initYaw = yaw;
                deltaYaw = yawDiff;
                xVec3Copy(&initPos, &interactingPlayer->model->Mat.pos);
                xMat4x3Copy(&playerMat, &interactingPlayer->model->Mat);

                zEntEvent(this, eEventStart);
                break;
            }
        }
        break;

    case eLaunchStateIntro:
        F32 factor = playerSingle->Time / playerSingle->State->Data->Duration;
        F32 currYaw = initYaw + deltaYaw * factor;
        xVec3Sub(&playerMat.pos, &object->model->Mat.pos, &initPos);
        xVec3SMulBy(&playerMat.pos, factor);
        xVec3AddTo(&playerMat.pos, &initPos);
        xMat3x3RotY(&playerMat, currYaw);
        break;

    case eLaunchStateWindupGrab:
        F32 reelInBegin;
        if (asset->launchType == 0)
            reelInBegin = sLaunchReelInBeginPull;
        else
            reelInBegin = sLaunchReelInBeginBounce;

        if (playerSingle->Time > reelInBegin)
        {
            launchState = eLaunchStateWindupReelIn;
        }

        static F32 outlineOffTime = 0.2f;
        if (playerSingle->Time > outlineOffTime)
        {
            xModelInstanceSetOutlineAlpha(object->model, 0.0f);
        }
        break;

    case eLaunchStateWindupReelIn:
        if (strcmp(playerSingle->State->Name, "ActionLaunchIdle01") == 0)
        {
            if (!interactingPlayer->GetPlayerInput()->On(zPlayerInputNS::ACTION_PICK_UP_CUBE, false, true))
            {
                launchState = eLaunchStateFlingBegin;

                zEntEvent(this, eEventSuccess);

                zEntEvent(this, eEventStartMoving);
            }
            else
            {
                launchState = eLaunchStateWindupFlingWait;

                zEntEvent(this, eEventSuccess);
            }
        }
        else
        {
            if (!interactingPlayer->GetPlayerInput()->On(zPlayerInputNS::ACTION_PICK_UP_CUBE, false, true))
            {
                launchState = eLaunchStateReleased;
            }
        }
        break;

    case eLaunchStateWindupFlingWait:
        if (!interactingPlayer->GetPlayerInput()->On(zPlayerInputNS::ACTION_PICK_UP_CUBE, false, true))
        {
            launchState = eLaunchStateFlingBegin;

            zEntEvent(this, eEventStartMoving);
            StartBlur();
        }
        break;

    case eLaunchStateFlungLift:
        param += dt;
        if (param > path.MinTime())
        {
            launchState = eLaunchStateFlungFall;

            zEntEvent(this, eEventArriveHalfway);
        }
        break;

    case eLaunchStateFlungFall:
        param += dt;
        if (param > path.MaxTime())
        {
            launchState = eLaunchStateFlungLand;
            xModelInstanceSetOutlineAlpha(object->model, 1.0f);
            xVec3Copy(&playerMat.pos, target);

            zEntEvent(this, eEventStopMoving);
            StopBlur();
        }
    }

    F32 alphaDiff = newAlpha - currAlpha;
    F32 maxUp = sAlphaUpRate * dt;
    F32 maxDown = -sAlphaDownRate * dt;
    if (alphaDiff > maxUp)
        alphaDiff = maxUp;
    else if (alphaDiff < maxDown)
        alphaDiff = maxDown;

    currAlpha += alphaDiff;
    if (currAlpha < 0.0f)
        currAlpha = 0.0f;
    else if (currAlpha > 1.0f)
        currAlpha = 1.0f;

    if (launchState == eLaunchStateFlungLift || launchState == eLaunchStateFlungFall)
    {
        path.EvalPos(&playerMat.pos, param);
    }

    if (renderMarker)
        Render();
}

// inlined everywhere, debug size 0x44
inline void zLaunch::Render()
{
    if (modelInstanceAssetInfo)
        modelInstanceAssetInfo->SetPos(modelArticle, markerMat);
}

// inlined everywhere, debug size 0xc0
inline void zLaunch::EarlyQuit()
{
    switch (launchState)
    {
    case eLaunchStateReleased:
        xModelInstanceSetOutlineAlpha(object->model, 1.0f);
        break;

    case eLaunchStateIntro:
    case eLaunchStateWindupGrab:
    case eLaunchStateWindupReelIn:
    case eLaunchStateWindupFlingWait:
    case eLaunchStateFlingBegin:
    case eLaunchStateFlungLand:
        launchState = eLaunchStateReleased;
        break;

    case eLaunchStateFlungLift:
    case eLaunchStateFlungFall:
        launchState = eLaunchStateReleased;
        path.EvalVel(&interactingPlayer->frame->vel, param);
        break;
    }

    StopBlur();
}

// 0x800E2850, size 0x248, line 1328
void zLaunch::GotoLiftState()
{
    zLaunchAsset *asset = GetAsset();
    launchState = eLaunchStateFlungLift;

    xVec3Copy(&path.initPos, &interactingPlayer->model->Mat.pos);

    F32 peak = path.initPos.y;
    if (peak < target->y)
        peak = target->y;
    peak += asset->height;
    F32 peakTime = xsqrt(2.0f * (peak - path.initPos.y) / asset->gravity);

    F32 fallTime = xsqrt(2.0f * (peak - target->y) / asset->gravity);

    F32 airTime = peakTime + fallTime;
    path.initVel.y = asset->gravity * peakTime;
    path.initVel.x = (target->x - path.initPos.x) / airTime;

    path.initVel.z = (target->z - path.initPos.z) / airTime;

    path.SetAbsoluteGravity(asset->gravity);
    path.SetMinTime(peakTime - 0.5f * sLaunchFlipLength);
    path.SetMaxTime(airTime);
    param = globals.update_dt;

    path.EvalPos(&playerMat.pos, param);
}

// 0x800E2AA0, size 0x1C0, line 1390
void zLaunch::EventCB(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    xASSERT(to);

    zLaunch *launch = (zLaunch *)to;

    launch->EventCB(from, toEvent, genericParams);
}

// inlined everywhere, debug size 0x90
inline void zLaunch::EventCB(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
    case eEventActivate:
        activated = true;
        break;

    case eEventDeactivate:
        activated = false;
        break;

    case eEventAvailable:
        available = true;
        break;

    case eEventUnavailable:
        available = false;
        break;

    case eEventStop:
        EarlyQuit();
        break;
    }
}

namespace
{
// 0x800E2C60, size 0xA0, line 1441
U32 zLaunch_PlayGrab(xAnimTransition *tran, xAnimSingle *anim, void *object)
{
    for (S32 i = 0; i < CURPLAYERS.size(); i++)
    {
        zCommonPlayer *commonPlayer = (zCommonPlayer *)CURPLAYERS[i];
        xAnimSingle *single = commonPlayer->model->Anim->Single;
        if (strcmp(single->State->Name, "ActionLaunchGrab01") == 0 && commonPlayer->currAction && commonPlayer->currAction->GetObject() == object)
        {
            return 1;
        }
    }
    return 0;
}

// 0x800E2D00, size 0x6C, line 1459
U32 zLaunch_PlayLaunch(xAnimTransition *tran, xAnimSingle *anim, void *object)
{
    for (S32 i = 0; i < CURPLAYERS.size(); i++)
    {
        zCommonPlayer *commonPlayer = (zCommonPlayer *)CURPLAYERS[i];
        if (commonPlayer->currAction && commonPlayer->currAction->GetType() == eInteractionTypeLaunch && commonPlayer->currAction->GetObject() == object)
        {
            zLaunch *launch = (zLaunch *)commonPlayer->currAction;
            return launch->GetState() > eLaunchStateWindupFlingWait;
        }
    }
    return 0;
}

// 0x800E2D70, size 0xC8, line 1478
void MatchPlayerSpeed(xAnimSingle *anim, void *object, const char *name)
{
    xEnt *ent = (xEnt *)object;
    for (S32 i = 0; i < CURPLAYERS.size(); i++)
    {
        zCommonPlayer *commonPlayer = (zCommonPlayer *)CURPLAYERS[i];
        if (commonPlayer->currAction && commonPlayer->currAction->GetType() == eInteractionTypeLaunch && commonPlayer->currAction->GetObject() == object)
        {
            // reads player 0 instead of commonPlayer
            xAnimSingle *playerSingle = CURPLAYERS[0]->model->Anim->Single;
            if (strcmp(playerSingle->State->Name, name) == 0)
            {
                anim->CurrentSpeed = playerSingle->CurrentSpeed;
                anim->Time = playerSingle->Time;
                return;
            }
            break;
        }
    }
    anim->CurrentSpeed = 1.0f;
}

// 0x800E2E40, size 0x18, line 1506
void zLaunch_MatchGrabCB(xAnimState *state, xAnimSingle *anim, void *object)
{
    MatchPlayerSpeed(anim, object, "ActionLaunchGrab01");
}

// 0x800E2E60, size 0x18, line 1512
void zLaunch_MatchGrabIdleCB(xAnimState *state, xAnimSingle *anim, void *object)
{
    MatchPlayerSpeed(anim, object, "ActionLaunchIdle01");
}

// 0x800E2E80, size 0x18, line 1517
void zLaunch_LaunchStateCB(xAnimState *state, xAnimSingle *anim, void *object)
{
    MatchPlayerSpeed(anim, object, "ActionLaunchFlingBegin01");
}

// 0x800E2EA0, size 0x54, line 1522
U32 zLaunch_AbortLaunch(xAnimTransition *tran, xAnimSingle *anim, void *object)
{
    for (S32 i = 0; i < CURPLAYERS.size(); i++)
    {
        zCommonPlayer *commonPlayer = (zCommonPlayer *)CURPLAYERS[i];
        if (commonPlayer->currAction && commonPlayer->currAction->GetObject() == object)
        {
            zLaunch *launch = (zLaunch *)commonPlayer->currAction;
            return launch->GetState() == eLaunchStateReleased;
        }
    }
    return 1;
}

// 0x800E2F00, size 0x14, line 1537
U32 zLaunch_StartCB(xAnimTransition *tran, xAnimSingle *anim, void *object)
{
    xEnt *ent = (xEnt *)object;
    ent->chkby &= (U8)~0x10;
    return 0;
}

// 0x800E2F20, size 0x14, line 1546
U32 zLaunch_StopCB(xAnimTransition *tran, xAnimSingle *anim, void *object)
{
    xEnt *ent = (xEnt *)object;
    ent->chkby |= 0x10;
    return 0;
}
}

// 0x800E2F40, size 0x3B4, line 1556
xAnimTable *zLaunch::CreateAnimTable(U64 animSetID)
{
    xAnimTable *table = zInteractionNS::animTables;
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
        table = xAnimTableNew("Launch", 0, userContext, &zInteractionNS::animTables);

        xAnimTableNewState(table, "Idle01", 0x10, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
        xAnimTableNewState(table, "Grab01", 0x20, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, zLaunch_MatchGrabCB, NULL, 0, NULL);
        xAnimTableNewState(table, "GrabIdle01", 0x10, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, zLaunch_MatchGrabIdleCB, NULL, 0, NULL);
        xAnimTableNewState(table, "Launch01", 0x20, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, zLaunch_LaunchStateCB, NULL, 0, NULL);
        xAnimTableNewState(table, "Fail01", 0x20, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);

        xAnimTableNewTransition(table, "Idle01 Fail01", "Grab01", NULL, zLaunch_PlayGrab, zLaunch_StartCB, 0, 0, 0.0f, 0.0f, 10, 0, 0.15f, NULL);
        xAnimTableNewTransition(table, "Grab01", "GrabIdle01", NULL, NULL, NULL, 0x10, 0, 0.0f, 0.0f, 10, 0, 0.0f, NULL);
        xAnimTableNewTransition(table, "GrabIdle01", "Launch01", NULL, zLaunch_PlayLaunch, NULL, 0, 0, 0.0f, 0.0f, 10, 0, 0.0f, NULL);
        xAnimTableNewTransition(table, "Launch01", "Idle01", NULL, NULL, zLaunch_StopCB, 0x10, 0, 0.0f, 0.0f, 10, 0, 0.0f, NULL);

        xAnimTableNewTransition(table, "Grab01 GrabIdle01", "Fail01", NULL, zLaunch_AbortLaunch, zLaunch_StopCB, 0, 0, 0.0f, 0.0f, 20, 0, 0.15f, NULL);
        xAnimTableNewTransition(table, "Fail01", "Idle01", NULL, NULL, NULL, 0x10, 0, 0.0f, 0.0f, 10, 0, 0.0f, NULL);
    }

    return table;
}

// 0x800E3300, size 0xB4, line 1592
void zLaunch::RemoveAnimTable(U64 animSetID)
{
    xAnimTable *table = zInteractionNS::animTables;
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
                zInteractionNS::animTables = table->Next;
            break;
        }
        prev = table;
        table = table->Next;
    }
}

// 0x800E33C0, size 0x44, line 1614
U32 zLaunch::GetLaunchHash()
{
    switch (GetAsset()->launchType)
    {
    case 0:
        return xStrHash("pull");
    case 1:
        return xStrHash("bounce");
    }
    return 0;
}
