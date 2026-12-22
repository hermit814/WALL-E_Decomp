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
// TODO: void xCamTransition::Init(xBase &, xDynAsset &, unsigned long)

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
    if (!t15 && !(fabsf(this->mBias.mGoal - this->mBias.mCurrent) > 1e-05f)) {
        v1 = 0;
    } else {
        v1 = 1;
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
float xCamPathBias::CurveIntersectPlane(const xVec3 &a0, float &a1, float a2) {
    xVec3 guessPt;
    xVec3 segmentV;
    xVec3 hiPt;
    xVec3 loPt;
    xPlane plane;
    float t32;
    float t31;
    float t30;
    float t28;
    float v6;
    float t19;
    float v1;
    float loU;
    float v4;
    float v8;
    float v10;
    float v5;
    float t20;
    float v2;
    float hiU;
    float v3;
    float v7;
    float t33;
    float v9;
    float t1;
    float t2;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float t9;
    float t10;
    float t11;
    float t14;
    float t15;
    float t16;
    float t18;
    float t21;
    float t22;
    float t23;
    float t24;
    float t25;
    float t26;
    float t27;
    float t29;
    float distLo;
    float t34;
    float t35;
    float t36;
    float t37;
    float distHi;
    float t38;
    float t39;
    float t40;
    float t41;
    float t42;
    float t43;
    float t44;
    float t45;
    float t46;
    float t47;
    float t48;
    float t49;
    float t50;
    t1 = this->mMappingPlaneNormal.y;
    t2 = this->mCurveEnd1.y;
    t3 = this->mCurveEnd0.y;
    t4 = this->mMappingPlaneNormal.z;
    t5 = this->mCurveEnd1.x;
    t6 = this->mCurveEnd0.x;
    t7 = t4 * a0.z + (this->mMappingPlaneNormal.x * a0.x + t1 * a0.y);
    t8 = this->mCurveEnd1.z;
    t9 = this->mMappingPlaneNormal.x * t6 + t1 * t3;
    t10 = this->mCurveEnd0.z;
    t11 = t4 * t8 + (this->mMappingPlaneNormal.x * t5 + t1 * t2);
    plane.norm.x = this->mMappingPlaneNormal.x;
    t14 = t4 * t10 + t9;
    t15 = t11 - t7;
    plane.norm.y = t1;
    t16 = t14 - t7;
    plane.norm.z = t4;
    plane.d = t7;
    if (t16 < 0.0f == t15 < 0.0f) {
        if (t16 < 0.0f) {
            a1 = 1.0f;
        } else {
            a1 = 0.0f;
        }
        t18 = a1;
        return t18;
    } else {
        if (a2 > 5e+37f) {
            loPt.x = t6;
            loPt.y = t3;
            loPt.z = t10;
            hiPt.x = t5;
            hiPt.y = t2;
            hiPt.z = t8;
            v5 = 1.0f;
            v6 = 0.0f;
        } else {
            t19 = a2 - this->mGuessSpanU;
            if (t19 <= 0.0f) {
                v1 = 0.0f;
            } else {
                if (t19 >= 1.0f) {
                    loU = 1.0f;
                } else {
                    loU = t19;
                }
                v1 = loU;
            }
            t20 = a2 + this->mGuessSpanU;
            if (t20 <= 0.0f) {
                v2 = 0.0f;
            } else {
                if (t20 >= 1.0f) {
                    hiU = 1.0f;
                } else {
                    hiU = t20;
                }
                v2 = hiU;
            }
            this->mCurve.evaluate(v1, loPt);
            this->mCurve.evaluate(v2, hiPt);
            t21 = plane.norm.z * hiPt.z + (plane.norm.x * hiPt.x + plane.norm.y * hiPt.y) - plane.d;
            t22 = plane.norm.z * loPt.z + (plane.norm.x * loPt.x + plane.norm.y * loPt.y) - plane.d;
            if (t22 < 0.0f == t21 < 0.0f && 0.0f != t22 && 0.0f != t21) {
                loPt.x = this->mCurveEnd0.x;
                loPt.y = this->mCurveEnd0.y;
                loPt.z = this->mCurveEnd0.z;
                hiPt.x = this->mCurveEnd1.x;
                hiPt.y = this->mCurveEnd1.y;
                hiPt.z = this->mCurveEnd1.z;
                v3 = 1.0f;
                v4 = 0.0f;
            } else {
                v3 = v2;
                v4 = v1;
            }
            v5 = v3;
            v6 = v4;
        }
        t23 = hiPt.y - loPt.y;
        t24 = hiPt.x - loPt.x;
        t25 = t23 * t23;
        t26 = hiPt.z - loPt.z;
        segmentV.x = t24;
        t27 = t24 * t24 + t25;
        segmentV.y = t23;
        t28 = plane.norm.y;
        segmentV.z = t26;
        t29 = t26 * t26 + t27;
        t30 = plane.norm.x;
        t31 = plane.norm.z;
        t32 = plane.d;
        distLo = t29;
        v7 = v5;
        v8 = v6;
        while (distLo > 0.0625f) {
            t33 = 0.5f * (v8 + v7);
            this->mCurve.evaluate(t33, guessPt);
            t34 = guessPt.y;
            t35 = guessPt.x;
            t36 = guessPt.z;
            t37 = t31 * t36 + (t30 * t35 + t28 * t34) - t32;
            if (t37 < 0.0f) {
                loPt.x = t35;
                loPt.y = t34;
                loPt.z = t36;
                t38 = hiPt.y - loPt.y;
                t39 = hiPt.x - loPt.x;
                t40 = t38 * t38;
                t41 = hiPt.z - loPt.z;
                segmentV.x = t39;
                t42 = t39 * t39 + t40;
                segmentV.y = t38;
                segmentV.z = t41;
                t43 = t41 * t41 + t42;
                v9 = v7;
                distHi = t43;
                v10 = t33;
            } else {
                if (t37 > 0.0f) {
                    hiPt.x = t35;
                    hiPt.y = t34;
                    hiPt.z = t36;
                    t44 = hiPt.y - loPt.y;
                    t45 = hiPt.x - loPt.x;
                    t46 = t44 * t44;
                    t47 = hiPt.z - loPt.z;
                    segmentV.x = t45;
                    t48 = t45 * t45 + t46;
                    segmentV.y = t44;
                    segmentV.z = t47;
                    t49 = t47 * t47 + t48;
                } else {
                    a1 = t33;
                    return t33;
                }
                v9 = t33;
                distHi = t49;
                v10 = v8;
            }
            distLo = distHi;
            v7 = v9;
            v8 = v10;
        }
        t50 = -(plane.norm.z * loPt.z + (plane.norm.x * loPt.x + plane.norm.y * loPt.y) - plane.d) / (plane.norm.z * segmentV.z + (plane.norm.x * segmentV.x + plane.norm.y * segmentV.y)) * (v7 - v8) + v8;
        a1 = t50;
        return t50;
    }
}
#endif
