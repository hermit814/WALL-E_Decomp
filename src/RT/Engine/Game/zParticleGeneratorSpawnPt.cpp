// zParticleGeneratorSpawnPt.cpp: written by hand, 8 of 8 functions match the original (REV0).

OG_ASSET_TYPE(PartGenSpawnPtAsset, eBaseTypePartGenSpawnPtAsset)

// 0x8014F520, size 0x4, line 10
void PGSpawnPtEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    ((zParticleGeneratorSpawnPt *)to)->HandleEvent(from, toEvent, genericParams);
}

// inlined everywhere
zParticleGeneratorSpawnPt::zParticleGeneratorSpawnPt(PartGenSpawnPtAsset *spawnAsset) : removeParticles(false), asset(spawnAsset), generatorSpawnPtIdx(-1)
{
    xBaseInit(this, asset);
    eventFunc = PGSpawnPtEventWrapper;
    ResetMat();
    state = 1;
    cullDistance = asset->cullDistance;
    cullPriority = asset->cullPriority;
}

// inlined everywhere
void zParticleGeneratorSpawnPt::ResetMat()
{
    baseTransform.SetOrientation(*(xVec3 *)&asset->orientation);
    baseTransform.SetPos(*(xVec3 *)&asset->position);
}

// inlined everywhere
void zParticleGeneratorSpawnPt::EmitRateScale(F32 scale)
{
    xASSERT(pgOwner);
    pgOwner->emitRateScale = scale;
}

// inlined everywhere
void zParticleGeneratorSpawnPt::LifeTimeScale(F32 scale)
{
    xASSERT(pgOwner);
    pgOwner->lifeTimeScale = scale;
}

// inlined everywhere
void zParticleGeneratorSpawnPt::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
}

// inlined everywhere
void zParticleGeneratorSpawnPt::RegisterSelf()
{
    pgOwner = (zParticleGenerator *)zSceneFindObject(asset->particleGenerator.Get());
    zParticleSystem *system = pgOwner->getsystem();
    system->addspawnpoint(this, &generatorSpawnPtIdx);
}

// inlined everywhere
void zParticleGeneratorSpawnPt::UnregisterSelf()
{
    if (generatorSpawnPtIdx >= 0)
    {
        pgOwner = (zParticleGenerator *)zSceneFindObject(asset->particleGenerator.Get());
        zParticleSystem *system = pgOwner->getsystem();
        system->removespawnpoint(this, &generatorSpawnPtIdx);
    }
}

// inlined everywhere
void zParticleGeneratorSpawnPt::SetCullDistance(F32 distance, S32 priority)
{
    if (priority > cullPriority)
    {
        cullDistance = distance;
        cullPriority = priority;
    }
}

// 0x8014F530, size 0x2C, line 115
void zParticleGeneratorSpawnPt::SetState(U8 newState)
{
    if (state != newState)
    {
        state = newState;
        if (state == 1)
            pgOwner->waitTime = 0.0f;
    }
}
