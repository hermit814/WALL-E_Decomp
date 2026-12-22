// 0x801F2470, size 0x10, line 33
void World::_OGAnimListEntity::Deactivate() {
    this->Destroy();
}

// 0x801F2480, size 0x50, line 33
void World::_OGAnimListEntity::Destroy() {
    this->~_OGAnimListEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801F2530, size 0x8, line 33
void World::_OGAnimListSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801F2540, size 0x4C, line 33
// TODO: World::EntityStub * World::_OGAnimListSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801F2590, size 0x18, line 33
void World::_OGAnimListSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801F25B0, size 0x64, line 33
// TODO: World::Entity * World::_OGAnimListSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801F2660, size 0x8, line 68
unsigned int AlwaysConditional(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return 1;
}

// 0x801F2670, size 0x450, line 151
// TODO: void zAnimListInit()
//   locals: int i; int idle_exists; void *buf; xAnimTable *atbl; PKRAssetTOCInfo ainfo; Sext::AnimList *zala; unsigned int
//            size; xAnimFile *afile; int j

// 0x801F2AC0, size 0x24, line 251
// TODO: void zAnimListExit()

// 0x801F2AF0, size 0x6C, line 259
// TODO: xAnimTable * zAnimListGetTable(unsigned long long, int &)
//   locals: int i

// 0x801F2B60, size 0x60, line 273
// TODO: int zAnimListGetNumUsed(unsigned long long)
//   locals: int i
