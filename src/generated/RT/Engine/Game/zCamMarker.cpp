// 0x800A2BF0, size 0x10, line 26
void World::_OGCameraEntity::Deactivate() {
    this->Destroy();
}

// 0x800A2C00, size 0x50, line 26
void World::_OGCameraEntity::Destroy() {
    this->~_OGCameraEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800A2CB0, size 0x8, line 26
void World::_OGCameraSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800A2CC0, size 0x4C, line 26
World::EntityStub *World::_OGCameraSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800A2D10, size 0x18, line 26
void World::_OGCameraSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800A2D30, size 0x64, line 26
World::Entity *World::_OGCameraSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World15_OGCameraEntity;
        *(int *)t1 = 0x498a0000;
    }
    return (World::Entity *)t1;
}

// 0x800A2DE0, size 0x10, line 27
void World::_OGcamera_param_assetEntity::Deactivate() {
    this->Destroy();
}

// 0x800A2DF0, size 0x50, line 27
void World::_OGcamera_param_assetEntity::Destroy() {
    this->~_OGcamera_param_assetEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800A2EA0, size 0x8, line 27
void World::_OGcamera_param_assetSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800A2EB0, size 0x4C, line 27
World::EntityStub *World::_OGcamera_param_assetSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800A2F00, size 0x18, line 27
void World::_OGcamera_param_assetSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800A2F20, size 0x68, line 27
World::Entity *World::_OGcamera_param_assetSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World27_OGcamera_param_assetEntity;
        *(int *)t1 = 0x49813a00;
    }
    return (World::Entity *)t1;
}

// 0x800A3040, size 0x58, line 49
void zCamMarkerNS::zCamWidget::create() {
    this->xCam::create();
    this->coord_type = (xCamCoordType)0;
    this->orient_type = (xCamOrientType)0;
    this->transitioning = false;
    this->asset = 0;
    this->target_ent = 0;
    this->cfg_common.priority = 192;
    this->cfg_common.blend_time = 0.0f;
}

#ifdef NON_MATCHING
// 0x800CBF00, size 0x238, line 63. Compiles, but does not match the original code.
void zCamMarkerNS::zCamWidget::start() {
int d__ __attribute__((aligned(16))); (void)d__;
    this->xCam::start();
    this->original_mat = this->mat;
    zCamMarkerNS::activated = true;
    this->restore_original = false;
    this->spatial.coord.cart = this->mat.pos;
    xQuatFromMat((xQuat *)&this->spatial.orient, &this->mat);
    if (this->transitioning) {
        if (this->end_time <= 0.0f) {
            this->mat = this->end_mat;
            float t1 = 0.017453292f * this->asset->fov;
            this->spatial.coord.cart.x = this->mat.pos.x;
            this->fov = t1;
            this->spatial.coord.cart.y = this->mat.pos.y;
            this->spatial.coord.cart.z = this->mat.pos.z;
            xQuatFromMat((xQuat *)&this->spatial.orient, &this->mat);
            this->refresh_mat();
        } else {
            float t2 = this->fov;
            float t3 = this->spatial.coord.cart.y;
            float t4 = this->spatial.coord.cart.z;
            float t5 = this->spatial.orient.quat.s;
            this->start_loc.x = this->spatial.coord.cart.x;
            Sext::xCamAsset *t6 = this->asset;
            this->start_fov = t2;
            this->start_loc.y = t3;
            this->start_loc.z = t4;
            this->start_dir.v = this->spatial.orient.quat.v;
            this->start_dir.s = t5;
            this->end_fov = 0.017453292f * t6->fov;
        }
    }
    this->refresh_mat();
}
#endif

// 0x800CBE30, size 0xCC, line 81
void zCamMarkerNS::zCamWidget::stop() {
    zCamMarkerNS::activated = false;
    this->transitioning = false;
    this->target_ent = 0;
    this->xCam::stop();
    if (this->restore_original) {
        this->mat = this->original_mat;
    }
}

