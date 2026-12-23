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

#ifdef NON_MATCHING
// 0x8023F374, size 0x118, line 99. Compiles, but does not match the original code.
static inline void Deactivate_l1_2(World::LightKitSceneEntity *self, int i) {
    World::EntityStub *v2;
    int v1;
    World::EntityHandleBase *t1 = self->lightKits[i]->handle;
    int t2 = t1->rc.count;
    t1->rc.count--;
    if (!t1->rc.count) {
        Overseer::Goodie *t3 = t1->goodie;
        World::Entity *t4 = t1->entity;
        if (!t3->schema) {
            v2 = 0;
        } else {
            if (t3->blobloid.blobFlags & 2) {
                v1 = ((VObj_0_2_005A *)t3->blobloid.memHandle)->f2();
            } else {
                v1 = (int)t3->blobloid.memHandle->entry->baseAddr;
            }
            World::Schema *t5 = t3->schema;
            unsigned long long t6 = t3->blobloid.blobUID;
            int t7 = t3->blobloid.blobSize;
            World::EntityStub *t8 = t5->CreateStub(t1, (const World::Asset *)v1, t6, t7);
            v2 = t8;
        }
        t1->entity = (World::Entity *)v2;
        t4->Deactivate();
    }
}
void World::LightKitSceneEntity::Deactivate() {
    int i = 0;
    for (; i < 5; i++) {
        if (this->lightKits[i]) {
            Deactivate_l1_2(this, i);
        }
    }
    this->~LightKitSceneEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
#endif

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
void World::LightKitSceneEntity::Reset() {
    this->ActivateOneKit(this->goodie, 1, ((Sext::uid *)&this->asset)->Get());
    this->ActivateOneKit(this->goodie, 2, this->asset.Player.Get());
    this->ActivateOneKit(this->goodie, 3, this->asset.Object.Get());
    this->ActivateOneKit(this->goodie, 4, this->asset.Environment.Get());
}
