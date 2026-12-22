// 0x80094660, size 0x10, line 25
void World::_OGbinary_poiEntity::Deactivate() {
    this->Destroy();
}

// 0x80094670, size 0x50, line 25
void World::_OGbinary_poiEntity::Destroy() {
    this->~_OGbinary_poiEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80094720, size 0x8, line 25
void World::_OGbinary_poiSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80094730, size 0x4C, line 25
World::EntityStub *World::_OGbinary_poiSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80094780, size 0x18, line 25
void World::_OGbinary_poiSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800947A0, size 0x68, line 25
World::Entity *World::_OGbinary_poiSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World19_OGbinary_poiEntity;
        *(int *)t1 = 0x49813400;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x800CC650, size 0x228, line 38. Compiles, but does not match the original code.
void zCamPlayerPOI::reset() {
    float t11;
    float t9;
    float t10;
    float t7;
    float t1;
    float t6;
    int t2;
    int t4;
    float t8;
    xCamBinaryAsset *t12;
    float t5;
    zCam *t3;
    t1 = this->rest.yaw_offset;
    this->mIsLocked = false;
    this->mMountY.mResponse = 17.5f;
    this->mYawOffset.mGoal = t1;
    this->mYawOffset.mCurrent = t1;
    this->mYawOffset.mVelocity = 0.0f;
    t2 = this->viewportIndex;
    t3 = zViewportGetCamera(t2);
    this->mTargetPos.mGoal = t3->cameraLookAt;
    t4 = this->viewportIndex;
    this->mTargetPos.mCurrent = t3->cameraLookAt;
    this->mTargetPos.mVelocity.z = 0.0f;
    this->mTargetPos.mVelocity.y = 0.0f;
    this->mTargetPos.mVelocity.x = 0.0f;
    t5 = zViewportGetCamera(t4)->blendedFloorMount.mResult.y;
    t6 = this->mPivotYOffset + t5;
    t7 = this->mTargetPos.mGoal.z;
    t8 = this->mTargetPos.mGoal.x;
    this->mMountY.mGoal = t5;
    this->mMountY.mCurrent = t5;
    this->mMountY.mVelocity = 0.0f;
    this->mBasis.origin.mGoal.x = t8;
    this->mBasis.origin.mGoal.y = t6;
    this->mBasis.origin.mGoal.z = t7;
    this->mBasis.origin.mCurrent.x = t8;
    this->mBasis.origin.mCurrent.y = t6;
    this->mBasis.origin.mCurrent.z = t7;
    this->mBasis.origin.mVelocity.z = 0.0f;
    this->mBasis.origin.mVelocity.y = 0.0f;
    this->mBasis.origin.mVelocity.x = 0.0f;
    this->reset_basis();
    t9 = this->mBasis.phi.mCurrent;
    t10 = this->mBasis.theta.mCurrent;
    this->mBasis.origin.mGoal = this->mTargetPos.mGoal;
    t11 = this->mBasis.dist.mCurrent * (float)cos(t9);
    this->mBasis.location.x = t11 * (float)sin(t10) + this->mBasis.origin.mCurrent.x;
    this->mBasis.location.y = this->mBasis.dist.mCurrent * (float)sin(t9) + this->mBasis.origin.mCurrent.y;
    this->mBasis.location.z = t11 * (float)cos(t10) + this->mBasis.origin.mCurrent.z;
    xCamSupportLOSBar::cfg.rail_ymin = -1.6f;
    xCamSupportLOSBar::cfg.rail_ymax = 0.0f;
    xCamSupportLOSBar::cfg.pivot_bar_radius = 0.5f;
    xCamSupportLOSBar::cfg.compress_bar_radius = 0.7f;
    xCamSupportLOSBar::cfg.compress_ball_radius = 0.495f;
    xCamSupportLOSBar::cfg.compress_dist_min = 3.0f;
    this->mLOSBar.reset(this->mBasis.origin.mCurrent, *(const xVec3 *)&this->mBasis);
    t12 = this->mAsset;
    this->dofEnabled = t12->dofEnabled;
    this->dofBlur = t12->dofBlur;
    this->dofNearFocusPoint = t12->dofNearFocusPoint;
    this->dofNearFocusFalloff = t12->dofNearFocusFalloff;
    this->dofFarFocusPoint = t12->dofFarFocusPoint;
    this->dofFarFocusFalloff = t12->dofFarFocusFalloff;
}
#endif

// 0x800CC610, size 0x34, line 50
void zCamPlayerPOI::update(xScene &a0, float a1) {
    this->zCam2Player::update(a0, a1);
    this->refresh_mat();
}

// 0x800CC320, size 0x2E4, line 73
// TODO: void zCamPlayerPOI::start()

// 0x80094850, size 0x50, line 169
// TODO: void zCamBinaryPOI::Init(const xCamBinaryAsset &)

// 0x800948A0, size 0x70, line 179
// TODO: void zCamBinaryPOI::Init(xBase &, xDynAsset &, unsigned long)

#ifdef NON_MATCHING
// 0x80094C30, size 0x198, line 195. Compiles, but does not match the original code.
bool zCamBinaryPOI::Activate(int viewportIndex, const xCamTransitionParams *transitionParams, bool forceRestart) {
    xCam *v2;
    xCam *t8;
    zCam *t9;
    unsigned long long t1;
    xBase *t2;
    xBase *target;
    unsigned long long t3;
    void *t4;
    bool v6;
    int v1;
    int t5;
    int t6;
    int t7;
    bool v5;
    xCam *t10;
    int v3;
    int v4;
    t1 = this->mAsset->mTargetID;
    t2 = zSceneFindObject(t1);
    if (!t2) {
        t3 = this->mAsset->mTargetID;
        t4 = xSTFindAsset(t3, 0);
        target = (xBase *)t4;
    } else {
        target = t2;
    }
    if (!target) {
        v6 = false;
    } else {
        v1 = 0;
        while (v1 < POICamPool.mNumCameras) {
            t5 = POICamPool.mNextCamera;
            t6 = POICamPool.mNumCameras;
            t7 = t5 + 1;
            POICamPool.mNextCamera = t7;
            t8 = POICamPool.mCameras[t5];
            if (t7 >= t6) {
                POICamPool.mNextCamera = 0;
            }
            if (!(t8->flags & 1)) {
                v2 = t8;
                goto lab12_1;
            }
            v1++;
        }
        v2 = 0;
        lab12_1:;
        if (v2) {
            *(xCamBinaryAsset **)((char *)v2 + 0x3d0) = this->mAsset;
            *(xBase **)((char *)v2 + 0x3d4) = target;
            v2->owner = this->id;
            v2->cfg_common.priority = 129;
            v2->flags = (v2->flags | 2) & -65;
            t9 = zViewportGetCamera(viewportIndex);
            t10 = t9->camGroup.primary;
            if (t10) {
                v3 = t10->flags;
            } else {
                v3 = 0;
            }
            if (v3 & 4096) {
                World::ScaleformBlobEntity::SwitchAimingCam(t9->camGroup.viewportIndex, false);
            } else {
                if (t10) {
                    v4 = t10->flags;
                } else {
                    v4 = 0;
                }
                if (v4 & 512) {
                    World::ScaleformBlobEntity::SwitchFPCam(t9->camGroup.viewportIndex, false);
                }
            }
            ((xCamGroup *)t9)->transition_to(*v2, transitionParams, forceRestart, false);
            v5 = true;
        } else {
            v5 = false;
        }
        v6 = v5;
    }
    return v6;
}
#endif

#ifdef NON_MATCHING
// 0x80094DD0, size 0x50, line 217. Compiles, but does not match the original code.
void zCamBinaryPOI::EventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    if (a2 != 0x8cebae88) {
        return;
    }
    int t1 = *(int *)a3 - 1;
    int viewportIndex = 0;
    if (t1 >= 0) {
        viewportIndex = t1;
    }
    int v1 = 0;
    if (a3 && *(unsigned char *)((char *)a3 + 0x4)) {
        v1 = 1;
    }
    ((zCamBinaryPOI *)a1)->Activate(viewportIndex, 0, v1);
}
#endif