#ifdef NON_MATCHING
// 0x800CBB50, size 0x2E0, line 91. Compiles, but does not match the original code.
void zCamMarkerNS::zCamWidget::update(xScene &a0, float a1) {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 tmp1;
    float v2;
    float t7;
    float t15;
    float t18;
    float t19;
    float t5;
    float t13;
    float t10;
    float t11;
    float t17;
    float t8;
    float t16;
    xEnt *t1;
    Sext::xCamAsset *t2;
    xModelInstance *t3;
    float t12;
    float t14;
    if (this->end_time > 0.0f) {
        t1 = this->target_ent;
        this->time = this->time + a1;
        if (!t1) {
            t2 = this->asset;
            this->end_mat.right = t2->right;
            this->end_mat.up = t2->up;
            this->end_mat.at = t2->at;
        } else {
            t3 = t1->model;
            tmp1.x = this->spatial.coord.cart.x - t3->Mat.pos.x;
            tmp1.y = this->spatial.coord.cart.y - t3->Mat.pos.y;
            tmp1.z = this->spatial.coord.cart.z - t3->Mat.pos.z;
            xMat3x3LookVec(&this->end_mat, &tmp1);
        }
        this->end_mat.pos = this->asset->pos;
        xQuatFromMat(&this->end_dir, &this->end_mat);
        t5 = this->time;
        t7 = this->end_time;
        if (t5 >= t7) {
            this->mat = this->end_mat;
            t8 = 0.017453292f * this->asset->fov;
            this->spatial.coord.cart.x = this->mat.pos.x;
            this->fov = t8;
            this->spatial.coord.cart.y = this->mat.pos.y;
            this->spatial.coord.cart.z = this->mat.pos.z;
            xQuatFromMat((xQuat *)&this->spatial.orient, &this->mat);
            this->refresh_mat();
        } else {
            t10 = t5 / t7;
            if (t10 <= 0.5f) {
                v2 = 2.0f * t10 * t10;
            } else {
                t11 = 1.0f - t10;
                v2 = 1.0f - 2.0f * t11 * t11;
            }
            t12 = 1.0f - v2;
            t13 = (v2 - this->last_s) / (1.0f - this->last_s);
            t14 = this->start_loc.z;
            t15 = this->end_mat.pos.z * v2;
            t16 = this->start_loc.x * t12 + this->end_mat.pos.x * v2;
            t17 = this->start_loc.y * t12 + this->end_mat.pos.y * v2;
            this->fov = this->start_fov * t12 + this->end_fov * v2;
            t18 = t14 * t12 + t15;
            this->spatial.coord.cart.x = t16;
            this->spatial.coord.cart.y = t17;
            this->spatial.coord.cart.z = t18;
            xQuatSlerp((xQuat *)&this->spatial.orient, &this->start_dir, &this->end_dir, t13);
            t19 = this->spatial.orient.quat.s;
            this->start_dir.v = this->spatial.orient.quat.v;
            this->start_dir.s = t19;
            this->last_s = v2;
            this->refresh_mat();
        }
    }
}
#endif

// 0x800A2FD0, size 0x68, line 337
void zCamMarkerSceneEnter() {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 520, 0, (eMemMgrTag)3);
    if (t1) {
        *(int *)t1 = (int)__vt__Q212zCamMarkerNS10zCamWidget;
    }
    zCamMarkerNS::widget_cam = (zCamMarkerNS::zCamWidget *)t1;
    ((VObj_0_4_663C *)t1)->f4();
    zCamMarkerNS::activated = false;
}

// 0x800A30A0, size 0x5C, line 346
void zCamMarkerReset() {
    if (zCamMarkerNS::activated) {
        zCamMarkerNS::zCamWidget *t1 = zCamMarkerNS::widget_cam;
        int t2 = t1->viewportIndex;
        ((xCamGroup *)zViewportGetCamera(t2))->remove(*t1, true);
    }
    zCamMarkerNS::activated = false;
}

// 0x800A3100, size 0x4, line 381
struct zCamMarker;
void zCamMarkerSave(zCamMarker *m, xSerial *s) {
    xBaseSave__FP5xBaseP7xSerial(m, s);
}

// 0x800A3110, size 0x4, line 390
void zCamMarkerLoad(zCamMarker *m, xSerial *s) {
    xBaseLoad((xBase *)m, s);
}

// 0x800A3120, size 0x48, line 445
void zStaticCameraAsset_Init(xBase &data, xDynAsset &asset, unsigned long a2) {
    xBaseInit(&data, &asset);
    ((zCameraCurve *)&data)->mAsset = (zCameraCurveAsset *)&asset;
    data.eventFunc = zStaticCameraAsset_EventCB;
}

