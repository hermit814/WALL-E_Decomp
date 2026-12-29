// zEntSimpleObj.cpp: written by hand, 18 of 18 functions match the original (REV0).

// 0x801FB790, size 0x600, line 148
void World::SimpleObjectEntity::UpdateRender()
{
    xOGEntityWithModel::UpdateRender();
}

namespace
{
    // inlined everywhere
    void CollisionReset(zEntSimpleObj *ent)
    {
        if ((ent->sasset->flags & k_XSIMPLEOBJASSET_INHIBIT) && ent->sasset->collType != k_XENT_COLLTYPE_NONE)
        {
            ent->collType = k_XENT_COLLTYPE_INHIBIT;
            ent->chkby = k_XENT_COLLTYPE_INHIBIT;
            ent->penby = k_XENT_COLLTYPE_INHIBIT;
        }
        else
        {
            ent->collType = ent->sasset->collType;
            ent->chkby = ent->collType ? (k_XENT_COLLTYPE_DYN | k_XENT_COLLTYPE_NPC | k_XENT_COLLTYPE_PC) : k_XENT_COLLTYPE_NONE;
            ent->penby |= k_XENT_COLLTYPE_PC;
        }
    }

    // inlined everywhere
    void CollisionOn(zEntSimpleObj *ent)
    {
        if (ent->sasset->flags & k_XSIMPLEOBJASSET_INHIBIT)
        {
            ent->collType = k_XENT_COLLTYPE_INHIBIT;
            ent->chkby = k_XENT_COLLTYPE_INHIBIT;
        }
        else
        {
            ent->collType = k_XENT_COLLTYPE_STAT;
            ent->chkby |= k_XENT_COLLTYPE_NPC | k_XENT_COLLTYPE_PC;
        }

        if (ent->pRigidBody)
        {
            E_HAVOK_COLLIDE_FILTER_LAYER layer = eNoCollisionLayer;
            if (ent->chkby)
                layer = ent->asset->physicsData.mass != 0.0f ? eDynamicSimpleObjLayer : eFixedLayer;
            xHavok_SetCollisionFilterInfo(ent->pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)hkpGroupFilter::calcFilterInfo(layer, 0, 0, 0));
            ent->storedCollisionLayer = layer;
            if (!ent->pRigidBody->isFixed())
                ent->pRigidBody->activate();
        }
    }

    // inlined everywhere
    void CollisionOff(zEntSimpleObj *ent)
    {
        ent->collType = k_XENT_COLLTYPE_NONE;
        ent->chkby = k_XENT_COLLTYPE_NONE;

        if (ent->pRigidBody)
        {
            xHavok_SetCollisionFilterInfo(ent->pRigidBody, eNoCollisionLayer);
            ent->storedCollisionLayer = eNoCollisionLayer;
            if (!ent->pRigidBody->isFixed())
                ent->pRigidBody->deactivate();
        }
    }
}

// 0x801FBDD0, size 0x8, line 281
int CmpSimpleMgr(const void *a, const void *b)
{
    return -1;
}

// 0x801FBDE0, size 0x50, line 286
void VisUpdateSimpleMgr(xEnt *ent)
{
    if (((zEntSimpleObj*)ent)->smgr == NULL)
    {
        return;
    }

    if (xEntIsVisible(ent) && (ent->model->Flags & 0x1))
    {
        ((zEntSimpleObj*)ent)->smgr->flags |= 0x1;
    }
    else
    {
        ((zEntSimpleObj*)ent)->smgr->flags &= ~0x1;
    }
}

// inlined everywhere
static void zEntSimpleObj_ReReset(zEntSimpleObj *ent, xScene *)
{
}

