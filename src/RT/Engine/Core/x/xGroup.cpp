// 0x80043A10, size 0x10, line 34
void World::_OGGroupEntity::Deactivate() {
    this->Destroy();
}

// 0x80043A20, size 0x50, line 34
void World::_OGGroupEntity::Destroy() {
    this->~_OGGroupEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80043AD0, size 0x8, line 34
void World::_OGGroupSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80043AE0, size 0x4C, line 34
// TODO: World::EntityStub * World::_OGGroupSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80043B30, size 0x18, line 34
void World::_OGGroupSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80043B50, size 0x64, line 34
// TODO: World::Entity * World::_OGGroupSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80043C00, size 0x25C, line 37
// TODO: void xGroupInit(void *, void *)

// 0x80043E60, size 0x128, line 68
// TODO: void xGroupSetup(xGroup *)
//   locals: unsigned int i

// 0x80043F90, size 0x64, line 124
// TODO: void xGroupSave(xGroup *, xSerial *)

// 0x80044000, size 0x80, line 143
// TODO: void xGroupLoad(xGroup *, xSerial *)

// 0x80044080, size 0x348, line 173
// TODO: void xGroupEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: xGroup *g; int rand; void (*entVisEventHandler)(xEnt *); int i; xBase *b

// 0x80044430, size 0x1C, line 283
unsigned int xGroupGetCount(xGroup *a0) {
    if (a0) {
        return a0->asset->itemCount;
    } else {
        return 0;
    }
}

// 0x80044450, size 0x60, line 307
xBase *xGroupGetItemPtr(xGroup *g, unsigned int index) {
    if (!(g->flg_group & 1)) {
        xGroupSetup(g);
    }
    if (g->item) {
        return g->item[index];
    }
    return 0;
}
