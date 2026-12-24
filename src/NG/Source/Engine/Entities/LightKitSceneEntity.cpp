// 0x8023EC00, size 0x4, line 17
void World::LightKitSceneSchema::Fix(World::Asset *a0, long a1, int a2) {
}

// 0x8023EC04, size 0x4C, line 22
World::EntityStub *World::LightKitSceneSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)31, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8023EC50, size 0x18, line 28
void World::LightKitSceneSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8023EC68, size 0x18, line 33
World::Entity *World::LightKitSceneSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::LightKitSceneEntity::Create(a0, a1, a2, a3);
}

// 0x8023EC80, size 0x24, line 40
World::LightKitSceneEntity::LightKitSceneEntity(World::EntityHandleBase *a0) {
    *(World::EntityHandleBase **)((char *)this + 0xc) = a0;
    *(int *)((char *)this + 0x8) = 0;
    *(int *)((char *)this + 0x4) = (int)__vt__Q25World19LightKitSceneEntity;
    *(int *)this = 0x4b000000;
}

// 0x8023ECA4, size 0x55C, line 46
// TODO: void World::LightKitSceneEntity::ActivateOneKit(Overseer::Goodie *, int, unsigned long long)
//   locals: World::EntityHandle<World::LightKitEntity> *kitHandle

// 0x8023F200, size 0x130, line 75
// TODO: World::LightKitSceneEntity * World::LightKitSceneEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: Sext::LightKitSceneAsset *asset; Overseer::Goodie *goodie; void *mem

// 0x8023F374, size 0x118, line 99
static inline const World::Asset *AssetP__(Overseer::Goodie *g) { if (g->blobloid.blobFlags & 2) return (const World::Asset *)((VObj_0_2_005A *)g->blobloid.memHandle)->f2(); return (const World::Asset *)g->blobloid.memHandle->entry->baseAddr; }
static inline World::EntityStub *Stub__(Overseer::Goodie *g, World::EntityHandleBase *h) { if (!g->schema) return 0; return g->schema->CreateStub(h, AssetP__(g), g->blobloid.blobUID, g->blobloid.blobSize); }
static inline void Release__(World::EntityHandleBase *h) {
 h->rc.count--; if (!h->rc.count) {
  Overseer::Goodie *g = h->goodie; World::Entity *e = h->entity;
  h->entity = (World::Entity *)Stub__(g, h);
  e->Deactivate();
 }
}
static inline void Rel2__(World::Entity *x) { Release__(x->handle); }
void World::LightKitSceneEntity::Deactivate() {
    int i = 0;
    for (; i < 5; i++) {
        if (this->lightKits[i]) {
            Rel2__(this->lightKits[i]);
        }
    }
    this->~LightKitSceneEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8023F4E0, size 0xB8, line 119
void World::LightKitSceneEntity::SetNewLightkit(unsigned long long id, bool a1, bool setPlayer, bool setObject, bool setEnvironment) {
    if (a1) {
        this->ActivateOneKit(this->goodie, 1, id);
    }
    if (setPlayer) {
        this->ActivateOneKit(this->goodie, 2, id);
    }
    if (setObject) {
        this->ActivateOneKit(this->goodie, 3, id);
    }
    if (setEnvironment) {
        this->ActivateOneKit(this->goodie, 4, id);
    }
}

// 0x8023F598, size 0xA8, line 140
// TODO: void World::LightKitSceneEntity::Reset()
