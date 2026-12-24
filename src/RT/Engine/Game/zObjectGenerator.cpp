// 0x8014F560, size 0x10, line 57
void World::_OGobject_generatorEntity::Deactivate() {
    this->Destroy();
}

// 0x8014F570, size 0x50, line 57
void World::_OGobject_generatorEntity::Destroy() {
    this->~_OGobject_generatorEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8014F620, size 0x8, line 57
void World::_OGobject_generatorSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8014F630, size 0x4C, line 57
World::EntityStub *World::_OGobject_generatorSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8014F680, size 0x18, line 57
void World::_OGobject_generatorSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8014F6A0, size 0x68, line 57
World::Entity *World::_OGobject_generatorSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World25_OGobject_generatorEntity;
        *(int *)t1 = 0x4981b200;
    }
    return (World::Entity *)t1;
}

// 0x8014F750, size 0x110, line 78
void zObjectGeneratorNS::create_obj_handler_sets() {
    int total_size = 0;
    int handler = 0;
    int size;
    zObjectSystem **sys;
    zObjectSystem **end_sys = zObjectGeneratorNS::systems + 1;
    for (; handler < 7; handler++) {
        size = 0;
        sys = zObjectGeneratorNS::systems;
        for (; sys != end_sys; sys++) {
            if ((*sys)->need & (1 << handler)) {
                size++;
            }
        }
        zObjectGeneratorNS::object_handler_set_size[handler] = size;
        total_size += size;
    }
    zObjectSystem **set;
    int handler_2;
    zObjectSystem **sys_2;
    if (total_size > 0) {
        set = (zObjectSystem **)xMemAlloc((Memory::GlobalHeapEnum)0, total_size << 2, 0, (eMemMgrTag)45);
        handler_2 = 0;
        zObjectSystem **end_sys_2;
        for (; handler_2 < 7; handler_2++) {
            sys_2 = zObjectGeneratorNS::systems;
            zObjectGeneratorNS::object_handler_set[handler_2] = set;
            end_sys_2 = sys_2 + 1;
            for (; sys_2 != end_sys_2; sys_2++) {
                total_size = (int)*sys_2;
                if (*(int *)((char *)total_size + 0x4) & (1 << handler_2)) {
                    *set = (zObjectSystem *)total_size;
                    set = set + 1;
                }
            }
        }
    }
}

namespace zObjectGeneratorNS { int object_handler_set_size[7]; }
namespace zObjectGeneratorNS { zObjectGenerator **obj_generators; }
namespace zObjectGeneratorNS { int max_generators; }
namespace zObjectGeneratorNS { int obj_generators_used; }

// 0x8014F860, size 0x30, line 121
int zObjectGeneratorNS::compare_generator_systems_function(const void *a0, const void *a1) {
    zObjectGenerator *g1 = (zObjectGenerator *)(unsigned int)(((zObjectGenerator *)a0)->id >> 32);
    zObjectGenerator *g2 = (zObjectGenerator *)(unsigned int)(((zObjectGenerator *)a1)->id >> 32);
    if (g1->asset->system_type != ((zObjectGenerator *)(unsigned int)(((zObjectGenerator *)a1)->id >> 32))->asset->system_type) {
        return g1->asset->system_type - ((zObjectGenerator *)(unsigned int)(((zObjectGenerator *)a1)->id >> 32))->asset->system_type;
    }
    return (int)g1 - (int)g2;
}

