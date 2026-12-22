// 0x80249AA8, size 0x10, line 18
void World::CameraFlyBlobSchema::Fix(World::Asset *a0, long a1, int a2) {
    *(int *)((char *)a0 + 0xc) = *(int *)((char *)a0 + 0xc) + a1;
}

// 0x80249AB8, size 0x44, line 25
World::EntityStub *World::CameraFlyBlobSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)91, false);
    if (t1) {
        *(int *)t1 = 0xace8c832;
    }
    return (World::EntityStub *)t1;
}

// 0x80249AFC, size 0x18, line 31
void World::CameraFlyBlobSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

#ifdef NON_MATCHING
// 0x80249B14, size 0xBC, line 36. Compiles, but does not match the original code.
World::Entity *World::CameraFlyBlobSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(52, (Memory::GlobalHeapEnum)0, (eMemMgrTag)91, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World19CameraFlyBlobEntity;
        *(int *)((char *)t1 + 0x10) = (int)(__vt__Q25World19CameraFlyBlobEntity + 10);
        *(int *)((char *)t1 + 0x1c) = 0;
        *(unsigned char *)((char *)t1 + 0x24) = 0;
        *(int *)t1 = 0x41300000;
    }
    *(const World::Asset **)((char *)t1 + 0x14) = a1;
    *(int *)((char *)t1 + 0x18) = a3;
    void *v1;
    if (t1) {
        v1 = ((char *)t1 + 0x10);
    } else {
        v1 = t1;
    }
    Video::AddCinematic((Video::ICinematicElement *)v1);
    return (World::Entity *)t1;
}
#endif

