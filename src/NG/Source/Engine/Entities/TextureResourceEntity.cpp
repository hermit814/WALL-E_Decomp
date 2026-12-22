// 0x802488F4, size 0x4C, line 20
World::EntityStub *World::TextureResourceSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)96, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80248940, size 0x18, line 26
void World::TextureResourceSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80248958, size 0x18, line 31
World::Entity *World::TextureResourceSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::TextureResourceEntity::Create(a0, a1, a2, a3);
}

// 0x80248970, size 0x4, line 42
void World::TextureResourceEntity::BlobOwner::ReplaceAsset(const World::Asset *a0, const World::Asset *a1) {
}

// 0x802489B4, size 0x478, line 53
// TODO: World::TextureResourceEntity * World::TextureResourceEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: TextureResourceAssetBase *asset; void *imageBuffer

// 0x80248E2C, size 0x1A8, line 98
// TODO: void World::TextureResourceEntity::Deactivate()

// 0x80248FD4, size 0x50, line 103
void World::TextureResourceEntity::Destroy() {
    this->~TextureResourceEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

#ifdef NON_MATCHING
// 0x802490B8, size 0x7C, line 142. Compiles, but does not match the original code.
void World::TextureResourceEntity::TextureContainer::Allocate(void *data, int size) {
    this->texture.Create(0);
    this->texture.updateThread = true;
    this->texture.attached = true;
    ((VObj_4_1_663C *)&this->texture)->f1();
    this->texture.AmendImageFromFileInMemory(data, size);
}
#endif

// 0x80249134, size 0x70, line 164
// TODO: void World::TextureResourceEntity::TextureContainer::Release()

// 0x802491A4, size 0x44, line 178
void World::TextureResourceEntity::TextureContainer::Destroy() {
    this->texture.Destroy();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
