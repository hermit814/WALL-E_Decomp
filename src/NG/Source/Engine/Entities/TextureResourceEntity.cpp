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

char zz_data_fd0[4] = { 1 };

// 0x80248E2C, size 0x1A8, line 98
static inline void Deactivate_l1_3(World::TextureResourceEntity *self) {
    World::TextureResourceEntity::TextureContainer *t1 = self->texMem;
    t1->texture.attached = false;
    t1->texture.detachPending = false;
    ((VObj_0_2_663C *)&t1->texture)->f2();
    void (World::TextureResourceEntity::TextureContainer::*fn1)() = &World::TextureResourceEntity::TextureContainer::Destroy;
    (t1->*fn1)();
    self->texMem = 0;
    if ((unsigned int)((World::EffectEntity *)self->imageBlob->entity)->effect.type == (unsigned int)&self->imageOwner) {
        ((World::EffectEntity *)self->imageBlob->entity)->effect.type = (unsigned int)self->imageOwner.next;
    }
    if (self->imageOwner.prev) {
        self->imageOwner.prev->next = self->imageOwner.next;
    }
    if (self->imageOwner.next) {
        self->imageOwner.next->prev = self->imageOwner.prev;
    }
    unk::EntityHandle *t2 = self->imageBlob;
    int t3 = t2->rc.count;
    t2->rc.count--;
    if (!t2->rc.count) {
        Overseer::Goodie *t4 = t2->goodie;
        World::Entity *t5 = t2->entity;
        World::EntityStub *v3;
        if (!t4->schema) {
            v3 = 0;
        } else {
            int v2;
            if (t4->blobloid.blobFlags & 2) {
                v2 = ((VObj_0_2_005A *)t4->blobloid.memHandle)->f2();
            } else {
                v2 = (int)t4->blobloid.memHandle->entry->baseAddr;
            }
            World::Schema *t6 = t4->schema;
            unsigned long long t7 = t4->blobloid.blobUID;
            int t8 = t4->blobloid.blobSize;
            World::EntityStub *t9 = t6->CreateStub(t2, (const World::Asset *)v2, t7, t8);
            v3 = t9;
        }
        t2->entity = (World::Entity *)v3;
        t5->Deactivate();
    }
    void (World::TextureResourceEntity::*fn4)() = &World::TextureResourceEntity::Destroy;
    (self->*fn4)();
}
void World::TextureResourceEntity::Deactivate() {
    Deactivate_l1_3(this);
}

// 0x80248FD4, size 0x50, line 103
void World::TextureResourceEntity::Destroy() {
    this->~TextureResourceEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x802490B8, size 0x7C, line 142
void World::TextureResourceEntity::TextureContainer::Allocate(void *data, int size) {
    this->texture.Create(0);
    this->texture.updateThread = true;
    this->texture.attached = true;
    ((VObj_0_1_663C *)&this->texture)->f1();
    this->texture.AmendImageFromFileInMemory(data, size);
}

char zz_data_fec[28] = { 1 };

// 0x80249134, size 0x70, line 164
void World::TextureResourceEntity::TextureContainer::Release() {
    this->texture.attached = false;
    this->texture.detachPending = false;
    ((VObj_0_2_663C *)&this->texture)->f2();
    void (World::TextureResourceEntity::TextureContainer::*fn1)() = &World::TextureResourceEntity::TextureContainer::Destroy;
    (this->*fn1)();
}

char zz_data_1014[4] = { 1 };
char zz_data_1018[12] = { 1 };
namespace World { World::Schema *triggerSchema = (World::Schema *)&TriggerNS::schema; }
char zz_data_1028[12] = { 1 };
namespace World { World::Schema *vertexDeclSchema = (World::Schema *)&VertexDeclNS::schema; }

// 0x802491A4, size 0x44, line 178
void World::TextureResourceEntity::TextureContainer::Destroy() {
    this->texture.Destroy();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
