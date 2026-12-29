// 0x800A3560, size 0x10, line 15
void World::_OGMG2PCameraEntity::Deactivate() {
    this->Destroy();
}

// 0x800A3570, size 0x50, line 15
void World::_OGMG2PCameraEntity::Destroy() {
    this->~_OGMG2PCameraEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800A3620, size 0x8, line 15
void World::_OGMG2PCameraSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800A3630, size 0x4C, line 15
World::EntityStub *World::_OGMG2PCameraSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800A3680, size 0x18, line 15
void World::_OGMG2PCameraSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800A36A0, size 0x64, line 15
World::Entity *World::_OGMG2PCameraSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World19_OGMG2PCameraEntity;
        *(int *)t1 = 0x49900000;
    }
    return (World::Entity *)t1;
}

// 0x800CB6D0, size 0xC0, line 24
void zCamMG2P::UpdateTarget() {
    if (xglobals->players.numPlayers == 2) {
        xVec3 p1 = xglobals->players.playerArray[0]->frame->mat.pos;
        xVec3 p2 = xglobals->players.playerArray[1]->frame->mat.pos;
        float t1 = 0.5f * (p1.z + p2.z);
        this->target.x = 0.5f * (p1.x + p2.x);
        this->target.y = 0.0f;
        this->target.z = t1;
    } else {
        this->target = xglobals->players.playerArray[0]->frame->mat.pos;
    }
}

#ifdef NON_MATCHING
// 0x800CB790, size 0x158, line 36. Compiles, but does not match the original code.
void zCamMG2P::UpdatePosition(float dt) {
    if (this->firstFrame) {
        this->poleEnd.SetGoal(this->spatial.coord.cart);
        this->thePole.Sub(this->spatial.coord.cart, this->target);
        this->poleEnd.mCurrent.assign(this->poleEnd.mGoal.x, this->poleEnd.mGoal.y, this->poleEnd.mGoal.z);
        this->poleEnd.mVelocity.operator=(0.0f);
        this->goalPos.mResponse = 5.0f;
        this->goalPos.mGoal.assign(this->spatial.coord.cart.x, 0.0f, this->spatial.coord.cart.z);
        this->goalPos.mCurrent.assign(this->goalPos.mGoal.x, 0.0f, this->goalPos.mGoal.z);
        this->goalPos.mVelocity.operator=(0.0f);
        return;
    }
    xVec3 dest;
    dest.Add(this->target, this->thePole);
    this->poleEnd.SetGoal(dest);
    this->poleEnd.Update(dt);
    this->goalPos.SetGoal(this->poleEnd.mCurrent);
    this->goalPos.Update(dt);
    this->spatial.coord.cart.x = this->goalPos.mCurrent.x;
    this->spatial.coord.cart.z = this->goalPos.mCurrent.z;
}
#endif

#ifdef NON_MATCHING
// 0x800CB8F0, size 0x258, line 60. Compiles, but does not match the original code.
void zCamMG2P::UpdateAim(float a0) {
    xVec3 dir;
    dir.Sub(this->target, this->spatial.coord.cart);
    if (!(dir.dot(dir) < 9.9999994e-11f)) {
        dir.normalize();
    }
    xMat3x3 mat;
    dir.negate();
    xMat3x3LookVec(&mat, &dir);
    if (this->firstFrame) {
        xQuatFromMat((xQuat *)&this->spatial.orient, &mat);
        return;
    }
    xQuat end;
    xQuatFromMat(&end, &mat);
    float t = this->spatial.orient.quat.s * end.s + this->spatial.orient.quat.v.dot(end.v);
    float v1 = -t;
    if (t > v1) {
        if (t > 1.0f) {
            t = 1.0f;
        }
        if (t < -1.0f) {
            t = -1.0f;
        }
        t = (float)acos(t);
    } else {
        if (v1 > 1.0f) {
            v1 = 1.0f;
        }
        if (v1 < -1.0f) {
            v1 = -1.0f;
        }
        t = acos(v1);
        t = (float)(double)t;
    }
    if (t < 0.0f) {
        t = 6.2831855f + t;
    } else if (t >= 6.2831855f) {
        t -= 6.2831855f;
    }
    t /= 6.2831855f;
    xQuatSlerp((xQuat *)&this->spatial.orient, (const xQuat *)&this->spatial.orient, &end, t);
}
#endif

// 0x800CB640, size 0x90, line 81
void zCamMG2P::update(xScene &a0, float a1) {
    this->UpdateTarget();
    this->UpdatePosition(a1);
    this->UpdateAim(a1);
    if (this->firstFrame) {
        this->firstFrame = false;
    }
    this->refresh_mat();
}

// 0x800CB600, size 0x38, line 91
void zCamMG2P::create() {
    this->xCam::create();
    this->coord_type = (xCamCoordType)0;
    this->orient_type = (xCamOrientType)0;
}

