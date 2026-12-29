// zFXScriptSpawnPt.cpp: written by hand, 29 of 30 functions match the original (REV0).
// Not matching yet:
//   zFXScriptSpawnPt::StartFX

OG_ASSET_TYPE(FXScriptSpawnPtAsset, eBaseTypeFXScriptSpawnPtAsset)

// 0x800D8160, size 0x10, line 38
void FXScriptSpawnPtEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    ((zFXScriptSpawnPt *)to)->HandleEvent(from, toEvent, genericParams);
}

// 0x800D8170, size 0x2A8, line 44
zFXScriptSpawnPt::zFXScriptSpawnPt(Sext::FXScriptSpawnPtAsset *spawnAsset)
    : toFree(false), asset(spawnAsset), state(1), setupRan(false), hasRan(false), autoRelease(true), useInitialRotationPointDrive(false), vfxOffset(NULL), driver(NULL), model(NULL), driverPos(NULL), driverDPos(NULL), attachBone(-1), auxBone(-1), floorNormal(NULL), pgSpawnPts(NULL), shrapSpawnPts(NULL), decSpawnPts(NULL), ribbSpawnPts(NULL), dlSpawnPts(NULL)
{
    xBaseInit(this, asset);
    eventFunc = FXScriptSpawnPtEventWrapper;
    baseTransform.SetDPosScale(0.0f);

    // the effects
    fxAsset = (Sext::FXScriptAsset *)xSTFindAsset(asset->fxScript.Get(), NULL);

    if (!fxAsset)
    {
        zFXScript *tempFxScript = (zFXScript *)zSceneFindObject(xUIDMgrFindUID(xStrHash("Missing_FX_Script")));
        if (!tempFxScript)
        {
            numFXEvents = 0;
            return;
        }
        fxAsset = tempFxScript->GetAsset();
    }

    numFXEvents = fxAsset->fxScriptList.size();
    AllocateFlagsMem(numFXEvents);
    SetupLinks();
    xMat4x3Identity(&baseTransform.transform);
}

// 0x800D8420, size 0x118, line 101
void zFXScriptSpawnPt::PoolInit(zFXScript *script, bool release)
{
    state = 1;
    driver = NULL;
    model = NULL;
    driverDPos = NULL;
    driverPos = NULL;
    asset = NULL;
    hasRan = false;
    autoRelease = release;
    xBaseInit(this);
    auxBone = -1;
    attachBone = -1;
    floorNormal = NULL;
    vfxOffset = NULL;
    toFree = false;
    xMat4x3Identity(&baseTransform.transform);

    fxScript = script;
    fxAsset = fxScript->GetAsset();
    numFXEvents = fxAsset->fxScriptList.size();
}

// inlined everywhere
void zFXScriptSpawnPt::AllocateFlagsMem(int num)
{
    fxState = (zFXScriptSpawnPtState *)xMEMALLOC(num * sizeof(zFXScriptSpawnPtState), 0, (eMemMgrTag)118, 0);
    for (int i = 0; i < num; i++)
        fxState[i].state = 0;
}

// inlined everywhere
void zFXScriptSpawnPt::SetupLinks()
{
    linkArray = &asset->EventLinksNew;
}

// 0x800D8540, size 0x70, line 158
void zFXScriptSpawnPt::SetupAll()
{
    int count = xSTAssetCountByType(0x49B20000);
    U32 size;
    U64 id;
    for (int i = 0; i < count; i++)
    {
        xSTFindAssetByType(0x49B20000, i, &size, id);
        zFXScriptSpawnPt *spawnPt = (zFXScriptSpawnPt *)zSceneFindObject(id);
        spawnPt->Setup();
    }
}

// inlined everywhere
void zFXScriptSpawnPt::MatrixSetup(xMat4x3 &matTrans, xBaseTransform *spawnPt)
{
    xMat3x3Copy(&matTrans, spawnPt->GetRot());
    if (driver)
    {
        xMat4x3Mul(&matTrans, &matTrans, &baseTransform.transform);
        xMat4x3Mul(&spawnPt->transform, &matTrans, &initDrvMat);
    }
    else
    {
        xMat4x3Mul(&spawnPt->transform, &matTrans, &baseTransform.transform);
    }
}

