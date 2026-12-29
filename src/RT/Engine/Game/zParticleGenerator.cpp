// zParticleGenerator.cpp: written by hand, 28 of 28 functions match the original (REV0).

OG_ASSET_TYPE(particle_generator, eBaseTypeParticleGenerator)

#define MAX_SYSTEM 1
#define NUM_HANDLER_SETS 7
#define EXTRA_GENERATORS 1024
#define MAX_SPAWNPOINTS 1024

namespace zParticleGeneratorNS
{
zParticleSystem **systems;
}

namespace
{
zParticleGenerator **generators;
S32 generators_used;
S32 max_generators;
zParticleSystem **system_handler_set[NUM_HANDLER_SETS];
S32 system_handler_set_size[NUM_HANDLER_SETS];

// 0x8014E550, size 0x110, line 79
void create_handler_sets()
{
    S32 total_size = 0;
    for (S32 handler = 0; handler < NUM_HANDLER_SETS; handler++) {
        S32 size = 0;
        zParticleSystem **sys = zParticleGeneratorNS::systems, **end_sys = sys + MAX_SYSTEM;

        for (; sys != end_sys; sys++) {
            S32 need_mask = 1 << handler;
            if ((*sys)->need & need_mask)
                size++;
        }
        system_handler_set_size[handler] = size;
        total_size += size;
    }

    if (total_size <= 0)
        return;

    zParticleSystem **handler_buffer = new (eMemStaticType_0, eMemMgrTag_Particle) zParticleSystem *[total_size];

    zParticleSystem **set = handler_buffer;
    for (S32 handler = 0; handler < NUM_HANDLER_SETS; handler++) {
        system_handler_set[handler] = set;
        zParticleSystem **sys = zParticleGeneratorNS::systems, **end_sys = sys + MAX_SYSTEM;

        for (; sys != end_sys; sys++) {
            S32 need_mask = 1 << handler;
            if ((*sys)->need & need_mask) {
                *set = *sys;
                set++;
            }
        }
    }
}

// inlined everywhere
void sort_handler_sets()
{
}

// 0x8014E660, size 0x30, line 127
int compare_generator_systems_function(const void *e1, const void *e2)
{
    const zParticleGenerator *g1 = *(const zParticleGenerator **)e1;
    const zParticleGenerator *g2 = *(const zParticleGenerator **)e2;
    if (g1->asset->system_type != g2->asset->system_type)
        return g1->asset->system_type - g2->asset->system_type;
    return (S32)g1 - (S32)g2;
}

// 0x8014E690, size 0xF0, line 144
void sort_generators()
{
    qsort(generators, generators_used, sizeof(zParticleGenerator *), compare_generator_systems_function);

    zParticleSystem **sys = zParticleGeneratorNS::systems;
    zParticleSystem **end_sys = sys + MAX_SYSTEM;
    zParticleGenerator **first_gen = generators;
    zParticleGenerator **last_gen = first_gen + generators_used;
    for (; sys != end_sys; sys++) {
        if (first_gen == last_gen)
            break;
        S32 system_type = sys - zParticleGeneratorNS::systems;
        zParticleGenerator **found_gen = first_gen;
        for (; found_gen < last_gen; found_gen++) {
            if (system_type != (*found_gen)->asset->system_type)
                break;
        }
        (*sys)->generators = first_gen;
        (*sys)->generators_size = found_gen - first_gen;
        first_gen = found_gen;
        if (first_gen == last_gen)
            break;
    }
}

// 0x8014E780, size 0x104, line 173
void create_generators()
{
    S32 total = xSTAssetCountByType(eBaseTypeParticleGenerator);

    max_generators = total + EXTRA_GENERATORS;
    generators = new (eMemStaticType_0, eMemMgrTag_Particle) zParticleGenerator *[max_generators];

    zParticleGenerator **gen = generators;
    for (S32 i = 0; i < total; i++) {
        U32 asset_size;
        Sext::particle_generator *asset = (Sext::particle_generator *)xSTFindAssetByType(eBaseTypeParticleGenerator, i, &asset_size);
        *gen = zParticleGeneratorNS::systems[asset->system_type]->create_generator(*asset);
        (*gen)->rateLifeTime = 0.0f;
        (*gen)->waitTime = 0.0f;
        if (*gen)
            gen++;
    }
    generators_used = gen - generators;
    sort_generators();
}

// inlined everywhere
F32 EvaluateCurve(const GradientCurve::zGradientCurve *curve, F32 t, F32 minValue, F32 maxValue)
{
    if (curve)
        return curve->Evaluate(t, minValue, maxValue);
    return t * (maxValue - minValue) + minValue;
}
}

