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

#ifdef NON_MATCHING
// 0x800CB6D0, size 0xC0, line 24. Compiles, but does not match the original code.
void zCamMG2P::UpdateTarget() {
    xVec3 p2;
    xVec3 p1;
    xGlobals *t1 = xglobals;
    if (*(int *)((char *)t1 + 0x418) == 2) {
        int t2 = *(int *)((char *)*(int *)((char *)t1 + 0x408) + 0x58);
        int t3 = *(int *)((char *)*(int *)((char *)t1 + 0x40c) + 0x58);
        *((int *)&p1) = *(int *)((char *)t2 + 0x30);
        int t4 = *(int *)((char *)t2 + 0x38);
        *((int *)&p2) = *(int *)((char *)t3 + 0x30);
        int t5 = *(int *)((char *)t3 + 0x38);
        *(int *)((char *)&p1 + 0x8) = t4;
        float t6 = p1.x;
        *(int *)((char *)&p2 + 0x8) = t5;
        int t7 = *(int *)((char *)t3 + 0x34);
        float t8 = 0.5f * (t6 + p2.x);
        float t9 = p1.z;
        float t10 = p2.z;
        *(int *)((char *)&p1 + 0x4) = *(int *)((char *)t2 + 0x34);
        float t11 = t9 + t10;
        *(int *)((char *)&p2 + 0x4) = t7;
        float t12 = 0.5f * t11;
        *(float *)((char *)this + 0x13c) = t8;
        *(float *)((char *)this + 0x140) = 0.0f;
        *(float *)((char *)this + 0x144) = t12;
    } else {
        int t13 = *(int *)((char *)*(int *)((char *)t1 + 0x408) + 0x58);
        *(float *)((char *)this + 0x13c) = *(float *)((char *)t13 + 0x30);
        *(float *)((char *)this + 0x140) = *(float *)((char *)t13 + 0x34);
        *(float *)((char *)this + 0x144) = *(float *)((char *)t13 + 0x38);
    }
}
#endif