// 0x800D85B0, size 0x10, line 191
void zFXScriptSpawnPt::InitDriverMat()
{
    xModelGetBoneMat(initDrvMat, *model, attachBone);
}

// 0x800D85C0, size 0x118, line 206
void zFXScriptSpawnPt::ScaleParticlesEmitRate(F32 scale)
{
    int count = fxScript->GetNumPGSpawns();
    for (int i = 0; i < count; i++)
    {
        pgSpawnPts[i].EmitRateScale(scale);
    }
}

// 0x800D86E0, size 0x118, line 215
void zFXScriptSpawnPt::ScaleParticlesLifeTime(F32 scale)
{
    int count = fxScript->GetNumPGSpawns();
    for (int i = 0; i < count; i++)
    {
        pgSpawnPts[i].LifeTimeScale(scale);
    }
}

// 0x800D8800, size 0x108, line 224
void zFXScriptSpawnPt::RemoveObjects()
{
    if (!ogSpawnPts)
        return;

    int count = fxScript->GetNumOGSpawns();
    for (int i = 0; i < count; i++)
    {
        ogSpawnPts[i].SetRemoveObjects(true);
    }
}

// inlined everywhere
void zFXScriptSpawnPt::ClearOGSpawns()
{
    if (!ogSpawnPts)
        return;

    int count = fxScript->GetNumOGSpawns();
    for (int i = 0; i < count; i++)
    {
        ogSpawnPts[i].GetBaseTransform()->SetDPosScale(0.0f);
        ogSpawnPts[i].GetBaseTransform()->SetDPos(NULL);
    }
}

// inlined everywhere
void zFXScriptSpawnPt::ClearPGSpawns()
{
    if (!pgSpawnPts)
        return;

    int count = fxScript->GetNumPGSpawns();
    for (int i = 0; i < count; i++)
    {
        pgSpawnPts[i].GetBaseTransform()->SetDPosScale(0.0f);
        pgSpawnPts[i].GetBaseTransform()->SetDPos(NULL);
    }
}

// inlined everywhere
void zFXScriptSpawnPt::SetForcedAgeRate(F32 rate)
{
    if (!ogSpawnPts)
        return;

    int count = fxScript->GetNumOGSpawns();
    for (int i = 0; i < count; i++)
        ogSpawnPts[i].forcedAgeRate = rate;
}

// 0x800D8910, size 0x54, line 276
void zFXScriptSpawnPt::RemoveParticles(F32 time)
{
    if (!pgSpawnPts)
        return;

    int count = fxScript->GetNumPGSpawns();
    for (int i = 0; i < count; i++)
    {
        if (time > pgSpawnPts[i].GetOwner()->asset->system_data.Uber.life)
            pgSpawnPts[i].SetRemoveParticles(true);
    }
}