#ifdef NON_MATCHING
// 0x800A3170, size 0x3E8, line 457. Compiles, but does not match the original code.
void zStaticCameraAsset_EventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    xVec3 tmp1;
    int t1 = *(int *)((char *)a1 + 0x20);
    switch (a2) {
    case 0xdf6d7e37: {
        xEnt *v2;
        if (a3 && *(unsigned long long *)a3 != 0) {
            xBase *t2 = zSceneFindObject(*(unsigned long long *)a3);
            xEnt *toParamWidgetPtr;
            if (!t2) {
                void *t3 = xSTFindAsset(*(unsigned long long *)a3, 0);
                toParamWidgetPtr = (xEnt *)t3;
            } else {
                toParamWidgetPtr = (xEnt *)t2;
            }
            v2 = toParamWidgetPtr;
        } else {
            v2 = 0;
        }
        float t4 = *(float *)((char *)t1 + 0x28);
        float t5 = *(float *)((char *)t1 + 0x24);
        static_cam_asset.pos.x = *(float *)((char *)t1 + 0x20);
        bool t6 = zCamMarkerNS::activated;
        static_cam_asset.pos.y = t5;
        static_cam_asset.pos.z = t4;
        static_cam_asset.trans_time = *(float *)((char *)t1 + 0x2c);
        static_cam_asset.fov = 75.0f * *(float *)((char *)t1 + 0x38);
        if (!t6) {
            zCamMarkerNS::widget_cam->cfg_common.blend_time = 0.0f;
            zCamMarkerNS::zCamWidget *t7 = zCamMarkerNS::widget_cam;
            int t8 = t7->viewportIndex;
            zCam *t9 = zViewportGetCamera(t8);
            xCam *t10 = t9->camGroup.primary;
            int v3;
            if (t10) {
                v3 = t10->flags;
            } else {
                v3 = 0;
            }
            if (v3 & 4096) {
                World::ScaleformBlobEntity::SwitchAimingCam(t9->camGroup.viewportIndex, false);
            } else {
                int v4;
                if (t10) {
                    v4 = t10->flags;
                } else {
                    v4 = 0;
                }
                if (v4 & 512) {
                    World::ScaleformBlobEntity::SwitchFPCam(t9->camGroup.viewportIndex, false);
                }
            }
            ((xCamGroup *)t9)->transition_to(*t7, 0, true, false);
            zCamMarkerNS::activated = true;
        }
        zCamMarkerNS::zCamWidget *t11 = zCamMarkerNS::widget_cam;
        t11->asset = &static_cam_asset;
        t11->target_ent = v2;
        t11->end_time = static_cam_asset.trans_time;
        t11->time = 0.0f;
        t11->last_s = 0.0f;
        if (!v2) {
            t11->end_mat.right = t11->asset->right;
            t11->end_mat.up = t11->asset->up;
            t11->end_mat.at = t11->asset->at;
        } else {
            xModelInstance *t12 = t11->target_ent->model;
            tmp1.x = t11->spatial.coord.cart.x - t12->Mat.pos.x;
            tmp1.y = t11->spatial.coord.cart.y - t12->Mat.pos.y;
            tmp1.z = t11->spatial.coord.cart.z - t12->Mat.pos.z;
            xMat3x3LookVec(&t11->end_mat, &tmp1);
        }
        t11->end_mat.pos = t11->asset->pos;
        xQuatFromMat(&t11->end_dir, &t11->end_mat);
        if (t11->flags & 1) {
            if (t11->end_time <= 0.0f) {
                t11->mat = t11->end_mat;
                t11->fov = 0.017453292f * t11->asset->fov;
                t11->spatial.coord.cart = t11->mat.pos;
                xQuatFromMat((xQuat *)&t11->spatial.orient, &t11->mat);
                t11->refresh_mat();
            } else {
                t11->start_fov = t11->fov;
                t11->start_loc = t11->spatial.coord.cart;
                t11->start_dir.v = t11->spatial.orient.quat.v;
                t11->start_dir.s = t11->spatial.orient.quat.s;
                t11->end_fov = 0.017453292f * t11->asset->fov;
            }
        }
        t11->transitioning = true;
        break;
    }
    case 0x66a1a138: {
        if (zCamMarkerNS::activated) {
            zCamMarkerNS::widget_cam->cfg_common.blend_time = zCamMarkerNS::widget_cam->asset->trans_time;
            zCamMarkerNS::widget_cam->restore_original = false;
            zCamMarkerNS::zCamWidget *t13 = zCamMarkerNS::widget_cam;
            int t14 = t13->viewportIndex;
            ((xCamGroup *)zViewportGetCamera(t14))->remove(*t13, false);
        }
        break;
    }
    }
}
#endif