// 0x801FBE30, size 0x59C, line 298
void zEntSimpleObj_MgrInit(zEntSimpleObj **entList, U32 entCount)
{
    xASSERT(entList);

    U32 i;

    sMgrCount = 0;
    sMgrList = NULL;
    sSimpleCustomCount = 0;
    sSimpleCustomList = NULL;
    if (!entCount)
        return;

    zEntSimpleObj **tempEntList = (zEntSimpleObj **)mallocWrapper(entCount * sizeof(zEntSimpleObj *), eMemMgrTag_EntityMisc);
    xASSERT(tempEntList);

    // split into the objects of the manager (front) and the ones with an update of their own (back)
    U32 tempEntCount = 0, custEntCount = 0;

    for (i = 0; i < entCount; i++)
    {
        zEntSimpleObj_ReReset(entList[i], globals.sceneCur);

        if (!(entList[i]->sflags & k_ZENTSIMPLEOBJ_UNMANAGED))
        {
            if (entList[i]->destructible || entList[i]->move || entList[i]->moreFlags & k_MORE_FLAGS_THROWABLE || entList[i]->miscflags & 0x1 ||
                entList[i]->atbl || entList[i]->sflags & k_ZENTSIMPLEOBJ_TURRET || entList[i]->sflags & k_ZENTSIMPLEOBJ_CUSTOM ||
                !entList[i]->model || entList[i]->model->Anim || entList[i]->anim || entList[i]->driver || entList[i]->asset->physicsData.mass != 0.0f)
            {
                tempEntList[entCount - 1 - custEntCount] = entList[i];
                custEntCount++;

                if ((entList[i]->driver && !entList[i]->move) || entList[i]->moreFlags & k_MORE_FLAGS_THROWABLE)
                {
                    entList[i]->move = zEntSimpleObj_Move;
                    entList[i]->pflags |= k_XENT_IS_MOVING;
                    entList[i]->frame = (xEntFrame *)xMEMALLOC(sizeof(xEntFrame), 0, eMemMgrTag_Anim, 0);
                    entList[i]->frame->mat = entList[i]->model->Mat;
                }
            }
            else
            {
                entList[i]->baseFlags |= 0x80;
                tempEntList[tempEntCount] = entList[i];
                tempEntCount++;
            }
        }
    }

    if (custEntCount)
    {
        sSimpleCustomCount = custEntCount;
        sSimpleCustomList = (xEnt **)xMEMALLOC(custEntCount * sizeof(xEnt *), 0, eMemMgrTag_Anim, 0);
        for (i = 0; i < custEntCount; i++)
        {
            sSimpleCustomList[i] = tempEntList[entCount - 1 - i];
        }
    }
    else
    {
        sSimpleCustomCount = 0;
        sSimpleCustomList = NULL;
    }

    entList = tempEntList;
    entCount = tempEntCount;
    if (!entCount)
    {
        freeWrapper(tempEntList);
        return;
    }

    sMgrCount = entCount;
    sMgrList = (zSimpleMgr *)xMEMALLOC(sMgrCount * sizeof(zSimpleMgr), 64, eMemMgrTag_EntityMisc, 0);

    zSimpleMgr *smgr = sMgrList;
    for (i = 0; i < entCount; i++)
    {
        smgr->fadeDist = HUGE;
        smgr->model = entList[i]->model;
        smgr->mat = &entList[i]->model->Mat;
        smgr->ent = entList[i];

        xEntUpdate(entList[i], globals.sceneCur, 0.0f);

        smgr++;
    }

    qsort(sMgrList, sMgrCount, sizeof(zSimpleMgr), CmpSimpleMgr);

    for (i = 0; i < sMgrCount; i++)
    {
        if (!sMgrList[i].ent->smgr)
        {
            sMgrList[i].ent->smgr = &sMgrList[i];
            if (!sMgrList[i].ent->visUpdate)
                sMgrList[i].ent->visUpdate = VisUpdateSimpleMgr;
            VisUpdateSimpleMgr(sMgrList[i].ent);
        }
    }

    freeWrapper(tempEntList);
}


// 0x801FC3D0, size 0x78, line 451
void zEntSimpleObj_MgrCustomUpdate(zScene *s, float dt)
{
    for (U32 i = 0; i < sSimpleCustomCount; i++) {

        sSimpleCustomList[i]->update(sSimpleCustomList[i], s, dt);
    }
}

// 0x801FC450, size 0x30, line 468
void zEntSimpleObj_Render(xEnt *ent)
{
    if (!ent->model || !xEntIsVisible(ent))
        return;

    xModelRender(ent->model);
}

// 0x801FC480, size 0x28, line 477
void zEntSimpleObj_Init(void *ent, void *asset)
{
    new (ent) zEntSimpleObj();
    zEntSimpleObj_Init((zEntSimpleObj *)ent, (xEntAsset *)asset, true, true);
}

