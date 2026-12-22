// 0x800CC260, size 0x4, line 15
void zCamWorldFixed::update(xScene &a0, float a1) {
}

// 0x800CC220, size 0x3C, line 20
void zCamWorldFixed::create() {
    this->xCam::create();
    this->coord_type = (xCamCoordType)0;
    this->orient_type = (xCamOrientType)1;
}

// 0x800CC1D0, size 0x48, line 27
void zCamWorldFixed::start() {
    this->xCam::start();
    this->reset();
    this->refresh_mat();
}

// 0x800CC1C0, size 0x4, line 34
void zCamWorldFixed::stop() {
    this->xCam::stop();
}

// 0x800CC140, size 0x7C, line 39
void zCamWorldFixed::reset() {
    Sext::xCamAsset *t1 = this->mAsset;
    this->spatial.coord.cart.x = t1->pos.x;
    this->spatial.coord.cart.y = t1->pos.y;
    this->spatial.coord.cart.z = t1->pos.z;
    this->spatial.orient.quat.v.x = t1->editorYaw;
    this->spatial.orient.quat.v.y = t1->editorPitch;
    this->spatial.orient.quat.v.z = t1->editorRoll;
    this->fov = 0.017453292f * t1->fov;
    this->dofEnabled = t1->dofEnabled;
    this->dofBlur = t1->dofBlur;
    this->dofNearFocusPoint = t1->dofNearFocusPoint;
    this->dofNearFocusFalloff = t1->dofNearFocusFalloff;
    this->dofFarFocusPoint = t1->dofFarFocusPoint;
    this->dofFarFocusFalloff = t1->dofFarFocusFalloff;
}

// 0x800A13E0, size 0x1B4, line 78
void zCamFixed::Init(xBase *data, xBaseAsset *asset) {
    xBaseInit(data, asset);
    *(xBaseAsset **)((char *)data + 0x20) = asset;
    data->eventFunc = zCamFixed::EventCB;
    data->linkArray = (LinkAsset *)((char *)asset + 0x70);
    if (FixedCamPool.mNumCameras <= 0) {
        void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 320, 0, (eMemMgrTag)3);
        if (t1) {
            *(int *)t1 = (int)__vt__14zCamWorldFixed;
        }
        if (FixedCamPool.mNumCameras < 6 && t1) {
            ((VObj_0_4_663C *)t1)->f4();
            int t2 = FixedCamPool.mNumCameras + 1;
            FixedCamPool.mCameras[FixedCamPool.mNumCameras++] = (xCam *)t1;
        }
        void *t3 = xMemAlloc((Memory::GlobalHeapEnum)0, 320, 0, (eMemMgrTag)3);
        if (t3) {
            *(int *)t3 = (int)__vt__14zCamWorldFixed;
        }
        if (FixedCamPool.mNumCameras < 6 && t3) {
            ((VObj_0_4_663C *)t3)->f4();
            int t4 = FixedCamPool.mNumCameras + 1;
            FixedCamPool.mCameras[FixedCamPool.mNumCameras++] = (xCam *)t3;
        }
        void *t5 = xMemAlloc((Memory::GlobalHeapEnum)0, 320, 0, (eMemMgrTag)3);
        if (t5) {
            *(int *)t5 = (int)__vt__14zCamWorldFixed;
        }
        if (FixedCamPool.mNumCameras < 6 && t5) {
            ((VObj_0_4_663C *)t5)->f4();
            int t6 = FixedCamPool.mNumCameras + 1;
            FixedCamPool.mCameras[FixedCamPool.mNumCameras++] = (xCam *)t5;
        }
    }
}

// 0x800A15A0, size 0x160, line 94
bool zCamFixed::Activate(int a0, const xCamTransitionParams *a1, bool a2) {
    xCam *v2;
    int t1;
    int t2;
    xCam *t5;
    int v3;
    int v4;
    int v1;
    v1 = 0;
    xCam *t3;
    zCam *t4;
    while (v1 < FixedCamPool.mNumCameras) {
        t1 = FixedCamPool.mNextCamera;
        ++FixedCamPool.mNextCamera;
        t2 = FixedCamPool.mNumCameras;
        t3 = FixedCamPool.mCameras[t1];
        if (FixedCamPool.mNextCamera >= t2) {
            FixedCamPool.mNextCamera = 0;
        }
        if (!(t3->flags & 1)) {
            v2 = t3;
            goto lab8_1;
        }
        v1++;
    }
    v2 = 0;
    lab8_1:;
    if (v2) {
        *(int *)((char *)v2 + 0x138) = *(int *)((char *)this + 0x20);
        v2->owner = *(unsigned long long *)this;
        v2->cfg_common.priority = 129;
        v2->flags = (v2->flags | 2) & -65;
        t4 = zViewportGetCamera(a0);
        t5 = t4->camGroup.primary;
        if (t5) {
            v3 = t5->flags;
        } else {
            v3 = 0;
        }
        if (v3 & 4096) {
            World::ScaleformBlobEntity::SwitchAimingCam(t4->camGroup.viewportIndex, false);
        } else {
            if (t5) {
                v4 = t5->flags;
            } else {
                v4 = 0;
            }
            if (v4 & 512) {
                World::ScaleformBlobEntity::SwitchFPCam(t4->camGroup.viewportIndex, false);
            }
        }
        ((xCamGroup *)t4)->transition_to(*v2, a1, a2, false);
        return true;
    }
    return false;
}

#ifdef NON_MATCHING
// 0x800A1700, size 0x19C, line 110. Compiles, but does not match the original code.
void zCamFixed::EventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    xCam *v3;
    xCam *t4;
    int v1;
    zCam *t5;
    int t1;
    int viewportIndex;
    int v2;
    int t2;
    int t3;
    xCam *t6;
    int v4;
    int v5;
    if (a2 == 0x8cebae88) {
        t1 = *(int *)a3 - 1;
        if (t1 < 0) {
            viewportIndex = 0;
        } else {
            viewportIndex = t1;
        }
        if (a3 && 0.0f != (float)*(unsigned char *)((char *)a3 + 0x4)) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        v2 = 0;
        while (v2 < FixedCamPool.mNumCameras) {
            t2 = FixedCamPool.mNextCamera;
            t3 = FixedCamPool.mNumCameras;
            ++FixedCamPool.mNextCamera;
            t4 = FixedCamPool.mCameras[t2];
            if (FixedCamPool.mNextCamera >= t3) {
                FixedCamPool.mNextCamera = 0;
            }
            if (!(t4->flags & 1)) {
                v3 = t4;
                goto lab14_1;
            }
            v2++;
        }
        v3 = 0;
        lab14_1:;
        if (v3) {
            *(int *)((char *)v3 + 0x138) = *(int *)((char *)a1 + 0x20);
            v3->owner = a1->id;
            v3->cfg_common.priority = 129;
            v3->flags = (v3->flags | 2) & -65;
            t5 = zViewportGetCamera(viewportIndex);
            t6 = t5->camGroup.primary;
            if (t6) {
                v4 = t6->flags;
            } else {
                v4 = 0;
            }
            if (v4 & 4096) {
                World::ScaleformBlobEntity::SwitchAimingCam(t5->camGroup.viewportIndex, false);
            } else {
                if (t6) {
                    v5 = t6->flags;
                } else {
                    v5 = 0;
                }
                if (v5 & 512) {
                    World::ScaleformBlobEntity::SwitchFPCam(t5->camGroup.viewportIndex, false);
                }
            }
            ((xCamGroup *)t5)->transition_to(*v3, 0, v1, false);
        }
    }
}
#endif
