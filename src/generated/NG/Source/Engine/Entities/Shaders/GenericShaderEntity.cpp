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

#ifdef NON_MATCHING
// 0x8024DF38, size 0x10C, line 887. Compiles, but does not match the original code.
static inline void Detach_l1(World::GenericShaderEntity *self) {
    int v1;
    World::EntityStub *v3;
    int v2;
    for (v1 = 0; v1 < self->paramCargo.textureCount; v1++) {
        World::EntityHandleBase *t1 = self->paramCargo.textureEnts[v1]->handle;
        int t2 = t1->rc.count;
        t1->rc.count--;
        if (!t1->rc.count) {
            Overseer::Goodie *t3 = t1->goodie;
            World::Entity *t4 = t1->entity;
            if (!t3->schema) {
                v3 = 0;
            } else {
                if (t3->blobloid.blobFlags & 2) {
                    v2 = ((VObj_0_2_005A *)t3->blobloid.memHandle)->f2();
                } else {
                    v2 = (int)t3->blobloid.memHandle->entry->baseAddr;
                }
                World::Schema *t5 = t3->schema;
                unsigned long long t6 = t3->blobloid.blobUID;
                int t7 = t3->blobloid.blobSize;
                World::EntityStub *t8 = t5->CreateStub(t1, (const World::Asset *)v2, t6, t7);
                v3 = t8;
            }
            t1->entity = (World::Entity *)v3;
            t4->Deactivate();
        }
    }
}
void World::GenericShaderEntity::Detach() {
    this->shader.attached = false;
    this->shader.detachPending = false;
    ((VObj_0_2_663C *)&this->shader)->f2();
    Detach_l1(this);
}
#endif

// 0x8024E044, size 0x5C, line 893
void World::GenericShaderEntity::Destroy() {
    this->shader.Destroy();
    this->~GenericShaderEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