// 0x801FC4B0, size 0x44C, line 483
// !! not matching: the original is compiled without the global optimizer (as after an asm statement), everything else is equal
void zEntSimpleObj_Init(zEntSimpleObj *ent, xEntAsset *asset, bool candestroy, bool)
{
    xASSERT(ent);
    xASSERT(asset);
    xSimpleObjAsset__v2 *sasset;
    Sext::xSimpleObjAsset *simpleObjectAsset = (Sext::xSimpleObjAsset *)asset;

    zEntInit(ent, asset, eBaseTypeStatic);
    ent->collisionOn = simpleObjectAsset->Collision;
    if (ent->model)
    {
        xOGEntityModelContext context;
        context.model = ent->model;
        World::xOGEntity::RegisterContext(&context, ent, asset->id);

        ent->bound.mat = &ent->model->Mat;

        if (ent->model->Anim)
            ent->model->Anim->BoneCount = xModelGetBoneCount(ent->model);
    }

    sasset = (xSimpleObjAsset__v2 *)&simpleObjectAsset->AnimationSpeed;
    ent->sasset = sasset;
    ent->sflags = 0;
    ent->smgr = NULL;

    if (simpleObjectAsset->SimpleFlags & 0x8)
        ent->sflags |= 0x80;
    if (simpleObjectAsset->SimpleFlags & k_XSIMPLEOBJASSET_FACE_CAMERA)
        ent->sflags |= k_ZENTSIMPLEOBJ_FACE_CAMERA;
    if (simpleObjectAsset->SimpleFlags & k_XSIMPLEOBJASSET_FACE_PLAYER)
        ent->sflags |= k_ZENTSIMPLEOBJ_FACE_PLAYER;
    if (simpleObjectAsset->SimpleFlags & k_XSIMPLEOBJASSET_WORLD_UP)
        ent->sflags |= k_ZENTSIMPLEOBJ_WORLD_UP;
    if (simpleObjectAsset->SimpleFlags & 0x40)
        ent->sflags |= 0x1000;
    ent->orientRef = simpleObjectAsset->orientRef - 1;

    ent->pflags = 0;
    CollisionReset(ent);
    ent->move = NULL;
    ent->update = (void (*)(xEnt *, xScene *, float))zEntSimpleObj_Update;
    ent->render = zEntSimpleObj_Render;
    ent->linkArray = &simpleObjectAsset->EventLinksNew;
    ent->eventFunc = zEntSimpleObjEventCB;

    void *animData = NULL;

    if (!(ent->miscflags & 0x1) && ent->asset->modelInstance.modelPrototypeID != 0 && ent->model && ent->model->Anim && ent->model->Anim->Table &&
        strcmp("xEntAutoEventSimple", ent->model->Anim->Table->Name) == 0)
    {
        xAnimPlaySetState(ent->model->Anim->Single, ent->model->Anim->Table->StateList, 0.0f);
        ent->miscflags |= 0x1;
    }

    ent->anim = animData;
    ent->animTime = 0.0f;

    zEntReset(ent);

    if (ent->pRigidBody && ((const xEntAsset *)asset)->physicsData.magnetic_Charge)
    {
        hkpPropertyValue val((int)asset->physicsData.magnetic_Charge);
        ent->pRigidBody->addProperty(222, val);
    }

    if (candestroy)
    {
        ent->destructible = NULL;
        if (ent->model)
        {
            U64 destructibleUID = simpleObjectAsset->Destructible.Get();
            if (destructibleUID != 0 && ent->baseType == eBaseTypeStatic)
                zDestructible_Init(destructibleUID, ent->destructible, ent, ent->asset->modelInstance.modelPrototypeID);
        }
    }

    if (((Sext::xSimpleObjAsset *)ent->asset)->Collision == k_XENT_COLLTYPE_STAT)
        CollisionOn(ent);
    else
        CollisionOff(ent);
}

// 0x801FC900, size 0x4, line 604
void zEntSimpleObj_Move(xEnt *a0, xScene *a1, float a2, xEntFrame *a3)
{

}

// 0x801FC910, size 0x88, line 608
void zEntSimpleObj_CustomMove(xEnt *ent, xScene *s, float dt, xEntFrame *frame)
{
    frame->mat = ent->model->Mat;
}

