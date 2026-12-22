// 0x801C4580, size 0x10, line 17
void World::_OGtext_boxEntity::Deactivate() {
    this->Destroy();
}

// 0x801C4590, size 0x50, line 17
void World::_OGtext_boxEntity::Destroy() {
    this->~_OGtext_boxEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801C4640, size 0x8, line 17
void World::_OGtext_boxSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801C4650, size 0x4C, line 17
// TODO: World::EntityStub * World::_OGtext_boxSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801C46A0, size 0x18, line 17
void World::_OGtext_boxSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801C46C0, size 0x68, line 17
// TODO: World::Entity * World::_OGtext_boxSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801C4770, size 0x4, line 239
// TODO: void @unnamed@WAD03_cpp@::parse_tag_blahblah(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)

// 0x801C4780, size 0x3F4, line 258
// TODO: void @unnamed@WAD03_cpp@::cb_dispatch(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: ztextbox *e; EventActionVisible *params; EventActionLegacy *params

// 0x801C4B80, size 0x170, line 486
// TODO: void ztextbox::load(xBase &, xDynAsset &, unsigned long)