// 0x800D8970, size 0xD5C, line 292
void zFXScriptSpawnPt::Setup()
{
    if (useInitialRotationPointDrive && driverPos && driverDPos)
        xMat4x3Copy(&initDrvMat, &baseTransform.transform);

    ResetMat();

    int i;

    if (!fxScript)
        fxScript = (zFXScript *)zSceneFindObject(fxAsset->id);

    if (!pgSpawnPts && fxScript->GetNumPGSpawns())
        pgSpawnPts = (zParticleGeneratorSpawnPt *)xMEMALLOC(fxScript->GetNumPGSpawns() * sizeof(zParticleGeneratorSpawnPt), 0, (eMemMgrTag)118, 0);
    ClearPGSpawns();

    if (!ogSpawnPts && fxScript->GetNumOGSpawns())
        ogSpawnPts = (zObjectGeneratorSpawnPt *)xMEMALLOC(fxScript->GetNumOGSpawns() * sizeof(zObjectGeneratorSpawnPt), 0, (eMemMgrTag)118, 0);
    ClearOGSpawns();

    if (!shrapSpawnPts && fxScript->GetNumShrapSpawns())
        shrapSpawnPts = (zShrapnelSpawnPt *)xMEMALLOC(fxScript->GetNumShrapSpawns() * sizeof(zShrapnelSpawnPt), 0, (eMemMgrTag)118, 0);
    if (!decSpawnPts && fxScript->GetNumDecalSpawns())
        decSpawnPts = (zDecalEmitter *)xMEMALLOC(fxScript->GetNumDecalSpawns() * sizeof(zDecalEmitter), 0, (eMemMgrTag)118, 0);
    if (!ribbSpawnPts && fxScript->GetNumRibbonSpawns())
        ribbSpawnPts = (zRibbonEmitter *)xMEMALLOC(fxScript->GetNumRibbonSpawns() * sizeof(zRibbonEmitter), 0, (eMemMgrTag)118, 0);
    if (!dlSpawnPts && fxScript->GetNumDLSpawns())
        dlSpawnPts = (zDynaLightSpawnPt *)xMEMALLOC(fxScript->GetNumDLSpawns() * sizeof(zDynaLightSpawnPt), 0, (eMemMgrTag)118, 0);

    int pgIdx = 0, ogIdx = 0, shrapIdx = 0, decIdx = 0, ribbIdx = 0, dlIdx = 0;
    for (i = 0; i < numFXEvents; i++)
    {
        FXScriptResource *res = fxScript->GetFXResource(i);
        xMat4x3 matTrans;
        matTrans.pos = *fxScript->GetFXOffset(i);

        if (!driver && asset && asset->Entity.entity.Get() != 0)
        {
            xEnt *ent = (xEnt *)zSceneFindObject(asset->Entity.entity.Get());
            if (ent->model)
            {
                driver = ent;
                model = ent->model;
                attachBone = asset->Entity.bone;
                xModelGetBoneMat(initDrvMat, *model, attachBone);
            }
        }

        switch (res->type)
        {
        case eBaseTypePartGenSpawnPtAsset:
        {
            new (&pgSpawnPts[pgIdx]) zParticleGeneratorSpawnPt((PartGenSpawnPtAsset *)res->asset);
            zParticleGeneratorSpawnPt *spawnPt = &pgSpawnPts[pgIdx];
            spawnPt->SetState(1);
            spawnPt->SetDriver(driver);
            spawnPt->RegisterSelf();
            MatrixSetup(matTrans, spawnPt->GetBaseTransform());
            pgIdx++;
            break;
        }
        case eBaseTypeObjGenSpawnPtAsset:
        {
            new (&ogSpawnPts[ogIdx]) zObjectGeneratorSpawnPt((ObjGenSpawnPtAsset *)res->asset);
            zObjectGeneratorSpawnPt *spawnPt = &ogSpawnPts[ogIdx];
            spawnPt->SetState(1);
            spawnPt->RegisterSelf();
            MatrixSetup(matTrans, spawnPt->GetBaseTransform());
            ogIdx++;
            break;
        }
        case eBaseTypeShrapnelSpawnPtAsset:
        {
            new (&shrapSpawnPts[shrapIdx]) zShrapnelSpawnPt((Sext::ShrapnelSpawnPtAsset *)res->asset);
            MatrixSetup(matTrans, shrapSpawnPts[shrapIdx].GetBaseTransform());
            shrapIdx++;
            break;
        }
        case eBaseTypeDecalEmitter:
        {
            zDecalEmitter *spawnPt = &decSpawnPts[decIdx];
            spawnPt->init(*(Sext::DecalEmitter *)res->asset);
            MatrixSetup(matTrans, spawnPt->GetBaseTransform());
            decIdx++;
            break;
        }
        case eBaseTypeRibbonEmitter:
        {
            zRibbonEmitter *spawnPt = &ribbSpawnPts[ribbIdx];
            spawnPt->init(*(Sext::RibbonEmitter *)res->asset);
            MatrixSetup(matTrans, spawnPt->GetBaseTransform());
            ribbIdx++;
            break;
        }
        case eBaseTypeDynaLightSpawnPtAsset:
        {
            new (&dlSpawnPts[dlIdx]) zDynaLightSpawnPt((Sext::DynaLightSpawnPtAsset *)res->asset);
            MatrixSetup(matTrans, dlSpawnPts[dlIdx].GetBaseTransform());
            dlIdx++;
            break;
        }
        }
    }

    setupRan = true;

    // starts by itself
    if (asset && asset->autoStart)
        Run();
}