// 0x801FC9A0, size 0x130, line 614
void zEntSimpleObj_Update(zEntSimpleObj *ent, xScene *sc, float dt)
{
    xVec3 tmp2;
    xEntUpdate(ent, sc, dt);
    xVec3 tmp1;
    if (*(int *)((char *)ent + 0xc8) & 32) {
        int t1 = *(int *)((char *)ent + 0x3c) + 32;
        tmp2.x = *(float *)((char *)t1 + 0x30) - *(float *)((char *)&zViewportNS::viewports[*(int *)((char *)ent + 0xcc)] + 0x518);
        tmp2.y = *(float *)((char *)t1 + 0x34) - (*(float *)((char *)&zViewportNS::viewports[*(int *)((char *)ent + 0xcc)] + 0x51c));
        tmp2.z = *(float *)((char *)t1 + 0x38) - (*(float *)((char *)&zViewportNS::viewports[*(int *)((char *)ent + 0xcc)] + 0x520));
        xMat3x3LookVec((xMat3x3 *)t1, &tmp2);
    }
    if (*(int *)((char *)ent + 0xc8) & 64) {
        int t4 = *(int *)((char *)ent + 0x3c);
        int t5 = t4 + 32;
        int t6 = *(int *)((char *)*(int *)((char *)xglobals + *(int *)((char *)ent + 0xcc) * 4 + 0x408) + 0x58);
        tmp1.x = *(float *)((char *)t4 + 0x50) - *(float *)((char *)t6 + 0x30);
        tmp1.y = *(float *)((char *)t4 + 0x54) - *(float *)((char *)t6 + 0x34);
        tmp1.z = *(float *)((char *)t4 + 0x58) - *(float *)((char *)t6 + 0x38);
        xMat3x3LookVec((xMat3x3 *)t5, &tmp1);
    }
    if (*(int *)((char *)ent + 0xd0)) {
        zDestructible_Update(ent, (zDestructible *)*(int *)((char *)ent + 0xd0), sc, dt);
    }
}

// 0x801FCAD0, size 0x144, line 638
void zEntSimpleObj_Setup(zEntSimpleObj *ent)
{
    xASSERT(ent);

    if (ent->model)
        zEntSetup(ent);

    if (!ent->pRigidBody && ((Sext::xSimpleObjAsset *)ent->asset)->Collision)
        AddToHavokSimWorld(ent);

    if (zSoundSourcesPhysics::ValidateAssets(ent->asset->physicsData.SoundsPhysics))
    {
        ent->soundSourcesPhysics = zSoundSourcesPhysics::GetInstance();
        ent->soundSourcesPhysics->Init(ent->asset->physicsData.SoundsPhysics);
    }
}

// 0x801FCC20, size 0x10C, line 660
void zEntSimpleObj_SceneExit()
{
    int typeIndex = GetAssetTypeIndex(eBaseTypeStatic);
    zEntSimpleObj *current = (zEntSimpleObj *)globals.sceneCur->baseList[typeIndex];
    zEntSimpleObj *last = current + globals.sceneCur->baseCount[typeIndex];
    for (; current < last; current++)
    {
        if (current->destructible)
            zDestructible_SceneExit(current->destructible, current);

        World::xOGEntity::UnregisterContext(current->id);

        zEntAnimEffectsDestroy(current);
        xEntExit(current);

        if (current->soundSourcesPhysics)
        {
            current->soundSourcesPhysics->ScheduleForDelete();
            current->soundSourcesPhysics = NULL;
        }
    }
}

// 0x801FCD30, size 0x4, line 696
void zEntSimpleObj_Save(zEntSimpleObj *ent, xSerial *s)
{
    xEntSave(ent, s);
}

// 0x801FCD40, size 0x4, line 715
void zEntSimpleObj_Load(zEntSimpleObj *ent, xSerial *s)
{
    xEntLoad(ent, s);
}