#ifdef NON_MATCHING
// 0x8014F890, size 0xF0, line 138. Compiles, but does not match the original code.
void zObjectGeneratorNS::sort_generators() {
    qsort(zObjectGeneratorNS::obj_generators, zObjectGeneratorNS::obj_generators_used, 4, zObjectGeneratorNS::compare_generator_systems_function);
    zObjectSystem **sys;
    zObjectSystem **end_sys = sys + 1;
    sys = zObjectGeneratorNS::systems;
    zObjectGenerator **first_gen = zObjectGeneratorNS::obj_generators;
    while (sys != end_sys) {
        if (first_gen != &first_gen[zObjectGeneratorNS::obj_generators_used]) {
            int system_type = ((int)sys - (int)zObjectGeneratorNS::systems) / 4;
            zObjectGenerator **found_gen = first_gen;
            unsigned int i;
            for (i = 0; i < (unsigned int)((int)((char *)&first_gen[zObjectGeneratorNS::obj_generators_used] + 0x3) - (int)first_gen) >> 2; i++) {
                if (system_type != (*found_gen)->asset->system_type) {
                    break;
                }
                found_gen++;
            }
            (*sys)->generators = first_gen;
            int v2;
            (*sys)->generators_size = v2;
            zObjectGenerator **v1 = &first_gen[zObjectGeneratorNS::obj_generators_used];
            v2 = ((int)found_gen - (int)first_gen) / 4;
            first_gen = found_gen;
            if (found_gen != &first_gen[zObjectGeneratorNS::obj_generators_used]) {
                sys++;
            } else {
                break;
            }
        } else {
            break;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8014F980, size 0x144, line 204. Compiles, but does not match the original code.
void zObjectSceneEnter() {
    zObjectLocator::scene_enter();
    zObjectSystem **sys;
    sys = zObjectSystemCreateAll();
    zObjectGeneratorNS::systems = sys;
    zObjectSystem **end_sys = sys + 1;
    zObjectSystem *v2;
    for (; sys != end_sys; sys++) {
        (*sys)->generators = 0;
        v2 = *sys;
        v2->generators_size = 0;
    }
    zObjectGeneratorNS::create_obj_handler_sets();
    int t1 = zObjectGeneratorNS::object_handler_set_size[0];
    zObjectSystem **set = zObjectGeneratorNS::object_handler_set[0];
    zObjectSystem **end_set;
    zObjectSystem **v3;
    for (; set != &set[t1]; set++) {
        (*set)->scene_enter();
        v3 = &set[t1];
    }
    int t2 = xSTAssetCountByType(0x4981b200);
    zObjectGeneratorNS::max_generators = t2 + 256;
    int t3 = (t2 + 256) << 2;
    void *t4 = xMemAlloc((Memory::GlobalHeapEnum)0, t3, 0, (eMemMgrTag)45);
    zObjectGeneratorNS::obj_generators = (zObjectGenerator **)t4;
    set = (zObjectSystem **)t4;
    for (end_set = 0; (int)end_set < (int)t2; end_set = (zObjectSystem **)((char *)end_set + 0x1)) {
        unsigned int tmp1;
        void *t5 = xSTFindAssetByType(0x4981b200, (int)end_set, &tmp1);
        zObjectSystem *t6 = zObjectGeneratorNS::systems[*(unsigned char *)((char *)t5 + 0x7e)];
        zObjectGenerator *t7 = t6->create_generator(*(Sext::object_generator *)t5);
        *set = (zObjectSystem *)t7;
        if (t7) {
            set++;
        }
    }
    zObjectGeneratorNS::obj_generators_used = ((int)set - (int)zObjectGeneratorNS::obj_generators) / 4;
    zObjectGeneratorNS::sort_generators();
}
#endif

// 0x8014FAE0, size 0xCC, line 243
static inline zObjectGenerator **zObjectSceneExit_l1(zObjectGenerator **gen, zObjectGenerator **end_gen) {
    for (; gen != end_gen; gen++) {
        zObjectGeneratorNS::systems[(*gen)->asset->system_type]->destroy_generator(*gen);
    }
    return gen;
}
static inline void zObjectSceneExit_l2(zObjectSystem **set, zObjectGenerator **gen) {
    for (; set != (zObjectSystem **)gen; set++) {
        (*set)->scene_exit();
    }
}
void zObjectSceneExit() {
    zObjectGenerator **gen = zObjectGeneratorNS::obj_generators;
    zObjectGenerator **end_gen = &gen[zObjectGeneratorNS::obj_generators_used];
    gen = zObjectSceneExit_l1(gen, end_gen);
    zObjectSystem **set = zObjectGeneratorNS::object_handler_set[1];
    gen = (zObjectGenerator **)&set[zObjectGeneratorNS::object_handler_set_size[1]];
    zObjectSceneExit_l2(set, gen);
    zObjectLocator::scene_exit();
    zObjectSystemsDestroy();
}

// 0x8014FBD0, size 0x70, line 261
void zObjectSetup() {
    int t1 = zObjectGeneratorNS::object_handler_set_size[2];
    zObjectSystem **t2 = zObjectGeneratorNS::object_handler_set[2];
    zObjectSystem **set = t2;
    zObjectSystem **t3 = &t2[t1];
    while (set != t3) {
        (*set)->setup();
        set++;
    }
}

// 0x8014FC50, size 0x70, line 269
void zObjectReset() {
    int t1 = zObjectGeneratorNS::object_handler_set_size[3];
    zObjectSystem **t2 = zObjectGeneratorNS::object_handler_set[3];
    zObjectSystem **set = t2;
    zObjectSystem **t3 = &t2[t1];
    while (set != t3) {
        zObjectSystem *t4 = *set;
        t4->reset();
        set++;
    }
}

// 0x8014FCC0, size 0x80, line 279
static inline void zObjectUpdate_inl1(float t1, int t3) {
    zObjectSystem **t2 = zObjectGeneratorNS::object_handler_set[4];
    for (zObjectSystem **set = t2; set != t2 + t3; set++) {
        (*set)->update(t1);
    }
}
void zObjectUpdate(float dt) {
    zObjectUpdate_inl1(dt, zObjectGeneratorNS::object_handler_set_size[4]);
}

// 0x8014FD70, size 0x74, line 303
void zObjectSystem::reset() {
    int i = 0;
    while (i < this->genspawns_size) {
        this->generatorspawns[i]->pgOwner->reset(*this->generatorspawns[i]);
        i++;
    }
}

// 0x8014FDF0, size 0x48, line 322
void zObjectSystem::Init() {
    this->genspawns_size = 0;
    this->generatorspawns = (zObjectGeneratorSpawnPt **)xMemAlloc((Memory::GlobalHeapEnum)0, 1024, 0, (eMemMgrTag)45);
}

#ifdef NON_MATCHING
// 0x8014FE40, size 0x378, line 379. Compiles, but does not match the original code.
void zObjectSystem::update_spawns(float dt) {
    int i;
    float emitted;
    i = 0;
    zObjectGeneratorSpawnPt *ObjectGeneratorSpawnPoint;
    float v1;
    for (; i < this->genspawns_size; i++) {
        ObjectGeneratorSpawnPoint = this->generatorspawns[i];
        if ((unsigned char)ObjectGeneratorSpawnPoint->state != 1) {
            zObjectGenerator *t1 = ObjectGeneratorSpawnPoint->pgOwner;
            if (!globals.runningCinematic) {
                if (t1->asset->cullPriority > ObjectGeneratorSpawnPoint->cullPriority) {
                    v1 = t1->asset->cullDistance;
                } else {
                    v1 = ObjectGeneratorSpawnPoint->cullDistance;
                }
                if (v1 < 0.0f) {
                    v1 = 1e+07f;
                }
                if (!globals.runningCinematic && !globals.runningCameraFly) {
                } else {
                    v1 *= 2.0f;
                }
                if (zViewportHackGetCamera0()->camGroup.mat.pos.Distance2(ObjectGeneratorSpawnPoint->baseTransform.transform.pos) <= v1 * v1) {
                    Sext::object_generator *t2 = t1->asset;
                    if (((const Sext::object_generator *)t2)->rate - 0.99999f < 0.001f && ObjectGeneratorSpawnPoint->emitted < 0.001f) {
                        ObjectGeneratorSpawnPoint->emitted = 1.01f;
                    } else {
                        ObjectGeneratorSpawnPoint->emitted = t2->rate * dt + ObjectGeneratorSpawnPoint->emitted;
                        if (t1->asset->system_data.uber.life < 0.0f && t1->asset->rate < 1.0001f) {
                            ObjectGeneratorSpawnPoint->emitted = 0.5f;
                        }
                        emitted = ObjectGeneratorSpawnPoint->maxEmit;
                        if (emitted < 3.4e+38f) {
                            emitted = emitted - t1->asset->rate * dt;
                            if (emitted < 0.0f) {
                                ObjectGeneratorSpawnPoint->emitted += emitted;
                            }
                        }
                    }
                    if (ObjectGeneratorSpawnPoint->emitted >= 1.0f) {
                        zObjectLocator *t3 = t1->getlocator();
                        if (!t3->activity) {
                            t1->activate(*ObjectGeneratorSpawnPoint, 0);
                        }
                        t3->activity->owner = t3;
                        t3->activity->asset = t1->asset;
                        t3->activity->attach_to = 0;
                        t3->activity->attach.entity.bone = 0;
                        t3->ent = ((const zObjectLocator *)t3)->activity->attach_to;
                        setup_attach_fixed(*t3->activity, *t1->asset, *ObjectGeneratorSpawnPoint);
                        emitted = (float)t1->emit((int)1.0f, (const xMat4x3 *)&ObjectGeneratorSpawnPoint->baseTransform, ObjectGeneratorSpawnPoint->baseTransform.dPos, ObjectGeneratorSpawnPoint->baseTransform.dPosScale, ObjectGeneratorSpawnPoint);
                        ObjectGeneratorSpawnPoint->emitted -= emitted;
                        ObjectGeneratorSpawnPoint->maxEmit -= emitted;
                    }
                }
            } else {
                Sext::object_generator *t4 = t1->asset;
                if (((const Sext::object_generator *)t4)->rate - 0.99999f < 0.001f && ObjectGeneratorSpawnPoint->emitted < 0.001f) {
                    ObjectGeneratorSpawnPoint->emitted = 1.01f;
                } else {
                    float t5 = ObjectGeneratorSpawnPoint->emitted;
                    ObjectGeneratorSpawnPoint->emitted = t4->rate * dt + t5;
                    if (t1->asset->system_data.uber.life < 0.0f && t1->asset->rate < 1.0001f) {
                        ObjectGeneratorSpawnPoint->emitted = 0.5f;
                    }
                    float t6 = ObjectGeneratorSpawnPoint->maxEmit;
                    emitted = t6;
                    if (emitted < 3.4e+38f) {
                        emitted = emitted - t1->asset->rate * dt;
                        if (emitted < 0.0f) {
                            float t7 = ObjectGeneratorSpawnPoint->emitted;
                            ObjectGeneratorSpawnPoint->emitted += emitted;
                        }
                    }
                }
                float t8 = ObjectGeneratorSpawnPoint->emitted;
                if (t8 >= 1.0f) {
                    zObjectLocator *t9 = t1->getlocator();
                    if (!t9->activity) {
                        t1->activate(*ObjectGeneratorSpawnPoint, 0);
                    }
                    t9->activity->owner = t9;
                    t9->activity->asset = t1->asset;
                    t9->activity->attach_to = 0;
                    t9->activity->attach.entity.bone = 0;
                    t9->ent = ((const zObjectLocator *)t9)->activity->attach_to;
                    setup_attach_fixed(*t9->activity, *t1->asset, *ObjectGeneratorSpawnPoint);
                    emitted = (float)t1->emit((int)1.0f, (const xMat4x3 *)&ObjectGeneratorSpawnPoint->baseTransform, ObjectGeneratorSpawnPoint->baseTransform.dPos, ObjectGeneratorSpawnPoint->baseTransform.dPosScale, ObjectGeneratorSpawnPoint);
                    float t10 = ObjectGeneratorSpawnPoint->emitted;
                    ObjectGeneratorSpawnPoint->emitted -= emitted;
                    float t11 = ObjectGeneratorSpawnPoint->maxEmit;
                    ObjectGeneratorSpawnPoint->maxEmit -= emitted;
                }
            }
        }
    }
}
#endif

// 0x801501E0, size 0x1C, line 507
void zObjectGeneratorEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_4_7B53 *)a1)->f4(a0);
}

