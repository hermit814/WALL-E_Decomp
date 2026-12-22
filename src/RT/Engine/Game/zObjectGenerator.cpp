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
// TODO: World::EntityStub * World::_OGobject_generatorSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8014F680, size 0x18, line 57
void World::_OGobject_generatorSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8014F6A0, size 0x68, line 57
// TODO: World::Entity * World::_OGobject_generatorSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8014F750, size 0x110, line 78
// TODO: void zObjectGeneratorNS::create_obj_handler_sets()
//   locals: int total_size; zObjectSystem **set; int handler; zObjectSystem **end_sys; zObjectSystem **sys; int size

// 0x8014F860, size 0x30, line 121
// TODO: int zObjectGeneratorNS::compare_generator_systems_function(const void *, const void *)
//   locals: zObjectGenerator *g1; zObjectGenerator *g2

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

// 0x8014FBD0, size 0x70, line 261
// TODO: void zObjectSetup()
//   locals: zObjectSystem **set; zObjectSystem **end_set

// 0x8014FC50, size 0x70, line 269
// TODO: void zObjectReset()
//   locals: zObjectSystem **set; zObjectSystem **end_set

// 0x8014FCC0, size 0x80, line 279
// TODO: void zObjectUpdate(float)
//   locals: zObjectSystem **set; zObjectSystem **end_set

// 0x8014FD70, size 0x74, line 303
// TODO: void zObjectSystem::reset()
//   locals: int i; zObjectGeneratorSpawnPt *gs

// 0x8014FDF0, size 0x48, line 322
void zObjectSystem::Init() {
    this->genspawns_size = 0;
    this->generatorspawns = (zObjectGeneratorSpawnPt **)xMemAlloc((Memory::GlobalHeapEnum)0, 1024, 0, (eMemMgrTag)45);
}

// 0x8014FE40, size 0x378, line 379
// TODO: void zObjectSystem::update_spawns(float)
//   locals: int i; float emitted; zObjectLocator *locator; float requested; zObjectGeneratorSpawnPt *ObjectGeneratorSpawnP
//           oint; float camera2SpawnDist2; float cullDistance2; float limit

// 0x801501E0, size 0x1C, line 507
// TODO: void zObjectGeneratorEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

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

#ifdef NON_MATCHING
// 0x80150320, size 0x2C, line 569. Compiles, but does not match the original code.
void zObjectGenerator::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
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
