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

#ifdef NON_MATCHING
// 0x8014E660, size 0x30, line 127. Compiles, but does not match the original code.
namespace {
int compare_generator_systems_function(const void *a0, const void *a1) {
    if (*(unsigned char *)((char *)*(int *)((char *)*(int *)a0 + 0x20) + 0x56) != *(unsigned char *)((char *)*(int *)((char *)*(int *)a1 + 0x20) + 0x56)) {
        return *(unsigned char *)((char *)*(int *)((char *)*(int *)a0 + 0x20) + 0x56) - *(unsigned char *)((char *)*(int *)((char *)*(int *)a1 + 0x20) + 0x56);
    } else {
        return *(int *)a0 - *(int *)a1;
    }
}
}
#endif

// 0x8014E690, size 0xF0, line 144
// TODO: void @unnamed@WAD02_cpp@::sort_generators()
//   locals: zParticleSystem **sys; zParticleSystem **end_sys; zParticleGenerator **first_gen; zParticleGenerator **last_ge
//           n; zParticleGenerator **found_gen; int system_type

// 0x8014E780, size 0x104, line 173
// TODO: void @unnamed@WAD02_cpp@::create_generators()
//   locals: int total; zParticleGenerator **gen; int i; Sext::particle_generator *asset; unsigned int asset_size

// 0x8014E890, size 0x5C, line 212
// TODO: void zParticleSceneEnter()
//   locals: zParticleSystem **sys; zParticleSystem **end_sys

// 0x8014E8F0, size 0x8C, line 243
// TODO: void zParticleSceneExit()
//   locals: zParticleGenerator **gen; zParticleGenerator **end_gen

