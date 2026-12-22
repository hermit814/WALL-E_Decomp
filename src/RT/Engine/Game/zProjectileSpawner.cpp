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
// TODO: World::EntityStub * World::_OGProjectileSpawnerSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8018EBF0, size 0x18, line 15
void World::_OGProjectileSpawnerSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8018EC10, size 0x64, line 15
// TODO: World::Entity * World::_OGProjectileSpawnerSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8018ECC0, size 0x114, line 30
// TODO: void zProjectileSpawner::Init(void *, void *)

// 0x8018EDE0, size 0x24C, line 52
// TODO: void zProjectileSpawner::Reset()

// 0x8018F030, size 0x3CC, line 96
// TODO: void zProjectileSpawner::Update(float)
//   locals: float invSpawnRate; zProjectileLaunchData launchData; zFXScriptSpawnPt *fxSpawn; zFXScriptSpawnPt *fxAsset

#ifdef NON_MATCHING
// 0x8018F720, size 0x8, line 166. Compiles, but does not match the original code.
void zProjectileSpawner::StaticHandleEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((zProjectileSpawner *)a1)->HandleEvent(a1, a2, a3);
}
#endif

#ifdef NON_MATCHING
// 0x8018F730, size 0xB4, line 173. Compiles, but does not match the original code.
void zProjectileSpawner::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    if (a1 + 0xf1f0000 != 36867) {
        if (a1 + 0x314e0000 != 32692) {
            if (a1 + 0x57470000 != 12359) {
                if (a1 - 0x2de30000 != 5227) {
                    if (a1 - 0xc80000 == 42254) {
                        this->numSpawnedActive = this->numSpawnedActive - 1;
                    }
                } else {
                    xHavok_RemoveFromSimWorldPhantom(this->spawnPhantom);
                    this->spawnPhantom = 0;
                }
            } else {
                this->Reset();
            }
        } else {
            this->isOn = true;
        }
    } else {
        this->elapsedTime = 0.0f;
        this->isOn = false;
    }
}
#endif

// 0x8018F7F0, size 0x140, line 201
// TODO: void hkSpawnerCdBodyPairCollector::addCdBodyPair(const hkpCdBody &, const hkpCdBody &)
//   locals: hkpPhantom *phantom1; hkpPhantom *phantom2
