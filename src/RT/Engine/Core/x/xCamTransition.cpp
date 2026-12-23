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
World::EntityStub *World::_OGtransition_timeSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80023CB0, size 0x18, line 33
void World::_OGtransition_timeSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80023CD0, size 0x68, line 33
World::Entity *World::_OGtransition_timeSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World24_OGtransition_timeEntity;
        *(int *)t1 = 0x49817e00;
    }
    return (World::Entity *)t1;
}

// 0x80023D80, size 0x98, line 110
void xCamTransition::Init(xBase &data, xDynAsset &a1, unsigned long a2) {
    data.id = a1.id;
    data.baseType = a1.baseType;
    int t1 = a1.baseFlags | 4;
    data.linkArray = 0;
    data.baseFlags = t1;
    ((xCamTransition *)&data)->mAsset = (xCamTransitionAsset *)&a1;
    ((xCamTransition *)&data)->mType = (unsigned int)((xCamBinaryAsset *)&a1)->mTargetID;
    data.eventFunc = zCamTransition_EventCB;
    data.linkArray = (LinkAsset *)((char *)&a1 + 0x20);
    ((xCamTransition *)&data)->mActive = false;
    ((xCamTransition *)&data)->mCamBlendBias = 0;
    ((xCamTransition *)&data)->mTransitionVolume = 0;
    if (((xCamTransition *)&data)->mType == 1) {
        ((xCamTransition *)&data)->mTransitionVolume = (zTrigger *)zSceneFindObject(*(unsigned long long *)((char *)&a1 + 0x58));
    }
}

// 0x80023E20, size 0x484, line 145
// TODO: void xCamTransition::Start(int)
//   locals: zCam *zcam; xBase *destCamera; xCamTransitionParams params; bool forward; xBase *cameraB; xCam *newCam; xMat4x
//           3 frame

// 0x800242E0, size 0x2C, line 248
void zCamTransition_EventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    if (a2 != 0x7c2b3753) {
        return;
    }
    int viewportIndex = *(int *)a3 - 1;
    if (viewportIndex < 0) {
        viewportIndex = 0;
    }
    ((xCamTransition *)a1)->Start(viewportIndex);
}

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

#ifdef NON_MATCHING
// 0x80024390, size 0x188, line 397. Compiles, but does not match the original code.
void xCamPathBias::Update(float dt) {
    int v1;
    float t7;
    float t5;
    int t1;
    zCam *t2;
    float t3;
    float t4;
    float t6;
    float t8;
    double t9;
    float t10;
    float t11;
    float t12;
    float t13;
    zTrigger *t14;
    bool t15;
    t1 = this->viewportIndex;
    t2 = zViewportGetCamera(t1);
    if (this->mIsActive) {
        this->CurveIntersectPlane(t2->cameraLookAt, this->mLastU, this->mLastU);
        t3 = this->mBias.mVelocity;
        t4 = this->mBias.mVelocitySaveMax;
        t5 = this->mLastU - this->mBias.mCurrent;
        this->mBias.mGoal = this->mLastU;
        if (fabsf(t3) > t4) {
            this->mBias.mVelocitySaveMax = fabsf(t3);
        }
        t6 = this->mBias.mVelocityMax;
        if (0.0f != t6 && fabsf(this->mBias.mVelocity) > t6) {
            if (this->mBias.mVelocity < 0.0f) {
                this->mBias.mVelocity = -t6;
            } else {
                this->mBias.mVelocity = t6;
            }
        }
        t7 = this->mBias.mResponse;
        t8 = -t7 * dt;
        t9 = exp(t8);
        t10 = (float)t9;
        t11 = t7 * t5 + this->mBias.mVelocity;
        t12 = t10 * (t11 * dt + t5);
        t13 = t11 * t10 - t7 * t12;
        this->mBias.mCurrent = this->mBias.mGoal - t12;
        this->mBias.mVelocity = t13;
    }
    t14 = this->mTrans->mTransitionVolume;
    t15 = t14->PointIntersects(t2->cameraLookAt);
    v1 = 1;
    if (!t15 && !(fabsf(this->mBias.mGoal - this->mBias.mCurrent) > 1e-05f)) {
        v1 = 0;
    }
    this->mIsActive = v1;
}
#endif

// 0x80024520, size 0x10, line 447
void xCamPathBias::Reverse() {
    this->mReversed = this->mReversed ^ 1;
}

// 0x80024530, size 0x2C, line 465
float xCamPathBias::GetBias() {
    if (this->mReversed ^ this->mDirection) {
    float x971;
        x971 = this->mBias.mCurrent;
        return 1.0f - x971;
    }
    return this->mBias.mCurrent;
}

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

