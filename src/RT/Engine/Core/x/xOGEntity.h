#ifdef UNIT_RTWAD00
// 0x80080E00, size 0x4, line 207
void World::xOGEntity::RegisterContext(World::xOGEntityContext *a0) {
}

// 0x80080DF0, size 0x4, line 216
void World::xOGEntity::UnregisterContext() {
}

// 0x80084080, size 0x8, line 255
void World::xOGSchema<World::BoulderEntity>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80084370, size 0x8, line 255
void World::xOGSchema<World::BSPEntity>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80084090, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::BoulderEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80084380, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::BSPEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800840E0, size 0x18, line 267
void World::xOGSchema<World::BoulderEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800843D0, size 0x18, line 267
void World::xOGSchema<World::BSPEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80084100, size 0x270, line 272
// TODO: World::Entity * World::xOGSchema<World::BoulderEntity>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800843F0, size 0x160, line 272
// TODO: World::Entity * World::xOGSchema<World::BSPEntity>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

#endif

#ifdef UNIT_RTWAD01
// 0x800CF210, size 0x8, line 255
void World::xOGSchema<World::ExplosiveObjectEntity>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800CF690, size 0x8, line 255
void World::xOGSchema<World::BeamEntity>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800CF790, size 0x8, line 255
void World::xOGSchema<World::_BreakawayPlatformEntity>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800CF220, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::ExplosiveObjectEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800CF6A0, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::BeamEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800CF7A0, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::_BreakawayPlatformEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800CF270, size 0x18, line 267
void World::xOGSchema<World::ExplosiveObjectEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800CF6F0, size 0x18, line 267
void World::xOGSchema<World::BeamEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800CF7F0, size 0x18, line 267
void World::xOGSchema<World::_BreakawayPlatformEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800CF290, size 0x3F4, line 272
// TODO: World::Entity * World::xOGSchema<World::ExplosiveObjectEntity>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800CF710, size 0x78, line 272
World::Entity *World::xOGSchema<World::BeamEntity>::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(24, (Memory::GlobalHeapEnum)0, (eMemMgrTag)111, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x10) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World10BeamEntity;
        *(int *)((char *)t1 + 0x14) = 0;
        *(int *)t1 = 0x49818800;
        a0->updateFlags = 2;
    }
    return (World::Entity *)t1;
}

// 0x800CF810, size 0x214, line 272
// TODO: World::Entity * World::xOGSchema<World::_BreakawayPlatformEntity>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

#endif

#ifdef UNIT_RTWAD02
// 0x801556F0, size 0x8, line 255
// TODO: void World::xOGSchema<World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292>>::Fix(World::Asset *, long, int)

// 0x80155AE0, size 0x8, line 255
// TODO: void World::xOGSchema<World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292>>::Fix(World::Asset *, long, int)

// 0x80155ED0, size 0x8, line 255
// TODO: void World::xOGSchema<World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292>>::Fix(World::Asset *, long, int)

// 0x801562C0, size 0x8, line 255
// TODO: void World::xOGSchema<World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292>>::Fix(World::Asset *, long, int)

// 0x801566B0, size 0x8, line 255
// TODO: void World::xOGSchema<World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292>>::Fix(World::Asset *, long, int)

// 0x80156AA0, size 0x8, line 255
// TODO: void World::xOGSchema<World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292>>::Fix(World::Asset *, long, int)

// 0x80156E90, size 0x8, line 255
// TODO: void World::xOGSchema<World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292>>::Fix(World::Asset *, long, int)

// 0x80157280, size 0x8, line 255
// TODO: void World::xOGSchema<World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292>>::Fix(World::Asset *, long, int)

// 0x80157670, size 0x8, line 255
// TODO: void World::xOGSchema<World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292>>::Fix(World::Asset *, long, int)

// 0x80157A60, size 0x8, line 255
void World::xOGSchema<World::_MissionBeaconEntity>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80155700, size 0x4C, line 261
// TODO: World::EntityStub * World::xOGSchema<World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292>>::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80155AF0, size 0x4C, line 261
// TODO: World::EntityStub * World::xOGSchema<World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292>>::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80155EE0, size 0x4C, line 261
// TODO: World::EntityStub * World::xOGSchema<World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292>>::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801562D0, size 0x4C, line 261
// TODO: World::EntityStub * World::xOGSchema<World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292>>::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801566C0, size 0x4C, line 261
// TODO: World::EntityStub * World::xOGSchema<World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292>>::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80156AB0, size 0x4C, line 261
// TODO: World::EntityStub * World::xOGSchema<World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292>>::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80156EA0, size 0x4C, line 261
// TODO: World::EntityStub * World::xOGSchema<World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292>>::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80157290, size 0x4C, line 261
// TODO: World::EntityStub * World::xOGSchema<World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292>>::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80157680, size 0x4C, line 261
// TODO: World::EntityStub * World::xOGSchema<World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292>>::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80157A70, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::_MissionBeaconEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80155750, size 0x18, line 267
// TODO: void World::xOGSchema<World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292>>::DestroyStub(World::EntityHandleBase *, World::EntityStub *)

// 0x80155B40, size 0x18, line 267
// TODO: void World::xOGSchema<World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292>>::DestroyStub(World::EntityHandleBase *, World::EntityStub *)

// 0x80155F30, size 0x18, line 267
// TODO: void World::xOGSchema<World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292>>::DestroyStub(World::EntityHandleBase *, World::EntityStub *)

