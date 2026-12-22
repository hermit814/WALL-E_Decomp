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
// TODO: World::EntityStub * World::_OGparticle_generatorSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8014E480, size 0x18, line 53
void World::_OGparticle_generatorSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8014E4A0, size 0x68, line 53
// TODO: World::Entity * World::_OGparticle_generatorSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8014E550, size 0x110, line 79
// TODO: void @unnamed@WAD02_cpp@::create_handler_sets()
//   locals: int total_size; zParticleSystem **set; int handler; zParticleSystem **end_sys; zParticleSystem **sys; int size

// 0x8014E660, size 0x30, line 127
// TODO: int @unnamed@WAD02_cpp@::compare_generator_systems_function(const void *, const void *)
//   locals: zParticleGenerator *g1; zParticleGenerator *g2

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

// 0x8014E990, size 0x70, line 262
// TODO: void zParticleSetup()
//   locals: zParticleSystem **set; zParticleSystem **end_set

// 0x8014EA10, size 0x70, line 270
// TODO: void zParticleReset()
//   locals: zParticleSystem **set; zParticleSystem **end_set

// 0x8014EA80, size 0x80, line 280
// TODO: void zParticleUpdate(float)
//   locals: zParticleSystem **set; zParticleSystem **end_set

// 0x8014EB10, size 0x74, line 289
// TODO: void zParticleSystem::reset()
//   locals: int i; zParticleGeneratorSpawnPt *gs

// 0x8014EB90, size 0x48, line 298
void zParticleSystem::Init() {
    this->genspawns_size = 0;
    this->generatorspawns = (zParticleGeneratorSpawnPt **)xMemAlloc((Memory::GlobalHeapEnum)0, 4096, 0, (eMemMgrTag)45);
}

// 0x8014EBE0, size 0x3B0, line 358
// TODO: void zParticleSystem::update_spawns(float)
//   locals: int i; float emitted; zParticleLocator *locator; float available; float requested; float rate; float t; float 
//           rateLifeTime; float maxRate; float minRate; GradientCurve::zGradientCurve *rateCurve; zParticleGeneratorSpawnP
//           t *particleGeneratorSpawnPoint; float camera2SpawnDist2; float cullDistance2; float waitTime

// 0x8014EFC0, size 0x1C, line 496
// TODO: void zParticleGeneratorEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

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
        if (0 != 1) {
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

#ifdef NON_MATCHING
// 0x8014F300, size 0x2C, line 584. Compiles, but does not match the original code.
void zParticleGenerator::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    if (a1 - 0x389e0000 != 448) {
        if (a1 + 0x57470000 != 12359) {
            return;
        }
        this->reset();
        return;
    } else {
        this->reset();
        return;
    }
}
#endif
