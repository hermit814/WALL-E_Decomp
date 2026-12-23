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
    this->mIsLocked = false;
    this->mMountY.mResponse = 17.5f;
    this->mYawOffset.mGoal = this->rest.yaw_offset;
    this->mYawOffset.mCurrent = this->mYawOffset.mGoal;
    this->mYawOffset.mVelocity = 0.0f;
    this->mTargetPos.SetGoal(zViewportGetCamera(this->viewportIndex)->cameraLookAt);
    this->mTargetPos.mCurrent.assign(this->mTargetPos.mGoal.x, this->mTargetPos.mGoal.y, this->mTargetPos.mGoal.z);
    this->mTargetPos.mVelocity.operator=(0.0f);
    float t1 = zViewportGetCamera(this->viewportIndex)->blendedFloorMount.mResult.y;
    this->mMountY.mGoal = t1;
    this->mMountY.mCurrent = this->mMountY.mGoal;
    this->mMountY.mVelocity = 0.0f;
    this->mBasis.origin.mGoal.assign(this->mTargetPos.mGoal.x, this->mPivotYOffset + t1, this->mTargetPos.mGoal.z);
    this->mBasis.origin.mCurrent.assign(this->mBasis.origin.mGoal.x, this->mBasis.origin.mGoal.y, this->mBasis.origin.mGoal.z);
    this->mBasis.origin.mVelocity.operator=(0.0f);
    this->reset_basis();
    float t2 = this->mBasis.phi.mCurrent;
    float t3 = this->mBasis.theta.mCurrent;
    this->mBasis.origin.SetGoal(this->mTargetPos.mGoal);
    float t4 = this->mBasis.dist.mCurrent;
    float t5 = t4 * xcos(t2);
    this->mBasis.location.x = t5 * xsin(t3) + this->mBasis.origin.mCurrent.x;
    this->mBasis.location.y = t4 * xsin(t2) + this->mBasis.origin.mCurrent.y;
    this->mBasis.location.z = t5 * xcos(t3) + this->mBasis.origin.mCurrent.z;
    ((xVec3 *)&xCamSupportLOSBar::cfg)->assign(-1.6f, 0.0f, 0.5f);
    ((xVec3 *)&xCamSupportLOSBar::cfg.compress_bar_radius)->assign(0.7f, 0.495f, 3.0f);
    this->mLOSBar.reset(this->mBasis.origin.mCurrent, *(const xVec3 *)&this->mBasis);
    this->dofEnabled = this->mAsset->dofEnabled;
    this->dofBlur = this->mAsset->dofBlur;
    this->dofNearFocusPoint = this->mAsset->dofNearFocusPoint;
    this->dofNearFocusFalloff = this->mAsset->dofNearFocusFalloff;
    this->dofFarFocusPoint = this->mAsset->dofFarFocusPoint;
    this->dofFarFocusFalloff = this->mAsset->dofFarFocusFalloff;
}
#endif

// 0x800CC610, size 0x34, line 50
void zCamPlayerPOI::update(xScene &a0, float a1) {
    this->zCam2Player::update(a0, a1);
    this->refresh_mat();
}

#ifdef NON_MATCHING
// 0x800CC320, size 0x2E4, line 73. Compiles, but does not match the original code.
static inline void start_l1(zCamPlayerPOI *self, xBase *t1, xCamBinaryAsset *t2) {
    if (t1) {
        int v4 = 0;
        if (t1->baseType == 0x20000000 && *(unsigned short *)((char *)t1 + 0x14) == 1) {
            if ((unsigned int)t1->worldEntity == (unsigned int)xStrHash(pointer_asset_type_name())) {
                v4 = 1;
            }
        }
        if (v4) {
            float t3 = t2->mTargetMarginAngle;
            float t4 = t2->mTargetRadiusScale;
            self->mHaveSecondary = true;
            self->mSecondary.ent = 0;
            self->mSecondary.position.x = (float)*(int *)((char *)(zCamBinaryPOI *)self->mTarget + 0x20);
            self->mSecondary.position.y = *(int *)((char *)(zPlayer *)self->mTarget + 0x24);
            self->mSecondary.position.z = *(unsigned int *)((char *)(zPlayer *)self->mTarget + 0x28);
            self->mSecondary.radius = t4;
            self->mSecondary.marginAngle = 0.017453292f * t3;
        } else {
            xBase *t5 = self->mTarget;
            int v5 = 0;
            if (t5->baseType == 0x20000000 && *(unsigned short *)((char *)t5 + 0x14) == 1) {
                if ((unsigned int)t5->worldEntity == (unsigned int)xStrHash(location_asset_type_name())) {
                    v5 = 1;
                }
            }
            if (v5) {
                float t6 = t2->mTargetMarginAngle;
                float t7 = t2->mTargetRadiusScale;
                self->mHaveSecondary = true;
                self->mSecondary.ent = 0;
                self->mSecondary.position.x = (float)*(int *)((char *)(zCamBinaryPOI *)self->mTarget + 0x20);
                self->mSecondary.position.y = *(int *)((char *)(zPlayer *)self->mTarget + 0x24);
                self->mSecondary.position.z = *(unsigned int *)((char *)(zPlayer *)self->mTarget + 0x28);
                self->mSecondary.radius = t7;
                self->mSecondary.marginAngle = 0.017453292f * t6;
            } else {
                xBase *t8 = self->mTarget;
                if (t8->baseFlags & 32) {
                    xSphere tmp3;
                    xBoundGetSphere(tmp3, *(const xBound *)((char *)t8 + 0x5c));
                    float t9 = 0.017453292f * t2->mTargetMarginAngle;
                    float t10 = tmp3.r * t2->mTargetRadiusScale;
                    self->mHaveSecondary = true;
                    self->mSecondary.ent = (xEnt *)self->mTarget;
                    self->mSecondary.radius = t10;
                    self->mSecondary.marginAngle = t9;
                } else if (t8->baseType == 0x49950000) {
                    float t11 = t2->mTargetMarginAngle;
                    float t12 = t2->mTargetRadiusScale;
                    E_HAVOK_COLLIDE_FILTER_LAYER t13 = ((zPlayer *)t8)->storedCollisionLayer;
                    self->mHaveSecondary = true;
                    self->mSecondary.ent = 0;
                    self->mSecondary.position.assign(*(float *)t13, *(float *)((char *)t13 + 0x4), *(float *)((char *)t13 + 0x8));
                    float t14 = *(float *)((char *)t13 + 0x4);
                    float t15 = *(float *)((char *)t13 + 0x8);
                    self->mSecondary.radius = t12;
                    self->mSecondary.marginAngle = 0.017453292f * t11;
                }
            }
        }
        ((xVec3 *)&self->rest)->assign(9.0f * t2->mDistanceScale, 0.017453292f * t2->mPhiOffset + 0.2617994f, 0.017453292f * t2->mYawOffset + 0.0f);
        self->rest.pitch_offset = 0.0f;
        float tmp1;
        float tmp2;
        zPlayerConstrainer::GetDefaults(tmp1, tmp2);
        float t16 = tmp1;
        float t17 = tmp2;
        float t18 = t16 * t2->mNearWallScale;
        tmp1 = t18;
        float t19 = t17 * t2->mFarWallScale;
        tmp2 = t19;
        zPlayerConstrainer::SetConstraints(t18, t19);
    }
}
void zCamPlayerPOI::start() {
    this->xCam::start();
    xBase *t1 = this->mTarget;
    xCamBinaryAsset *t2 = this->mAsset;
    ((xVec3 *)&this->rest)->assign(9.0f, 0.2617994f, 0.0f);
    this->rest.pitch_offset = 0.0f;
    this->cfg_common.priority = 129;
    start_l1(this, t1, t2);
    this->reset();
    this->apply_basis();
    this->refresh_mat();
    this->mFirstFrame = true;
}
#endif

