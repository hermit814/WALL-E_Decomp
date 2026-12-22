// 0x800E8B00, size 0x10, line 13
void World::_OGLocatorEntity::Deactivate() {
    this->Destroy();
}

// 0x800E8B10, size 0x50, line 13
void World::_OGLocatorEntity::Destroy() {
    this->~_OGLocatorEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800E8BC0, size 0x8, line 13
void World::_OGLocatorSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800E8BD0, size 0x4C, line 13
// TODO: World::EntityStub * World::_OGLocatorSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800E8C20, size 0x18, line 13
void World::_OGLocatorSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800E8C40, size 0x64, line 13
// TODO: World::Entity * World::_OGLocatorSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800E8CF0, size 0x80, line 16
// TODO: void zLocators_Update(float)
//   locals: int tidx; zLocator *current; zLocator *last

// 0x800E8D70, size 0x4, line 30
void LocatorEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
}

// 0x800E8D80, size 0x60, line 45
// TODO: void zLocator::Init(void *, void *)

// 0x800E8DE0, size 0x240, line 60
// TODO: void zLocator::GetBoneMat(World::ModelInstanceArticle *, unsigned long)
//   locals: xMat4x3 root_mat; Math::Matrix43 m

// 0x800E9020, size 0x694, line 88
// TODO: void zLocator::Update(float)
//   locals: float stopTime; float startTime

// 0x800E96C0, size 0x5EC, line 151
// TODO: void zLocator::PlayVFX(unsigned long long)
//   locals: Overseer::Goodie *goodie; World::CinematicBlobEntity *entity; int locatorNameLen; char buf[256]

// 0x800E9CB0, size 0x634, line 205
// TODO: void zLocator::SetupVFX()

// 0x800EA2F0, size 0x38C, line 243
// TODO: void zLocator::StopVFX()