// 0x80150200, size 0x78, line 512
void zObjectGenerator::create(zObjectSystem &a0, Sext::object_generator &asset) {
    xBaseInit(this, &asset);
    this->asset = &asset;
    this->baseType = 0x4981b200;
    this->flags = 0;
    this->eventFunc = zObjectGeneratorEventWrapper;
    this->linkArray = &asset.EventLinksNew;
    zSceneObjHashtableAdd(this->id, this);
}

// 0x80150280, size 0x40, line 532
void zObjectGenerator::reset(zObjectGeneratorSpawnPt &a0) {
    if (this->asset->generalFlags & 1) {
        if (!a0.state) {
            return;
        }
        a0.state = 0;
        return;
    } else {
        if (a0.state == 1) {
            return;
        }
        a0.state = 1;
        return;
    }
}

// 0x801502C0, size 0x4, line 540
void zObjectGenerator::reset() {
}

// 0x801502D0, size 0x10, line 544
void zObjectGenerator::activate(zObjectGeneratorSpawnPt &a0, xEnt *a1) {
    this->flags = this->flags | 3;
}

// 0x801502E0, size 0x10, line 549
void zObjectGenerator::deactivate(xEnt *a0) {
    this->flags = this->flags & 0xfffffffc;
}

// 0x801502F0, size 0x8, line 554
bool zObjectGenerator::cullUpdate() {
    return false;
}

// 0x80150300, size 0x10, line 559
void zObjectGenerator::pause() {
    this->flags = this->flags & -3;
}

// 0x80150310, size 0x10, line 564
void zObjectGenerator::resume() {
    this->flags = this->flags | 2;
}

// 0x80150320, size 0x2C, line 569
void zObjectGenerator::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch (a1) {
    case 0x389e01c0:
    case 0xa8b93047:
        this->reset();
        return;
    default: {
        return;
    }
    }
}