#ifdef NON_MATCHING
// 0x8014E990, size 0x70, line 262. Compiles, but does not match the original code.
void zParticleSetup() {
    int t1 = system_handler_set_size[2];
    zParticleSystem **t2 = system_handler_set[2];
    zParticleSystem **set = t2;
    while (set != &t2[t1]) {
        (*set)->setup();
        set++;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8014EA10, size 0x70, line 270. Compiles, but does not match the original code.
void zParticleReset() {
    int t1 = system_handler_set_size[3];
    zParticleSystem **t2 = system_handler_set[3];
    zParticleSystem **set = t2;
    while (set != &t2[t1]) {
        (*set)->reset();
        set++;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8014EA80, size 0x80, line 280. Compiles, but does not match the original code.
void zParticleUpdate(float dt) {
    int t1 = system_handler_set_size[4];
    zParticleSystem **t2 = system_handler_set[4];
    zParticleSystem **set = t2;
    while (set != &t2[t1]) {
        (*set)->update(dt);
        set++;
    }
}
#endif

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
    zParticleGenerator *t4;
    float available;
    float requested;
    float cullDistance2;
    float v1;
    float v2;
    float v3;
    float v8;
    float v13;
    float v14;
    float v19;
    int v25;
    int v23;
    int v12;
    int v10;
    int v7;
    int v5;
    int v21;
    int v18;
    int v16;
    int i;
    int v24;
    int v22;
    int v11;
    int v9;
    int v6;
    int v4;
    int v20;
    int v17;
    int v15;
    zParticleGeneratorSpawnPt *t2;
    zParticleLocator *t21;
    zParticleLocator *t23;
    zParticleLocator *t30;
    zParticleLocator *t32;
    int t5;
    float emitted;
    float rateLifeTime;
    float t13;
    float t19;
    float t28;
    float t14;
    float t24;
    float t9;
    float t15;
    float t25;
    int t6;
    float t11;
    float t18;
    float t27;
    zCinematic *t3;
    float t17;
    float t26;
    zCam *t7;
    int t20;
    int t22;
    int t29;
    int t31;
    i = 0;
    while (i < this->genspawns_size) {
        t2 = this->generatorspawns[i];
        if ((unsigned char)t2->state != 1) {
            t3 = globals.runningCinematic;
            t4 = t2->pgOwner;
            if (!t3) {
                t5 = t2->cullPriority;
                t6 = t4->asset->cullPriority;
                if (t6 > t5) {
                    available = t4->asset->cullDistance;
                } else {
                    available = 0.0f;
                }
                if (t6 <= t5) {
                    requested = t2->cullDistance;
                } else {
                    requested = available;
                }
                if (requested < 0.0f) {
                    cullDistance2 = 1e+07f;
                } else {
                    cullDistance2 = requested;
                }
                if (!t3 && !globals.runningCameraFly) {
                    v1 = cullDistance2;
                } else {
                    v1 = cullDistance2 * 2.0f;
                }
                t7 = zViewportGetCamera(0);
                t9 = t2->baseTransform.transform.pos.y - t7->camGroup.mat.pos.y;
                t11 = t2->baseTransform.transform.pos.x - t7->camGroup.mat.pos.x;
                t13 = t2->baseTransform.transform.pos.z - t7->camGroup.mat.pos.z;
                if (t13 * t13 + (t11 * t11 + t9 * t9) <= v1 * v1) {
                    t14 = t4->rateLifeTime;
                    t15 = t4->asset->rate.minRate;
                    t17 = t14 / t4->asset->rate.lifeTime;
                    t18 = t4->asset->rate.maxRate;
                    if (t4->rateCurve) {
                        emitted = t4->rateCurve->lookupTable[(int)(511.0f * t17)] * (t18 - t15) + t15;
                    } else {
                        emitted = t17 * (t18 - t15) + t15;
                    }
                    t19 = emitted * t4->emitRateScale;
                    if (t15 < 1.0001f && t18 < 1.0001f) {
                        v2 = 1.0f;
                    } else {
                        v2 = t19 * dt;
                    }
                    if (t17 + dt > 1.0f) {
                        t4->rateLifeTime = 0.0f;
                    } else {
                        t4->rateLifeTime = t14 + dt;
                    }
                    if (v2 < 1.0001f) {
                        if (t19 > 0.99999f && t19 < 1.0f / dt) {
                            if (t4->waitTime > 0.0f && t18 > 1.00001f) {
                                t4->waitTime = t4->waitTime - dt;
                                v4 = i + 1;
                                v5 = i * 4 + 4;
                            } else {
                                t4->waitTime = 1.0f / t19;
                                t20 = t4->get_batch_sysid();
                                if (1.0f < 1.00001f) {
                                    v3 = 1.0f;
                                } else {
                                    v3 = xParticleBatchRequest(t20, 1.0f, 0);
                                }
                                t21 = t4->getlocator();
                                if (!t21->activity) {
                                    t4->activate(*t2, t2->driver);
                                }
                                if (t21->activity) {
                                    t21->activity->owner = t21;
                                    t21->activity->asset = t4->asset;
                                    t21->activity->attach_to = 0;
                                    t21->activity->attach.entity.bone = 0;
                                    t21->ent = t21->activity->attach_to;
                                    setup_attach_fixed(*t21->activity, *t4->asset, *t2);
                                    t4->emit((int)v3, (const xMat4x3 *)&t2->baseTransform, t2->baseTransform.dPos, t2->baseTransform.dPosScale, t2);
                                } else {
                                    break;
                                }
                                v4 = i + 1;
                                v5 = i * 4 + 4;
                            }
                            v6 = v4;
                            v7 = v5;
                        } else {
                            t4->waitTime = 0.0f;
                            v6 = i + 1;
                            v7 = i * 4 + 4;
                        }
                        v9 = v6;
                        v10 = v7;
                    } else {
                        t22 = t4->get_batch_sysid();
                        if (v2 < 1.00001f) {
                            v8 = 1.0f;
                        } else {
                            v8 = xParticleBatchRequest(t22, v2, 0);
                        }
                        t23 = t4->getlocator();
                        if (!t23->activity) {
                            t4->activate(*t2, t2->driver);
                        }
                        if (t23->activity) {
                            t23->activity->owner = t23;
                            t23->activity->asset = t4->asset;
                            t23->activity->attach_to = 0;
                            t23->activity->attach.entity.bone = 0;
                            t23->ent = t23->activity->attach_to;
                            setup_attach_fixed(*t23->activity, *t4->asset, *t2);
                            t4->emit((int)v8, (const xMat4x3 *)&t2->baseTransform, t2->baseTransform.dPos, t2->baseTransform.dPosScale, t2);
                        } else {
                            break;
                        }
                        v9 = i + 1;
                        v10 = i * 4 + 4;
                    }
                    v11 = v9;
                    v12 = v10;
                } else {
                    v11 = i + 1;
                    v12 = i * 4 + 4;
                }
                v22 = v11;
                v23 = v12;
            } else {
                t24 = t4->rateLifeTime;
                t25 = t4->asset->rate.minRate;
                t26 = t24 / t4->asset->rate.lifeTime;
                t27 = t4->asset->rate.maxRate;
                if (t4->rateCurve) {
                    rateLifeTime = t4->rateCurve->lookupTable[(int)(511.0f * t26)] * (t27 - t25) + t25;
                } else {
                    rateLifeTime = t26 * (t27 - t25) + t25;
                }
                t28 = rateLifeTime * t4->emitRateScale;
                if (t25 < 1.0001f && t27 < 1.0001f) {
                    v13 = 1.0f;
                } else {
                    v13 = t28 * dt;
                }
                if (t26 + dt > 1.0f) {
                    t4->rateLifeTime = 0.0f;
                } else {
                    t4->rateLifeTime = t24 + dt;
                }
                if (v13 < 1.0001f) {
                    if (t28 > 0.99999f && t28 < 1.0f / dt) {
                        if (t4->waitTime > 0.0f && t27 > 1.00001f) {
                            t4->waitTime = t4->waitTime - dt;
                            v15 = i + 1;
                            v16 = i * 4 + 4;
                        } else {
                            t4->waitTime = 1.0f / t28;
                            t29 = t4->get_batch_sysid();
                            if (1.0f < 1.00001f) {
                                v14 = 1.0f;
                            } else {
                                v14 = xParticleBatchRequest(t29, 1.0f, 0);
                            }
                            t30 = t4->getlocator();
                            if (!t30->activity) {
                                t4->activate(*t2, t2->driver);
                            }
                            if (t30->activity) {
                                t30->activity->owner = t30;
                                t30->activity->asset = t4->asset;
                                t30->activity->attach_to = 0;
                                t30->activity->attach.entity.bone = 0;
                                t30->ent = t30->activity->attach_to;
                                setup_attach_fixed(*t30->activity, *t4->asset, *t2);
                                t4->emit((int)v14, (const xMat4x3 *)&t2->baseTransform, t2->baseTransform.dPos, t2->baseTransform.dPosScale, t2);
                            } else {
                                break;
                            }
                            v15 = i + 1;
                            v16 = i * 4 + 4;
                        }
                        v17 = v15;
                        v18 = v16;
                    } else {
                        t4->waitTime = 0.0f;
                        v17 = i + 1;
                        v18 = i * 4 + 4;
                    }
                    v20 = v17;
                    v21 = v18;
                } else {
                    t31 = t4->get_batch_sysid();
                    if (v13 < 1.00001f) {
                        v19 = 1.0f;
                    } else {
                        v19 = xParticleBatchRequest(t31, v13, 0);
                    }
                    t32 = t4->getlocator();
                    if (!t32->activity) {
                        t4->activate(*t2, t2->driver);
                    }
                    if (t32->activity) {
                        t32->activity->owner = t32;
                        t32->activity->asset = t4->asset;
                        t32->activity->attach_to = 0;
                        t32->activity->attach.entity.bone = 0;
                        t32->ent = t32->activity->attach_to;
                        setup_attach_fixed(*t32->activity, *t4->asset, *t2);
                        t4->emit((int)v19, (const xMat4x3 *)&t2->baseTransform, t2->baseTransform.dPos, t2->baseTransform.dPosScale, t2);
                    } else {
                        break;
                    }
                    v20 = i + 1;
                    v21 = i * 4 + 4;
                }
                v22 = v20;
                v23 = v21;
            }
            v24 = v22;
            v25 = v23;
        } else {
            v24 = i + 1;
            v25 = i * 4 + 4;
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
// TODO: void zParticleGenerator::create(zParticleSystem &, Sext::particle_generator &)
//   locals: float rowF; float colF; int j; int i

#ifdef NON_MATCHING
// 0x8014F230, size 0x6C, line 545. Compiles, but does not match the original code.
void zParticleGenerator::reset(zParticleGeneratorSpawnPt &a0) {
    this->preRollThisUpdate = false;
    if (this->asset->generalFlags & 1) {
        if (!a0.state) {
            return;
        }
        a0.state = 0;
        if ((unsigned int)0 != 1) {
            return;
        }
        a0.pgOwner->waitTime = 0.0f;
        return;
    } else {
        if (a0.state == 1) {
            return;
        }
        a0.state = 1;
        a0.pgOwner->waitTime = 0.0f;
        return;
    }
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
