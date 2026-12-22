// 0x80125980, size 0x10, line 57
void World::_OGSwarmMeanEntity::Deactivate() {
    this->Destroy();
}

// 0x80125990, size 0x50, line 57
void World::_OGSwarmMeanEntity::Destroy() {
    this->~_OGSwarmMeanEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80125A40, size 0x8, line 57
void World::_OGSwarmMeanSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80125A50, size 0x4C, line 57
// TODO: World::EntityStub * World::_OGSwarmMeanSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80125AA0, size 0x18, line 57
void World::_OGSwarmMeanSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80125AC0, size 0x68, line 57
// TODO: World::Entity * World::_OGSwarmMeanSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80125D30, size 0x10, line 70
void World::_OGNPCGroupCentipedeEntity::Deactivate() {
    this->Destroy();
}

// 0x80125D40, size 0x50, line 70
void World::_OGNPCGroupCentipedeEntity::Destroy() {
    this->~_OGNPCGroupCentipedeEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80125DF0, size 0x8, line 70
void World::_OGNPCGroupCentipedeSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80125E00, size 0x4C, line 70
// TODO: World::EntityStub * World::_OGNPCGroupCentipedeSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80125E50, size 0x18, line 70
void World::_OGNPCGroupCentipedeSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80125E70, size 0x68, line 70
// TODO: World::Entity * World::_OGNPCGroupCentipedeSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80125F20, size 0x10, line 71
void World::_OGNPCGroupCircleEntity::Deactivate() {
    this->Destroy();
}

// 0x80125F30, size 0x50, line 71
void World::_OGNPCGroupCircleEntity::Destroy() {
    this->~_OGNPCGroupCircleEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80125FE0, size 0x8, line 71
void World::_OGNPCGroupCircleSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80125FF0, size 0x4C, line 71
// TODO: World::EntityStub * World::_OGNPCGroupCircleSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80126040, size 0x18, line 71
void World::_OGNPCGroupCircleSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80126060, size 0x68, line 71
// TODO: World::Entity * World::_OGNPCGroupCircleSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80126110, size 0x10, line 72
void World::_OGNPCGroupSpaceInvadersEntity::Deactivate() {
    this->Destroy();
}

// 0x80126120, size 0x50, line 72
void World::_OGNPCGroupSpaceInvadersEntity::Destroy() {
    this->~_OGNPCGroupSpaceInvadersEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801261D0, size 0x8, line 72
void World::_OGNPCGroupSpaceInvadersSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801261E0, size 0x4C, line 72
// TODO: World::EntityStub * World::_OGNPCGroupSpaceInvadersSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80126230, size 0x18, line 72
void World::_OGNPCGroupSpaceInvadersSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80126250, size 0x68, line 72
// TODO: World::Entity * World::_OGNPCGroupSpaceInvadersSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
