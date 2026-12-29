// zObjectGeneratorSpawnPt.cpp: written by hand, 8 of 8 functions match the original (REV0).

OG_ASSET_TYPE(ObjGenSpawnPtAsset, eBaseTypeObjGenSpawnPtAsset)

// 0x80150540, size 0x4, line 24
void ObjSpawnPtEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    ((zObjectGeneratorSpawnPt *)to)->HandleEvent(from, toEvent, genericParams);
}

// inlined everywhere
zObjectGeneratorSpawnPt::zObjectGeneratorSpawnPt(ObjGenSpawnPtAsset *spawnAsset) : emitted(0.0f), maxEmit(3.4e38f), forcedAgeRate(-1.0f), removeObjects(false), asset(spawnAsset), generatorSpawnPtIdx(-1)
{
    xBaseInit(this, asset);
    eventFunc = ObjSpawnPtEventWrapper;
    ResetMat();
    state = 1;
    cullDistance = asset->cullDistance;
    cullPriority = asset->cullPriority;
}

// inlined everywhere
void zObjectGeneratorSpawnPt::ResetMat()
{
    baseTransform.SetOrientation(*(xVec3 *)&asset->orientation);
    baseTransform.SetPos(*(xVec3 *)&asset->position);
}

// inlined everywhere
void zObjectGeneratorSpawnPt::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
}

// inlined everywhere
void zObjectGeneratorSpawnPt::RegisterSelf()
{
    pgOwner = (zObjectGenerator *)zSceneFindObject(asset->objectGenerator.Get());
    zObjectSystem *system = pgOwner->getsystem();
    system->addspawnpoint(this, &generatorSpawnPtIdx);
}

// inlined everywhere
void zObjectGeneratorSpawnPt::UnregisterSelf()
{
    if (generatorSpawnPtIdx >= 0)
    {
        pgOwner = (zObjectGenerator *)zSceneFindObject(asset->objectGenerator.Get());
        zObjectSystem *system = pgOwner->getsystem();
        system->removespawnpoint(this, &generatorSpawnPtIdx);
        forcedAgeRate = -1.0f;
    }
}

// inlined everywhere
void zObjectGeneratorSpawnPt::SetCullDistance(F32 distance, S32 priority)
{
    if (priority > cullPriority)
    {
        cullDistance = distance;
        cullPriority = priority;
    }
}

// 0x80150550, size 0x14, line 134
void zObjectGeneratorSpawnPt::SetState(U8 newState)
{
    if (state != newState)
        state = newState;
}