// 0x800D96D0, size 0x1A8, line 458
void zFXScriptSpawnPt::Cleanup()
{
    setupRan = false;
    if (fxScript)
    {
        for (int i = 0; i < fxScript->GetNumPGSpawns(); i++)
            pgSpawnPts[i].UnregisterSelf();
        for (int i = 0; i < fxScript->GetNumOGSpawns(); i++)
            ogSpawnPts[i].UnregisterSelf();
    }
}

// 0x800D9880, size 0x10, line 473
void zFXScriptSpawnPt::Init(void *ent, void *asset)
{
    new (ent) zFXScriptSpawnPt((Sext::FXScriptSpawnPtAsset *)asset);
}

// 0x800D9890, size 0x4, line 478
void zFXScriptSpawnPt::UpdateProxy(xBase *to, xScene *, F32 dt)
{
    ((zFXScriptSpawnPt *)to)->Update(dt);
}

// 0x800D98A0, size 0x8EC, line 507
void zFXScriptSpawnPt::Update(F32 dt)
{
    if (state != 0 || !setupRan)
    {
        if (autoRelease && (hasRan || setupRan))
        {
            toFree = true;
        }
        return;
    }

    baseTime += dt;

    int i;
    int stopped = 0;

    if (fxAsset->playTime > 0.0f)
    {
        if (iterations * fxScript->GetCycleTime() + baseTime > fxAsset->playTime)
        {
            StopAllFX();
            Cleanup();
            state = 1;
            return;
        }
    }
    else if (fxScript->GetCycleTime() < 0.0f)
    {
        if (fxScript->GetNumStoppables())
        {
            // all that can stop have stopped
            for (i = 0; i < numFXEvents; i++) if (fxState[i].state == 2) stopped++;
            if (stopped == fxScript->GetNumStoppables())
            {
                if (fxAsset->playTime < 0.0f && fxScript->isLooping())
                {
                    Reset();
                }
                else
                {
                    StopAllFX();
                    Cleanup();
                    state = 1;
                    return;
                }
            }
        }
    }
    else if (baseTime >= fxScript->GetCycleTime() && fxScript->GetNumStoppables())
    {
        for (i = 0; i < numFXEvents; i++) if (fxState[i].state == 2) stopped++;
        if (stopped == fxScript->GetNumStoppables())
        {
            if (fxAsset->playTime < 0.0f && fxScript->isLooping())
            {
                Reset();
            }
            else
            {
                StopAllFX();
                Cleanup();
                state = 1;
                return;
            }
        }
    }

    for (i = 0; i < numFXEvents; i++)
    {
        FXScriptElement &element = fxAsset->fxScriptList[i];
        switch (fxState[i].state)
        {
        case 0:
            // not started yet
            if (baseTime >= element.startTime)
            {
                UpdateAttachedFX(i);
                StartFX(i);
            }
            break;
        case 1:
            UpdateAttachedFX(i);
            if (element.stoppable == 1)
            {
                if (baseTime >= element.stopTime)
                {
                    StopFX(i);
                }
            }
            else if (fxAsset->playTime >= 0.0f && fxScript->GetCycleTime() > 0.0f && baseTime >= fxScript->GetCycleTime())
            {
                StopFX(i);
            }
            break;
        }
    }

    if (fxAsset->playTime > 0.0f && fxScript->isLooping() && baseTime >= fxScript->GetCycleTime())
    {
        baseTime = 0.0f;
        iterations++;
        for (i = 0; i < numFXEvents; i++)
        {
            fxState[i].state = 0;
        }
    }
}

// inlined everywhere
void zFXScriptSpawnPt::Reset()
{
    baseTransform.SetDPosScale(0.0f);
    iterations = 0;
    baseTime = 0.0f;
    for (int i = 0; i < numFXEvents; i++)
        fxState[i].state = 0;
}

// 0x800DA190, size 0xA4, line 685
void zFXScriptSpawnPt::Run()
{
    if (asset && !setupRan)
        Setup();
    Reset();
    state = 0;
    baseTime = 0.0f;
    hasRan = true;
}

