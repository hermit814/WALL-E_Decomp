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

// 0x800CC650, size 0x228, line 38
static inline float reset_inl1_2(zCamPlayerPOI *p43) {
    return p43->mBasis.theta.mCurrent;
}
static inline float reset_inl2_2(float p179, zCamPlayerPOI *p180) {
    float t2;
    float t4 = p180->mBasis.dist.mCurrent;
    t2 = p180->mBasis.phi.mCurrent;
    xSpringyVec3 *p446 = &p180->mBasis.origin;
    float t5 = t4 * cosf(t2);
    xVec3 &p1616 = p446->mCurrent;
    p180->mBasis.location.x = t5 * xsin(p179) + p1616.x;
    p180->mBasis.location.y = t4 * sinf(t2) + p446->mCurrent.y;
    return t5;
}
static inline void reset_inl3_2(float p422, zCamPlayerPOI *const &p423) {
    p423->mIsLocked = false;
    p423->mMountY.mResponse = 17.5f;
    p423->mYawOffset.mGoal = p422;
}
static inline void reset_inl4_2(float p616, zCamPlayerPOI *p617) {
    p617->mMountY.mCurrent = p617->mMountY.mGoal = p616;
    p617->mMountY.mVelocity = 0.0f;
    p617->mBasis.origin.mGoal.assign(p617->mTargetPos.mGoal.x, p617->mPivotYOffset + p616, ((const zCamPlayerPOI *)p617)->mTargetPos.mGoal.z);
}
static inline float reset_inl5(zCamPlayerPOI *p854) {
    return p854->mYawOffset.mGoal;
}
static inline float reset_inl6(const zCamPlayerPOI *p1265) {
    return p1265->rest.yaw_offset;
}
static inline float *reset_inl7() {
    return &xCamSupportLOSBar::cfg.compress_bar_radius;
}
void zCamPlayerPOI::reset() {
    const zCamPlayerPOI *const p1930 = (const zCamPlayerPOI *)this;
    reset_inl3_2(reset_inl6((const zCamPlayerPOI *)this), this);
    this->mYawOffset.mCurrent = reset_inl5(this);
    this->mYawOffset.mVelocity = 0.0f;
    this->mTargetPos.SetGoal(zViewportGetCamera(this->viewportIndex)->cameraLookAt);
    this->mTargetPos.mCurrent.x = this->mTargetPos.mGoal.x;
    this->mTargetPos.mCurrent.y = (float)this->mTargetPos.mGoal.y;
    this->mTargetPos.mCurrent.z = this->mTargetPos.mGoal.z;
    this-> mTargetPos.mVelocity.operator=(0.0f);
    float t1 = zViewportGetCamera((int)this->viewportIndex)->blendedFloorMount.mResult.y;
    reset_inl4_2(t1, this);
    this->mBasis.origin.mCurrent.assign(this->mBasis.origin.mGoal.x, ((const zCamPlayerPOI *)this)->mBasis.origin.mGoal.y, this->mBasis.origin.mGoal.z);
    this-> mBasis.origin.mVelocity.operator=(0.0f);
    this->reset_basis();
    float p569 = reset_inl1_2(this);
    this->mBasis.origin.SetGoal(this->mTargetPos.mGoal);
    float t5 = reset_inl2_2(p569, this);
    this->mBasis.location.z = (float)cos(p569) * t5 + this->mBasis.origin.mCurrent.z;
    ((xVec3 *)&xCamSupportLOSBar::cfg)->assign(-1.6f, 0.0f, 0.5f);
    ((xVec3 *)reset_inl7())->assign(0.7f, 0.495f, 3.0f);
    this->mLOSBar.reset(this->mBasis.origin.mCurrent, *(const xVec3 *)&this->mBasis);
    this->dofEnabled = this->mAsset->dofEnabled;
    this->dofBlur = this->mAsset->dofBlur;
    this->dofNearFocusPoint = this->mAsset->dofNearFocusPoint;
    this->dofNearFocusFalloff = this->mAsset->dofNearFocusFalloff;
    this->dofFarFocusPoint = this->mAsset->dofFarFocusPoint;
    this->dofFarFocusFalloff = this->mAsset->dofFarFocusFalloff;
}

// 0x800CC610, size 0x34, line 50
void zCamPlayerPOI::update(xScene &a0, float a1) {
    this->zCam2Player::update(a0, a1);
    this->refresh_mat();
}

