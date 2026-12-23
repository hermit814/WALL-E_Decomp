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

#ifdef NON_MATCHING
// 0x80249D38, size 0x258, line 81. Compiles, but does not match the original code.
void World::CameraFlyBlobEntity::CinematicUpdate(float a0) {
    void *v3;
    float t1;
    int v1;
    Graphics::View *t2;
    unk::NodeHeader *v2;
    if (this->playing) {
        t1 = this->time;
        this->time += a0;
        World::CameraFlyBlobEntity::UpdateStruct data;
        Math::Matrix43 mat;
        if (this->Evaluate(this->time, data)) {
            v1 = 1;
            mat.v[0].data.w = Math::vec4Zero.data.x;
            mat.v[0].data.z = 2.0f * data.quat.v.data.z * data.quat.v.data.x + 2.0f * data.quat.v.data.y * data.quat.v.data.w;
            mat.v[1].data.z = 2.0f * data.quat.v.data.z * data.quat.v.data.y - 2.0f * data.quat.v.data.x * data.quat.v.data.w;
            mat.v[1].data.w = Math::vec4Zero.data.y;
            mat.v[0].data.x = 1.0f - 2.0f * data.quat.v.data.y * data.quat.v.data.y - 2.0f * data.quat.v.data.z * data.quat.v.data.z;
            mat.v[1].data.y = 1.0f - 2.0f * data.quat.v.data.z * data.quat.v.data.z - 2.0f * data.quat.v.data.x * data.quat.v.data.x;
            mat.v[2].data.x = 2.0f * data.quat.v.data.z * data.quat.v.data.x - 2.0f * data.quat.v.data.y * data.quat.v.data.w;
            mat.v[2].data.y = 2.0f * data.quat.v.data.z * data.quat.v.data.y + 2.0f * data.quat.v.data.x * data.quat.v.data.w;
            mat.v[1].data.x = 2.0f * data.quat.v.data.y * data.quat.v.data.x + 2.0f * data.quat.v.data.z * data.quat.v.data.w;
            mat.v[0].data.y = 2.0f * data.quat.v.data.y * data.quat.v.data.x - 2.0f * data.quat.v.data.z * data.quat.v.data.w;
            mat.v[2].data.z = 1.0f - 2.0f * data.quat.v.data.x * data.quat.v.data.x - 2.0f * data.quat.v.data.y * data.quat.v.data.y;
            mat.v[0].data.w = *((int *)&data);
            mat.v[1].data.w = *(int *)((char *)&data + 0x4);
            mat.v[2].data.w = *(int *)((char *)&data + 0x8);
        } else {
            v1 = 0;
        }
        if (v1) {
            t2 = Graphics::HackGetScreenView();
            if (t2 && t2->attached) {
                for (v2 = t2->viewports.tail.next; v2 != (unk::NodeHeader *)&t2->viewports; v2 = v2->next) {
                    if (!*(int *)((char *)v2 + 0x78)) {
                        v3 = (void *)((char *)v2 + -0xc);
                        goto lab13_1;
                    }
                }
                v3 = 0;
                lab13_1:;
                if (v3 && ((Graphics::View *)v3)->attached) {
                    ((Graphics::Viewport *)v3)->AmendFOVY(data.yfov);
                    ((Graphics::Viewport *)v3)->AmendCameraMatrix(mat);
                }
            }
            Graphics::GlobalDoFSettings.enabled = data.dofEnabled;
            Graphics::GlobalDoFSettings.blurAmt = data.dofBlurAmt;
            Graphics::GlobalDoFSettings.nearPlaneEnd = data.dofNearPt;
            Graphics::GlobalDoFSettings.nearPlaneStart = data.dofNearPt - data.dofNearFalloff;
            Graphics::GlobalDoFSettings.farPlaneStart = data.dofFarPt;
            Graphics::GlobalDoFSettings.farPlaneEnd = data.dofFarPt + data.dofFarFalloff;
            return;
        }
        if (this->playing) {
            this->playing = false;
            if (this->cbSink) {
                ((VObj_0_1_663C *)this->cbSink)->f1();
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80249FCC, size 0x390, line 117. Compiles, but does not match the original code.
bool World::CameraFlyBlobEntity::Evaluate(float a0, World::CameraFlyBlobEntity::UpdateStruct &a1) {
    Math::Vector3 key1_xform;
    Math::Quaternion key1_quat;
    Math::Vector3 key0_xform;
    Math::Quaternion key0_quat;
    float t10;
    float t19;
    CameraFlyAsset *t1;
    unsigned int t15;
    float t31;
    float t34;
    float t5;
    float t7;
    float t40;
    float t42;
    float t4;
    float t6;
    float t27;
    float t32;
    float t35;
    float t37;
    float t39;
    float t41;
    float t3;
    float t26;
    float t33;
    float t36;
    float t38;
    CameraFlyAsset *t12;
    float t18;
    float t24;
    unsigned int t2;
    unsigned int t13;
    float t17;
    float t23;
    int v1;
    float t16;
    CameraFlyAsset *t21;
    float t22;
    bool isBreak;
    float t25;
    float t30;
    unsigned int i;
    float t29;
    float t28;
    float t20;
    unsigned int t11;
    t1 = this->asset;
    t2 = t1->numFrames;
    if (t2 == 1) {
        t3 = t1->keys[0].quat[3];
        t4 = t1->keys[0].quat[2];
        t5 = t1->keys[0].quat[1];
        a1.quat.v.data.x = t1->keys[0].quat[0];
        a1.quat.v.data.y = t5;
        a1.quat.v.data.z = t4;
        a1.quat.v.data.w = t3;
        t6 = t1->keys[0].xform[2];
        t7 = t1->keys[0].xform[1];
        a1.xform.data.x = t1->keys[0].xform[0];
        a1.xform.data.y = t7;
        a1.xform.data.z = t6;
        a1.yfov = t1->keys[0].yfov;
        a1.dofEnabled = t1->keys[0].dofEnabled != 0;
        a1.dofBlurAmt = t1->keys[0].dofBlurAmt;
        a1.dofNearPt = t1->keys[0].dofNearPt;
        a1.dofNearFalloff = t1->keys[0].dofNearFalloff;
        a1.dofFarPt = t1->keys[0].dofFarPt;
        a1.dofFarFalloff = t1->keys[0].dofFarFalloff;
        return true;
    } else {
        t10 = a0 * t1->fps;
        if (t10 >= 0.0f && t10 <= (float)(t2 - 1)) {
            t11 = (unsigned int)t10;
            t12 = this->asset;
            t13 = t12->numBreaks;
            isBreak = false;
            i = 0;
            while (i < t13 && (unsigned int)*(int *)((char *)t1->breakKeys._p + i * 4) <= t11) {
                if (t11 == *(int *)((char *)v1 + i * 4)) {
                    isBreak = true;
                    break;
                }
                i++;
            }
            if (t11 != t2 - 1 && !isBreak) {
                t15 = t11 + 1;
                t16 = t12->keys[t11].quat[3];
                t17 = t12->keys[t11].quat[2];
                t18 = t12->keys[t11].quat[1];
                t19 = t10 - (float)t11;
                key0_quat.v.data.x = t12->keys[t11].quat[0];
                t20 = 1.0f - t19;
                key0_quat.v.data.y = t18;
                key0_quat.v.data.z = t17;
                key0_quat.v.data.w = t16;
                t21 = this->asset;
                t22 = t12->keys[t11].xform[2];
                t23 = t12->keys[t11].xform[1];
                t24 = t12->keys[t11].xform[0];
                t25 = t21->keys[t15].quat[3];
                t26 = t21->keys[t15].quat[2];
                t27 = t21->keys[t15].quat[1];
                key1_quat.v.data.x = t21->keys[t15].quat[0];
                key1_quat.v.data.y = t27;
                key1_quat.v.data.z = t26;
                key1_quat.v.data.w = t25;
                t28 = t21->keys[t15].xform[2];
                t29 = t21->keys[t15].xform[1];
                t30 = t21->keys[t15].xform[0];
                t31 = t28 * t19;
                t32 = t29 * t19;
                key0_xform.data.x = t24;
                t33 = t30 * t19;
                t34 = t22 * t20 + t31;
                key0_xform.data.y = t23;
                t35 = t23 * t20 + t32;
                t36 = t24 * t20 + t33;
                key0_xform.data.z = t22;
                key1_xform.data.x = t30;
                key1_xform.data.y = t29;
                key1_xform.data.z = t28;
                a1.xform.data.x = t36;
                a1.xform.data.y = t35;
                a1.xform.data.z = t34;
                Math::Slerp(a1.quat, key0_quat, key1_quat, t19);
                t37 = 1.0f - t19;
                a1.yfov = t12->keys[t11].yfov * t37 + t21->keys[t15].yfov * t19;
                a1.dofEnabled = t12->keys[t11].dofEnabled != 0;
                a1.dofBlurAmt = t12->keys[t11].dofBlurAmt * t37 + t21->keys[t15].dofBlurAmt * t19;
                a1.dofNearPt = t12->keys[t11].dofNearPt * t37 + t21->keys[t15].dofNearPt * t19;
                a1.dofNearFalloff = t12->keys[t11].dofNearFalloff * t37 + t21->keys[t15].dofNearFalloff * t19;
                a1.dofFarPt = t12->keys[t11].dofFarPt * t37 + t21->keys[t15].dofFarPt * t19;
                a1.dofFarFalloff = t12->keys[t11].dofFarFalloff * t37 + t21->keys[t15].dofFarFalloff * t19;
            } else {
                t38 = t12->keys[t11].quat[3];
                t39 = t12->keys[t11].quat[2];
                t40 = t12->keys[t11].quat[1];
                a1.quat.v.data.x = t12->keys[t11].quat[0];
                a1.quat.v.data.y = t40;
                a1.quat.v.data.z = t39;
                a1.quat.v.data.w = t38;
                t41 = t12->keys[t11].xform[2];
                t42 = t12->keys[t11].xform[1];
                a1.xform.data.x = t12->keys[t11].xform[0];
                a1.xform.data.y = t42;
                a1.xform.data.z = t41;
                a1.yfov = t12->keys[t11].yfov;
                a1.dofEnabled = t12->keys[t11].dofEnabled != 0;
                a1.dofBlurAmt = t12->keys[t11].dofBlurAmt;
                a1.dofNearPt = t12->keys[t11].dofNearPt;
                a1.dofNearFalloff = t12->keys[t11].dofNearFalloff;
                a1.dofFarPt = t12->keys[t11].dofFarPt;
                a1.dofFarFalloff = t12->keys[t11].dofFarFalloff;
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
