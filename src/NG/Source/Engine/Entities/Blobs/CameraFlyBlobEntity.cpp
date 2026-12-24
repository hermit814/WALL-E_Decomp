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

// 0x80249B14, size 0xBC, line 36
World::Entity *World::CameraFlyBlobSchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long a2, int size) {
    void *t1 = Memory::AllocGlobalHeap(52, (Memory::GlobalHeapEnum)0, (eMemMgrTag)91, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = handle;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World19CameraFlyBlobEntity;
        *(int *)((char *)t1 + 0x10) = (int)(__vt__Q25World19CameraFlyBlobEntity + 10);
        *(int *)((char *)t1 + 0x1c) = 0;
        *(unsigned char *)((char *)t1 + 0x24) = 0;
        *(int *)t1 = 0x41300000;
    }
    *(const World::Asset **)((char *)t1 + 0x14) = baseAsset;
    *(int *)((char *)t1 + 0x18) = size;
    void *v1 = t1;
    if (t1) {
        v1 = (void *)((char *)t1 + 0x10);
    }
    Video::AddCinematic((Video::ICinematicElement *)v1);
    return (World::Entity *)t1;
}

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
int d__ __attribute__((aligned(16))); (void)d__;
    Math::Vector3 key1_xform;
    Math::Quaternion key1_quat;
    Math::Vector3 key0_xform;
    Math::Quaternion key0_quat;
    float t10;
    unsigned int t13;
    float t19;
    unsigned int t22;
    int t1;
    int t2;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    unsigned int t11;
    int t12;
    int v1;
    bool isBreak;
    unsigned int i;
    unsigned int t15;
    float t16;
    float t17;
    float t18;
    float t20;
    float t21;
    float t23;
    float t24;
    float t25;
    float t26;
    float t27;
    float t28;
    float t29;
    float t30;
    float t31;
    float t32;
    float t33;
    float t34;
    float t35;
    float t36;
    float t37;
    float t38;
    float t39;
    float t40;
    float t41;
    float t42;
    t1 = *(int *)((char *)this + 0x14);
    t2 = *(int *)((char *)t1 + 0x4);
    if ((unsigned int)t2 == 1) {
        t3 = *(float *)((char *)t1 + 0x1c);
        t4 = *(float *)((char *)t1 + 0x18);
        t5 = *(float *)((char *)t1 + 0x14);
        *(float *)((char *)&a1 + 0xc) = *(float *)((char *)t1 + 0x10);
        *(float *)((char *)&a1 + 0x10) = t5;
        *(float *)((char *)&a1 + 0x14) = t4;
        *(float *)((char *)&a1 + 0x18) = t3;
        t6 = *(float *)((char *)t1 + 0x28);
        t7 = *(float *)((char *)t1 + 0x24);
        *(float *)&a1 = *(float *)((char *)t1 + 0x20);
        *(float *)((char *)&a1 + 0x4) = t7;
        *(float *)((char *)&a1 + 0x8) = t6;
        *(float *)((char *)&a1 + 0x1c) = *(float *)((char *)t1 + 0x2c);
        *(unsigned char *)((char *)&a1 + 0x20) = *(unsigned char *)((char *)t1 + 0x30) != 0;
        *(float *)((char *)&a1 + 0x24) = *(float *)((char *)t1 + 0x34);
        *(float *)((char *)&a1 + 0x28) = *(float *)((char *)t1 + 0x38);
        *(float *)((char *)&a1 + 0x2c) = *(float *)((char *)t1 + 0x3c);
        *(float *)((char *)&a1 + 0x30) = *(float *)((char *)t1 + 0x40);
        *(float *)((char *)&a1 + 0x34) = *(float *)((char *)t1 + 0x44);
        return true;
    } else {
        t10 = a0 * *(float *)t1;
        if (t10 >= 0.0f && t10 <= (float)(t2 - 1)) {
            t11 = (unsigned int)t10;
            t12 = *(int *)((char *)*(int *)((char *)this + 0x14) + 0x8);
            t13 = *(int *)((char *)this + 0x14) + t11 * 56;
            isBreak = false;
            i = 0;
            while (i < t12 && (unsigned int)*(int *)((char *)*(int *)((char *)t1 + 0xc) + i * 4) <= t11) {
                if (t11 == *(int *)((char *)v1 + i * 4)) {
                    isBreak = true;
                    break;
                }
                i++;
            }
            if (t11 != t2 - 1 && !isBreak) {
                t15 = (t11 + 1) * 56;
                t16 = *(float *)((char *)t13 + 0x1c);
                t17 = *(float *)((char *)t13 + 0x18);
                t18 = *(float *)((char *)t13 + 0x14);
                t19 = t10 - (float)t11;
                key0_quat.v.data.x = *(float *)((char *)t13 + 0x10);
                t20 = 1.0f - t19;
                key0_quat.v.data.y = t18;
                key0_quat.v.data.z = t17;
                key0_quat.v.data.w = t16;
                t21 = *(float *)((char *)t13 + 0x28);
                t22 = *(int *)((char *)this + 0x14) + t15;
                t23 = *(float *)((char *)t13 + 0x24);
                t24 = *(float *)((char *)t13 + 0x20);
                t25 = *(float *)((char *)t22 + 0x1c);
                t26 = *(float *)((char *)t22 + 0x18);
                t27 = *(float *)((char *)t22 + 0x14);
                key1_quat.v.data.x = *(float *)((char *)t22 + 0x10);
                key1_quat.v.data.y = t27;
                key1_quat.v.data.z = t26;
                key1_quat.v.data.w = t25;
                t28 = *(float *)((char *)t22 + 0x28);
                t29 = *(float *)((char *)t22 + 0x24);
                t30 = *(float *)((char *)t22 + 0x20);
                t31 = t28 * t19;
                t32 = t29 * t19;
                key0_xform.data.x = t24;
                t33 = t30 * t19;
                t34 = t21 * t20 + t31;
                key0_xform.data.y = t23;
                t35 = t23 * t20 + t32;
                t36 = t24 * t20 + t33;
                key0_xform.data.z = t21;
                key1_xform.data.x = t30;
                key1_xform.data.y = t29;
                key1_xform.data.z = t28;
                *(float *)&a1 = t36;
                *(float *)((char *)&a1 + 0x4) = t35;
                *(float *)((char *)&a1 + 0x8) = t34;
                Math::Slerp(a1.quat, key0_quat, key1_quat, t19);
                t37 = 1.0f - t19;
                *(float *)((char *)&a1 + 0x1c) = *(float *)((char *)t13 + 0x2c) * t37 + *(float *)((char *)t22 + 0x2c) * t19;
                *(unsigned char *)((char *)&a1 + 0x20) = *(unsigned char *)((char *)t13 + 0x30) != 0;
                *(float *)((char *)&a1 + 0x24) = *(float *)((char *)t13 + 0x34) * t37 + *(float *)((char *)t22 + 0x34) * t19;
                *(float *)((char *)&a1 + 0x28) = *(float *)((char *)t13 + 0x38) * t37 + *(float *)((char *)t22 + 0x38) * t19;
                *(float *)((char *)&a1 + 0x2c) = *(float *)((char *)t13 + 0x3c) * t37 + *(float *)((char *)t22 + 0x3c) * t19;
                *(float *)((char *)&a1 + 0x30) = *(float *)((char *)t13 + 0x40) * t37 + *(float *)((char *)t22 + 0x40) * t19;
                *(float *)((char *)&a1 + 0x34) = *(float *)((char *)t13 + 0x44) * t37 + *(float *)((char *)t22 + 0x44) * t19;
            } else {
                t38 = *(float *)((char *)t13 + 0x1c);
                t39 = *(float *)((char *)t13 + 0x18);
                t40 = *(float *)((char *)t13 + 0x14);
                *(float *)((char *)&a1 + 0xc) = *(float *)((char *)t13 + 0x10);
                *(float *)((char *)&a1 + 0x10) = t40;
                *(float *)((char *)&a1 + 0x14) = t39;
                *(float *)((char *)&a1 + 0x18) = t38;
                t41 = *(float *)((char *)t13 + 0x28);
                t42 = *(float *)((char *)t13 + 0x24);
                *(float *)&a1 = *(float *)((char *)t13 + 0x20);
                *(float *)((char *)&a1 + 0x4) = t42;
                *(float *)((char *)&a1 + 0x8) = t41;
                *(float *)((char *)&a1 + 0x1c) = *(float *)((char *)t13 + 0x2c);
                *(unsigned char *)((char *)&a1 + 0x20) = *(unsigned char *)((char *)t13 + 0x30) != 0;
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

#ifdef NON_MATCHING
// 0x8024A35C, size 0x144, line 201. Compiles, but does not match the original code.
bool World::CameraFlyBlobEntity::Evaluate(float a0, Math::Matrix43 &a1, World::CameraFlyBlobEntity::UpdateStruct &a2) {
int d__ __attribute__((aligned(16))); (void)d__;
    if (this->Evaluate(a0, a2)) {
        float t1 = 2.0f * a2.quat.v.data.x;
        float t2 = 2.0f * a2.quat.v.data.y;
        float t3 = 2.0f * a2.quat.v.data.z;
        float t4 = t1 * a2.quat.v.data.x;
        float t5 = t2 * a2.quat.v.data.y;
        float t6 = t3 * a2.quat.v.data.z;
        float n1 = 1.0f - t4 - t5;
        float n3 = 1.0f - t5 - t6;
        float n2 = 1.0f - t6 - t4;
        float n4 = t3 * a2.quat.v.data.y + t1 * a2.quat.v.data.w;
        float n5 = t3 * a2.quat.v.data.y - t1 * a2.quat.v.data.w;
        float n7 = t3 * a2.quat.v.data.x - t2 * a2.quat.v.data.w;
        float n6 = t3 * a2.quat.v.data.x + t2 * a2.quat.v.data.w;
        float n8 = t2 * a2.quat.v.data.x + t3 * a2.quat.v.data.w;
        float n9 = t2 * a2.quat.v.data.x - t3 * a2.quat.v.data.w;
        a1.v[2].data.z = n1;
        float t7 = t1 * a2.quat.v.data.w;
        float t8 = t3 * a2.quat.v.data.y;
        a1.v[1].data.y = n2;
        float t9 = t2 * a2.quat.v.data.w;
        float t10 = t3 * a2.quat.v.data.x;
        a1.v[0].data.x = n3;
        a1.v[2].data.y = n4;
        a1.v[1].data.z = n5;
        float t11 = t3 * a2.quat.v.data.w;
        float t12 = t2 * a2.quat.v.data.x;
        a1.v[0].data.z = n6;
        a1.v[2].data.x = n7;
        a1.v[1].data.x = n8;
        a1.v[0].data.y = n9;
        a1.v[0].data.w = Math::vec4Zero.data.x;
        a1.v[1].data.w = Math::vec4Zero.data.y;
        a1.v[2].data.w = Math::vec4Zero.data.z;
        float t13 = *(int *)((char *)&a2 + 0x4);
        float t14 = *(int *)((char *)&a2 + 0x8);
        a1.v[0].data.w = *(int *)&a2;
        a1.v[1].data.w = t13;
        a1.v[2].data.w = t14;
        return true;
    }
    return false;
}
#endif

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
