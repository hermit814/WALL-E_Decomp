// 0x8004F3F0, size 0x10, line 26
void World::_OGMovePointEntity::Deactivate() {
    this->Destroy();
}

// 0x8004F400, size 0x50, line 26
void World::_OGMovePointEntity::Destroy() {
    this->~_OGMovePointEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8004F4B0, size 0x8, line 26
void World::_OGMovePointSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8004F4C0, size 0x4C, line 26
// TODO: World::EntityStub * World::_OGMovePointSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8004F510, size 0x18, line 26
void World::_OGMovePointSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8004F530, size 0x64, line 26
// TODO: World::Entity * World::_OGMovePointSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8004F5E0, size 0x10, line 34
// TODO: void xMovePointLifo::Push(xMovePoint *)

// 0x8004F5F0, size 0x30, line 44
// TODO: xMovePoint * xMovePointLifo::Pop()

// 0x8004F620, size 0x74, line 62
// TODO: void xMovePoint::Init(void *, void *)
//   locals: xMovePoint *mp

// 0x8004F6A0, size 0x598, line 105
// TODO: void xSceneMovePointSetup(zScene *)
//   locals: int numberOfSceneMovePoints; xMovePoint *sceneMovePoints; int i

// 0x8004FC40, size 0x128, line 222
// TODO: void xMovePoint::SplinePreSetup()
//   locals: xMovePoint *mptr

// 0x8004FD70, size 0x3EC, line 283
// TODO: void xMovePoint::SplineSetup()
//   locals: xVec3 points[2]; xVec3 p1; xVec3 p2

// 0x80050160, size 0x64, line 362
// TODO: void xMovePoint::Save(xSerial *)

// 0x800501D0, size 0x74, line 369
// TODO: void xMovePoint::Load(xSerial *)

// 0x80050250, size 0x408, line 407
// TODO: float xMovePoint::GetRandomChildren(xMovePoint **, const xMovePoint *, xVec3 *)
//   locals: int rnd; unsigned short idx; xMovePoint *previousOption

// 0x80050660, size 0x74, line 515
// TODO: void xMovePoint::EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: xMovePoint *m

// 0x800506E0, size 0x54, line 547
// TODO: xMovePoint * xMovePoint::GetNextNotVisitedChild()
//   locals: int numberOfChildren; int i

// 0x80050740, size 0x390, line 680
// TODO: xMovePoint * xMovePoint::NetworkGetClosestPathXZ(const xVec3 &)
//   locals: CBNetworkClosestPath cbNetworkClosestPath

// 0x80050AD0, size 0x544, line 1071
// TODO: void xMovePointPathPoint::SetClosestToXZ(xMovePoint *, const xVec3 *)
//   locals: unsigned int numberOfChildren; unsigned int numberOfParents; float maxParentDistance; int parentIndex; int chi
//           ldIndex; float maxChildDistance; unsigned int i; float distance
