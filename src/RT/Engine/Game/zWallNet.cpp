// 0x801D22F0, size 0x10, line 30
void World::_OGWallNetEntity::Deactivate() {
    this->Destroy();
}

// 0x801D2300, size 0x50, line 30
void World::_OGWallNetEntity::Destroy() {
    this->~_OGWallNetEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801D23B0, size 0x8, line 30
void World::_OGWallNetSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801D23C0, size 0x4C, line 30
// TODO: World::EntityStub * World::_OGWallNetSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801D2410, size 0x18, line 30
void World::_OGWallNetSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801D2430, size 0x64, line 30
// TODO: World::Entity * World::_OGWallNetSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801D24E0, size 0x114, line 69
// TODO: void zWallNet::Init(void *, void *)

// 0x801D2600, size 0x2B0, line 304
// TODO: int zWallNet::FindClosestBoundEdgeID(const xVec3 &, xVec3 &, xVec3 &) const
//   locals: int numberOfBoundEdges; int numberOfTriangles; xVec3 curEdgeClosestPos; float curClosestDist2; int curClosestE
//           dgeId; int curClosestEdgeTriId; int curClosestEdgeSPTIndex; int i; int j; float dist2

// 0x801D28B0, size 0x194, line 349
// TODO: bool zWallNet::TriEdgeIntersectsCircle(const zWallNetTriangle *, int, const xVec3 &, float, xVec3 &) const
//   locals: float dist2

// 0x801D2A50, size 0x414, line 405
// TODO: bool zWallNet::TriEdgeIntersectsSweptCircle(const zWallNetTriangle *, int, zSweptCircle &) const
//   locals: xVec2 start; xVec2 end; xVec2 dir; xVec2 normal; float edgeLength; float R; xVec2 circleStartToWallStart; xVec
//           2 circleEndToWallStart; float circleStartDistance; float circleEndDistance; xVec2 LineSweepStart; float s; flo
//           at circleStartAlong; float backDist2; float backDist; float startAlong; float distAway; xVec2 toStart

// 0x801D2E70, size 0x208, line 546
// TODO: int zWallNet::FindTriangleID(const xVec3 &) const
//   locals: int numberOfTriangles; int i
