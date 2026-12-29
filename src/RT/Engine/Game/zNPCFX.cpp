// zNPCFX.cpp: written by hand, 20 of 20 functions match the original (REV0).

#define MAX_FXS (sizeof(FXs) / sizeof(FXs[0]))

#if 0 // is defined at the final assembly of the unit (creators of zNPCManager.h)
zNPCFXTypeInfo gNPCFXTypeInfo[] = {
    { Sext::CharacterAssets::eFXTypeActivateFXOS, zCreator<5, zNPCFXOneShotFXScript, zNPCFXNode>::Create },
    { Sext::CharacterAssets::eFXTypeActivateFXLoop, zCreator<5, zNPCFXLoopFXScript, zNPCFXNode>::Create },
    { Sext::CharacterAssets::eFXTypeDeactivateFXOS, zCreator<5, zNPCFXOneShotFXScript, zNPCFXNode>::Create },
    { Sext::CharacterAssets::eFXTypeSwarmSquishFXOS, zCreator<5, zNPCFXOneShotFXScript, zNPCFXNode>::Create },
    { Sext::CharacterAssets::eFXTypeAttackFXOS, zCreator<5, zNPCFXOneShotFXScript, zNPCFXNode>::Create },
    { Sext::CharacterAssets::eFXTypeAttackFXLoop, zCreator<5, zNPCFXLoopFXScript, zNPCFXNode>::Create },
    { Sext::CharacterAssets::eFXTypeStunnedFXLoop, zCreator<5, zNPCFXLoopStunned, zNPCFXNode>::Create },
    { Sext::CharacterAssets::eFXTypeThiefBombFXLoop, zCreator<5, zNPCFXLoopFXScript, zNPCFXNode>::Create },
    { Sext::CharacterAssets::eFXTypeThiefBombFXOS, zCreator<5, zNPCFXOneShotFXScript, zNPCFXNode>::Create },
    { Sext::CharacterAssets::eFXTypeGenericActionFXOS, zCreator<5, zNPCFXOneShotFXScript, zNPCFXNode>::Create },
    { Sext::CharacterAssets::eFXTypeAnimationSignal1FXOS, zCreator<5, zNPCFXOneShotFXScript, zNPCFXNode>::Create },
    { Sext::CharacterAssets::eFXTypeAnimationSignal2FXOS, zCreator<5, zNPCFXOneShotFXScript, zNPCFXNode>::Create },
};
zNPCFXParams gDefaultNPCFXParams;
#endif

// 0x80113670, size 0xFC, line 68
void zNPCFX::Attached(const zNPCStatus *npcStatus)
{










    if (!params)
        params = &gDefaultNPCFXParams;


    zCharacterAsset *characterAsset = owner->GetCharacterAsset();


    numberOfFXs = characterAsset->NPCFXs.size();
    if (numberOfFXs > MAX_FXS)
    {

        numberOfFXs = MAX_FXS;
    }


    for (U32 i = 0; i < numberOfFXs; i++)
    {
        Sext::CharacterAssets::FXType type = characterAsset->NPCFXs[i].Type;

        if (type < Sext::CharacterAssets::eFXTypeActivateFXOS || type >= Sext::CharacterAssets::END_eFXTypeENUM)
        {

            FXs[i] = NULL;
            continue;
        }

        FXs[i] = gNPCFXTypeInfo[type].fxNodeCreator(&zNPCManager::factory);



        FXs[i]->fxType = type;
        FXs[i]->owner = this;

        FXs[i]->Setup(&characterAsset->NPCFXs[i]);
        isRunning[i] = false;
    }
}

// 0x80113780, size 0xCC, line 119
void zNPCFX::Detached(zNPCStatus *npcStatus)
{
    StopAllFX();


    for (U32 i = 0; i < MAX_FXS; i++)
    {
        if (FXs[i])
        {
            FXs[i]->Cleanup();
            zNPCManager::factory.DeallocMem(FXs[i]);
            FXs[i] = NULL;
        }
        isRunning[i] = false;
    }
    numberOfFXs = 0;
}

// 0x80113860, size 0x88, line 138
void zNPCFX::Reset(const zNPCStatus *npcStatus)
{
    StopAllFX();
}

// 0x801138F0, size 0xB8, line 144
void zNPCFX::PostUpdate(F32 dt)
{

    zNPCEntity *npcEnt;



    npcEnt = customEnt ? customEnt : owner->GetEntity();



    for (U32 i = 0; i < numberOfFXs; i++)
    {
        if (!FXs[i])
            continue;

        if (isRunning[i])
            FXs[i]->Update(npcEnt, dt);
    }
}

// 0x801139C0, size 0x74, line 166
void zNPCFX::Paused()
{
    PauseAllFX();
}

// 0x80113A40, size 0x74, line 172
void zNPCFX::Resumed()
{
    ResumeAllFX();
}