// 0x8014E890, size 0x5C, line 212
void zParticleSceneEnter()
{
    zParticleLocator::scene_enter();

    zParticleGeneratorNS::systems = zParticleSystemCreateAll();

    zParticleSystem **sys = zParticleGeneratorNS::systems, **end_sys = sys + MAX_SYSTEM;
    for (; sys != end_sys; sys++) {
        (*sys)->generators = NULL;
        (*sys)->generators_size = 0;
    }

    create_handler_sets();
    sort_handler_sets();

    create_generators();
}

// 0x8014E8F0, size 0x8C, line 243
void zParticleSceneExit()
{
    zParticleGenerator **gen = generators;
    zParticleGenerator **end_gen = gen + generators_used;
    for (; gen != end_gen; gen++)
        zParticleGeneratorNS::systems[(*gen)->asset->system_type]->destroy_generator(*gen);

    zParticleLocator::scene_exit();
}

// 0x8014E990, size 0x70, line 262
void zParticleSetup()
{
    zParticleSystem **set = system_handler_set[2], **end_set = set + system_handler_set_size[2];
    for (; set != end_set; set++)
        (*set)->setup();
}

// 0x8014EA10, size 0x70, line 270
void zParticleReset()
{
    zParticleSystem **set = system_handler_set[3], **end_set = set + system_handler_set_size[3];
    for (; set != end_set; set++) {
        (*set)->reset();
    }
}

// 0x8014EA80, size 0x80, line 280
void zParticleUpdate(F32 dt)
{
    zParticleSystem **set = system_handler_set[4], **end_set = set + system_handler_set_size[4];
    for (; set != end_set; set++)
        (*set)->update(dt);
}

// 0x8014EB10, size 0x74, line 289
void zParticleSystem::reset()
{
    for (S32 i = 0; i < genspawns_size; i++) {
        generatorspawns[i]->GetOwner()->reset(*generatorspawns[i]);
    }
}

// 0x8014EB90, size 0x48, line 298
void zParticleSystem::Init()
{
    genspawns_size = 0;
    generatorspawns = new (eMemStaticType_0, eMemMgrTag_Particle) zParticleGeneratorSpawnPt *[MAX_SPAWNPOINTS];
}

// 0x8014EBE0, size 0x3B0, line 358
void zParticleSystem::update_spawns(F32 dt)
{
    for (S32 i = 0; i < genspawns_size; i++) {
        zParticleGeneratorSpawnPt *particleGeneratorSpawnPoint = generatorspawns[i];

        if (particleGeneratorSpawnPoint->GetState() == 1)
            continue;

        zParticleGenerator *gen = particleGeneratorSpawnPoint->GetOwner();

        // particles far away from the camera are not generated
        if (!globals.runningCinematic) {
            F32 cullDistance2 = 0.0f;
            if (gen->GetAsset()->cullPriority > particleGeneratorSpawnPoint->GetCullPriority())
                cullDistance2 = gen->GetAsset()->cullDistance;
            if (gen->asset->cullPriority <= particleGeneratorSpawnPoint->GetCullPriority())
                cullDistance2 = particleGeneratorSpawnPoint->GetCullDistance();

            if (cullDistance2 < 0.0f) cullDistance2 = 1e+07f;

            if (globals.runningCinematic || globals.runningCameraFly)
                cullDistance2 *= 2.0f;

            cullDistance2 *= cullDistance2;

            F32 camera2SpawnDist2 = zViewportHackGetCamera0()->camGroup.mat.pos.Distance2(*particleGeneratorSpawnPoint->GetPos());
            if (camera2SpawnDist2 > cullDistance2) continue;
        }

        GradientCurve::zGradientCurve *rateCurve = gen->rateCurve;
        F32 minRate = gen->GetAsset()->rate.minRate;
        F32 maxRate = gen->GetAsset()->rate.maxRate;
        F32 rateLifeTime = gen->GetRateLifeTime();
        F32 t = rateLifeTime / gen->GetAsset()->rate.lifeTime;

        F32 rate = EvaluateCurve(rateCurve, t, minRate, maxRate) * gen->GetEmitRateScale();
        F32 requested = rate * dt;
        if (minRate < 1.0001f && maxRate < 1.0001f)
            requested = 1.0f;

        if (t + dt > 1.0f)
            gen->rateLifeTime = 0.0f;
        else
            gen->rateLifeTime = rateLifeTime + dt;

        if (requested < 1.0001f) {
            // less than one particle in this frame
            if (rate > 0.99999f && rate < 1.0f / dt) {
                F32 waitTime = gen->GetWaitTime();
                if (waitTime > 0.0f && maxRate > 1.00001f) {
                    gen->waitTime = waitTime - dt;
                    continue;
                }
                else {
                    gen->waitTime = 1.0f / rate;
                    requested = 1.0f;
                }
            }
            else {
                gen->waitTime = 0.0f;
                continue;
            }
        }

        F32 available = xParticleBatchRequest(gen->get_batch_sysid(), requested, 0);

        if (requested < 1.00001f) available = 1.0f;

        zParticleLocator *locator = gen->getlocator();

        if (!locator->activity) {
            gen->activate(*particleGeneratorSpawnPoint, particleGeneratorSpawnPoint->GetDriver());
        }

        if (!locator->activity) return;

        locator->activity->owner = locator;
        locator->activity->asset = gen->asset;
        locator->activity->attach_to = NULL;
        locator->activity->attach.entity.bone = 0;
        locator->ent = locator->activity->attach_to;
        setup_attach_fixed(*locator->activity, *gen->asset, *particleGeneratorSpawnPoint);

        F32 emitted = gen->emit((S32)available, particleGeneratorSpawnPoint->GetMat(), particleGeneratorSpawnPoint->GetDPos(), particleGeneratorSpawnPoint->GetDPosScale(), particleGeneratorSpawnPoint);
    }
}

