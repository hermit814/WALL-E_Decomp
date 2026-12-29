// 0x80236678, size 0x10, line 116
Overseer::ScadMgr *Overseer::GetScadManager() {
    return Overseer::scadMgrMod.scadMgr;
}

// 0x80236688, size 0x278, line 144
// TODO: void Overseer::ScadMgrModule::Startup(int)

// 0x80236900, size 0x30C, line 160
// TODO: void Overseer::ScadMgrModule::Shutdown(int)

// 0x80236C0C, size 0x4, line 177
void Overseer::ScadMgrModule::Update(int a0) {
}

// 0x80237090, size 0x1C4, line 402
// TODO: Overseer::Goodie * Overseer::ScadMgr::FindGoodie(unsigned long long, bool)

// 0x80237254, size 0x1D0, line 446
// TODO: World::EntityHandleBase * Overseer::ScadMgr::FindEntity(unsigned long long)

// 0x80237424, size 0x40, line 457
World::Entity *Overseer::ScadMgr::FindEntityByType(int a0, unsigned int a1) {
    unsigned int v1 = a1;
    unk::NodeHeader *v2;
    unsigned int v3;
    for (v2 = this->goodieList.tail.next; v2 != &this->goodieList.tail; v2 = v2->next) {
        if (a0 == *(int *)((char *)v2 + 0x10)) {
            if (!v1) {
                return (World::Entity *)*(int *)((char *)v2 + 0x30);
            }
            v3 = v1 - 1;
        } else {
            v3 = v1;
        }
        v1 = v3;
    }
    return 0;
}

// 0x80237464, size 0x30, line 491
static inline Util::PoolListBase::NodeHeader *CountEntityByType_inl1(Util::PoolListBase::NodeHeader *t1) {
    Util::PoolListBase::NodeHeader *t2 = t1;
    return t1;
}
unsigned int Overseer::ScadMgr::CountEntityByType(int a0) {
    int d__ __attribute__((aligned(16)));
    (void)d__;
    unsigned int count = 0;
    unk::NodeHeader *v1 = this->goodieList.tail.next;
    for (Util::PoolListBase::NodeHeader *t2 = CountEntityByType_inl1(&this->goodieList.tail); v1 != t2; v1 = v1->next) {
        unsigned int v2 = count;
        int t3 = *(int *)((char *)v1 + 0x10);
        count = v2 = a0 == t3 ? count + 1 : v2;
    }
    return count;
}

// 0x80237494, size 0x10, line 512
unsigned long long Overseer::Goodie::GetAssetID() const {
    return this->blobloid.blobUID;
}

// 0x802374A4, size 0x30, line 516
World::Asset *Overseer::Goodie::GetAsset() const {
    if (this->blobloid.blobFlags & 2) {
        Domains::MemHandle *t1 = this->blobloid.memHandle;
        return (World::Asset *)((VObj_0_2_005A *)t1)->f2();
    } else {
        return (World::Asset *)this->blobloid.memHandle->entry->baseAddr;
    }
}

// 0x802374D4, size 0x8, line 521
int Overseer::Goodie::GetAssetSize() const {
    return this->blobloid.blobSize;
}

// 0x802374DC, size 0x248, line 536
// TODO: World::EntityHandleBase * Overseer::Goodie::FindInternal(unsigned long long) const

// 0x80237724, size 0xA0, line 569
// TODO: World::Entity * Overseer::Goodie::ActivateEntity(World::EntityHandleBase *, World::EntityStub *) const
//   locals: World::Entity *ent

// 0x802377C4, size 0x14, line 594
void Overseer::Goodie::DeactivateEntity(World::EntityHandleBase *a0, World::Entity *a1) const {
    ((VObj_4_1_663C *)a1)->f1();
}

// 0x802377D8, size 0xA0, line 600
World::EntityStub *Overseer::Goodie::CreateStub(World::EntityHandleBase *handle, World::Entity *a1) const {
    if (!this->schema) {
        return 0;
    }
    int v1;
    if (this->blobloid.blobFlags & 2) {
        Domains::MemHandle *t1 = this->blobloid.memHandle;
        v1 = ((VObj_0_2_005A *)t1)->f2();
    } else {
        v1 = (int)this->blobloid.memHandle->entry->baseAddr;
    }
    unsigned long long t2 = this->blobloid.blobUID;
    int t3 = this->blobloid.blobSize;
    World::Schema *t4 = this->schema;
    return t4->CreateStub(handle, (const World::Asset *)v1, t2, t3);
}

// 0x80237878, size 0x20, line 621
void Overseer::Goodie::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) const {
    if (!this->schema) {
        return;
    }
    this->schema->DestroyStub(a0, a1);
}