// 0x80113AF0, size 0xA4, line 218
void zNPCFX::RunFX(Sext::CharacterAssets::FXType type)
{
    if (type < Sext::CharacterAssets::eFXTypeActivateFXOS || type >= Sext::CharacterAssets::END_eFXTypeENUM)
        return;

    xASSERT(owner);
    zNPCEntity *npcEnt = NULL;



    npcEnt = customEnt ? customEnt : owner->GetEntity();



    for (U32 i = 0; i < numberOfFXs; i++)
    {
        if (!FXs[i])
            continue;

        if (type == FXs[i]->GetType())
        {

            FXs[i]->Run(npcEnt);
            isRunning[i] = true;
        }
    }
}

// 0x80113BB0, size 0x58, line 274
void zNPCFXOneShotFXScript::Setup(Sext::CharacterAssets::NPCFXNode *node)
{





    asset = &node->FXScript;

    if (node->FXScript.FXScript.Get() == 0)
    {
        script = NULL;
        return;
    }

    script = (zFXScript *)zSceneFindObject(node->FXScript.FXScript.Get());
}

// 0x80113C10, size 0x550, line 294
void zNPCFXOneShotFXScript::Run(zNPCEntity *ent)
{



    zFXScriptSpawnPt *spawnPoint = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zNPCFXOneShotFXScript::Run");

    if (spawnPoint)
    {



        xMat4x3 fxMatLocal;
        xMat3x3Euler(&fxMatLocal, asset->AttachOrientation.yaw, asset->AttachOrientation.pitch, asset->AttachOrientation.roll);
        fxMatLocal.pos = (const xVec3 &)asset->AttachOffset;

        xMat4x3 fxMatWorld;
        xModelGetBoneMat(fxMatWorld, *ent->model, asset->AttachedBone);

        spawnPoint->PoolInit(script, true);
        spawnPoint->SetMat(fxMatWorld);
        spawnPoint->Setup();
        spawnPoint->Run();
    }
}

// 0x80114160, size 0x60, line 322
void zNPCFXLoopFXScript::Setup(Sext::CharacterAssets::NPCFXNode *node)
{





    asset = &node->FXScript;

    if (node->FXScript.FXScript.Get() == 0)
    {
        script = NULL;
        return;
    }

    script = (zFXScript *)zSceneFindObject(node->FXScript.FXScript.Get());

    spawnPoint = NULL;
}

// 0x801141C0, size 0x15C, line 344
void zNPCFXLoopFXScript::Update(zNPCEntity *ent, F32 dt)
{


    if (spawnPoint)
    {

        xMat4x3 fxMatLocal;
        xMat3x3Euler(&fxMatLocal, asset->AttachOrientation.yaw, asset->AttachOrientation.pitch, asset->AttachOrientation.roll);
        fxMatLocal.pos = (const xVec3 &)asset->AttachOffset;

        xMat4x3 fxMatWorld;
        xModelGetBoneMat(fxMatWorld, *ent->model, asset->AttachedBone);






        spawnPoint->UpdateMatAndFX(&fxMatWorld);
    }
}

// 0x80114320, size 0x720, line 368
void zNPCFXLoopFXScript::Run(zNPCEntity *ent)
{


    if (spawnPoint)
        spawnPoint->Stop();
    else
        spawnPoint = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zNPCFXLoopFXScript::Run");

    if (spawnPoint)
    {



        xMat4x3 fxMatLocal;
        xMat3x3Euler(&fxMatLocal, asset->AttachOrientation.yaw, asset->AttachOrientation.pitch, asset->AttachOrientation.roll);
        fxMatLocal.pos = (const xVec3 &)asset->AttachOffset;

        xMat4x3 fxMatWorld;
        xModelGetBoneMat(fxMatWorld, *ent->model, asset->AttachedBone);

        spawnPoint->PoolInit(script, false);
        spawnPoint->SetMat(fxMatWorld);
        spawnPoint->Setup();
        spawnPoint->Run();
    }
}

// 0x80114A40, size 0x208, line 397
void zNPCFXLoopFXScript::Stop()
{

    if (spawnPoint)
    {
        spawnPoint->Stop();
        spawnPoint->toFree = true;
        spawnPoint = NULL;
    }
}

// 0x80114C50, size 0x1F4, line 409
void zNPCFXLoopFXScript::Pause()
{

    if (spawnPoint)
        spawnPoint->Stop();
}

// 0x80114E50, size 0xAC, line 417
void zNPCFXLoopFXScript::Resume()
{
    if (spawnPoint)
    {


        spawnPoint->Run();
    }
}