// 0x80249C64, size 0x6C, line 62
void World::CameraFlyBlobEntity::Deactivate() {
    if (this) {
    }
    Video::RemoveCinematic(static_cast<Video::ICinematicElement *>(this));
    this->~CameraFlyBlobEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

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

#ifdef NON_MATCHING
// 0x80249FCC, size 0x390, line 117. Compiles, but does not match the original code.
bool World::CameraFlyBlobEntity::Evaluate(float a0, World::CameraFlyBlobEntity::UpdateStruct &a1) {
    Math::Vector3 key1_xform;
    Math::Quaternion key1_quat;
    Math::Vector3 key0_xform;
    Math::Quaternion key0_quat;
    int t1 = *(int *)((char *)this + 0x14);
    int t2 = *(int *)((char *)t1 + 0x4);
    if ((unsigned int)t2 == 1) {
        float t3 = *(float *)((char *)t1 + 0x1c);
        float t4 = *(float *)((char *)t1 + 0x18);
        float t5 = *(float *)((char *)t1 + 0x14);
        *(float *)((char *)&a1 + 0xc) = *(float *)((char *)t1 + 0x10);
        *(float *)((char *)&a1 + 0x10) = t5;
        *(float *)((char *)&a1 + 0x14) = t4;
        *(float *)((char *)&a1 + 0x18) = t3;
        float t6 = *(float *)((char *)t1 + 0x28);
        float t7 = *(float *)((char *)t1 + 0x24);
        *(float *)&a1 = *(float *)((char *)t1 + 0x20);
        *(float *)((char *)&a1 + 0x4) = t7;
        *(float *)((char *)&a1 + 0x8) = t6;
        *(float *)((char *)&a1 + 0x1c) = *(float *)((char *)t1 + 0x2c);
        *(unsigned char *)((char *)&a1 + 0x20) = (unsigned int)(-(*(unsigned char *)((char *)t1 + 0x30)) | *(unsigned char *)((char *)t1 + 0x30)) >> 31;
        *(float *)((char *)&a1 + 0x24) = *(float *)((char *)t1 + 0x34);
        *(float *)((char *)&a1 + 0x28) = *(float *)((char *)t1 + 0x38);
        *(float *)((char *)&a1 + 0x2c) = *(float *)((char *)t1 + 0x3c);
        *(float *)((char *)&a1 + 0x30) = *(float *)((char *)t1 + 0x40);
        *(float *)((char *)&a1 + 0x34) = *(float *)((char *)t1 + 0x44);
        return true;
    } else {
        float t10 = a0 * *(float *)t1;
        if (t10 >= 0.0f && t10 <= (float)(t2 - 1)) {
            unsigned int t11 = (unsigned int)t10;
            int t12 = *(int *)((char *)*(int *)((char *)this + 0x14) + 0x8);
            unsigned int t13 = *(int *)((char *)this + 0x14) + t11 * 56;
            int v1;
            bool isBreak = false;
            unsigned int i = 0;
            while (i < t12 && (unsigned int)*(int *)((char *)*(int *)((char *)t1 + 0xc) + i * 4) <= t11) {
                if (t11 == *(int *)((char *)v1 + i * 4)) {
                    isBreak = true;
                    break;
                }
                i++;
            }
            if (t11 != t2 - 1 && !isBreak) {
                unsigned int t15 = (t11 + 1) * 56;
                float t16 = *(float *)((char *)t13 + 0x1c);
                float t17 = *(float *)((char *)t13 + 0x18);
                float t18 = *(float *)((char *)t13 + 0x14);
                float t19 = t10 - (float)t11;
                key0_quat.v.data.x = *(float *)((char *)t13 + 0x10);
                float t20 = 1.0f - t19;
                key0_quat.v.data.y = t18;
                key0_quat.v.data.z = t17;
                key0_quat.v.data.w = t16;
                float t21 = *(float *)((char *)t13 + 0x28);
                unsigned int t22 = *(int *)((char *)this + 0x14) + t15;
                float t23 = *(float *)((char *)t13 + 0x24);
                float t24 = *(float *)((char *)t13 + 0x20);
                float t25 = *(float *)((char *)t22 + 0x1c);
                float t26 = *(float *)((char *)t22 + 0x18);
                float t27 = *(float *)((char *)t22 + 0x14);
                key1_quat.v.data.x = *(float *)((char *)t22 + 0x10);
                key1_quat.v.data.y = t27;
                key1_quat.v.data.z = t26;
                key1_quat.v.data.w = t25;
                float t28 = *(float *)((char *)t22 + 0x28);
                float t29 = *(float *)((char *)t22 + 0x24);
                float t30 = *(float *)((char *)t22 + 0x20);
                float t31 = t28 * t19;
                float t32 = t29 * t19;
                key0_xform.data.x = t24;
                float t33 = t30 * t19;
                float t34 = t21 * t20 + t31;
                key0_xform.data.y = t23;
                float t35 = t23 * t20 + t32;
                float t36 = t24 * t20 + t33;
                key0_xform.data.z = t21;
                key1_xform.data.x = t30;
                key1_xform.data.y = t29;
                key1_xform.data.z = t28;
                *(float *)&a1 = t36;
                *(float *)((char *)&a1 + 0x4) = t35;
                *(float *)((char *)&a1 + 0x8) = t34;
                Math::Slerp(a1.quat, key0_quat, key1_quat, t19);
                float t37 = 1.0f - t19;
                *(float *)((char *)&a1 + 0x1c) = *(float *)((char *)t13 + 0x2c) * t37 + *(float *)((char *)t22 + 0x2c) * t19;
                *(unsigned char *)((char *)&a1 + 0x20) = (unsigned int)(-(*(unsigned char *)((char *)t13 + 0x30)) | *(unsigned char *)((char *)t13 + 0x30)) >> 31;
                *(float *)((char *)&a1 + 0x24) = *(float *)((char *)t13 + 0x34) * t37 + *(float *)((char *)t22 + 0x34) * t19;
                *(float *)((char *)&a1 + 0x28) = *(float *)((char *)t13 + 0x38) * t37 + *(float *)((char *)t22 + 0x38) * t19;
                *(float *)((char *)&a1 + 0x2c) = *(float *)((char *)t13 + 0x3c) * t37 + *(float *)((char *)t22 + 0x3c) * t19;
                *(float *)((char *)&a1 + 0x30) = *(float *)((char *)t13 + 0x40) * t37 + *(float *)((char *)t22 + 0x40) * t19;
                *(float *)((char *)&a1 + 0x34) = *(float *)((char *)t13 + 0x44) * t37 + *(float *)((char *)t22 + 0x44) * t19;
            } else {
                float t38 = *(float *)((char *)t13 + 0x1c);
                float t39 = *(float *)((char *)t13 + 0x18);
                float t40 = *(float *)((char *)t13 + 0x14);
                *(float *)((char *)&a1 + 0xc) = *(float *)((char *)t13 + 0x10);
                *(float *)((char *)&a1 + 0x10) = t40;
                *(float *)((char *)&a1 + 0x14) = t39;
                *(float *)((char *)&a1 + 0x18) = t38;
                float t41 = *(float *)((char *)t13 + 0x28);
                float t42 = *(float *)((char *)t13 + 0x24);
                *(float *)&a1 = *(float *)((char *)t13 + 0x20);
                *(float *)((char *)&a1 + 0x4) = t42;
                *(float *)((char *)&a1 + 0x8) = t41;
                *(float *)((char *)&a1 + 0x1c) = *(float *)((char *)t13 + 0x2c);
                *(unsigned char *)((char *)&a1 + 0x20) = (unsigned int)(-(*(unsigned char *)((char *)t13 + 0x30)) | *(unsigned char *)((char *)t13 + 0x30)) >> 31;
                *(float *)((char *)&a1 + 0x24) = *(float *)((char *)t13 + 0x34);
                *(float *)((char *)&a1 + 0x28) = *(float *)((char *)t13 + 0x38);
                *(float *)((char *)&a1 + 0x2c) = *(float *)((char *)t13 + 0x3c);
                *(float *)((char *)&a1 + 0x30) = *(float *)((char *)t13 + 0x40);
                *(float *)((char *)&a1 + 0x34) = *(float *)((char *)t13 + 0x44);
            }
            return true;
        } else {
            return false;
        }
    }
}
#endif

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
void World::CameraFlyBlobEntity::Stop() {
    if (!*(unsigned char *)((char *)this + 0x24)) {
        return;
    }
    int t1 = *(int *)((char *)this + 0x1c);
    *(unsigned char *)((char *)this + 0x24) = 0;
    if (!t1) {
        return;
    }
    ((VObj_0_1_663C *)t1)->f1();
}

// 0x8024A528, size 0x8, line 260
void World::CameraFlyBlobEntity::RegisterCallback(World::IHackCameraFlyCallbackSink *a0) {
    this->cbSink = a0;
}