// 0x801FCD50, size 0x5D4, line 734
void zEntSimpleObj_Reset(zEntSimpleObj *ent, xScene *)
{
    if (ent->destructible)
    {
        if (ent->destructible->swapModel)
        {
            xOGEntityModelContext context;
            context.model = ent->storageModel;
            World::xOGEntity::RegisterContext(&context, ent, ent->asset->id);
            xEntShow(ent);
            eShadow castShadow = ent->flags & 0x8 ? eCastShadow : eDontCastShadow;
            ((World::xOGEntityWithModel *)ent->worldEntity)->SwapRenderModel(NULL, castShadow);
        }
        zDestructible_Reset(ent->destructible, ent);
    }

    if (ent->model)
    {
        if (ent->hasModelStored)
        {
            ent->model = ent->storageModel;
            ent->hasModelStored = 0;
        }
        ent->bound.mat = &ent->model->Mat;

        if (!(ent->flags & k_XENT_IS_VISIBLE))
        {
            xEntShow(ent);
        }
    }
    else
        return;

    ent->pflags = 0;

    CollisionReset(ent);

    if (((Sext::xSimpleObjAsset *)ent->asset)->Collision == k_XENT_COLLTYPE_STAT)
        CollisionOn(ent);
    else
        CollisionOff(ent);

    zEntReset(ent);

    if (ent->pRigidBody && ent->pRigidBody->getStoredDynamicMotion())
    {
        ent->pRigidBody->setMotionType(hkpMotion::MOTION_DYNAMIC, HK_ENTITY_ACTIVATION_DO_ACTIVATE, (hkpUpdateCollisionFilterOnEntityMode)0);
    }
    if (ent->pRigidBody && ent->pRigidBody->getMotionType() != hkpMotion::MOTION_FIXED && ent->pRigidBody->getMotionType() != hkpMotion::MOTION_KEYFRAMED)
    {
        ent->pRigidBody->setAngularVelocity(hkVector4(0.0f, 0.0f, 0.0f, 0.0f));
        ent->pRigidBody->setLinearVelocity(hkVector4(0.0f, 0.0f, 0.0f, 0.0f));
    }

    if (ent->sasset->flags & 0x8)
        ent->sflags |= 0x80;
    if (ent->sasset->flags & k_XSIMPLEOBJASSET_FACE_CAMERA)
        ent->sflags |= k_ZENTSIMPLEOBJ_FACE_CAMERA;
    if (ent->sasset->flags & k_XSIMPLEOBJASSET_FACE_PLAYER)
        ent->sflags |= k_ZENTSIMPLEOBJ_FACE_PLAYER;
    if (ent->sasset->flags & k_XSIMPLEOBJASSET_WORLD_UP)
        ent->sflags |= k_ZENTSIMPLEOBJ_WORLD_UP;

    ent->collisionOn = ent->sasset->collType;

    ent->move = NULL;
    ent->update = (void (*)(xEnt *, xScene *, float))zEntSimpleObj_Update;
    ent->eventFunc = zEntSimpleObjEventCB;
    ent->render = zEntSimpleObj_Render;

    ent->animTime = 0.0f;

    if (ent->bupdate)
        ent->bupdate(ent, &ent->model->Mat.pos);
    else
        xEntDefaultBoundUpdate(ent, &ent->model->Mat.pos);

    if ((ent->driver && !ent->move) || ent->moreFlags & k_MORE_FLAGS_THROWABLE)
    {
        ent->move = zEntSimpleObj_Move;
        ent->pflags |= k_XENT_IS_MOVING;
        ent->frame->mat = ent->model->Mat;
    }
    ((World::xOGEntityWithModel *)ent->worldEntity)->ResetColorMultiplier(true);
}