// 0x80156320, size 0x18, line 267
// TODO: void World::xOGSchema<World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292>>::DestroyStub(World::EntityHandleBase *, World::EntityStub *)

// 0x80156710, size 0x18, line 267
// TODO: void World::xOGSchema<World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292>>::DestroyStub(World::EntityHandleBase *, World::EntityStub *)

// 0x80156B00, size 0x18, line 267
// TODO: void World::xOGSchema<World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292>>::DestroyStub(World::EntityHandleBase *, World::EntityStub *)

// 0x80156EF0, size 0x18, line 267
// TODO: void World::xOGSchema<World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292>>::DestroyStub(World::EntityHandleBase *, World::EntityStub *)

// 0x801572E0, size 0x18, line 267
// TODO: void World::xOGSchema<World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292>>::DestroyStub(World::EntityHandleBase *, World::EntityStub *)

// 0x801576D0, size 0x18, line 267
// TODO: void World::xOGSchema<World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292>>::DestroyStub(World::EntityHandleBase *, World::EntityStub *)

// 0x80157AC0, size 0x18, line 267
void World::xOGSchema<World::_MissionBeaconEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80155770, size 0x364, line 272
// TODO: World::Entity * World::xOGSchema<World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292>>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80155B60, size 0x364, line 272
// TODO: World::Entity * World::xOGSchema<World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292>>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80155F50, size 0x364, line 272
// TODO: World::Entity * World::xOGSchema<World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292>>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80156340, size 0x364, line 272
// TODO: World::Entity * World::xOGSchema<World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292>>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80156730, size 0x364, line 272
// TODO: World::Entity * World::xOGSchema<World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292>>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80156B20, size 0x364, line 272
// TODO: World::Entity * World::xOGSchema<World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292>>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80156F10, size 0x364, line 272
// TODO: World::Entity * World::xOGSchema<World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292>>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80157300, size 0x364, line 272
// TODO: World::Entity * World::xOGSchema<World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292>>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801576F0, size 0x364, line 272
// TODO: World::Entity * World::xOGSchema<World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292>>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80157AE0, size 0x160, line 272
// TODO: World::Entity * World::xOGSchema<World::_MissionBeaconEntity>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

#endif

#ifdef UNIT_RTWAD03
// 0x801DD650, size 0x8, line 255
void World::xOGSchema<World::_UI_ModelEntity>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801DD8A0, size 0x8, line 255
void World::xOGSchema<World::SpringboardEntity>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801DDB00, size 0x8, line 255
void World::xOGSchema<World::xOGEntitySoundBankWrap>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801DDC10, size 0x8, line 255
void World::xOGSchema<World::PlayerEntityOG>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801DE110, size 0x8, line 255
void World::xOGSchema<World::PlatformEntity>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801DD660, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::_UI_ModelEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801DD8B0, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::SpringboardEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801DDB10, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::xOGEntitySoundBankWrap>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801DDC20, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::PlayerEntityOG>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801DE120, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::PlatformEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801DD6B0, size 0x18, line 267
void World::xOGSchema<World::_UI_ModelEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801DD900, size 0x18, line 267
void World::xOGSchema<World::SpringboardEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801DDB60, size 0x18, line 267
void World::xOGSchema<World::xOGEntitySoundBankWrap>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801DDC70, size 0x18, line 267
void World::xOGSchema<World::PlayerEntityOG>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801DE170, size 0x18, line 267
void World::xOGSchema<World::PlatformEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801DD6D0, size 0x1CC, line 272
// TODO: World::Entity * World::xOGSchema<World::_UI_ModelEntity>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801DD920, size 0x1DC, line 272
// TODO: World::Entity * World::xOGSchema<World::SpringboardEntity>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801DDB80, size 0x90, line 272
// TODO: World::Entity * World::xOGSchema<World::xOGEntitySoundBankWrap>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801DDC90, size 0x478, line 272
// TODO: World::Entity * World::xOGSchema<World::PlayerEntityOG>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801DE190, size 0x404, line 272
// TODO: World::Entity * World::xOGSchema<World::PlatformEntity>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

#endif

#ifdef UNIT_RTWAD04
// 0x8022BDB0, size 0x8, line 255
void World::xOGSchema<World::SimpleObjectEntity>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8022C230, size 0x8, line 255
void World::xOGSchema<World::PipeEntity>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8022C330, size 0x8, line 255
void World::xOGSchema<World::CarryableObjectEntity>::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8022BDC0, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::SimpleObjectEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8022C240, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::PipeEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8022C340, size 0x4C, line 261
World::EntityStub *World::xOGSchema<World::CarryableObjectEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8022BE10, size 0x18, line 267
void World::xOGSchema<World::SimpleObjectEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8022C290, size 0x18, line 267
void World::xOGSchema<World::PipeEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8022C390, size 0x18, line 267
void World::xOGSchema<World::CarryableObjectEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8022BE30, size 0x400, line 272
// TODO: World::Entity * World::xOGSchema<World::SimpleObjectEntity>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8022C2B0, size 0x74, line 272
World::Entity *World::xOGSchema<World::PipeEntity>::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(24, (Memory::GlobalHeapEnum)0, (eMemMgrTag)111, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x10) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World10PipeEntity;
        *(int *)((char *)t1 + 0x14) = 0;
        *(int *)t1 = 0x499d0000;
        a0->updateFlags = 2;
    }
    return (World::Entity *)t1;
}

// 0x8022C3B0, size 0x2A0, line 272
// TODO: World::Entity * World::xOGSchema<World::CarryableObjectEntity>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

#endif
