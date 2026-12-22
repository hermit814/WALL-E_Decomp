// 0x8024D804, size 0x250, line 773
// TODO: void World::GenericShaderSchema::Fix(World::Asset *, long, int)

// 0x8024DA58, size 0x4C, line 778
World::EntityStub *World::GenericShaderSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)93, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8024DAA4, size 0x18, line 784
void World::GenericShaderSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8024DABC, size 0x18, line 789
World::Entity *World::GenericShaderSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::GenericShaderEntity::Create(a0, a1, a2, a3);
}

// 0x8024DBA8, size 0x390, line 801
// TODO: World::GenericShaderEntity * World::GenericShaderEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: GenericShaderAsset *asset; StateOpTableAsset *shaderOps; StateOpTableAsset *materialOps; StateOpTableAsset *ge
//           omOps; StateOpTableAsset *rendOps; int shaderParamCount; int shaderParamDataSize; int memSize; Memory::StackAl
//           locator allocator; void *shaderStates; void *materialStates; void *geomStates; void *rendStates; void *paramCa
//           rgoBuffer; void *shaderParamData; MaterialParamFormat *iformats; int i

// 0x8024DF38, size 0x10C, line 887
// TODO: void World::GenericShaderEntity::Detach()

// 0x8024E044, size 0x5C, line 893
void World::GenericShaderEntity::Destroy() {
    this->shader.Destroy();
    this->~GenericShaderEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
