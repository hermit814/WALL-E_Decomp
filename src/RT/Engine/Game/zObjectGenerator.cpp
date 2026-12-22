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

#ifdef NON_MATCHING
// 0x8014F750, size 0x110, line 78. Compiles, but does not match the original code.
void zObjectGeneratorNS::create_obj_handler_sets() {
    zObjectSystem **t1 = zObjectGeneratorNS::systems;
    int *v1 = zObjectGeneratorNS::object_handler_set_size;
    int total_size = 0;
    for (int handler = 0; handler < 7; handler++) {
        int size = 0;
        zObjectSystem **sys = t1;
        while (sys != t1 + 1) {
            int v2;
            if ((*sys)->need & (1 << handler)) {
                v2 = size + 1;
            } else {
                v2 = size;
            }
            size = v2;
            sys++;
        }
        *v1 = size;
        v1++;
        total_size += size;
    }
    if (total_size > 0) {
        int t2 = total_size << 2;
        void *t3 = xMemAlloc((Memory::GlobalHeapEnum)0, t2, 0, (eMemMgrTag)45);
        zObjectSystem **set = (zObjectSystem **)t3;
        zObjectSystem ***v3 = zObjectGeneratorNS::object_handler_set;
        for (int v4 = 0; v4 < 7; v4++) {
            zObjectSystem **t4 = zObjectGeneratorNS::systems;
            *v3 = set;
            zObjectSystem **v5 = t4;
            zObjectSystem **v6 = set;
            while (v5 != t4 + 1) {
                zObjectSystem *t5 = *v5;
                zObjectSystem **v7;
                if (t5->need & (1 << v4)) {
                    *v6 = t5;
                    v7 = v6 + 1;
                } else {
                    v7 = v6;
                }
                v5++;
                v6 = v7;
            }
            set = v6;
            v3++;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8014F860, size 0x30, line 121. Compiles, but does not match the original code.
int zObjectGeneratorNS::compare_generator_systems_function(const void *a0, const void *a1) {
    if (*(unsigned char *)((char *)*(int *)((char *)*(int *)a0 + 0x20) + 0x7e) != *(unsigned char *)((char *)*(int *)((char *)*(int *)a1 + 0x20) + 0x7e)) {
        return *(unsigned char *)((char *)*(int *)((char *)*(int *)a0 + 0x20) + 0x7e) - *(unsigned char *)((char *)*(int *)((char *)*(int *)a1 + 0x20) + 0x7e);
    } else {
        return *(int *)a0 - *(int *)a1;
    }
}
#endif

// 0x8014F890, size 0xF0, line 138
// TODO: void zObjectGeneratorNS::sort_generators()
//   locals: zObjectSystem **sys; zObjectSystem **end_sys; zObjectGenerator **first_gen; zObjectGenerator **last_gen; zObje
//           ctGenerator **found_gen; int system_type

// 0x8014F980, size 0x144, line 204
// TODO: void zObjectSceneEnter()
//   locals: zObjectSystem **sys; zObjectSystem **end_sys; zObjectSystem **set; zObjectSystem **end_set

// 0x8014FAE0, size 0xCC, line 243
// TODO: void zObjectSceneExit()
//   locals: zObjectGenerator **gen; zObjectGenerator **end_gen; zObjectSystem **set; zObjectSystem **end_set

#ifdef NON_MATCHING
// 0x8014FBD0, size 0x70, line 261. Compiles, but does not match the original code.
void zObjectSetup() {
    int t1 = zObjectGeneratorNS::object_handler_set_size[2];
    zObjectSystem **t2 = zObjectGeneratorNS::object_handler_set[2];
    zObjectSystem **set = t2;
    while (set != &t2[t1]) {
        (*set)->setup();
        set++;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8014FC50, size 0x70, line 269. Compiles, but does not match the original code.
void zObjectReset() {
    int t1 = zObjectGeneratorNS::object_handler_set_size[3];
    zObjectSystem **t2 = zObjectGeneratorNS::object_handler_set[3];
    zObjectSystem **set = t2;
    while (set != &t2[t1]) {
        (*set)->reset();
        set++;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8014FCC0, size 0x80, line 279. Compiles, but does not match the original code.
void zObjectUpdate(float dt) {
    int t1 = zObjectGeneratorNS::object_handler_set_size[4];
    zObjectSystem **t2 = zObjectGeneratorNS::object_handler_set[4];
    zObjectSystem **set = t2;
    while (set != &t2[t1]) {
        (*set)->update(dt);
        set++;
    }
}
#endif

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
    int i = 0;
    while (i < this->genspawns_size) {
        zObjectGeneratorSpawnPt *t2 = this->generatorspawns[i];
        if ((unsigned char)t2->state != 1) {
            zCinematic *t3 = globals.runningCinematic;
            zObjectGenerator *t4 = t2->pgOwner;
            if (!t3) {
                float v1;
                if (t4->asset->cullPriority > t2->cullPriority) {
                    v1 = t4->asset->cullDistance;
                } else {
                    v1 = t2->cullDistance;
                }
                float v2;
                if (v1 < 0.0f) {
                    v2 = 1e+07f;
                } else {
                    v2 = v1;
                }
                float v3;
                if (!t3 && !globals.runningCameraFly) {
                    v3 = v2;
                } else {
                    v3 = v2 * 2.0f;
                }
                zCam *t5 = zViewportGetCamera(0);
                float t6 = t2->baseTransform.transform.pos.y - t5->camGroup.mat.pos.y;
                float t7 = t2->baseTransform.transform.pos.x - t5->camGroup.mat.pos.x;
                float t10 = t2->baseTransform.transform.pos.z - t5->camGroup.mat.pos.z;
                if (t10 * t10 + (t7 * t7 + t6 * t6) <= v3 * v3) {
                    Sext::object_generator *t11 = t4->asset;
                    if (t11->rate - 0.99999f < 0.001f && t2->emitted < 0.001f) {
                        t2->emitted = 1.01f;
                    } else {
                        t2->emitted = t11->rate * dt + t2->emitted;
                        if (t4->asset->system_data.uber.life < 0.0f && t4->asset->rate < 1.0001f) {
                            t2->emitted = 0.5f;
                        }
                        if (t2->maxEmit < 3.4e+38f && t2->maxEmit - t4->asset->rate * dt < 0.0f) {
                            t2->emitted = t2->emitted + (t2->maxEmit - t4->asset->rate * dt);
                        }
                    }
                    if (t2->emitted >= 1.0f) {
                        zObjectLocator *t12 = t4->getlocator();
                        if (!t12->activity) {
                            t4->activate(*t2, 0);
                        }
                        t12->activity->owner = t12;
                        t12->activity->asset = t4->asset;
                        t12->activity->attach_to = 0;
                        t12->activity->attach.entity.bone = 0;
                        t12->ent = t12->activity->attach_to;
                        setup_attach_fixed(*t12->activity, *t4->asset, *t2);
                        float t13 = t2->baseTransform.dPosScale;
                        int t14 = (int)1.0f;
                        xVec3 *t15 = t2->baseTransform.dPos;
                        float t16 = (float)t4->emit(t14, (const xMat4x3 *)&t2->baseTransform, t15, t13, t2);
                        t2->emitted = t2->emitted - t16;
                        t2->maxEmit = t2->maxEmit - t16;
                    }
                }
            } else {
                Sext::object_generator *t17 = t4->asset;
                if (t17->rate - 0.99999f < 0.001f && t2->emitted < 0.001f) {
                    t2->emitted = 1.01f;
                } else {
                    t2->emitted = t17->rate * dt + t2->emitted;
                    if (t4->asset->system_data.uber.life < 0.0f && t4->asset->rate < 1.0001f) {
                        t2->emitted = 0.5f;
                    }
                    if (t2->maxEmit < 3.4e+38f && t2->maxEmit - t4->asset->rate * dt < 0.0f) {
                        t2->emitted = t2->emitted + (t2->maxEmit - t4->asset->rate * dt);
                    }
                }
                if (t2->emitted >= 1.0f) {
                    zObjectLocator *t18 = t4->getlocator();
                    if (!t18->activity) {
                        t4->activate(*t2, 0);
                    }
                    t18->activity->owner = t18;
                    t18->activity->asset = t4->asset;
                    t18->activity->attach_to = 0;
                    t18->activity->attach.entity.bone = 0;
                    t18->ent = t18->activity->attach_to;
                    setup_attach_fixed(*t18->activity, *t4->asset, *t2);
                    float t19 = t2->baseTransform.dPosScale;
                    int t20 = (int)1.0f;
                    xVec3 *t21 = t2->baseTransform.dPos;
                    float t22 = (float)t4->emit(t20, (const xMat4x3 *)&t2->baseTransform, t21, t19, t2);
                    t2->emitted = t2->emitted - t22;
                    t2->maxEmit = t2->maxEmit - t22;
                }
            }
        }
        i++;
    }
}
#endif

// 0x801501E0, size 0x1C, line 507
void zObjectGeneratorEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_4_7B53 *)a1)->f4(a0);
}

// 0x80150200, size 0x78, line 512
// TODO: void zObjectGenerator::create(zObjectSystem &, Sext::object_generator &)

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
