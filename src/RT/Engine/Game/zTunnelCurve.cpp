// 0x801C7280, size 0x10, line 24
void World::_OGTunnelCurveEntity::Deactivate() {
    this->Destroy();
}

// 0x801C7290, size 0x50, line 24
void World::_OGTunnelCurveEntity::Destroy() {
    this->~_OGTunnelCurveEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801C7340, size 0x8, line 24
void World::_OGTunnelCurveSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801C7350, size 0x4C, line 24
// TODO: World::EntityStub * World::_OGTunnelCurveSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801C73A0, size 0x18, line 24
void World::_OGTunnelCurveSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801C73C0, size 0x64, line 24
// TODO: World::Entity * World::_OGTunnelCurveSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801C7470, size 0x68, line 33
// TODO: void zTunnelCurve::Init(void *, void *)

// 0x801C74E0, size 0x1C, line 39
// TODO: void TunnelCurveEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x801C7500, size 0xA4, line 44
void zTunnelCurve::Init(Sext::zTunnelCurveAsset *inAsset) {
    xBaseInit(this, inAsset);
    this->asset = inAsset;
    this->eventFunc = TunnelCurveEventWrapper;
    this->linkArray = &inAsset->EventLinksNew;
    unsigned long long t1 = inAsset->CurveID.internalUid;
    this->curve.Create((Sext::Curve *)xSTFindAsset(t1, 0));
    Sext::zTunnelCurveAsset *t2 = this->asset;
    this->prevPlayerU = 1e+38f;
    this->prevCamU = 1e+38f;
    unsigned int t3 = t2->OrientationBeads.count << 4;
    this->beadDirections = (xQuat *)xMemAlloc((Memory::GlobalHeapEnum)0, t3, 0, (eMemMgrTag)6);
    this->CalculateBeadDirections();
}

// 0x801C75B0, size 0x49C, line 83
// TODO: void zTunnelCurve::CalculateBeadDirections()
//   locals: unsigned int i; xMat3x3 result; xMat3x3 rotMat; float alignment; xVec3 at; xVec3 right; xVec3 up

// 0x801C7A50, size 0x40C, line 164
// TODO: void zTunnelCurve::GetMatrixFromOffset(float, xMat3x3 *)
//   locals: int start; int end; unsigned int i; float t; xQuat q

// 0x801C7E60, size 0x98, line 224
// TODO: void zTunnelCurve::UpdatePlayer(const xVec3 &, bool)
//   locals: float u; xVec3 posOnCurve

// 0x801C7F00, size 0x98, line 263
// TODO: void zTunnelCurve::UpdateCamera(const xVec3 &)
//   locals: float u; float dist; xVec3 posOnCurve

// 0x801C7FA0, size 0x14, line 278
void zTunnelCurve::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    if (a1 - 0x389e0000 != 448) {
        return;
    }
    this->CalculateBeadDirections();
}