#ifdef NON_MATCHING
// 0x800CC320, size 0x2E4, line 73. Compiles, but does not match the original code.
void zCamPlayerPOI::start() {
int d__ __attribute__((aligned(16))); (void)d__;
    float tmp1;
    float tmp2;
    xSphere tmp3;
    this->xCam::start();
    int t1 = *(int *)((char *)this + 0x3d4);
    int t2 = *(int *)((char *)this + 0x3d0);
    *(float *)((char *)this + 0x154) = 9.0f;
    *(float *)((char *)this + 0x158) = 0.2617994f;
    *(float *)((char *)this + 0x15c) = 0.0f;
    *(float *)((char *)this + 0x160) = 0.0f;
    *(unsigned char *)((char *)this + 0x110) = 129;
    if (t1) {
        int v5 = 0;
        if ((unsigned int)*(int *)((char *)t1 + 0x8) == 0x20000000 && *(unsigned short *)((char *)t1 + 0x14) == 1 && (unsigned int)*(int *)((char *)t1 + 0x10) == xStrHash(pointer_asset_type_name())) {
            v5 = 1;
        }
        if (v5) {
            float t3 = *(float *)((char *)t2 + 0x30);
            float t4 = *(float *)((char *)t2 + 0x34);
            int t5 = *(int *)((char *)this + 0x3d4);
            *(unsigned char *)((char *)this + 0x150) = 1;
            float t6 = 0.017453292f * t3;
            *(int *)((char *)this + 0x138) = 0;
            *(float *)((char *)this + 0x13c) = *(float *)((char *)t5 + 0x20);
            *(float *)((char *)this + 0x140) = *(float *)((char *)t5 + 0x24);
            *(float *)((char *)this + 0x144) = *(float *)((char *)t5 + 0x28);
            *(float *)((char *)this + 0x148) = t4;
            *(float *)((char *)this + 0x14c) = t6;
        } else {
            int t7 = *(int *)((char *)this + 0x3d4);
            int v7 = 0;
            if ((unsigned int)*(int *)((char *)t7 + 0x8) == 0x20000000 && *(unsigned short *)((char *)t7 + 0x14) == 1 && (unsigned int)*(int *)((char *)t7 + 0x10) == xStrHash(location_asset_type_name())) {
                v7 = 1;
            }
            if (v7) {
                float t8 = *(float *)((char *)t2 + 0x30);
                float t9 = *(float *)((char *)t2 + 0x34);
                int t10 = *(int *)((char *)this + 0x3d4);
                *(unsigned char *)((char *)this + 0x150) = 1;
                float t11 = 0.017453292f * t8;
                *(int *)((char *)this + 0x138) = 0;
                *(float *)((char *)this + 0x13c) = *(float *)((char *)t10 + 0x20);
                *(float *)((char *)this + 0x140) = *(float *)((char *)t10 + 0x24);
                *(float *)((char *)this + 0x144) = *(float *)((char *)t10 + 0x28);
                *(float *)((char *)this + 0x148) = t9;
                *(float *)((char *)this + 0x14c) = t11;
            } else {
                int t12 = *(int *)((char *)this + 0x3d4);
                if (*(unsigned short *)((char *)t12 + 0xe) & 32) {
                    xBoundGetSphere(tmp3, *(const xBound *)(t12 + 92));
                    float t13 = 0.017453292f * *(float *)((char *)t2 + 0x30);
                    int t14 = *(int *)((char *)this + 0x3d4);
                    float t15 = tmp3.r * *(float *)((char *)t2 + 0x34);
                    *(unsigned char *)((char *)this + 0x150) = 1;
                    *(int *)((char *)this + 0x138) = t14;
                    *(float *)((char *)this + 0x148) = t15;
                    *(float *)((char *)this + 0x14c) = t13;
                } else {
                    if ((unsigned int)*(int *)((char *)t12 + 0x8) == 0x49950000) {
                        float t16 = *(float *)((char *)t2 + 0x30);
                        float t17 = *(float *)((char *)t2 + 0x34);
                        int t18 = *(int *)((char *)t12 + 0x24);
                        *(unsigned char *)((char *)this + 0x150) = 1;
                        float t19 = 0.017453292f * t16;
                        *(int *)((char *)this + 0x138) = 0;
                        *(float *)((char *)this + 0x13c) = *(float *)t18;
                        *(float *)((char *)this + 0x140) = *(float *)((char *)t18 + 0x4);
                        *(float *)((char *)this + 0x144) = *(float *)((char *)t18 + 0x8);
                        *(float *)((char *)this + 0x148) = t17;
                        *(float *)((char *)this + 0x14c) = t19;
                    }
                }
            }
        }
        float t20 = 0.017453292f * *(float *)((char *)t2 + 0x40) + 0.0f;
        float t21 = 0.017453292f * *(float *)((char *)t2 + 0x3c) + 0.2617994f;
        *(float *)((char *)this + 0x154) = 9.0f * *(float *)((char *)t2 + 0x38);
        *(float *)((char *)this + 0x158) = t21;
        *(float *)((char *)this + 0x15c) = t20;
        *(float *)((char *)this + 0x160) = 0.0f;
        zPlayerConstrainer::GetDefaults(tmp1, tmp2);
        float t22 = tmp2;
        float t23 = tmp1 * *(float *)((char *)t2 + 0x44);
        tmp1 = t23;
        float t24 = t22 * *(float *)((char *)t2 + 0x48);
        tmp2 = t24;
        zPlayerConstrainer::SetConstraints(t23, t24);
    }
    ((VObj_0_16_663C *)this)->f16();
    this->apply_basis();
    this->refresh_mat();
    *(unsigned char *)((char *)this + 0x168) = 1;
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