// 0x800CB5B0, size 0x48, line 98
void zCamMG2P::start() {
    this->xCam::start();
    this->reset();
    this->refresh_mat();
}

// 0x800CB5A0, size 0x4, line 105
void zCamMG2P::stop() {
    this->xCam::stop();
}

// 0x800CB560, size 0x3C, line 110
void zCamMG2P::reset() {
    Sext::zMG2PCamAsset *t1 = this->mAsset;
    this->spatial.coord.cart.x = t1->pos.x;
    this->spatial.coord.cart.y = t1->pos.y;
    this->spatial.coord.cart.z = t1->pos.z;
    float t2 = 0.017453292f * t1->FOV;
    this->firstFrame = true;
    this->fov = t2;
}

// 0x800A3750, size 0x2D4, line 132
void zCamMG2PWidget::Init(xBase *data, xBaseAsset *asset) {
    xBaseInit(data, asset);
    *(xBaseAsset **)((char *)data + 0x20) = asset;
    data->eventFunc = zCamMG2PWidget::EventCB;
    data->linkArray = (LinkAsset *)((char *)asset + 0x24);
    if (mg2pCamPool.mNumCameras <= 0) {
        void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 424, 0, (eMemMgrTag)3);
        if (t1) {
            *(int *)t1 = (int)__vt__8zCamMG2P;
            *(float *)((char *)t1 + 0x154) = 10.0f;
            *(float *)((char *)t1 + 0x16c) = 0.0f;
            *(float *)((char *)t1 + 0x168) = 0.0f;
            *(float *)((char *)t1 + 0x164) = 0.0f;
            *(float *)((char *)t1 + 0x170) = 0.0f;
            *(float *)((char *)t1 + 0x174) = 0.0f;
            *(float *)((char *)t1 + 0x178) = 0.0f;
            *(float *)((char *)t1 + 0x160) = 0.0f;
            *(float *)((char *)t1 + 0x15c) = 0.0f;
            *(float *)((char *)t1 + 0x158) = 0.0f;
            *(float *)((char *)t1 + 0x17c) = 10.0f;
            *(float *)((char *)t1 + 0x194) = 0.0f;
            *(float *)((char *)t1 + 0x190) = 0.0f;
            *(float *)((char *)t1 + 0x18c) = 0.0f;
            *(float *)((char *)t1 + 0x198) = 0.0f;
            *(float *)((char *)t1 + 0x19c) = 0.0f;
            *(float *)((char *)t1 + 0x1a0) = 0.0f;
            *(float *)((char *)t1 + 0x188) = 0.0f;
            *(float *)((char *)t1 + 0x184) = 0.0f;
            *(float *)((char *)t1 + 0x180) = 0.0f;
        }
        if (mg2pCamPool.mNumCameras < 6 && t1) {
            ((VObj_0_4_663C *)t1)->f4();
            int t2 = mg2pCamPool.mNumCameras + 1;
            mg2pCamPool.mCameras[mg2pCamPool.mNumCameras++] = (xCam *)t1;
        }
        void *t3 = xMemAlloc((Memory::GlobalHeapEnum)0, 424, 0, (eMemMgrTag)3);
        if (t3) {
            *(int *)t3 = (int)__vt__8zCamMG2P;
            *(float *)((char *)t3 + 0x154) = 10.0f;
            *(float *)((char *)t3 + 0x16c) = 0.0f;
            *(float *)((char *)t3 + 0x168) = 0.0f;
            *(float *)((char *)t3 + 0x164) = 0.0f;
            *(float *)((char *)t3 + 0x170) = 0.0f;
            *(float *)((char *)t3 + 0x174) = 0.0f;
            *(float *)((char *)t3 + 0x178) = 0.0f;
            *(float *)((char *)t3 + 0x160) = 0.0f;
            *(float *)((char *)t3 + 0x15c) = 0.0f;
            *(float *)((char *)t3 + 0x158) = 0.0f;
            *(float *)((char *)t3 + 0x17c) = 10.0f;
            *(float *)((char *)t3 + 0x194) = 0.0f;
            *(float *)((char *)t3 + 0x190) = 0.0f;
            *(float *)((char *)t3 + 0x18c) = 0.0f;
            *(float *)((char *)t3 + 0x198) = 0.0f;
            *(float *)((char *)t3 + 0x19c) = 0.0f;
            *(float *)((char *)t3 + 0x1a0) = 0.0f;
            *(float *)((char *)t3 + 0x188) = 0.0f;
            *(float *)((char *)t3 + 0x184) = 0.0f;
            *(float *)((char *)t3 + 0x180) = 0.0f;
        }
        if (mg2pCamPool.mNumCameras < 6 && t3) {
            ((VObj_0_4_663C *)t3)->f4();
            int t4 = mg2pCamPool.mNumCameras + 1;
            mg2pCamPool.mCameras[mg2pCamPool.mNumCameras++] = (xCam *)t3;
        }
        void *t5 = xMemAlloc((Memory::GlobalHeapEnum)0, 424, 0, (eMemMgrTag)3);
        if (t5) {
            *(int *)t5 = (int)__vt__8zCamMG2P;
            *(float *)((char *)t5 + 0x154) = 10.0f;
            *(float *)((char *)t5 + 0x16c) = 0.0f;
            *(float *)((char *)t5 + 0x168) = 0.0f;
            *(float *)((char *)t5 + 0x164) = 0.0f;
            *(float *)((char *)t5 + 0x170) = 0.0f;
            *(float *)((char *)t5 + 0x174) = 0.0f;
            *(float *)((char *)t5 + 0x178) = 0.0f;
            *(float *)((char *)t5 + 0x160) = 0.0f;
            *(float *)((char *)t5 + 0x15c) = 0.0f;
            *(float *)((char *)t5 + 0x158) = 0.0f;
            *(float *)((char *)t5 + 0x17c) = 10.0f;
            *(float *)((char *)t5 + 0x194) = 0.0f;
            *(float *)((char *)t5 + 0x190) = 0.0f;
            *(float *)((char *)t5 + 0x18c) = 0.0f;
            *(float *)((char *)t5 + 0x198) = 0.0f;
            *(float *)((char *)t5 + 0x19c) = 0.0f;
            *(float *)((char *)t5 + 0x1a0) = 0.0f;
            *(float *)((char *)t5 + 0x188) = 0.0f;
            *(float *)((char *)t5 + 0x184) = 0.0f;
            *(float *)((char *)t5 + 0x180) = 0.0f;
        }
        if (mg2pCamPool.mNumCameras < 6 && t5) {
            ((VObj_0_4_663C *)t5)->f4();
            int t6 = mg2pCamPool.mNumCameras + 1;
            mg2pCamPool.mCameras[mg2pCamPool.mNumCameras++] = (xCam *)t5;
        }
    }
}

