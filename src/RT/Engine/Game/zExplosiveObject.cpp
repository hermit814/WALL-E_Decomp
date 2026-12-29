// zExplosiveObject.cpp: written by hand, 14 of 14 functions match the original (REV0).

OG_ASSET_TYPE(ExplosiveProperties, eBaseTypeExplosiveProperties)

// 0x800C9970, size 0x12C, line 104
void zExplosiveObject::Init(Sext::ExplosiveObject *asset)
{
    explosiveAsset = asset;

    zEntSimpleObj_Init(this, (xEntAsset *)asset, true, true);

    if (firstExplosiveObject == NULL)
    {
        firstExplosiveObject = lastExplosiveObject = this;
        priorExplosiveObject = NULL;
    }
    else
    {
        priorExplosiveObject = lastExplosiveObject;
        lastExplosiveObject->nextExplosiveObject = this;
        lastExplosiveObject = this;
    }
    nextExplosiveObject = NULL;

    collType = 4;

    update = StaticUpdate;
    eventFunc = StaticHandleEvent;

    Overseer::GetScadManager();

    explosiveProperties = (Sext::ExplosiveProperties *)xSTFindAsset(explosiveAsset->ExplosiveProperties.Get(), NULL);
    xASSERT(explosiveProperties);

    explosionTimer = explosiveProperties->TouchedExplodeDelay;

    xEntDriveInit(&drv, this);
    drv.flags |= 2;

    if (pRigidBody)
    {
        hkpPropertyValue val(0);
        pRigidBody->addProperty(333, val);
        pRigidBody->addProperty(444, val);
    }
}

// 0x800C9AA0, size 0x4, line 157
void zExplosiveObject::Setup()
{
    zEntSimpleObj_Setup(this);
}

// inlined everywhere, debug size 0x1d0
void zExplosiveObject::Reset(xScene *scene)
{
    alive = true;
    exploding = false;
    timerRunning = false;

    flags = explosiveAsset->baseFlags;
    zEntSimpleObj_Reset(this, scene);
    storedCollisionLayer = (E_HAVOK_COLLIDE_FILTER_LAYER)4;

    update = StaticUpdate;
    eventFunc = StaticHandleEvent;

    Overseer::GetScadManager();

    explosiveProperties = (Sext::ExplosiveProperties *)xSTFindAsset(explosiveAsset->ExplosiveProperties.Get(), NULL);
    xASSERT(explosiveProperties);

    explosionTimer = explosiveProperties->TouchedExplodeDelay;
    chainExplodeDelayTimer = -1.0f;
}

// inlined everywhere, debug size 0xb4
bool zExplosiveObject::CheckForContactExplosion(int propertyKey)
{
    if (pRigidBody && pRigidBody->getProperty(propertyKey).getInt())
    {
        hkpPropertyValue val(0);
        pRigidBody->editProperty(propertyKey, val);
        return true;
    }

    return false;
}

// inlined everywhere, debug size 0x1a8
void zExplosiveObject::CreateEffect(unsigned long long effectID)
{
    zFXScriptSpawnPt *effect = (zFXScriptSpawnPt *)zSceneFindObject(effectID);
    if (effect)
    {
        zFXScriptSpawnPt *spawnPt = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zExplosiveObject::CreateEffect");
        spawnPt->Cleanup();
        spawnPt->PoolInit(effect->GetFXScript(), true);
        spawnPt->SetAsset(effect->GetAsset());
        spawnPt->SetDriver(this, -1);
        spawnPt->SetModel(model);
        spawnPt->InitDriverMat();
        spawnPt->AdjustMat(NULL);
        spawnPt->Setup();
        spawnPt->Run();
    }
}

