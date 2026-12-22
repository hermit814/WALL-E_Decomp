// 0x80023B90, size 0x10, line 33
void World::_OGtransition_timeEntity::Deactivate() {
    this->Destroy();
}

// 0x80023BA0, size 0x50, line 33
void World::_OGtransition_timeEntity::Destroy() {
    this->~_OGtransition_timeEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80023C50, size 0x8, line 33
void World::_OGtransition_timeSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80023C60, size 0x4C, line 33
// TODO: World::EntityStub * World::_OGtransition_timeSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80023CB0, size 0x18, line 33
void World::_OGtransition_timeSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80023CD0, size 0x68, line 33
// TODO: World::Entity * World::_OGtransition_timeSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80023D80, size 0x98, line 110
// TODO: void xCamTransition::Init(xBase &, xDynAsset &, unsigned long)

// 0x80023E20, size 0x484, line 145
// TODO: void xCamTransition::Start(int)
//   locals: zCam *zcam; xBase *destCamera; xCamTransitionParams params; bool forward; xBase *cameraB; xCam *newCam; xMat4x
//           3 frame

// 0x800242E0, size 0x2C, line 248
// TODO: void zCamTransition_EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: int viewportIndex

// 0x80024310, size 0x80, line 387
void xCamPathBias::Start(int a0) {
    this->viewportIndex = a0;
    this->mReversed = 0;
    this->mLastU = 1e+38f;
    this->CurveIntersectPlane(zViewportGetCamera(a0)->cameraLookAt, this->mLastU, this->mLastU);
    float t1 = this->mLastU;
    this->mBias.mGoal = t1;
    this->mBias.mCurrent = t1;
    this->mBias.mVelocity = 0.0f;
    this->mIsActive = true;
}

// 0x80024390, size 0x188, line 397
// TODO: void xCamPathBias::Update(float)

// 0x80024520, size 0x10, line 447
void xCamPathBias::Reverse() {
    this->mReversed = this->mReversed ^ 1;
}

#ifdef NON_MATCHING
// 0x80024530, size 0x2C, line 465. Compiles, but does not match the original code.
float xCamPathBias::GetBias() {
    if (this->mReversed ^ this->mDirection) {
        return 1.0f - this->mBias.mCurrent;
    } else {
        return this->mBias.mCurrent;
    }
}
#endif

// 0x80024560, size 0x8, line 470
bool xCamPathBias::IsActive() {
    return this->mIsActive;
}

#ifdef NON_MATCHING
// 0x80024570, size 0x28, line 475. Compiles, but does not match the original code.
bool xCamPathBias::DidComplete() {
    if (!this->mIsActive) {
    }
    return this->mIsActive == 0;
}
#endif

// 0x800245A0, size 0x460, line 491
// TODO: float xCamPathBias::CurveIntersectPlane(const xVec3 &, float &, float)
//   locals: xPlane plane; float distLo; float distHi; xVec3 loPt; xVec3 hiPt; float loU; float hiU; xVec3 segmentV; float 
//           segmentLen2; float t; float guessDist; xVec3 guessPt