// 0x800A3A30, size 0x160, line 148
bool zCamMG2PWidget::Activate(int a0, const xCamTransitionParams *a1, bool a2) {
    xCam *v2;
    xCam *t3;
    zCam *t4;
    int v1;
    int t1;
    int t2;
    xCam *t5;
    int v3;
    int v4;
    v1 = 0;
    while (v1 < mg2pCamPool.mNumCameras) {
        t1 = mg2pCamPool.mNextCamera;
        ++mg2pCamPool.mNextCamera;
        t2 = mg2pCamPool.mNumCameras;
        t3 = mg2pCamPool.mCameras[t1];
        if (mg2pCamPool.mNextCamera >= t2) {
            mg2pCamPool.mNextCamera = 0;
        }
        if ((t3->flags & 1) == 0) {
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

// 0x800A3B90, size 0x178, line 163
void zCamMG2PWidget::EventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    xCam *v3;
    xCam *t2;
    if (a2 != 0x8cebae88) {
        return;
    }
    int viewportIndex = *(int *)a3 + -1;
    if (viewportIndex < 0) {
        viewportIndex = 0;
    }
    bool v1 = 0;
    if (a3 && ((EventActionSwitch *)a3)->forceRestart) {
        v1 = 1;
    }
    for (int v2 = 0; v2 < mg2pCamPool.mNumCameras; v2++) {
        t2 = mg2pCamPool.mCameras[mg2pCamPool.mNextCamera++];
        if (mg2pCamPool.mNextCamera >= mg2pCamPool.mNumCameras) {
            mg2pCamPool.mNextCamera = 0;
        }
        if (!(t2->flags & 1)) {
            v3 = t2;
            goto lab14_1;
        }
    }
    v3 = 0;
lab14_1:
    ;
    if (v3) {
        ((zCamMG2P *)v3)->mAsset = (Sext::zMG2PCamAsset *)((xCamTransition *)a1)->mAsset;
        v3->owner = a1->id;
        v3->cfg_common.priority = 129;
        v3->flags = -65 & (v3->flags | 2);
        zCam *t3 = zViewportGetCamera(viewportIndex);
        t2 = t3->camGroup.primary;
        EventActionSwitch *params = t2 ? (EventActionSwitch *)t2->flags : 0;
        if ((unsigned int)params & 4096) {
            World::ScaleformBlobEntity::SwitchAimingCam(t3->camGroup.viewportIndex, false);
        } else {
            params = t2 ? (EventActionSwitch *)t2->flags : 0;
            if ((unsigned int)params & 512) {
                World::ScaleformBlobEntity::SwitchFPCam(t3->camGroup.viewportIndex, false);
            }
        }
        ((xCamGroup *)t3)->transition_to(*v3, 0, v1, false);
    }
}