#ifdef NON_MATCHING
// 0x800CB790, size 0x158, line 36. Compiles, but does not match the original code.
void zCamMG2P::UpdatePosition(float dt) {
    xVec3 dest;
    if (this->firstFrame) {
        float n1 = this->spatial.coord.cart.x;
        float n7 = this->spatial.coord.cart.x;
        float n5 = this->spatial.coord.cart.y;
        float n8 = this->spatial.coord.cart.y;
        float n6 = this->spatial.coord.cart.z;
        float n9 = this->spatial.coord.cart.z;
        float n11 = this->spatial.coord.cart.z;
        float n13 = this->spatial.coord.cart.z;
        float n10 = this->spatial.coord.cart.x;
        float n12 = this->spatial.coord.cart.x;
        float n2 = this->spatial.coord.cart.x - this->target.x;
        float n4 = this->spatial.coord.cart.z - this->target.z;
        float n3 = this->spatial.coord.cart.y - this->target.y;
        this->poleEnd.mGoal.x = n1;
        this->thePole.x = n2;
        this->thePole.y = n3;
        this->thePole.z = n4;
        this->poleEnd.mGoal.y = n5;
        this->poleEnd.mGoal.z = n6;
        this->poleEnd.mCurrent.x = n7;
        this->poleEnd.mCurrent.y = n8;
        this->poleEnd.mCurrent.z = n9;
        this->poleEnd.mVelocity.z = 0.0f;
        this->poleEnd.mVelocity.y = 0.0f;
        this->poleEnd.mVelocity.x = 0.0f;
        this->goalPos.mResponse = 5.0f;
        this->goalPos.mGoal.x = n10;
        this->goalPos.mGoal.y = 0.0f;
        this->goalPos.mGoal.z = n11;
        this->goalPos.mCurrent.x = n12;
        this->goalPos.mCurrent.y = 0.0f;
        this->goalPos.mCurrent.z = n13;
        this->goalPos.mVelocity.z = 0.0f;
        this->goalPos.mVelocity.y = 0.0f;
        this->goalPos.mVelocity.x = 0.0f;
    } else {
        float t1 = this->target.x + this->thePole.x;
        float t2 = this->target.y + this->thePole.y;
        float n14 = t1;
        float n17 = t1;
        float n15 = t2;
        float n18 = t2;
        float n16 = this->target.z + this->thePole.z;
        float n19 = this->target.z + this->thePole.z;
        dest.x = n14;
        float t3 = this->target.z + this->thePole.z;
        dest.y = n15;
        dest.z = n16;
        this->poleEnd.mGoal.x = n17;
        this->poleEnd.mGoal.y = n18;
        this->poleEnd.mGoal.z = n19;
        this->poleEnd.Update(dt);
        float n20 = this->poleEnd.mCurrent.x;
        float n21 = this->poleEnd.mCurrent.y;
        float n22 = this->poleEnd.mCurrent.z;
        this->goalPos.mGoal.x = n20;
        this->goalPos.mGoal.y = n21;
        this->goalPos.mGoal.z = n22;
        this->goalPos.Update(dt);
        float n24 = this->goalPos.mCurrent.z;
        float n23 = this->goalPos.mCurrent.x;
        this->spatial.coord.cart.x = n23;
        this->spatial.coord.cart.z = n24;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800CB8F0, size 0x258, line 60. Compiles, but does not match the original code.
void zCamMG2P::UpdateAim(float a0) {
    xQuat end;
    xVec3 dir;
    xMat3x3 mat;
    float t1 = this->target.x - this->spatial.coord.cart.x;
    dir.x = t1;
    float t2 = this->target.y - this->spatial.coord.cart.y;
    dir.y = t2;
    float t3 = t1 * t1 + t2 * t2;
    float t4 = this->target.z - this->spatial.coord.cart.z;
    dir.z = t4;
    float t5 = t4 * t4 + t3;
    if (!(t5 < 9.9999994e-11f)) {
        float t6 = 1.0f / (t5 * xrsqrt(t5));
        float t7 = dir.y * t6;
        float t8 = dir.z * t6;
        dir.x = dir.x * t6;
        dir.y = t7;
        dir.z = t8;
    }
    float t9 = -dir.y;
    float t10 = -dir.z;
    dir.x = -dir.x;
    dir.y = t9;
    dir.z = t10;
    xMat3x3LookVec(&mat, &dir);
    if (this->firstFrame) {
        xQuatFromMat((xQuat *)&this->spatial.orient, &mat);
    } else {
        xQuatFromMat(&end, &mat);
        float t11 = this->spatial.orient.quat.s * end.s + (this->spatial.orient.quat.v.z * end.v.z + (this->spatial.orient.quat.v.x * end.v.x + this->spatial.orient.quat.v.y * end.v.y));
        float t12 = -t11;
        float v4;
        if (t11 > t12) {
            float t = t11;
            if (t > 1.0f) {
                t = 1.0f;
            }
            float v1 = t;
            if (v1 < -1.0f) {
                v1 = -1.0f;
            }
            float t13 = (float)acos(v1);
            v4 = t13;
        } else {
            float v2 = t12;
            if (v2 > 1.0f) {
                v2 = 1.0f;
            }
            float v3 = v2;
            if (v3 < -1.0f) {
                v3 = -1.0f;
            }
            float t14 = (float)acos(v3);
            v4 = t14;
        }
        float v6;
        if (v4 < 0.0f) {
            v6 = 6.2831855f + v4;
        } else {
            float v5;
            if (v4 >= 6.2831855f) {
                v5 = v4 - 6.2831855f;
            } else {
                v5 = v4;
            }
            v6 = v5;
        }
        xQuatSlerp((xQuat *)&this->spatial.orient, (const xQuat *)&this->spatial.orient, &end, v6 / 6.2831855f);
    }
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

#ifdef NON_MATCHING
// 0x800A3B90, size 0x178, line 163. Compiles, but does not match the original code.
void zCamMG2PWidget::EventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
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
        if (a3 && *(unsigned char *)((char *)a3 + 0x4)) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        v2 = 0;
        while (v2 < mg2pCamPool.mNumCameras) {
            t2 = mg2pCamPool.mNextCamera;
            t3 = mg2pCamPool.mNumCameras;
            ++mg2pCamPool.mNextCamera;
            t4 = mg2pCamPool.mCameras[t2];
            if (mg2pCamPool.mNextCamera >= t3) {
                mg2pCamPool.mNextCamera = 0;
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
