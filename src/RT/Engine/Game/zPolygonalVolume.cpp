// 0x8017C5E0, size 0x10, line 9
void World::_OGPolygonalVolumeEntity::Deactivate() {
    this->Destroy();
}

// 0x8017C5F0, size 0x50, line 9
void World::_OGPolygonalVolumeEntity::Destroy() {
    this->~_OGPolygonalVolumeEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8017C6A0, size 0x8, line 9
void World::_OGPolygonalVolumeSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8017C6B0, size 0x4C, line 9
// TODO: World::EntityStub * World::_OGPolygonalVolumeSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8017C700, size 0x18, line 9
void World::_OGPolygonalVolumeSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8017C720, size 0x64, line 9
// TODO: World::Entity * World::_OGPolygonalVolumeSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8017C7D0, size 0x1C, line 12
// TODO: void zPolygonalVolumeEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x8017C7F0, size 0x8C, line 17
// TODO: void zPolygonalVolume::Init(Sext::zPolygonalVolumeAsset *)

// 0x8017C880, size 0x1C, line 33
void zPolygonalVolume::Setup() {
    this->height = this->asset->Height;
    this->Reset();
}

// 0x8017C8A0, size 0x14C, line 39
// TODO: void zPolygonalVolume::Reset()
//   locals: int i; int ii

// 0x8017C9F0, size 0x11C, line 87
// TODO: bool zPolygonalVolume::IsPointInVolume(const xVec3 *)
//   locals: bool inside; int i; int j; float m

// 0x8017CB10, size 0x65C, line 174
// TODO: bool zPolygonalVolume::RayHitsVolume(const xVec3 &, const xVec3 &, bool &)
//   locals: float maxY; int i; int j; xVec3 pr; xVec3 top; xVec3 n; xVec3 edge

#ifdef NON_MATCHING
// 0x8017D170, size 0x2C, line 256. Compiles, but does not match the original code.
void zPolygonalVolume::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    if (a1 - 0x389e0000 != 448) {
        if (a1 + 0x57470000 != 12359) {
            return;
        }
        this->Reset();
        return;
    } else {
        this->Reset();
        return;
    }
}
#endif

// 0x8017D1A0, size 0x2C, line 267
// TODO: void zPolygonalVolumeInit(void *, void *)
