// 0x80249AA8, size 0x10, line 18
// TODO: void World::CameraFlyBlobSchema::Fix(World::Asset *, long, int)
//   locals: CameraFlyAsset *cameraFly

// 0x80249AB8, size 0x44, line 25
// TODO: World::EntityStub * World::CameraFlyBlobSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80249AFC, size 0x18, line 31
void World::CameraFlyBlobSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80249B14, size 0xBC, line 36
// TODO: World::Entity * World::CameraFlyBlobSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80249C64, size 0x6C, line 62
// TODO: void World::CameraFlyBlobEntity::Deactivate()

// 0x80249D28, size 0x8, line 68
bool World::CameraFlyBlobEntity::ReplaceAsset(const World::Asset *a0, const World::Asset *a1) {
    return true;
}

// 0x80249D30, size 0x8, line 74
bool World::CameraFlyBlobEntity::ReplaceAssetCompleted() {
    return true;
}

// 0x80249D38, size 0x258, line 81
// TODO: void World::CameraFlyBlobEntity::CinematicUpdate(float)
//   locals: Math::Matrix43 mat; World::CameraFlyBlobEntity::UpdateStruct data; Graphics::View *view

// 0x80249FCC, size 0x390, line 117
// TODO: bool World::CameraFlyBlobEntity::Evaluate(float, World::CameraFlyBlobEntity::UpdateStruct &)
//   locals: float frame; Key *key0; bool isBreak; unsigned int floorFrame; unsigned int i; Math::Vector3 key1_xform; Math:
//           :Quaternion key1_quat; Key *key1; Math::Vector3 key0_xform; Math::Quaternion key0_quat; float t

// 0x8024A35C, size 0x144, line 201
// TODO: bool World::CameraFlyBlobEntity::Evaluate(float, Math::Matrix43 &, World::CameraFlyBlobEntity::UpdateStruct &)

// 0x8024A4A0, size 0x1C, line 231
void World::CameraFlyBlobEntity::GetCurrentXForm(float &a0, float &a1, float &a2) {
    a0 = this->xform.data.x;
    a1 = this->xform.data.y;
    a2 = this->xform.data.z;
}

// 0x8024A4BC, size 0x34, line 238
void World::CameraFlyBlobEntity::Play() {
    if (this->playing) {
        return;
    }
    if (this->asset->numFrames <= 1) {
        return;
    }
    this->time = 0.0f;
    this->playing = true;
}

// 0x8024A4F0, size 0x38, line 247
// TODO: void World::CameraFlyBlobEntity::Stop()

// 0x8024A528, size 0x8, line 260
void World::CameraFlyBlobEntity::RegisterCallback(World::IHackCameraFlyCallbackSink *a0) {
    this->cbSink = a0;
}