// 0x80114F00, size 0x1CC, line 429
void zNPCFXLoopStunned::Setup(Sext::CharacterAssets::NPCFXNode *node)
{





    asset = &node->ImmediateInstance;



    numberOfTextures = 0;

    World::ImmediatePrototypeEntity *texture;
    texture = FindImmProtEnt(&asset->Texture1);
    if (texture)
        textures[numberOfTextures++] = texture;

    texture = FindImmProtEnt(&asset->Texture2);
    if (texture)
        textures[numberOfTextures++] = texture;

    texture = FindImmProtEnt(&asset->Texture3);
    if (texture)
        textures[numberOfTextures++] = texture;

    texture = FindImmProtEnt(&asset->Texture4);
    if (texture)
        textures[numberOfTextures++] = texture;


    curFXAngle = 0.0f;
    curFXTime = 0.0f;
}

// 0x801150D0, size 0xA20, line 481
void zNPCFXLoopStunned::RenderCard(World::ImmediatePrototypeEntity *texture, F32 size, Math::Matrix43 *mat)
{


    Graphics::Renderable3DTransform *xform;
    World::ImmediateContext<Sext::ImmediateVertex> immCtxt(texture, 0, 4, 2, 6, false, &xform, NULL, Graphics::PRIM_TRILIST);
    if (immCtxt.Valid())
    {


        U32 color = 0x80FFFFFF;

        immCtxt.verts[0].Assign(-size, -size, 0.0f, color, 0.0f, 0.0f);
        immCtxt.verts[1].Assign(-size, size, 0.0f, color, 0.0f, 1.0f);
        immCtxt.verts[2].Assign(size, size, 0.0f, color, 1.0f, 1.0f);
        immCtxt.verts[3].Assign(size, -size, 0.0f, color, 1.0f, 0.0f);


        immCtxt.indices[0] = 0; immCtxt.indices[1] = 1; immCtxt.indices[2] = 2;
        immCtxt.indices[3] = 0; immCtxt.indices[4] = 2; immCtxt.indices[5] = 3;


        Graphics::Renderable3D *rend = immCtxt.Commit();
        for (int i = 0; i < 3; i++) xform->worldMat.v[i] = mat->v[i];
        rend->SetTransform(xform, true);
        immCtxt.AddToScene(World::GetPrimaryScene(), rend);
    }
}

// 0x80115AF0, size 0x3C8, line 510
void zNPCFXLoopStunned::Update(zNPCEntity *ent, F32 dt)
{
    if (!numberOfTextures)
        return;

    zNPCFXParams *params = Owner()->Params();



    Math::Matrix43 cardMat;

    zCam *cam = zViewportGetCamera(0);
    xMat4x3ToNGMatrix(&cardMat, &cam->camGroup.mat);



    xVec3 rotationCenter;
    rotationCenter.Add(*ent->GetPosition(), params->stunnedNPCOffset);


    curFXAngle += params->stunnedCardTurnRate * dt;
    if (curFXAngle > 2.0f * PI)
        curFXAngle -= 2.0f * PI;


    F32 cardRenderScale;
    curFXTime += dt;

    if (curFXTime < params->stunnedDelayTime)
        return;




    cardRenderScale = curFXTime < params->stunnedDelayTime + params->stunnedFadeInTime ? params->stunnedCardScale * (curFXTime - params->stunnedDelayTime) / params->stunnedFadeInTime : params->stunnedCardScale;


    F32 cardAngleDiff = 2.0f * PI / params->stunnedNumberOfCards;
    U32 curCardTexture = 0;
    F32 curCardAngle = 0.0f;
    U32 i = 0;
    if (params->stunnedNumberOfCards) for (; i < params->stunnedNumberOfCards; i++) // (the check comes from the loop optimiser, the source form is not known)
    {
        xVec3 rotationOffset;
        U32 numCards = params->stunnedNumberOfCards;
        curCardAngle = curFXAngle + cardAngleDiff * i + 0.1 * params->stunnedCardTurnRate * isin(2.0f * PI * ((F32)i / numCards) + curFXTime);

        rotationOffset.assign(params->stunnedCardTurnRadius * icos(curCardAngle),
            0.075f * isin(params->stunnedCardTurnRateVarFreq * curFXTime + 2.0f * PI * ((F32)((int)(0.5 + (0.5f * numCards + i)) % numCards) / numCards)),
            params->stunnedCardTurnRadius * isin(curCardAngle));

        cardMat.SetPos(rotationCenter.x + rotationOffset.x, rotationCenter.y + rotationOffset.y, rotationCenter.z + rotationOffset.z);


        RenderCard(textures[curCardTexture++], cardRenderScale, &cardMat);

        if (curCardTexture >= numberOfTextures) curCardTexture = 0;
    }
}

// 0x80115EC0, size 0x10, line 569
void zNPCFXLoopStunned::Run(zNPCEntity *ent)
{

    curFXTime = 0.0f;
}

// 0x80115ED0, size 0x4, line 576
void zNPCFXLoopStunned::Stop()
{

}
