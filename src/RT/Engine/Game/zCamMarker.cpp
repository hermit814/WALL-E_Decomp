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
// TODO: World::EntityStub * World::_OGCameraSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800A2D10, size 0x18, line 26
void World::_OGCameraSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800A2D30, size 0x64, line 26
// TODO: World::Entity * World::_OGCameraSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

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
// TODO: World::EntityStub * World::_OGcamera_param_assetSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800A2F00, size 0x18, line 27
void World::_OGcamera_param_assetSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800A2F20, size 0x68, line 27
// TODO: World::Entity * World::_OGcamera_param_assetSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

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

// 0x800CBF00, size 0x238, line 63
// TODO: void zCamMarkerNS::zCamWidget::start()

// 0x800CBE30, size 0xCC, line 81
// TODO: void zCamMarkerNS::zCamWidget::stop()

// 0x800CBB50, size 0x2E0, line 91
// TODO: void zCamMarkerNS::zCamWidget::update(xScene &, float)
//   locals: float t; float s; float qs

// 0x800A2FD0, size 0x68, line 337
// TODO: void zCamMarkerSceneEnter()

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
// TODO: void zCamMarkerSave(zCamMarker *, xSerial *)

// 0x800A3110, size 0x4, line 390
// TODO: void zCamMarkerLoad(zCamMarker *, xSerial *)

// 0x800A3120, size 0x48, line 445
// TODO: void zStaticCameraAsset_Init(xBase &, xDynAsset &, unsigned long)

// 0x800A3170, size 0x3E8, line 457
// TODO: void zStaticCameraAsset_EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: zStaticCameraAsset *asset; xEnt *toParamWidgetPtr; EventActionEnt *params
