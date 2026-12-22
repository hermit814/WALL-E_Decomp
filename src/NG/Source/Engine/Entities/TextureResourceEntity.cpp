// 0x802488F4, size 0x4C, line 20
// TODO: World::EntityStub * World::TextureResourceSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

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

// 0x802490B8, size 0x7C, line 142
// TODO: void World::TextureResourceEntity::TextureContainer::Allocate(void *, int)

// 0x80249134, size 0x70, line 164
// TODO: void World::TextureResourceEntity::TextureContainer::Release()

// 0x802491A4, size 0x44, line 178
// TODO: void World::TextureResourceEntity::TextureContainer::Destroy()