// 0x800DA240, size 0x1EC, line 704
void zFXScriptSpawnPt::Stop()
{
    StopAllFX();
    Cleanup();
    state = 1;
}

// 0x800DA430, size 0x264, line 711
void zFXScriptSpawnPt::AdjustMat(xVec3 *offset)
{
    xMat4x3 final;

    if (!asset)
        return;

    // relative to the driver
    xMat4x3Invert(&baseTransform.transform, &initDrvMat);
    xMat3x3Euler(&final, (xVec3 *)&asset->orientation);
    if (offset)
    {
        vfxOffset = offset;
        final.pos = *vfxOffset;
    }
    else
        final.pos = *(xVec3 *)&asset->position;

    xMat4x3Mul(&baseTransform.transform, &final, &baseTransform.transform);
}

// 0x800DA6A0, size 0x32C, line 738
void zFXScriptSpawnPt::ResetMat()
{
    if (!asset)
        return;

    if (asset->Entity.entity.Get() != 0)
    {
        if (!driver)
        {
            xEnt *ent = (xEnt *)zSceneFindObject(asset->Entity.entity.Get());
            if (ent->model)
            {
                driver = ent;
                model = ent->model;
                attachBone = asset->Entity.bone;
                xModelGetBoneMat(initDrvMat, *model, attachBone);
            }
        }
        AdjustMat(NULL);
        return;
    }

    if (driverPos && driverDPos && useInitialRotationPointDrive)
    {
        xMat4x3 temp;
        xMat3x3Euler(&temp, (xVec3 *)&asset->orientation);
        xMat4x3Mul(&baseTransform.transform, &temp, &initDrvMat);
    }
    else
        xMat3x3Euler(&baseTransform.transform, (xVec3 *)&asset->orientation);
    if (vfxOffset)
        baseTransform.transform.pos = *vfxOffset;
    else
        baseTransform.transform.pos = *(xVec3 *)&asset->position;
}

// inlined everywhere
void zFXScriptSpawnPt::StopAllFX()
{
    for (int i = 0; i < numFXEvents; i++)
    {
        if (fxState[i].state == 1)
            StopFX(i);
    }
}

// 0x800DA9D0, size 0x2C4, line 834 (does not match yet)
void zFXScriptSpawnPt::StartFX(int fxIdx)
{
    FXScriptResource *res = fxScript->GetFXResource(fxIdx);
    zSoundAsset *sasset = &res->sndAsset;
    FMOD_VECTOR *spawnPos = NULL;

    if (sasset->soundSourceName)
    {
        zSoundModule *sMod = GlobalGetSoundModule();
        sasset->event = sMod->Play(sasset, 0, -1, 0, -1);
    }

    fxState[fxIdx].state = 1;

    int idx = fxScript->ScriptIdxToFXIdx(fxIdx);
    switch (res->type)
    {
    case eBaseTypePartGenSpawnPtAsset:
    {
        if (asset)
            pgSpawnPts[idx].SetCullDistance(asset->cullDistance, asset->cullPriority);
        if (fxScript)
            pgSpawnPts[idx].SetCullDistance(fxScript->GetAsset()->cullDistance, fxScript->GetAsset()->cullPriority);
        pgSpawnPts[idx].SetState(0);
        spawnPos = (FMOD_VECTOR *)pgSpawnPts[idx].GetPos();
        break;
    }
    case eBaseTypeObjGenSpawnPtAsset:
    {
        if (asset)
            ogSpawnPts[idx].SetCullDistance(asset->cullDistance, asset->cullPriority);
        if (fxScript)
            ogSpawnPts[idx].SetCullDistance(fxScript->GetAsset()->cullDistance, fxScript->GetAsset()->cullPriority);
        ogSpawnPts[idx].SetState(0);
        spawnPos = (FMOD_VECTOR *)ogSpawnPts[idx].GetPos();
        break;
    }
    case eBaseTypeShrapnelSpawnPtAsset:
    {
        shrapSpawnPts[idx].Launch(this);
        spawnPos = (FMOD_VECTOR *)shrapSpawnPts[idx].GetPos();
        break;
    }
    case eBaseTypeDecalEmitter:
    {
        decSpawnPts[idx].emit((U32)this);
        spawnPos = (FMOD_VECTOR *)&decSpawnPts[idx].GetMat()->pos;
        break;
    }
    case eBaseTypeRibbonEmitter:
    {
        ribbSpawnPts[idx].setActive(true);
        break;
    }
    case eBaseTypeDynaLightSpawnPtAsset:
    {
        spawnPos = (FMOD_VECTOR *)dlSpawnPts[idx].GetPos();
        dlSpawnPts[idx].AddToWorld(id);
        break;
    }
    }

    if (sasset->event && spawnPos)
    {
        sasset->event->set3DAttributes(spawnPos, 0, 0);
    }
}

