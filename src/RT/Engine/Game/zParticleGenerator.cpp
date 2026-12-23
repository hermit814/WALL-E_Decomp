// 0x8014E360, size 0x10, line 53
void World::_OGparticle_generatorEntity::Deactivate() {
    this->Destroy();
}

// 0x8014E370, size 0x50, line 53
void World::_OGparticle_generatorEntity::Destroy() {
    this->~_OGparticle_generatorEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8014E420, size 0x8, line 53
void World::_OGparticle_generatorSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8014E430, size 0x4C, line 53
World::EntityStub *World::_OGparticle_generatorSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8014E480, size 0x18, line 53
void World::_OGparticle_generatorSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8014E4A0, size 0x68, line 53
World::Entity *World::_OGparticle_generatorSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World27_OGparticle_generatorEntity;
        *(int *)t1 = 0x49814800;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x8014E550, size 0x110, line 79. Compiles, but does not match the original code.
namespace {
void create_handler_sets() {
    zParticleSystem **t1 = zParticleGeneratorNS::systems;
    int *v1 = system_handler_set_size;
    int total_size = 0;
    for (int handler = 0; handler < 7; handler++) {
        int size = 0;
        zParticleSystem **sys = t1;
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
        zParticleSystem **set = (zParticleSystem **)t3;
        zParticleSystem ***v3 = system_handler_set;
        for (int v4 = 0; v4 < 7; v4++) {
            zParticleSystem **t4 = zParticleGeneratorNS::systems;
            *v3 = set;
            zParticleSystem **v5 = t4;
            zParticleSystem **v6 = set;
            while (v5 != t4 + 1) {
                zParticleSystem *t5 = *v5;
                zParticleSystem **v7;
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
}
#endif

// 0x8014E660, size 0x30, line 127
namespace {
int compare_generator_systems_function(const void *a0, const void *a1) {
    zParticleGenerator *g1 = (zParticleGenerator *)(unsigned int)(((zParticleGenerator *)a0)->id >> 32);
    zParticleGenerator *g2 = (zParticleGenerator *)(unsigned int)(((zParticleGenerator *)a1)->id >> 32);
    if (g1->asset->system_type != ((zParticleGenerator *)(unsigned int)(((zParticleGenerator *)a1)->id >> 32))->asset->system_type) {
        return g1->asset->system_type - ((zParticleGenerator *)(unsigned int)(((zParticleGenerator *)a1)->id >> 32))->asset->system_type;
    }
    return (int)(zParticleGenerator *)(unsigned int)(((zParticleGenerator *)a0)->id >> 32) - (int)g2;
}
}

#ifdef NON_MATCHING
// 0x8014E690, size 0xF0, line 144. Compiles, but does not match the original code.
namespace {
void sort_generators() {
    qsort(generators, generators_used, 4, compare_generator_systems_function);
    zParticleSystem **sys;
    sys = zParticleGeneratorNS::systems;
    zParticleGenerator **first_gen = generators;
    while (sys != sys + 1) {
        if (first_gen != &first_gen[generators_used]) {
            int system_type = ((int)sys - (int)zParticleGeneratorNS::systems) / 4;
            zParticleGenerator **found_gen = first_gen;
            unsigned int i;
            for (i = 0; i < (unsigned int)((int)((char *)&first_gen[generators_used] + 0x3) - (int)first_gen) >> 2; i++) {
                if (system_type != (*found_gen)->asset->system_type) {
                    break;
                }
                found_gen++;
            }
            (*sys)->generators = first_gen;
            int v2;
            (*sys)->generators_size = v2;
            zParticleGenerator **v1 = &first_gen[generators_used];
            v2 = ((int)found_gen - (int)first_gen) / 4;
            first_gen = found_gen;
            if (found_gen != &first_gen[generators_used]) {
                zParticleSystem **v3 = sys + 1;
                sys++;
            } else {
                break;
            }
        } else {
            break;
        }
    }
}
}
#endif

#ifdef NON_MATCHING
// 0x8014E780, size 0x104, line 173. Compiles, but does not match the original code.
namespace {
void create_generators() {
    int total;
    int t1 = xSTAssetCountByType(0x49814800);
    total = t1 + 1024;
    max_generators = total;
    void *t2 = xMemAlloc((Memory::GlobalHeapEnum)0, total << 2, 0, (eMemMgrTag)45);
    generators = (zParticleGenerator **)t2;
    zParticleGenerator **gen;
    gen = (zParticleGenerator **)t2;
    int i = 0;
    for (; i < t1; i++) {
        unsigned int asset_size;
        void *t3 = xSTFindAssetByType(0x49814800, i, &asset_size);
        zParticleSystem *t4 = zParticleGeneratorNS::systems[((Sext::particle_generator *)t3)->system_type];
        zParticleGenerator *t5 = t4->create_generator(*(Sext::particle_generator *)t3);
        *gen = t5;
        t5->rateLifeTime = 0.0f;
        (*gen)->waitTime = 0.0f;
        if (*gen) {
            gen++;
        }
    }
    generators_used = ((int)gen - (int)generators) / 4;
    sort_generators();
}
}
#endif

#ifdef NON_MATCHING
// 0x8014E890, size 0x5C, line 212. Compiles, but does not match the original code.
void zParticleSceneEnter() {
    zParticleLocator::scene_enter();
    zParticleSystem **sys;
    sys = zParticleSystemCreateAll();
    zParticleGeneratorNS::systems = sys;
    zParticleSystem **v1;
    zParticleSystem *v2;
    for (; sys != sys + 1; sys++) {
        (*sys)->generators = 0;
        v1 = sys + 1;
        v2 = *sys;
        v2->generators_size = 0;
    }
    create_handler_sets();
    create_generators();
}
#endif

// 0x8014E8F0, size 0x8C, line 243
void zParticleSceneExit() {
    zParticleGenerator **gen = generators;
    zParticleGenerator **end_gen = &gen[generators_used];
    for (; gen != end_gen; gen++) {
        zParticleGeneratorNS::systems[(*gen)->asset->system_type]->destroy_generator(*gen);
    }
    zParticleLocator::scene_exit();
}

// 0x8014E990, size 0x70, line 262
static inline void zParticleSetup_inl1(zParticleSystem **t1, int t2) {
    for (zParticleSystem **set = t1; set != t1 + t2; set++) {
        (*set)->setup();
    }
}
void zParticleSetup() {
    zParticleSetup_inl1(system_handler_set[2], system_handler_set_size[2]);
}

// 0x8014EA10, size 0x70, line 270
void zParticleReset() {
    int t1 = system_handler_set_size[3];
    zParticleSystem **t2 = system_handler_set[3];
    zParticleSystem **set = t2;
    zParticleSystem **t3 = &t2[t1];
    while (set != t3) {
        (*set)->reset();
        set++;
    }
}

// 0x8014EA80, size 0x80, line 280
void zParticleUpdate(float dt) {
    int t1 = system_handler_set_size[4];
    zParticleSystem **t2 = system_handler_set[4];
    zParticleSystem **set = t2;
    zParticleSystem **t3 = &t2[t1];
    while (set != t3) {
        (*set)->update(dt);
        set++;
    }
}

// 0x8014EB10, size 0x74, line 289
void zParticleSystem::reset() {
    int i = 0;
    while (i < this->genspawns_size) {
        this->generatorspawns[i]->pgOwner->reset(*this->generatorspawns[i]);
        i++;
    }
}

// 0x8014EB90, size 0x48, line 298
void zParticleSystem::Init() {
    this->genspawns_size = 0;
    this->generatorspawns = (zParticleGeneratorSpawnPt **)xMemAlloc((Memory::GlobalHeapEnum)0, 4096, 0, (eMemMgrTag)45);
}

#ifdef NON_MATCHING
// 0x8014EBE0, size 0x3B0, line 358. Compiles, but does not match the original code.
void zParticleSystem::update_spawns(float dt) {
    void *t1;
    zParticleGenerator *t5;
    float v13;
    float v19;
    float v14;
    float available;
    float requested;
    float cullDistance2;
    float v1;
    float v2;
    float v8;
    float v3;
    int v25;
    int i;
    int v24;
    zParticleGeneratorSpawnPt *t3;
    zParticleLocator *t16;
    zParticleLocator *t18;
    zParticleLocator *t28;
    zParticleLocator *t30;
    float rateLifeTime;
    int t19;
    float emitted;
    float t14;
    float t26;
    float t6;
    float t22;
    float t8;
    float t23;
    float t12;
    int t20;
    float t25;
    int t4;
    float t10;
    float t24;
    int t15;
    int t17;
    zCam *t21;
    int t27;
    int t29;
    t1 = (void *)&globals;
    i = 0;
    while (i < this->genspawns_size) {
        t3 = this->generatorspawns[i];
        if ((unsigned char)t3->state == 1) {
            v24 = i + 1;
            v25 = i * 4 + 4;
        } else {
            t4 = *(int *)((char *)(zParticleLocator *)t1 + 0x510);
            t5 = t3->pgOwner;
            if (t4) {
                t6 = t5->rateLifeTime;
                t8 = t5->asset->rate.minRate;
                t10 = t6 / t5->asset->rate.lifeTime;
                t12 = t5->asset->rate.maxRate;
                if (!t5->rateCurve) {
                    rateLifeTime = t10 * (t12 - t8) + t8;
                } else {
                    rateLifeTime = t5->rateCurve->lookupTable[(int)(511.0f * t10)] * (t12 - t8) + t8;
                }
                t14 = rateLifeTime * t5->emitRateScale;
                v13 = 1.0f;
                if (t8 >= 1.0001f || t12 >= 1.0001f) {
                    v13 = t14 * dt;
                }
                if (!(t10 + dt > 1.0f)) {
                    t5->rateLifeTime = t6 + dt;
                } else {
                    t5->rateLifeTime = 0.0f;
                }
                if (!(v13 < 1.0001f)) {
                    t15 = t5->get_batch_sysid();
                    v19 = 1.0f;
                    if (v13 >= 1.00001f) {
                        v19 = xParticleBatchRequest(t15, v13, 0);
                    }
                    t16 = t5->getlocator();
                    if (!t16->activity) {
                        t5->activate(*t3, t3->driver);
                    }
                    if (!t16->activity) {
                        break;
                    } else {
                        t16->activity->owner = t16;
                        t16->activity->asset = t5->asset;
                        t16->activity->attach_to = 0;
                        t16->activity->attach.entity.bone = 0;
                        t16->ent = t16->activity->attach_to;
                        setup_attach_fixed(*t16->activity, *t5->asset, *t3);
                        t5->emit((int)v19, (const xMat4x3 *)&t3->baseTransform, t3->baseTransform.dPos, t3->baseTransform.dPosScale, t3);
                    }
                    v24 = i + 1;
                    v25 = i * 4 + 4;
                } else {
                    if (!(t14 > 0.99999f) || !(t14 < 1.0f / dt)) {
                        t5->waitTime = 0.0f;
                        v24 = i + 1;
                        v25 = i * 4 + 4;
                    } else {
                        if (!(t5->waitTime > 0.0f) || !(t12 > 1.00001f)) {
                            t5->waitTime = 1.0f / t14;
                            t17 = t5->get_batch_sysid();
                            v14 = 1.0f;
                            if (1.0f >= 1.00001f) {
                                v14 = xParticleBatchRequest(t17, 1.0f, 0);
                            }
                            t18 = t5->getlocator();
                            if (!t18->activity) {
                                t5->activate(*t3, t3->driver);
                            }
                            if (!t18->activity) {
                                break;
                            } else {
                                t18->activity->owner = t18;
                                t18->activity->asset = t5->asset;
                                t18->activity->attach_to = 0;
                                t18->activity->attach.entity.bone = 0;
                                t18->ent = t18->activity->attach_to;
                                setup_attach_fixed(*t18->activity, *t5->asset, *t3);
                                t5->emit((int)v14, (const xMat4x3 *)&t3->baseTransform, t3->baseTransform.dPos, t3->baseTransform.dPosScale, t3);
                            }
                            v24 = i + 1;
                            v25 = i * 4 + 4;
                        } else {
                            t5->waitTime = t5->waitTime - dt;
                            v24 = i + 1;
                            v25 = i * 4 + 4;
                        }
                    }
                }
            } else {
                t19 = t3->cullPriority;
                t20 = t5->asset->cullPriority;
                available = 0.0f;
                if (t20 > t19) {
                    available = t5->asset->cullDistance;
                }
                if (t20 <= t19) {
                    requested = t3->cullDistance;
                } else {
                    requested = available;
                }
                cullDistance2 = 1e+07f;
                if (requested >= 0.0f) {
                    cullDistance2 = requested;
                }
                if (!t4 && !*(int *)((char *)(zParticleLocator *)t1 + 0x514)) {
                    v1 = cullDistance2;
                } else {
                    v1 = cullDistance2 * 2.0f;
                }
                t21 = zViewportGetCamera(0);
                if ((t3->baseTransform.transform.pos.z - t21->camGroup.mat.pos.z) * (t3->baseTransform.transform.pos.z - t21->camGroup.mat.pos.z) + ((t3->baseTransform.transform.pos.x - t21->camGroup.mat.pos.x) * (t3->baseTransform.transform.pos.x - t21->camGroup.mat.pos.x) + (t3->baseTransform.transform.pos.y - t21->camGroup.mat.pos.y) * (t3->baseTransform.transform.pos.y - t21->camGroup.mat.pos.y)) > v1 * v1) {
                    v24 = i + 1;
                    v25 = i * 4 + 4;
                } else {
                    t22 = t5->rateLifeTime;
                    t23 = t5->asset->rate.minRate;
                    t24 = t22 / t5->asset->rate.lifeTime;
                    t25 = t5->asset->rate.maxRate;
                    if (!t5->rateCurve) {
                        emitted = t24 * (t25 - t23) + t23;
                    } else {
                        emitted = t5->rateCurve->lookupTable[(int)(511.0f * t24)] * (t25 - t23) + t23;
                    }
                    t26 = emitted * t5->emitRateScale;
                    v2 = 1.0f;
                    if (t23 >= 1.0001f || t25 >= 1.0001f) {
                        v2 = t26 * dt;
                    }
                    if (!(t24 + dt > 1.0f)) {
                        t5->rateLifeTime = t22 + dt;
                    } else {
                        t5->rateLifeTime = 0.0f;
                    }
                    if (!(v2 < 1.0001f)) {
                        t27 = t5->get_batch_sysid();
                        v8 = 1.0f;
                        if (v2 >= 1.00001f) {
                            v8 = xParticleBatchRequest(t27, v2, 0);
                        }
                        t28 = t5->getlocator();
                        if (!t28->activity) {
                            t5->activate(*t3, t3->driver);
                        }
                        if (!t28->activity) {
                            break;
                        } else {
                            t28->activity->owner = t28;
                            t28->activity->asset = t5->asset;
                            t28->activity->attach_to = 0;
                            t28->activity->attach.entity.bone = 0;
                            t28->ent = t28->activity->attach_to;
                            setup_attach_fixed(*t28->activity, *t5->asset, *t3);
                            t5->emit((int)v8, (const xMat4x3 *)&t3->baseTransform, t3->baseTransform.dPos, t3->baseTransform.dPosScale, t3);
                        }
                        v24 = i + 1;
                        v25 = i * 4 + 4;
                    } else {
                        if (!(t26 > 0.99999f) || !(t26 < 1.0f / dt)) {
                            t5->waitTime = 0.0f;
                            v24 = i + 1;
                            v25 = i * 4 + 4;
                        } else {
                            if (!(t5->waitTime > 0.0f) || !(t25 > 1.00001f)) {
                                t5->waitTime = 1.0f / t26;
                                t29 = t5->get_batch_sysid();
                                v3 = 1.0f;
                                if (1.0f >= 1.00001f) {
                                    v3 = xParticleBatchRequest(t29, 1.0f, 0);
                                }
                                t30 = t5->getlocator();
                                if (!t30->activity) {
                                    t5->activate(*t3, t3->driver);
                                }
                                if (!t30->activity) {
                                    break;
                                } else {
                                    t30->activity->owner = t30;
                                    t30->activity->asset = t5->asset;
                                    t30->activity->attach_to = 0;
                                    t30->activity->attach.entity.bone = 0;
                                    t30->ent = t30->activity->attach_to;
                                    setup_attach_fixed(*t30->activity, *t5->asset, *t3);
                                    t5->emit((int)v3, (const xMat4x3 *)&t3->baseTransform, t3->baseTransform.dPos, t3->baseTransform.dPosScale, t3);
                                }
                                v24 = i + 1;
                                v25 = i * 4 + 4;
                            } else {
                                t5->waitTime = t5->waitTime - dt;
                                v24 = i + 1;
                                v25 = i * 4 + 4;
                            }
                        }
                    }
                }
            }
        }
        i = v24;
    }
}
#endif

// 0x8014EFC0, size 0x1C, line 496
void zParticleGeneratorEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_4_7B53 *)a1)->f4(a0);
}

// 0x8014EFE0, size 0x244, line 501
void zParticleGenerator::create(zParticleSystem &a0, Sext::particle_generator &asset) {
    xBaseInit(this, &asset);
    this->asset = &asset;
    this->baseType = 0x49814800;
    this->flags = 0;
    this->emitRateScale = 1.0f;
    this->lifeTimeScale = 1.0f;
    this->eventFunc = zParticleGeneratorEventWrapper;
    zSceneObjHashtableAdd(this->id, this);
    int t1 = asset.anim_rows * asset.anim_cols;
    this->uvAnimCount = t1;
    if (t1 <= 1) {
        this->uvAnimCount = 1;
        void *t2 = xMemAlloc((Memory::GlobalHeapEnum)0, 16, 0, (eMemMgrTag)45);
        this->uvAnimList = (xVec4 *)t2;
        *(float *)t2 = 0.0f;
        this->uvAnimList->y = 0.0f;
        this->uvAnimList->z = 1.0f;
        this->uvAnimList->w = 1.0f;
        return;
    }
    int t3 = t1 << 4;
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

#ifdef NON_MATCHING
// 0x8014F230, size 0x6C, line 545. Compiles, but does not match the original code.
void zParticleGenerator::reset(zParticleGeneratorSpawnPt &a0) {
    this->preRollThisUpdate = false;
    if (this->asset->generalFlags & 1) {
        if (!!(int)a0.state) {
            a0.state = 0;
            if ((unsigned int)0 == 1) {
                a0.pgOwner->waitTime = 0.0f;
                return;
            }
            return;
        }
        return;
    }
    if (a0.state == 1) {
        return;
    }
    a0.state = 1;
    a0.pgOwner->waitTime = 0.0f;
}
#endif

// 0x8014F2A0, size 0xC, line 554
void zParticleGenerator::reset() {
    this->preRollThisUpdate = false;
}

// 0x8014F2B0, size 0x10, line 559
void zParticleGenerator::activate(zParticleGeneratorSpawnPt &a0, xEnt *a1) {
    this->flags = this->flags | 3;
}

// 0x8014F2C0, size 0x10, line 564
void zParticleGenerator::deactivate(xEnt *a0) {
    this->flags = this->flags & 0xfffffffc;
}

// 0x8014F2D0, size 0x8, line 569
bool zParticleGenerator::cullUpdate() {
    return false;
}

// 0x8014F2E0, size 0x10, line 574
void zParticleGenerator::pause() {
    this->flags = this->flags & -3;
}

// 0x8014F2F0, size 0x10, line 579
void zParticleGenerator::resume() {
    this->flags = this->flags | 2;
}

// 0x8014F300, size 0x2C, line 584
void zParticleGenerator::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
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