// 0x80094850, size 0x50, line 169
void zCamBinaryPOI::Init(const xCamBinaryAsset &asset) {
    xBaseInit(this, &asset);
    this->mAsset = (xCamBinaryAsset *)&asset;
    this->eventFunc = zCamBinaryPOI::EventCB;
    this->linkArray = (LinkAsset *)((char *)&asset + 0x64);
}

// 0x800948A0, size 0x70, line 179
// TODO: void zCamBinaryPOI::Init(xBase &, xDynAsset &, unsigned long)

// 0x80094C30, size 0x198, line 195
static inline xCam *Activate_1() {
    int v1;
    xCam *t5;
    for (v1 = 0; v1 < POICamPool.mNumCameras; v1++) {
        t5 = POICamPool.mCameras[POICamPool.mNextCamera++];
        if (POICamPool.mNextCamera >= POICamPool.mNumCameras) {
            POICamPool.mNextCamera = 0;
        }
        if (!(t5->flags & 1)) {
            return t5;
        }
    }
    return 0;
}
bool zCamBinaryPOI::Activate(int viewportIndex, const xCamTransitionParams *transitionParams, bool forceRestart) {
    xCam *v2;
    zCam *t6;
    unsigned long long t1;
    xBase *t2;
    xBase *target;
    unsigned long long t3;
    int t4;
    xCam *t7;
    int v3;
    int v4;
    t1 = this->mAsset->mTargetID;
    t2 = zSceneFindObject(t1);
    target = t2;
    if (!t2) {
        t3 = this->mAsset->mTargetID;
        target = (xBase *)xSTFindAsset(t3, 0);
    }
    if (!target) {
        return false;
    }
    v2 = Activate_1();
    if (v2) {
        ((zCamPlayerPOI *)v2)->mAsset = this->mAsset;
        ((zCamPlayerPOI *)v2)->mTarget = target;
        v2->owner = this->id;
        v2->cfg_common.priority = 129;
        v2->flags = (v2->flags | 2) & -65;
        t6 = zViewportGetCamera(viewportIndex);
        t7 = t6->camGroup.primary;
        if (t7) {
            v3 = t7->flags;
        } else {
            v3 = 0;
        }
        if (v3 & 4096) {
            World::ScaleformBlobEntity::SwitchAimingCam(t6->camGroup.viewportIndex, false);
        } else {
            if (t7) {
                v4 = t7->flags;
            } else {
                v4 = 0;
            }
            if (v4 & 512) {
                World::ScaleformBlobEntity::SwitchFPCam(t6->camGroup.viewportIndex, false);
            }
        }
        ((xCamGroup *)t6)->transition_to(*v2, transitionParams, forceRestart, false);
        return true;
    }
    return false;
}

// 0x80094DD0, size 0x50, line 217
void zCamBinaryPOI::EventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    if (a2 != 0x8cebae88) {
        return;
    }
    int viewportIndex;
    viewportIndex = *(int *)a3 - 1;
    if (*(int *)a3 - 1 < 0) {
        viewportIndex = 0;
    }
    int v1 = 0;
    if (a3 && ((EventActionSwitch *)a3)->forceRestart) {
        v1 = 1;
    }
    ((zCamBinaryPOI *)a1)->Activate(viewportIndex, 0, v1);
}