// 0x800DACA0, size 0x134, line 946
void zFXScriptSpawnPt::StopFX(int fxIdx)
{
    xASSERT(fxIdx < numFXEvents);
    FXScriptResource *res = fxScript->GetFXResource(fxIdx);
    int idx = fxScript->ScriptIdxToFXIdx(fxIdx);
    if (fxState[fxIdx].state == 1)
    {
        switch (res->type)
        {
        case eBaseTypePartGenSpawnPtAsset:
            pgSpawnPts[idx].SetState(1);
            break;
        case eBaseTypeObjGenSpawnPtAsset:
            ogSpawnPts[idx].SetState(1);
            ogSpawnPts[idx].emitted = 0.0f;
            break;
        case eBaseTypeRibbonEmitter:
            ribbSpawnPts[idx].setActive(false);
            break;
        case eBaseTypeDynaLightSpawnPtAsset:
            dlSpawnPts[idx].RemoveFromWorld();
            break;
        }
        fxState[fxIdx].state = 2;
    }
}

// 0x800DADE0, size 0x234, line 1026
void zFXScriptSpawnPt::MatrixUpdate(xMat4x3 &matTrans, xBaseTransform *spawnPt)
{
    xMat3x3Copy(&matTrans, spawnPt->GetRot());
    xMat4x3Mul(&matTrans, &matTrans, &baseTransform.transform);

    if (driverPos)
    {
        xMat4x3 empty = g_I3;
        empty.pos = *driverPos;
        xMat4x3Mul(&spawnPt->transform, &matTrans, &empty);
    }
    else if (attachBone || (!driver && model))
    {
        xMat4x3 bone;
        xModelGetBoneMat(bone, *model, attachBone);
        xMat4x3Mul(&spawnPt->transform, &matTrans, &bone);
    }
    else if (driver)
    {
        xMat4x3Mul(&spawnPt->transform, &matTrans, driver->GetMat());
    }

    if (asset && asset->Entity.velScale > 0.001f)
    {
        spawnPt->SetDPosScale(asset->Entity.velScale);
        if (driverDPos)
            spawnPt->SetDPos(driverDPos);
        else
            spawnPt->SetDPos(driver->GetDPos());
    }
    else
    {
        spawnPt->SetDPosScale(0.0f);
        spawnPt->SetDPos(NULL);
    }
}

