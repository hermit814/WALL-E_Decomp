// 0x80179F20, size 0x10, line 32
void World::_OGPlayer_Location_Platform_ConnectorEntity::Deactivate() {
    this->Destroy();
}

// 0x80179F30, size 0x50, line 32
void World::_OGPlayer_Location_Platform_ConnectorEntity::Destroy() {
    this->~_OGPlayer_Location_Platform_ConnectorEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80179FE0, size 0x8, line 32
void World::_OGPlayer_Location_Platform_ConnectorSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80179FF0, size 0x4C, line 32
// TODO: World::EntityStub * World::_OGPlayer_Location_Platform_ConnectorSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8017A040, size 0x18, line 32
void World::_OGPlayer_Location_Platform_ConnectorSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8017A060, size 0x68, line 32
// TODO: World::Entity * World::_OGPlayer_Location_Platform_ConnectorSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8017A110, size 0x120, line 37
// TODO: zPlayerLocationPlatformConnector::zPlayerLocationPlatformConnector(Sext::Player_Location_Platform_Connector *)
//   locals: zPlayerLocationPlatformConnector *cur

// 0x8017A230, size 0x10, line 71
// TODO: void zPlayerLocationPlatformConnector::Init(xBase &, xDynAsset &, unsigned long)

// 0x8017A240, size 0x364, line 77
// TODO: void zPlayerLocationPlatformConnector::Update(float)
//   locals: zWallePlayer *wplayer

// 0x8017A5B0, size 0x54, line 142
// TODO: void zPlayerLocationPlatformConnector::UpdateAll(float)
//   locals: zPlayerLocationPlatformConnector *cur
