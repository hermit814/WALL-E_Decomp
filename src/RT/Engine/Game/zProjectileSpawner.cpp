// 0x8018EAD0, size 0x10, line 15
void World::_OGProjectileSpawnerEntity::Deactivate() {
    this->Destroy();
}

// 0x8018EAE0, size 0x50, line 15
void World::_OGProjectileSpawnerEntity::Destroy() {
    this->~_OGProjectileSpawnerEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8018EB90, size 0x8, line 15
void World::_OGProjectileSpawnerSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8018EBA0, size 0x4C, line 15
World::EntityStub *World::_OGProjectileSpawnerSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8018EBF0, size 0x18, line 15
void World::_OGProjectileSpawnerSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8018EC10, size 0x64, line 15
World::Entity *World::_OGProjectileSpawnerSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World26_OGProjectileSpawnerEntity;
        *(int *)t1 = 0x49d10000;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x8018ECC0, size 0x114, line 30. Compiles, but does not match the original code.
void zProjectileSpawner::Init(void *base, void *asset) {
    xMat3x3 tmp1;
    if (base) {
        *(int *)((char *)base + 0x1c) = (int)__vt__18zProjectileSpawner;
    }
    xBaseInit((xBase *)base, (const xBaseAsset *)asset);
    *(void **)((char *)base + 0x20) = asset;
    *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)base + 0x18) = zProjectileSpawner::StaticHandleEvent;
    *(float *)((char *)base + 0x3c) = 0.0f;
    *(float *)((char *)base + 0x40) = 0.0f;
    *(float *)((char *)base + 0x44) = 1.0f;
    xMat3x3Euler(&tmp1, (const xVec3 *)((char *)asset + 0x1c));
    float t1 = tmp1.at.x * *(float *)((char *)base + 0x44) + (tmp1.right.x * *(float *)((char *)base + 0x3c) + tmp1.up.x * *(float *)((char *)base + 0x40));
    float t2 = tmp1.at.y * *(float *)((char *)base + 0x44) + (tmp1.right.y * *(float *)((char *)base + 0x3c) + tmp1.up.y * *(float *)((char *)base + 0x40));
    int t3 = *(int *)((char *)base + 0x20);
    float t4 = tmp1.at.z * *(float *)((char *)base + 0x44) + (tmp1.right.z * *(float *)((char *)base + 0x3c) + tmp1.up.z * *(float *)((char *)base + 0x40));
    *(float *)((char *)base + 0x3c) = t1;
    *(float *)((char *)base + 0x40) = t2;
    *(float *)((char *)base + 0x44) = t4;
    float t5 = t2 * *(float *)((char *)t3 + 0x28);
    float t6 = t4 * *(float *)((char *)t3 + 0x28);
    *(float *)((char *)base + 0x3c) = t1 * *(float *)((char *)t3 + 0x28);
    *(float *)((char *)base + 0x40) = t5;
    *(float *)((char *)base + 0x44) = t6;
    ((zProjectileSpawner *)base)->Reset();
}
#endif

// 0x8018EDE0, size 0x24C, line 52
// TODO: void zProjectileSpawner::Reset()

// 0x8018F030, size 0x3CC, line 96
// TODO: void zProjectileSpawner::Update(float)
//   locals: float invSpawnRate; zProjectileLaunchData launchData; zFXScriptSpawnPt *fxSpawn; zFXScriptSpawnPt *fxAsset

// 0x8018F720, size 0x8, line 166
void zProjectileSpawner::StaticHandleEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((zProjectileSpawner *)a1)->HandleEvent(a1, a2, a3);
}

// 0x8018F730, size 0xB4, line 173
void zProjectileSpawner::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch (a1) {
    case 0xf0e19003:
        this->elapsedTime = 0.0f;
        this->isOn = false;
        break;
    case 0xceb27fb4:
        this->isOn = true;
        break;
    case 0xa8b93047:
        this->Reset();
        break;
    case 0x2de3146b:
        xHavok_RemoveFromSimWorldPhantom(this->spawnPhantom);
        this->spawnPhantom = 0;
        break;
    case 0xc8a50e:
        this->numSpawnedActive = this->numSpawnedActive - 1;
        break;
    }
}

// 0x8018F7F0, size 0x140, line 201
// TODO: void hkSpawnerCdBodyPairCollector::addCdBodyPair(const hkpCdBody &, const hkpCdBody &)
//   locals: hkpPhantom *phantom1; hkpPhantom *phantom2