// 0x8014EFC0, size 0x1C, line 496
void zParticleGeneratorEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    ((zParticleGenerator *)to)->HandleEvent(from, toEvent, genericParams);
}

// 0x8014EFE0, size 0x244, line 501
void zParticleGenerator::create(zParticleSystem &system, Sext::particle_generator &asset)
{
    xBaseInit(this, &asset);
    this->asset = &asset;
    this->baseType = 0x49814800;
    this->flags = 0;
    this->emitRateScale = 1.0f;
    this->lifeTimeScale = 1.0f;
    this->eventFunc = zParticleGeneratorEventWrapper;
    zSceneObjHashtableAdd(this->id, this);
    int anim_cols2 = asset.anim_rows * asset.anim_cols;
    this->uvAnimCount = anim_cols2;
    if (anim_cols2 <= 1) {
        this->uvAnimCount = 1;
        void *mem = xMemAlloc((Memory::GlobalHeapEnum)0, 16, 0, (eMemMgrTag)45);
        this->uvAnimList = (xVec4 *)mem;
        *(float *)mem = 0.0f;
        this->uvAnimList->y = 0.0f;
        this->uvAnimList->z = 1.0f;
        this->uvAnimList->w = 1.0f;
        return;
    }
    int t3 = anim_cols2 << 4;
    this->uvAnimList = (xVec4 *)xMemAlloc((Memory::GlobalHeapEnum)0, t3, 0, (eMemMgrTag)45);
    float colF = (float)asset.anim_cols;
    float rowF = (float)asset.anim_rows;
    int j = 0;
    int i;
    int v1;
    for (; j < asset.anim_rows; j++) {
        i = 0;
        for (; i < asset.anim_cols; i++) {
            this->uvAnimList[i + j * asset.anim_cols].x = (float)i / colF;
            this->uvAnimList[i + j * asset.anim_cols].y = (float)(asset.anim_rows - j - 1) / rowF;
            this->uvAnimList[i + j * asset.anim_cols].z = (float)(i + 1) / colF;
            v1 = i + j * asset.anim_cols;
            this->uvAnimList[v1].w = (float)(asset.anim_rows - j) / rowF;
        }
    }
}

// 0x8014F230, size 0x6C, line 545
void zParticleGenerator::reset(zParticleGeneratorSpawnPt &spawnPt)
{
    preRollThisUpdate = false;

    if (asset->generalFlags & 1)
        spawnPt.SetState(0);
    else
        spawnPt.SetState(1);
}

// 0x8014F2A0, size 0xC, line 554
void zParticleGenerator::reset()
{
    this->preRollThisUpdate = false;
}

// 0x8014F2B0, size 0x10, line 559
void zParticleGenerator::activate(zParticleGeneratorSpawnPt &spt, xEnt *ent)
{
    this->flags = this->flags | 3;
}

// 0x8014F2C0, size 0x10, line 564
void zParticleGenerator::deactivate(xEnt *ent)
{
    this->flags = this->flags & 0xfffffffc;
}

// 0x8014F2D0, size 0x8, line 569
bool zParticleGenerator::cullUpdate()
{
    return false;
}

// 0x8014F2E0, size 0x10, line 574
void zParticleGenerator::pause()
{
    this->flags = this->flags & -3;
}

// 0x8014F2F0, size 0x10, line 579
void zParticleGenerator::resume()
{
    this->flags = this->flags | 2;
}

// 0x8014F300, size 0x2C, line 584
void zParticleGenerator::HandleEvent(xBase *from, unsigned int toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent) {
    case eEventDebugReset:
    case eEventReset:
        reset();
        break;
    }
}
