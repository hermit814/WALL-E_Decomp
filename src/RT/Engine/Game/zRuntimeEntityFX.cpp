// zRuntimeEntityFX.cpp: written by hand, 4 of 4 functions match the original (REV0).

// 0x801AF270, size 0x38, line 11
zRuntimeEntityFX::zRuntimeEntityFX()
{
    ribbonEffect = NULL;
    activeFXScriptSpawnPoint = NULL;
    spawnFXScriptSpawnPoint = NULL;
    deathFXScriptSpawnPoint = NULL;
    pingFXScriptSpawnPoint = NULL;
    timeoutFXScriptSpawnPoint = NULL;

    activeFXAsset = NULL;
    spawnFXAsset = NULL;
    deathFXAsset = NULL;
    pingFXAsset = NULL;
    timeoutFXAsset = NULL;
    active = false;
}

// 0x801AF2B0, size 0x194, line 28
zFXScriptSpawnPt *zRuntimeEntityFX::_EmitEffect(const char *name, zFXScriptSpawnPt *fx, xMat4x3 *location, bool enableFXVelocityScaling, bool autoRelease)
{

    zFXScriptSpawnPt *fxSpawn = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint(name);
    if (fxSpawn)
    {
        fxSpawn->PoolInit(fx->fxScript, autoRelease);

        if (location)
        {
            fxSpawn->SetPos(location->pos);
            fxSpawn->SetRot(*location);
            xVec3 *dPos = owner->GetDPos();
            if (dPos && enableFXVelocityScaling)
            {
                fxSpawn->asset = fx->asset;
                fxSpawn->SetDriverPos(&location->pos);
                fxSpawn->SetDriverDPos(dPos);
            }
            fxSpawn->Setup();
        }
        else
        {
            xBase *owner;
            fxSpawn->asset = fx->asset;

            owner = this->owner->GetOwner();

            if (owner->baseFlags & 0x100) owner = ((zNPCBase *)owner)->npcEntity;

            fxSpawn->SetDriver((xEnt *)owner, -1);
            fxSpawn->SetModel(((xEnt *)owner)->model);
            fxSpawn->InitDriverMat();
            fxSpawn->AdjustMat(NULL);
            fxSpawn->Setup();
        }

        fxSpawn->Run();


        return fxSpawn;
    }



    return NULL;

}

// 0x801AF460, size 0x76C, line 77
void zRuntimeEntityFX::Setup(const zRuntimeEntityCreateInfo *ci)
{




    if (ci->reAsset->RibbonEffectID.Get())
    {
        ribbonEffect = (zRibbon *)zSceneFindObject(ci->reAsset->RibbonEffectID.Get());
    }

    if (ci->reAsset->ActiveFXScriptID.Get())
    {


        if (zSceneFindObject(ci->reAsset->ActiveFXScriptID.Get()) && zSceneFindObject(ci->reAsset->ActiveFXScriptID.Get())->baseType == eBaseTypeFXScriptSpawnPtAsset)
            activeFXAsset = (zFXScriptSpawnPt *)zSceneFindObject(ci->reAsset->ActiveFXScriptID.Get());
    }
    if (ci->reAsset->SpawnFXScriptID.Get())
    {


        if (zSceneFindObject(ci->reAsset->SpawnFXScriptID.Get()) && zSceneFindObject(ci->reAsset->SpawnFXScriptID.Get())->baseType == eBaseTypeFXScriptSpawnPtAsset)
            spawnFXAsset = (zFXScriptSpawnPt *)zSceneFindObject(ci->reAsset->SpawnFXScriptID.Get());
    }
    if (ci->reAsset->DeathFXScriptID.Get())
    {


        if (zSceneFindObject(ci->reAsset->DeathFXScriptID.Get()) && zSceneFindObject(ci->reAsset->DeathFXScriptID.Get())->baseType == eBaseTypeFXScriptSpawnPtAsset)
            deathFXAsset = (zFXScriptSpawnPt *)zSceneFindObject(ci->reAsset->DeathFXScriptID.Get());
    }
    if (ci->reAsset->PingFXScriptID.Get())
    {


        if (zSceneFindObject(ci->reAsset->PingFXScriptID.Get()) && zSceneFindObject(ci->reAsset->PingFXScriptID.Get())->baseType == eBaseTypeFXScriptSpawnPtAsset)
            pingFXAsset = (zFXScriptSpawnPt *)zSceneFindObject(ci->reAsset->PingFXScriptID.Get());
    }
    if (ci->reAsset->TimeoutFXScriptID.Get())
    {


        if (zSceneFindObject(ci->reAsset->TimeoutFXScriptID.Get()) && zSceneFindObject(ci->reAsset->TimeoutFXScriptID.Get())->baseType == eBaseTypeFXScriptSpawnPtAsset)
            timeoutFXAsset = (zFXScriptSpawnPt *)zSceneFindObject(ci->reAsset->TimeoutFXScriptID.Get());
    }
}