// 0x801FD330, size 0xE6C, line 851
void zEntSimpleObjEventCB(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    zEntSimpleObj *s = (zEntSimpleObj *)to;
    void *lightkitMem;
    World::LightKitAsset *lightkitAsset;

    xASSERT(to);
    xASSERT(s->baseType == eBaseTypeStatic || s->baseType == eBaseTypeCarryableObject);

    if (s->destructible)
    {
        // an event of the destructible itself does not go back to it
        bool sentByDestructable = false;
        switch (toEvent)
        {
        case eEventCollisionOff:
        case eEventInvisible:
        case eEventDisable:
        case eEventDestroy:
        {
            EventActionDestructableFlag *params = (EventActionDestructableFlag *)genericParams;
            if (params)
                sentByDestructable = params->sentByDestructable;
            break;
        }
        }
        if (toEvent == eEventHit)
        {
            Sext::EventActionHit *params = (Sext::EventActionHit *)genericParams;
            if (params)
                sentByDestructable = params->SentByDestructable;
        }
        if (!sentByDestructable)
        {
            zDestructible_EventCB(to, from, s->destructible, toEvent, genericParams);
            eShadow castShadow = s->flags & 0x8 ? eCastShadow : eDontCastShadow;

            if (s->destructible->pendingSwapModel)
            {
                if (s->destructible->swapModel)
                {
                    ((World::xOGEntityWithModel *)s->worldEntity)->SwapRenderModel(s->destructible->modelInstanceSwap, castShadow);
                }
                else
                {
                    ((World::xOGEntityWithModel *)s->worldEntity)->SwapRenderModel(NULL, castShadow);
                    s->destructible->swapModel = true;
                }
                s->destructible->pendingSwapModel = false;
            }
        }
    }

    switch (toEvent)
    {
    case eEventVisible:
    case eEventFastVisible:
        xEntShow(s);
        break;
    case eEventInvisible:
    case eEventFastInvisible:
        xEntHide(s);
        break;
    case eEventCollision_Visible_On:
        CollisionOn(s);
        if (!s->collisionOn)
        {
            s->collisionOn = 1;
            AddToHavokSimWorld(s);
        }
        if (s->pRigidBody && s->asset && s->asset->physicsData.magnetic_Charge && !s->pRigidBody->hasProperty(222))
        {
            hkpPropertyValue val((int)s->asset->physicsData.magnetic_Charge);
            s->pRigidBody->addProperty(222, val);
        }
        xEntShow(s);

        if (s->bupdate)
            s->bupdate(s, &s->model->Mat.pos);
        else
            xEntDefaultBoundUpdate(s, &s->model->Mat.pos);
        break;
    case eEventCollisionOn:
        CollisionOn(s);
        if (!s->collisionOn)
        {
            s->collisionOn = 1;
            AddToHavokSimWorld(s);
        }
        if (s->pRigidBody && s->asset && s->asset->physicsData.magnetic_Charge && !s->pRigidBody->hasProperty(222))
        {
            hkpPropertyValue val((int)s->asset->physicsData.magnetic_Charge);
            s->pRigidBody->addProperty(222, val);
        }
        if (s->bupdate)
            s->bupdate(s, &s->model->Mat.pos);
        else
            xEntDefaultBoundUpdate(s, &s->model->Mat.pos);
        break;
    case eEventCollisionReset:
        CollisionReset(s);
        if (s->bupdate)
            s->bupdate(s, &s->model->Mat.pos);
        else
            xEntDefaultBoundUpdate(s, &s->model->Mat.pos);
        break;
    case eEventCollision_Visible_Off:
        xEntHide(s);
        // no break
    case eEventCollisionOff:
        CollisionOff(s);
        break;
    case eEventReset:
    case eEventDebugReset:
        zEntSimpleObj_Reset(s, globals.sceneCur);
        break;
    case eEventResetInPlace:
    {
        xVec3 savePos = s->frame->mat.pos;
        zEntSimpleObj_Reset(s, globals.sceneCur);
        s->frame->mat.pos = savePos;
        s->frame->oldmat.pos = savePos;
        s->model->Mat.pos = savePos;
        break;
    }
    case eEventSceneBegin:
        if (s->model)
        {
            s->bupdate(s, &s->model->Mat.pos);
            s->bupdate(s, &s->model->Mat.pos);
        }
        if (s->destructible)
            zDestructible_RegisterFX(s->destructible);
        break;
    case eEventAnimPlay:
    case eEventAnimPlayLoop:
    case eEventAnimStop:
    case eEventAnimPause:
    case eEventAnimResume:
    case eEventAnimTogglePause:
    case eEventAnimPlayRandom:
    case eEventAnimPlayMaybe:
        zEntAnimEvent(s, toEvent, genericParams);
        break;
    case eEventSetSkyDome:
    {
        EventActionSetSkyDome *params = (EventActionSetSkyDome *)genericParams;
        xSkyDome_AddEntity(s, params->param0, params->param1, params->param2, params->param3);
        break;
    }
    case eEventLaunchShrapnel:
    {
        EventActionShrapnel *params = (EventActionShrapnel *)genericParams;
        xBase *toParamWidgetPtr = NULL;
        if (params && params->paramWidgetAssetID.Get() != 0)
        {
            toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());

            if (!toParamWidgetPtr)
                toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
        }
        zEventLaunchShrapnel(*(Sext::uid *)toParamWidgetPtr, s->model);
        break;
    }
    case eEventSetLightKit:
    {
        EventActionLightKit *params = (EventActionLightKit *)genericParams;
        xBase *toParamWidgetPtr = NULL;
        if (params && params->paramWidgetAssetID.Get() != 0)
        {
            toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());
            if (!toParamWidgetPtr)
                toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
        }
        lightkitAsset = (World::LightKitAsset *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
        if (!s->model->lightkit)
        {
            lightkitMem = xMemAlloc((Memory::GlobalHeapEnum)0, sizeof(Graphics::LightKit), 0, eMemMgrTag_Light);
            s->model->lightkit = new (lightkitMem) Graphics::LightKit();
            s->model->lightkit->Create(*lightkitAsset);
        }
        else
        {
            s->model->lightkit->Create(*lightkitAsset);
        }
        xModelSetLightKit(s->model, s->model->lightkit, 1.0f);
        break;
    }
    case eEventSetUpdateDistance:
    {
        EventActionOneFloat *params = (EventActionOneFloat *)genericParams;
        if (globals.updateMgr)
        {
            if (params->param0 <= 0.0f)
            {
                xUpdateCull_SetCB(globals.updateMgr, s, xUpdateCull_AlwaysTrueCB, NULL);
            }
            else
            {
                FloatAndVoid dist;
                dist.f = xsqr(params->param0);
                xUpdateCull_SetCB(globals.updateMgr, s, xUpdateCull_DistanceSquaredCB, dist.v);
            }
        }
        break;
    }
    case eEventSetMagneticOn:
        xEntSetMagnetic(s, true);
        break;
    case eEventSetMagneticOff:
        xEntSetMagnetic(s, false);
        break;
    case eEventMakeTransparent:
        ((World::xOGEntityWithModel *)s->worldEntity)->SetColorMulAlpha(((EventActionOneFloat *)genericParams)->param0);
        break;
    case eEventUVAnimStart:
        s->model->renderCustomizerMask |= 0x4A900000;
        break;
    case eEventUVAnimStop:
        s->model->renderCustomizerMask &= ~0x4A900000;
        break;
    case eEventTextureAnimStart:
        s->model->renderCustomizerMask |= 0x4AA00000;
        break;
    case eEventTextureAnimStop:
        s->model->renderCustomizerMask &= ~0x4AA00000;
        break;
    case eEventOutLineOff:
        ((World::xOGEntityWithModel *)s->worldEntity)->SetOutlineAlpha(0.0f);
        break;
    case eEventOutLineOn:
        ((World::xOGEntityWithModel *)s->worldEntity)->SetOutlineAlpha(1.0f);
        break;
    case eEventMount:
    {
        EventActionMount *params = (EventActionMount *)genericParams;
        xBase *toParamWidgetPtr = NULL;
        if (params && params->paramWidgetAssetID.Get() != 0)
        {
            toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());
            if (toParamWidgetPtr)
            {
                // the mount time is not used any more
                float mt = params->param0 ? params->param0 : 0.2f;
            }
        }
        break;
    }
    case eEventDismount:
    {
        EventActionMount *params = (EventActionMount *)genericParams;
        xBase *toParamWidgetPtr = NULL;
        if (params && params->paramWidgetAssetID.Get() != 0)
        {
            toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());
            if (toParamWidgetPtr)
            {
                // the mount time is not used any more
                float mt = params->param0 ? params->param0 : 0.2f;
            }
        }
        break;
    }
    case eEventDrivenbyOn:
        s->driveInfo->flags |= 0x1;
        break;
    case eEventDrivenbyOff:
        s->driveInfo->flags &= ~0x1;
        break;
    case eEventPhysicsActivate:
        if (s->pRigidBody && !s->pRigidBody->isActive())
            s->pRigidBody->activate();
        break;
    case eEventPhysicsDeactivate:
        if (s->pRigidBody && s->pRigidBody->isActive())
            s->pRigidBody->deactivate();
        break;
    }
}

// 0x801FE1A0, size 0x4, line 1264
void zEntSimpleObj_MoveUpdate(zEntSimpleObj *object)
{

}