#ifdef NON_MATCHING
// 0x800245A0, size 0x460, line 491. Compiles, but does not match the original code.
float xCamPathBias::CurveIntersectPlane(const xVec3 &a0, float &u, float guess) {
    float loU;
    float hiU;
    float distLo;
    float distHi;
    float t;
    float v1;
    float segmentLen2;
    float guessDist;
    xPlane plane;
    plane.norm = this->mMappingPlaneNormal;
    plane.d = this->mMappingPlaneNormal.z * a0.z + (this->mMappingPlaneNormal.x * a0.x + this->mMappingPlaneNormal.y * a0.y);
    distLo = this->mMappingPlaneNormal.z * this->mCurveEnd0.z + (this->mMappingPlaneNormal.x * this->mCurveEnd0.x + this->mMappingPlaneNormal.y * this->mCurveEnd0.y) - (this->mMappingPlaneNormal.z * a0.z + (this->mMappingPlaneNormal.x * a0.x + this->mMappingPlaneNormal.y * a0.y));
    distHi = this->mMappingPlaneNormal.x * this->mCurveEnd1.x + this->mMappingPlaneNormal.y * this->mCurveEnd1.y;
    xVec3 hiPt;
    xVec3 loPt;
    loU = 0.0f;
    xVec3 segmentV;
    if (distLo < loU == this->mMappingPlaneNormal.z * this->mCurveEnd1.z + distHi - (this->mMappingPlaneNormal.z * a0.z + (this->mMappingPlaneNormal.x * a0.x + this->mMappingPlaneNormal.y * a0.y)) < loU) {
        if (distLo < loU) {
            u = 1.0f;
        } else {
            u = loU;
        }
        t = u;
        return t;
    }
    if (guess > 5e+37f) {
        loPt = this->mCurveEnd0;
        hiPt = this->mCurveEnd1;
        hiU = 1.0f;
    } else {
        if (!(guess - this->mGuessSpanU <= loU)) {
            if (guess - this->mGuessSpanU >= 1.0f) {
                loU = 1.0f;
            } else {
                loU = guess - this->mGuessSpanU;
            }
        }
        hiU = 0.0f;
        if (!(guess + this->mGuessSpanU <= hiU)) {
            if (guess + this->mGuessSpanU >= 1.0f) {
                hiU = 1.0f;
            } else {
                hiU = guess + this->mGuessSpanU;
            }
        }
        this->mCurve.evaluate(loU, loPt);
        this->mCurve.evaluate(hiU, hiPt);
        distHi = plane.d;
        v1 = plane.norm.z * hiPt.z + (plane.norm.x * hiPt.x + plane.norm.y * hiPt.y) - distHi;
        distHi = plane.norm.z * loPt.z + (plane.norm.x * loPt.x + plane.norm.y * loPt.y) - distHi;
        if (distHi < 0.0f == v1 < 0.0f && 0.0f != distHi && 0.0f != v1) {
            loPt = this->mCurveEnd0;
            hiPt = this->mCurveEnd1;
            loU = 0.0f;
            hiU = 1.0f;
        }
    }
    segmentV.x = hiPt.x - loPt.x;
    segmentV.y = hiPt.y - loPt.y;
    segmentV.z = hiPt.z - loPt.z;
    segmentLen2 = (hiPt.z - loPt.z) * (hiPt.z - loPt.z) + ((hiPt.x - loPt.x) * (hiPt.x - loPt.x) + (hiPt.y - loPt.y) * (hiPt.y - loPt.y));
    guessDist = segmentLen2;
    while (guessDist > 0.0625f) {
        guess = 0.5f * (loU + hiU);
        xVec3 guessPt;
        this->mCurve.evaluate(guess, guessPt);
        segmentLen2 = guessPt.z;
        if (plane.norm.z * segmentLen2 + (plane.norm.x * guessPt.x + plane.norm.y * guessPt.y) - plane.d < 0.0f) {
            loU = guess;
            loPt.x = guessPt.x;
            loPt.y = guessPt.y;
            loPt.z = segmentLen2;
        } else {
            if (!(plane.norm.z * segmentLen2 + (plane.norm.x * guessPt.x + plane.norm.y * guessPt.y) - plane.d > 0.0f)) {
                u = guess;
                t = guess;
                return t;
            }
            hiU = guess;
            hiPt.x = guessPt.x;
            hiPt.y = guessPt.y;
            hiPt.z = segmentLen2;
        }
        segmentV.x = hiPt.x - loPt.x;
        segmentV.y = hiPt.y - loPt.y;
        segmentV.z = hiPt.z - loPt.z;
        segmentLen2 = (hiPt.z - loPt.z) * (hiPt.z - loPt.z) + ((hiPt.x - loPt.x) * (hiPt.x - loPt.x) + (hiPt.y - loPt.y) * (hiPt.y - loPt.y));
        guessDist = segmentLen2;
    }
    t = -(plane.norm.z * loPt.z + (plane.norm.x * loPt.x + plane.norm.y * loPt.y) - plane.d) / (plane.norm.z * segmentV.z + (plane.norm.x * segmentV.x + plane.norm.y * segmentV.y));
    t = t * (hiU - loU) + loU;
    u = t;
    return t;
}
#endif