// 0x800DB020, size 0x920, line 1066
void zFXScriptSpawnPt::UpdateAttachedFX(int fxIdx)
{
    if (!driver && asset && asset->Entity.entity.Get() != 0)
    {
        xEnt *ent = (xEnt *)zSceneFindObject(asset->Entity.entity.Get());

        if (ent->model)
        {
            driver = ent;
            model = ent->model;
            attachBone = asset->Entity.bone;
            xModelGetBoneMat(initDrvMat, *model, attachBone);
        }

        AdjustMat(NULL);
    }

    if (driver || model || driverDPos)
    {
        FXScriptResource *res = fxScript->GetFXResource(fxIdx);
        ResetMat();

        xMat4x3 matTrans;
        matTrans.pos = *fxScript->GetFXOffset(fxIdx);
        int idx = fxScript->ScriptIdxToFXIdx(fxIdx);

        switch (res->type)
        {
        case eBaseTypePartGenSpawnPtAsset:
        {
            zParticleGeneratorSpawnPt *spawnPt = &pgSpawnPts[idx];
            spawnPt->ResetMat();
            MatrixUpdate(matTrans, spawnPt->GetBaseTransform());
            break;
        }
        case eBaseTypeObjGenSpawnPtAsset:
        {
            zObjectGeneratorSpawnPt *spawnPt = &ogSpawnPts[idx];
            spawnPt->ResetMat();
            MatrixUpdate(matTrans, spawnPt->GetBaseTransform());
            break;
        }
        case eBaseTypeShrapnelSpawnPtAsset:
        {
            zShrapnelSpawnPt *spawnPt = &shrapSpawnPts[idx];
            spawnPt->ResetMat();
            MatrixUpdate(matTrans, spawnPt->GetBaseTransform());
            break;
        }
        case eBaseTypeRibbonEmitter:
        {
            zRibbonEmitter *spawnPt = &ribbSpawnPts[idx];
            spawnPt->ResetMat();
            MatrixUpdate(matTrans, spawnPt->GetBaseTransform());
            spawnPt->emit(this);
            break;
        }
        case eBaseTypeDecalEmitter:
        {
            zDecalEmitter *spawnPt = &decSpawnPts[idx];
            spawnPt->ResetMat();
            xMat3x3Copy(&matTrans, spawnPt->GetRot());
            xMat4x3Mul(&matTrans, &matTrans, spawnPt->GetMat());

            if (attachBone)
            {
                xMat4x3 bone;
                xModelGetBoneMat(bone, *model, attachBone);

                if (spawnPt->asset->rotAbs)
                    xMat3x3Identity(&bone);

                // a second bone gives the direction (toe and ankle)
                if (auxBone > 0)
                {
                    xMat4x3 aux;
                    xModelGetBoneMat(aux, *model, auxBone);

                    if (floorNormal)
                    {
                        matTrans.at = *floorNormal;
                        matTrans.at.negate();
                    }

                    // projection onto the plane of the floor
                    xMat3x3 proj;
                    xVec3 *plane = &matTrans.at;
                    xVec3 ankle, toe;

                    xVec3Init(&proj.right, plane->y * plane->y + plane->z * plane->z, -plane->x * plane->y, -plane->x * plane->z);
                    xVec3Init(&proj.up, -plane->y * plane->x, plane->x * plane->x + plane->z * plane->z, -plane->y * plane->z);
                    xVec3Init(&proj.at, -plane->z * plane->x, -plane->z * plane->y, plane->x * plane->x + plane->y * plane->y);

                    xMat3x3LMulVec(&ankle, &proj, &bone.pos);
                    xMat3x3LMulVec(&toe, &proj, &aux.pos);

                    xVec3Sub(&matTrans.up, &ankle, &toe);
                    matTrans.up.normalize();
                    xVec3Cross(&matTrans.right, &matTrans.up, &matTrans.at);
                    matTrans.right.normalize();
                }

                xMat4x3Mul(spawnPt->GetMat(), &matTrans, &bone);
            }
            else
            {
                xMat4x3 driverMat;
                xMat4x3Copy(&driverMat, &model->Mat);

                if (spawnPt->asset->rotAbs)
                    xMat3x3Euler(&driverMat, (xVec3 *)&spawnPt->asset->rot);

                xMat4x3Mul(spawnPt->GetMat(), &matTrans, &driverMat);
            }

            spawnPt->emit((U32)this);
            break;
        }
        case eBaseTypeDynaLightSpawnPtAsset:
        {
            zDynaLightSpawnPt *spawnPt = &dlSpawnPts[idx];
            spawnPt->ResetMat();
            MatrixUpdate(matTrans, spawnPt->GetBaseTransform());
            spawnPt->SetPos(*spawnPt->GetPos());
            break;
        }
        }
    }
}

// inlined everywhere
void zFXScriptSpawnPt::UpdateMatAndFX(xMat4x3 *mat)
{
    baseTransform.SetMat(*mat);
    for (int i = 0; i < numFXEvents; i++)
    {
        if (baseTime >= fxAsset->fxScriptList[i].startTime)
            UpdateFX(i);
    }
}