// 0x800C9AB0, size 0x7D0, line 205
void zExplosiveObject::Update(xScene *scene, float deltaTime)
{
    bool shouldExplodeChained = false;

    zEntSimpleObj_Update(this, scene, deltaTime);

    xEntDriveUpdate(&drv, xglobals->sceneCur, deltaTime);

    if (timerRunning)
        explosionTimer -= deltaTime;

    if (chainExplodeDelayTimer > 0.0f)
    {
        chainExplodeDelayTimer -= deltaTime;
        if (chainExplodeDelayTimer <= 0.0f)
        {
            chainExplodeDelayTimer = -1.0f;
            shouldExplodeChained = true;
        }
    }

    shouldExplodeHit |= CheckForContactExplosion(444);

    if (!shouldExplodeHit && CheckForContactExplosion(333))
    {
        timerRunning = true;

        CreateEffect(explosiveProperties->TouchedExplodeFXID.Get());
    }

    if (shouldExplodeHit || shouldExplodeChained || (timerRunning && explosionTimer <= 0.0f))
    {
        float expRad = explosiveProperties->TouchedExplodeRadius, expDamage = (int)explosiveProperties->TouchedExplodeDamage;

        if (shouldExplodeChained)
        {
            expRad = explosiveProperties->ChainExplodeRadius;
            expDamage = (int)explosiveProperties->ChainExplodeDamage;

            CreateEffect(explosiveProperties->ChainExplodeFXID.Get());
        }

        if (shouldExplodeHit)
        {
            expRad = explosiveProperties->HitExplodeRadius;
            expDamage = (int)explosiveProperties->HitExplodeDamage;
        }

        if (!shouldExplodeChained)
        {
            CreateEffect(explosiveProperties->HitExplodeFXID.Get());
        }

        Explode(expRad, expDamage);
    }
}

// 0x800CA280, size 0x208, line 310
void zExplosiveObject::HandleEvent(xBase *from, unsigned int event, Sext::EventAny *params)
{
    bool useSimpleObjEventCB = true;

    switch (event)
    {
    case eEventDebugReset:
    case eEventReset:
        Reset(globals.sceneCur);
        useSimpleObjEventCB = false;
        break;

    case eEventMount:
    {
        EventActionMount *parameters = (EventActionMount *)params;
        xBase *toParamWidgetPtr = NULL;
        if (parameters && parameters->paramWidgetAssetID.Get())
        {
            toParamWidgetPtr = zSceneFindObject(parameters->paramWidgetAssetID.Get());

            if (toParamWidgetPtr == NULL) toParamWidgetPtr = (xBase *)xSTFindAsset(parameters->paramWidgetAssetID.Get(), NULL);
        }
        if (toParamWidgetPtr)
        {
            float mt = EPSILON;

            if (parameters->param0) mt = parameters->param0;

            xEntDriveMount(&drv, (xEnt *)toParamWidgetPtr, mt);
        }
        break;
    }

    case eEventDrivenbyOn:
        drv.flags |= 1;
        break;

    case eEventDrivenbyOff:
        drv.flags &= ~1;
        break;

    case eEventHit:
    case eEventHit_POWERSURGE:
        shouldExplodeHit = alive && chainExplodeDelayTimer <= 0.0f;
        break;
    }

    if (useSimpleObjEventCB)
        zEntSimpleObjEventCB(from, this, event, params);
}

// 0x800CA490, size 0x50, line 490
void zExplosiveObject::StaticInit(void *data, void *asset)
{
    zExplosiveObject *object = new (data) zExplosiveObject();
    object->Init((Sext::ExplosiveObject *)asset);
}

// 0x800CA520, size 0x4, line 499
void zExplosiveObject::StaticUpdate(xEnt *ent, xScene *scene, float deltaTime)
{
    zExplosiveObject *object = (zExplosiveObject *)ent;
    object->Update(scene, deltaTime);
}

// 0x800CA530, size 0x10, line 508
void zExplosiveObject::StaticHandleEvent(xBase *from, xBase *to, unsigned int event, Sext::EventAny *params)
{
    zExplosiveObject *object = (zExplosiveObject *)to;

    object->HandleEvent(from, event, params);
}

// 0x800CA540, size 0x13C, line 516
void zExplosiveObj_SceneExit()
{
    int tidx = GetAssetTypeIndex(eBaseTypeExplosiveObject);
    zExplosiveObject *current = (zExplosiveObject *)globals.sceneCur->baseList[tidx];
    zExplosiveObject *last = current + globals.sceneCur->baseCount[tidx];
    while (current < last)
    {
        if (current->destructible)
        {
            zDestructible_SceneExit(current->destructible, current);
        }
        World::xOGEntity::UnregisterContext(current->id);

        zEntAnimEffectsDestroy(current);

        xEntExit(current);

        if (current->soundSourcesPhysics)
        {
            current->soundSourcesPhysics->ScheduleForDelete();
            current->soundSourcesPhysics = NULL;
        }

        current++;
    }

    zExplosiveObject::firstExplosiveObject = zExplosiveObject::lastExplosiveObject = NULL;
}
