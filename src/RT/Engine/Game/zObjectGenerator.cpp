// zObjectGenerator.cpp: written by hand, 27 of 27 functions match the original (REV0).

OG_ASSET_TYPE(object_generator, eBaseTypeObjectGenerator)

#define MAX_SYSTEM 1
#define NUM_HANDLER_SETS 7
#define EXTRA_GENERATORS 256
#define MAX_SPAWNPOINTS 256

namespace zObjectGeneratorNS
{
// 0x8014F750, size 0x110, line 78
void create_obj_handler_sets()
{
    S32 total_size = 0;
    for (S32 handler = 0; handler < NUM_HANDLER_SETS; handler++) {
        S32 size = 0;
        zObjectSystem **sys = systems, **end_sys = sys + MAX_SYSTEM;

        for (; sys != end_sys; sys++) {
            S32 need_mask = 1 << handler;
            if ((*sys)->need & need_mask)
                size++;
        }
        object_handler_set_size[handler] = size;
        total_size += size;
    }

    if (total_size <= 0)
        return;

    zObjectSystem **handler_buffer = new (eMemStaticType_0, eMemMgrTag_Particle) zObjectSystem *[total_size];

    zObjectSystem **set = handler_buffer;
    for (S32 handler = 0; handler < NUM_HANDLER_SETS; handler++) {
        object_handler_set[handler] = set;
        zObjectSystem **sys = systems, **end_sys = sys + MAX_SYSTEM;

        for (; sys != end_sys; sys++) {
            S32 need_mask = 1 << handler;
            if ((*sys)->need & need_mask) {
                *set = *sys;
                set++;
            }
        }
    }
}

// 0x8014F860, size 0x30, line 121
int compare_generator_systems_function(const void *e1, const void *e2)
{
    const zObjectGenerator *g1 = *(const zObjectGenerator **)e1;
    const zObjectGenerator *g2 = *(const zObjectGenerator **)e2;
    if (g1->asset->system_type != g2->asset->system_type)
        return g1->asset->system_type - g2->asset->system_type;
    return (S32)g1 - (S32)g2;
}

// 0x8014F890, size 0xF0, line 138
void sort_generators()
{
    qsort(obj_generators, obj_generators_used, sizeof(zObjectGenerator *), compare_generator_systems_function);

    zObjectSystem **sys = systems, **end_sys = sys + MAX_SYSTEM;
    zObjectGenerator **first_gen = obj_generators, **last_gen = first_gen + obj_generators_used;
    for (; sys != end_sys; sys++) {
        if (first_gen == last_gen)
            break;
        S32 system_type = sys - systems;
        zObjectGenerator **found_gen = first_gen;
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

// inlined everywhere
void create_obj_generators()
{
    S32 total = xSTAssetCountByType(eBaseTypeObjectGenerator);

    max_generators = total + EXTRA_GENERATORS;
    obj_generators = new (eMemStaticType_0, eMemMgrTag_Particle) zObjectGenerator *[max_generators];

    zObjectGenerator **gen = obj_generators;
    for (S32 i = 0; i < total; i++) {
        U32 asset_size;
        Sext::object_generator *asset = (Sext::object_generator *)xSTFindAssetByType(eBaseTypeObjectGenerator, i, &asset_size);
        *gen = systems[asset->system_type]->create_generator(*asset);
        if (*gen)
            gen++;
    }
    obj_generators_used = gen - obj_generators;
    sort_generators();
}
}

// inlined everywhere
void destroy_obj_generators()
{
    zObjectSystemsDestroy();
}

// 0x8014F980, size 0x144, line 204
void zObjectSceneEnter()
{
    zObjectLocator::scene_enter();

    zObjectGeneratorNS::systems = zObjectSystemCreateAll();

    zObjectSystem **sys = zObjectGeneratorNS::systems, **end_sys = sys + MAX_SYSTEM;
    for (; sys != end_sys; sys++) {
        (*sys)->generators = NULL;
        (*sys)->generators_size = 0;
    }

    zObjectGeneratorNS::create_obj_handler_sets();

    zObjectSystem **set = zObjectGeneratorNS::object_handler_set[0];
    zObjectSystem **end_set = set + zObjectGeneratorNS::object_handler_set_size[0];
    for (; set != end_set; set++)
        (*set)->scene_enter();

    zObjectGeneratorNS::create_obj_generators();
}

// 0x8014FAE0, size 0xCC, line 243
void zObjectSceneExit()
{
    zObjectGenerator **gen = zObjectGeneratorNS::obj_generators, **end_gen = gen + zObjectGeneratorNS::obj_generators_used;
    for (; gen != end_gen; gen++)
        zObjectGeneratorNS::systems[(*gen)->asset->system_type]->destroy_generator(*gen);

    zObjectSystem **set = zObjectGeneratorNS::object_handler_set[1];
    zObjectSystem **end_set = set + zObjectGeneratorNS::object_handler_set_size[1];
    for (; set != end_set; set++)
        (*set)->scene_exit();

    zObjectLocator::scene_exit();

    destroy_obj_generators();
}

// 0x8014FBD0, size 0x70, line 261
void zObjectSetup()
{
    zObjectSystem **set = zObjectGeneratorNS::object_handler_set[2];
    zObjectSystem **end_set = set + zObjectGeneratorNS::object_handler_set_size[2];
    for (; set != end_set; set++)
        (*set)->setup();
}

// 0x8014FC50, size 0x70, line 269
void zObjectReset()
{
    zObjectSystem **set = zObjectGeneratorNS::object_handler_set[3];
    zObjectSystem **end_set = set + zObjectGeneratorNS::object_handler_set_size[3];
    for (; set != end_set; set++) {
        (*set)->reset();
    }
}

// 0x8014FCC0, size 0x80, line 279
void zObjectUpdate(F32 dt)
{
    zObjectSystem **set = zObjectGeneratorNS::object_handler_set[4];
    zObjectSystem **end_set = set + zObjectGeneratorNS::object_handler_set_size[4];
    for (; set != end_set; set++)
        (*set)->update(dt);
}

// 0x8014FD70, size 0x74, line 303
void zObjectSystem::reset()
{
    for (S32 i = 0; i < genspawns_size; i++) {
        zObjectGeneratorSpawnPt *gs = generatorspawns[i];

        gs->GetOwner()->reset(*gs);
    }
}

// 0x8014FDF0, size 0x48, line 322
void zObjectSystem::Init()
{
    genspawns_size = 0;
    generatorspawns = new (eMemStaticType_0, eMemMgrTag_Particle) zObjectGeneratorSpawnPt *[MAX_SPAWNPOINTS];
}

// 0x8014FE40, size 0x378, line 379
void zObjectSystem::update_spawns(F32 dt)
{
    S32 i;
    F32 emitted;

    for (i = 0; i < genspawns_size; i++) {
        zObjectGeneratorSpawnPt *ObjectGeneratorSpawnPoint = generatorspawns[i];

        if (ObjectGeneratorSpawnPoint->GetState() == 1)
            continue;

        zObjectGenerator *gen = ObjectGeneratorSpawnPoint->GetOwner();

        // objects far away from the camera are not generated
        if (!globals.runningCinematic) {
            F32 cullDistance2;
            if (gen->GetAsset()->cullPriority > ObjectGeneratorSpawnPoint->GetCullPriority())
                cullDistance2 = gen->GetAsset()->cullDistance;
            else
                cullDistance2 = ObjectGeneratorSpawnPoint->GetCullDistance();

            if (cullDistance2 < 0.0f) cullDistance2 = 1e+07f;

            if (globals.runningCinematic || globals.runningCameraFly)
                cullDistance2 *= 2.0f;

            cullDistance2 *= cullDistance2;

            F32 camera2SpawnDist2 = zViewportHackGetCamera0()->camGroup.mat.pos.Distance2(*ObjectGeneratorSpawnPoint->GetPos());
            if (camera2SpawnDist2 > cullDistance2) continue;
        }

        if (gen->GetAsset()->rate - 0.99999f < 0.001f && ObjectGeneratorSpawnPoint->emitted < 0.001f) {
            // one object only
            ObjectGeneratorSpawnPoint->emitted = 1.01f;
        }
        else {
            ObjectGeneratorSpawnPoint->emitted += gen->asset->rate * dt;
            if (gen->GetAsset()->system_data.uber.life < 0.0f && gen->GetAsset()->rate < 1.0001f)
                ObjectGeneratorSpawnPoint->emitted = 0.5f;

            if (ObjectGeneratorSpawnPoint->maxEmit < 3.4e+38f) {
                F32 limit = ObjectGeneratorSpawnPoint->maxEmit - gen->asset->rate * dt;
                if (limit < 0.0f) {
                    ObjectGeneratorSpawnPoint->emitted += limit;
                }
            }
        }

        if (ObjectGeneratorSpawnPoint->emitted < 1.0f)
            continue;

        F32 requested = 1.0f;

        zObjectLocator *locator = gen->getlocator();
        if (!locator->activity) {
            gen->activate(*ObjectGeneratorSpawnPoint, NULL);
        }
        locator->activity->owner = locator;
        locator->activity->asset = gen->asset;
        locator->activity->attach_to = NULL;
        locator->activity->attach.entity.bone = 0;
        locator->ent = locator->activity->attach_to;
        setup_attach_fixed(*locator->activity, *gen->asset, *ObjectGeneratorSpawnPoint);

        emitted = gen->emit((S32)requested, ObjectGeneratorSpawnPoint->GetMat(), ObjectGeneratorSpawnPoint->GetDPos(), ObjectGeneratorSpawnPoint->GetDPosScale(), ObjectGeneratorSpawnPoint);

        ObjectGeneratorSpawnPoint->emitted -= emitted;
        ObjectGeneratorSpawnPoint->maxEmit -= emitted;
    }
}

// 0x801501E0, size 0x1C, line 507
void zObjectGeneratorEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    ((zObjectGenerator *)to)->HandleEvent(from, toEvent, genericParams);
}

// 0x80150200, size 0x78, line 512
void zObjectGenerator::create(zObjectSystem &system, Sext::object_generator &asset)
{
    xBaseInit(this, &asset);
    this->asset = &asset;
    baseType = eBaseTypeObjectGenerator;
    flags = 0;
    eventFunc = zObjectGeneratorEventWrapper;

    linkArray = &asset.EventLinksNew;
    zSceneObjHashtableAdd(id, this);
}

// 0x80150280, size 0x40, line 532
void zObjectGenerator::reset(zObjectGeneratorSpawnPt &spawnPt)
{
    if (asset->generalFlags & 1)
        spawnPt.SetState(0);
    else
        spawnPt.SetState(1);
}

// 0x801502C0, size 0x4, line 540
void zObjectGenerator::reset()
{
}

// 0x801502D0, size 0x10, line 544
void zObjectGenerator::activate(zObjectGeneratorSpawnPt &spawnPt, xEnt *owner)
{
    flags |= 3;
}

// 0x801502E0, size 0x10, line 549
void zObjectGenerator::deactivate(xEnt *owner)
{
    flags &= ~3;
}

// 0x801502F0, size 0x8, line 554
bool zObjectGenerator::cullUpdate()
{
    return false;
}

// 0x80150300, size 0x10, line 559
void zObjectGenerator::pause()
{
    flags &= ~2;
}

// 0x80150310, size 0x10, line 564
void zObjectGenerator::resume()
{
    flags |= 2;
}

// 0x80150320, size 0x2C, line 569
void zObjectGenerator::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent) {
    case eEventDebugReset:
    case eEventReset:
        reset();
        break;
    }
}
