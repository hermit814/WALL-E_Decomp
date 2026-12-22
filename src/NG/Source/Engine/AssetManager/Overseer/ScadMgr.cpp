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
// TODO: World::Entity * Overseer::ScadMgr::FindEntityByType(int, unsigned int)

// 0x80237464, size 0x30, line 491
// TODO: unsigned int Overseer::ScadMgr::CountEntityByType(int)
//   locals: unsigned int count

// 0x80237494, size 0x10, line 512
unsigned long long Overseer::Goodie::GetAssetID() const {
    return this->blobloid.blobUID;
}

// 0x802374A4, size 0x30, line 516
// TODO: World::Asset * Overseer::Goodie::GetAsset() const

// 0x802374D4, size 0x8, line 521
int Overseer::Goodie::GetAssetSize() const {
    return this->blobloid.blobSize;
}

// 0x802374DC, size 0x248, line 536
// TODO: World::EntityHandleBase * Overseer::Goodie::FindInternal(unsigned long long) const

// 0x80237724, size 0xA0, line 569
// TODO: World::Entity * Overseer::Goodie::ActivateEntity(World::EntityHandleBase *, World::EntityStub *) const
//   locals: World::Entity__v2 *ent

// 0x802377C4, size 0x14, line 594
// TODO: void Overseer::Goodie::DeactivateEntity(World::EntityHandleBase *, World::Entity *) const

// 0x802377D8, size 0xA0, line 600
// TODO: World::EntityStub * Overseer::Goodie::CreateStub(World::EntityHandleBase *, World::Entity *) const
//   locals: World::EntityStub *entStub

// 0x80237878, size 0x20, line 621
// TODO: void Overseer::Goodie::DestroyStub(World::EntityHandleBase *, World::EntityStub *) const