// inlined everywhere, size 0x48
void zRuntimeEntityFX::Exit()
{
    activeFXAsset = NULL;
    spawnFXAsset = NULL;
    deathFXAsset = NULL;
    pingFXAsset = NULL;
    timeoutFXAsset = NULL;
}

// inlined everywhere, size 0x4
void zRuntimeEntityFX::Cleanup()
{
}

// inlined everywhere, size 0x3EC
void zRuntimeEntityFX::Spawned()
{
    xMat4x3 curMat;
    owner->GetCurMatrix(&curMat);

    if (ribbonEffect)
    {
        ribbon = ribbonEffect->createRibbon();
        ribbonEffect->emit(ribbon, curMat);
    }

    if (activeFXAsset)
    {
        xMat4x3 *ownerMat = owner->GetCurMatrixPtr();
        ownerInitialMat = *ownerMat;
        if (ownerMat)
            activeFXScriptSpawnPoint = _EmitEffect("RuntimeEntity_ActiveVFX", activeFXAsset, &ownerInitialMat, true, false);
    }

    if (spawnFXAsset)
        spawnFXScriptSpawnPoint = _EmitEffect("RuntimeEntity_SpawnVFX", spawnFXAsset, NULL, false, true);

    active = true;
}

// inlined everywhere, size 0xB0
void zRuntimeEntityFX::Flush()
{
    if (activeFXScriptSpawnPoint)
    {
        zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(activeFXScriptSpawnPoint);
        activeFXScriptSpawnPoint = NULL;
    }
}

// 0x801AFBD0, size 0x108, line 186
void zRuntimeEntityFX::Killed(bool silent)
{

    if (!silent)
    {
        xMat4x3 curMat;
        owner->GetCurMatrix(&curMat);
        if (deathFXAsset)
        {
            deathFXScriptSpawnPoint = _EmitEffect("RuntimeEntity_DeathVFX", deathFXAsset, &curMat, false, true);
        }
    }

    if (activeFXScriptSpawnPoint)
    {
        activeFXScriptSpawnPoint->RemoveObjects();
        activeFXScriptSpawnPoint->RemoveParticles(100.0f);
        activeFXScriptSpawnPoint->Stop();
        activeFXScriptSpawnPoint->SetDriverPos(NULL);
        activeFXScriptSpawnPoint->SetDriverDPos(NULL);
        activeFXScriptSpawnPoint->Cleanup();
    }

    spawnFXScriptSpawnPoint = NULL;
    deathFXScriptSpawnPoint = NULL;
    pingFXScriptSpawnPoint = NULL;
    timeoutFXScriptSpawnPoint = NULL;

    if (ribbonEffect)
    {

        ribbonEffect->destroyRibbon(ribbon);
        ribbon = NULL;
        ribbonEffect = NULL;
    }

    active = false;
}

// inlined everywhere, size 0xE0
void zRuntimeEntityFX::Pinged()
{
    xMat4x3 curMat;
    owner->GetCurMatrix(&curMat);
    if (pingFXAsset)
    {
        pingFXScriptSpawnPoint = _EmitEffect("RuntimeEntity_PingVFX", pingFXAsset, &curMat, false, true);
    }
}

// inlined everywhere, size 0xE0
void zRuntimeEntityFX::TimedOut()
{
    xMat4x3 curMat;
    owner->GetCurMatrix(&curMat);
    if (timeoutFXAsset)
    {
        timeoutFXScriptSpawnPoint = _EmitEffect("RuntimeEntity_TimeOutVFX", timeoutFXAsset, &curMat, false, true);
    }
}

// inlined everywhere, size 0x144
void zRuntimeEntityFX::Update(F32 dt)
{
    xMat4x3 curMat;
    owner->GetCurMatrix(&curMat);
    if (ribbonEffect && active)
        ribbonEffect->emit(ribbon, curMat);
}
