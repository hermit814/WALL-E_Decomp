// zFXScript.cpp: written by hand, 12 of 12 functions match the original (REV0).

OG_ASSET_TYPE(FXScriptAsset, eBaseTypeFXScriptAsset)

// 0x800D7750, size 0x4, line 31
void FXScriptEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    ((zFXScript *)to)->HandleEvent(from, toEvent, genericParams);
}

zFXScript::zFXScript(Sext::FXScriptAsset *asset) : asset(asset), fxCycleEndTime(0.0f), stoppables(0)
{
    xBaseInit(this, (const xBaseAsset *)asset);
    eventFunc = FXScriptEventWrapper;
    fxOffsets = (xVec3 *)xMemAlloc(Memory::GlobalHeap, sizeof(xVec3) * this->asset->fxScriptList.size(), 0, (eMemMgrTag)118);
    fxRes = (FXScriptResource *)xMemAlloc(Memory::GlobalHeap, sizeof(FXScriptResource) * this->asset->fxScriptList.size(), 0, (eMemMgrTag)118);
    fxLookUp = (int *)xMemAlloc(Memory::GlobalHeap, sizeof(int) * this->asset->fxScriptList.size(), 0, (eMemMgrTag)118);
    BuildAssetList();
}

// 0x800D7760, size 0xCC, line 68
void zFXScript::Init(void *base, void *asset)
{
    new (base) zFXScript((Sext::FXScriptAsset *)asset);
}

// 0x800D7830, size 0x43C, line 89
void zFXScript::BuildAssetList()
{
    vec3 *origin = &asset->position;
    PKRAssetTOCInfo assetInfo;
    unsigned int i;

    numPGSpawnPts = 0;
    numShrapSpawnPts = 0;
    numDecSpawnPts = 0;
    numRibbonSpawnPts = 0;
    numDLSpawnPts = 0;

    for (i = 0; i < asset->fxScriptList.size(); i++)
    {
        FXScriptElement &element = asset->fxScriptList[i];
        xSTGetAssetInfo(element.fxAsset.Get(), &assetInfo);

        fxRes[i].type = assetInfo.typetag;
        fxRes[i].asset = xSTFindAsset(element.fxAsset.Get(), NULL);

        // the sound of the effect
        fxRes[i].sndAsset.Init(element.soundName, element.soundIndices, element.streamSound);

        switch (fxRes[i].type)
        {
        case eBaseTypePartGenSpawnPtAsset:
            fxLookUp[i] = numPGSpawnPts;
            xVec3Sub(&fxOffsets[i], (xVec3 *)&((PartGenSpawnPtAsset *)fxRes[i].asset)->position, (xVec3 *)origin);
            numPGSpawnPts++;
            break;
        case eBaseTypeObjGenSpawnPtAsset:
            fxLookUp[i] = numOGSpawnPts;
            xVec3Sub(&fxOffsets[i], (xVec3 *)&((ObjGenSpawnPtAsset *)fxRes[i].asset)->position, (xVec3 *)origin);
            numOGSpawnPts++;
            break;
        case eBaseTypeShrapnelSpawnPtAsset:
            fxLookUp[i] = numShrapSpawnPts;
            xVec3Sub(&fxOffsets[i], (xVec3 *)&((Sext::ShrapnelSpawnPtAsset *)fxRes[i].asset)->position, (xVec3 *)origin);
            numShrapSpawnPts++;

            // shrapnel is launched once
            if (!element.stoppable)
            {
                element.stoppable = true;
                element.stopTime = element.startTime + 0.1f;
            }
            break;
        case eBaseTypeDecalEmitter:
            fxLookUp[i] = numDecSpawnPts;
            xVec3Sub(&fxOffsets[i], (xVec3 *)&((Sext::DecalEmitter *)fxRes[i].asset)->pos, (xVec3 *)origin);
            numDecSpawnPts++;
            break;
        case eBaseTypeRibbonEmitter:
            fxLookUp[i] = numRibbonSpawnPts;
            xVec3Sub(&fxOffsets[i], (xVec3 *)&((Sext::RibbonEmitter *)fxRes[i].asset)->pos, (xVec3 *)origin);
            numRibbonSpawnPts++;
            break;
        case eBaseTypeDynaLightSpawnPtAsset:
            fxLookUp[i] = numDLSpawnPts;
            xVec3Sub(&fxOffsets[i], (xVec3 *)&((Sext::DynaLightSpawnPtAsset *)fxRes[i].asset)->position, (xVec3 *)origin);
            numDLSpawnPts++;
            break;
        default:
            fxLookUp[i] = -1;
            break;
        }

        if (element.stoppable == true)
        {
            stoppables++;

            if (fxCycleEndTime >= 0.0f && element.stopTime > fxCycleEndTime)
                fxCycleEndTime = element.stopTime;
        }
        else
        {
            fxCycleEndTime = -1.0f;
        }
    }

    if (asset->cycleTime > 0.0f && fxCycleEndTime < asset->cycleTime)
        fxCycleEndTime = asset->cycleTime;
}

// 0x800D7C70, size 0x1B4, line 208
void zFXScript::RegisterScript()
{
    unsigned int i;

    for (i = 0; i < asset->fxScriptList.size(); i++)
    {
        switch (fxRes[i].type)
        {
        case eBaseTypePartGenSpawnPtAsset:
        {
            zParticleGenerator *pg = (zParticleGenerator *)zSceneFindObject(((PartGenSpawnPtAsset *)fxRes[i].asset)->particleGenerator.Get());

            xASSERT(pg);
            zParticleSystem *sys = pg->getsystem();

            xASSERT(sys);

            sys->setspawnptstatebyasset((PartGenSpawnPtAsset *)fxRes[i].asset, 1);
            break;
        }
        case eBaseTypeObjGenSpawnPtAsset:
        {
            zObjectGenerator *og = (zObjectGenerator *)zSceneFindObject(((ObjGenSpawnPtAsset *)fxRes[i].asset)->objectGenerator.Get());

            xASSERT(og);
            zObjectSystem *sys = og->getsystem();

            xASSERT(sys);

            sys->setspawnptstatebyasset((ObjGenSpawnPtAsset *)fxRes[i].asset, 1);
            break;
        }
        }
    }
}

// 0x800D7E50, size 0x70, line 270
void zFXScript::RegisterAllScripts()
{
    int i, cnt = xSTAssetCountByType(eBaseTypeFXScriptAsset);
    unsigned int size;
    U64 wuid;
    for (i = 0; i < cnt; i++)
    {
        xSTFindAssetByType(eBaseTypeFXScriptAsset, i, &size, wuid);
        zFXScript *fxScript = (zFXScript *)zSceneFindObject(wuid);
        fxScript->RegisterScript();
    }
}

void zFXScript::SceneExit()
{
    for (U32 i = 0; i < asset->fxScriptList.size(); i++)
        zSoundAsset_Unregister(&fxRes[i].sndAsset);
}

// 0x800D7EC0, size 0xAC, line 308
void zFXScript_SceneExit()
{
    int tidx = GetAssetTypeIndex(eBaseTypeFXScriptAsset);
    zFXScript *current = (zFXScript *)globals.sceneCur->baseList[tidx];
    zFXScript *last = current + globals.sceneCur->baseCount[tidx];
    while (current < last)
    {
        current->SceneExit();
        current++;
    }
}