// 0x800DB940, size 0x58C, line 1221
void zFXScriptSpawnPt::UpdateFX(int fxIdx)
{
    FXScriptResource *res = fxScript->GetFXResource(fxIdx);

    xMat4x3 matTrans;
    matTrans.pos = *fxScript->GetFXOffset(fxIdx);

    switch (res->type)
    {
    case eBaseTypePartGenSpawnPtAsset:
    {
        pgSpawnPts[fxScript->ScriptIdxToFXIdx(fxIdx)].ResetMat();
        xMat3x3Copy(&matTrans, pgSpawnPts[fxScript->ScriptIdxToFXIdx(fxIdx)].GetRot());
        xMat4x3Mul(pgSpawnPts[fxScript->ScriptIdxToFXIdx(fxIdx)].GetMat(), &matTrans, &baseTransform.transform);
        break;
    }
    case eBaseTypeObjGenSpawnPtAsset:
    {
        ogSpawnPts[fxScript->ScriptIdxToFXIdx(fxIdx)].ResetMat();
        xMat3x3Copy(&matTrans, ogSpawnPts[fxScript->ScriptIdxToFXIdx(fxIdx)].GetRot());
        xMat4x3Mul(ogSpawnPts[fxScript->ScriptIdxToFXIdx(fxIdx)].GetMat(), &matTrans, &baseTransform.transform);
        break;
    }
    case eBaseTypeRibbonEmitter:
    {
        ribbSpawnPts[fxScript->ScriptIdxToFXIdx(fxIdx)].ResetMat();
        xMat3x3Copy(&matTrans, ribbSpawnPts[fxScript->ScriptIdxToFXIdx(fxIdx)].GetRot());
        xMat4x3Mul(ribbSpawnPts[fxScript->ScriptIdxToFXIdx(fxIdx)].GetMat(), &matTrans, &baseTransform.transform);
        break;
    }
    case eBaseTypeShrapnelSpawnPtAsset:
    {
        shrapSpawnPts[fxScript->ScriptIdxToFXIdx(fxIdx)].ResetMat();
        xMat3x3Copy(&matTrans, shrapSpawnPts[fxScript->ScriptIdxToFXIdx(fxIdx)].GetRot());
        xMat4x3Mul(shrapSpawnPts[fxScript->ScriptIdxToFXIdx(fxIdx)].GetMat(), &matTrans, &baseTransform.transform);
        break;
    }
    case eBaseTypeDecalEmitter:
    {
        decSpawnPts[fxScript->ScriptIdxToFXIdx(fxIdx)].ResetMat();
        xMat3x3Copy(&matTrans, decSpawnPts[fxScript->ScriptIdxToFXIdx(fxIdx)].GetRot());
        if (decSpawnPts[fxScript->ScriptIdxToFXIdx(fxIdx)].asset->rotAbs)
            xMat3x3Euler(&baseTransform.transform, (xVec3 *)&decSpawnPts[fxScript->ScriptIdxToFXIdx(fxIdx)].asset->rot);
        xMat4x3Mul(decSpawnPts[fxScript->ScriptIdxToFXIdx(fxIdx)].GetMat(), &matTrans, &baseTransform.transform);
        break;
    }
    case eBaseTypeDynaLightSpawnPtAsset:
    {
        dlSpawnPts[fxScript->ScriptIdxToFXIdx(fxIdx)].ResetMat();
        xMat3x3Copy(&matTrans, dlSpawnPts[fxScript->ScriptIdxToFXIdx(fxIdx)].GetRot());
        xMat4x3Mul(dlSpawnPts[fxScript->ScriptIdxToFXIdx(fxIdx)].GetMat(), &matTrans, &baseTransform.transform);
        break;
    }
    }
}

// inlined everywhere
void zFXScriptSpawnPt::SceneReset()
{
    Stop();
    Reset();
    state = 1;
    baseTime = 0.0f;
    if (asset && asset->autoStart)
        Run();
}

// 0x800DBED0, size 0x57C, line 1296
void zFXScriptSpawnPt::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
    case eEventDebugReset:
    case eEventReset:
        SceneReset();
        break;
    case eEventRun:
        Run();
        break;
    case eEventAttachDriver:
        driver = (xEnt *)from; attachBone = asset->Entity.bone;
        SetModel(((xEnt *)from)->model);
        break;
    case eEventDetachDriver:
        SetDriver(NULL);
        SetModel(NULL);
        break;
    case eEventStop:
        StopAllFX();
        Cleanup();
        state = 1;
        break;
    }
}
