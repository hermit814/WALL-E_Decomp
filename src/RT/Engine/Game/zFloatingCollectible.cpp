// 0x800CFAC0, size 0x10, line 28
void World::_OGFloatingCollectibleEntity::Deactivate() {
    this->Destroy();
}

// 0x800CFAD0, size 0x50, line 28
void World::_OGFloatingCollectibleEntity::Destroy() {
    this->~_OGFloatingCollectibleEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800CFB80, size 0x8, line 28
void World::_OGFloatingCollectibleSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800CFB90, size 0x4C, line 28
World::EntityStub *World::_OGFloatingCollectibleSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800CFBE0, size 0x18, line 28
void World::_OGFloatingCollectibleSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800CFC00, size 0x64, line 28
World::Entity *World::_OGFloatingCollectibleSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World28_OGFloatingCollectibleEntity;
        *(int *)t1 = 0x498e0000;
    }
    return (World::Entity *)t1;
}

// 0x800CFCB0, size 0x1C, line 44
namespace {
void FloatingCollectibleEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_8_7B53 *)a1)->f8(a0);
}
}

// 0x800CFCD0, size 0x78, line 163
void zFloatingCollectible::Init(Sext::zFloatingCollectibleAsset *asset) {
    xBaseInit(this, asset);
    this->asset = asset;
    this->eventFunc = FloatingCollectibleEventWrapper;
    unsigned long long t1 = asset->VFX.internalUid;
    this->fxSpawnPtIdle_Asset = (zFXScriptSpawnPt *)zSceneFindObject(t1);
    unsigned long long t2 = asset->VFXCollect.internalUid;
    this->fxSpawnPtCollect_Asset = (zFXScriptSpawnPt *)zSceneFindObject(t2);
    this->LoadModel();
    this->linkArray = &asset->EventLinksNew;
}

#ifdef NON_MATCHING
// 0x800CFD50, size 0x124, line 192. Compiles, but does not match the original code.
void zFloatingCollectible::LoadModel() {
    Sext::zFloatingCollectibleAsset *t1 = this->asset;
    xOGRenderHelper::ModelHelperInfo *t2 = xOGRenderHelper::ModelHelperInfo::Create();
    this->modelRenderInfo = t2;
    if (t1->ModelInstance.shadowFlags & 8) {
        t2->Setup(&t1->ModelInstance, (eShadow)0, 0);
    } else {
        t2->Setup(&t1->ModelInstance, (eShadow)2, &this->simpleShadowCache);
    }
    World::ModelPrototypeEntity *t3 = xOGRenderHelper::GetModelPrototypeEntity(&t1->ModelInstance);
    if (!t3) {
        this->boundRadius = 0.25f;
    } else {
        World::CollisionMeshBlobEntity *t4 = t3->collmeshBlob;
        if (!t4) {
            this->boundRadius = 0.25f;
        } else {
            float v1;
            if (t4->triMesh.AABBExtents[0] > t4->triMesh.AABBExtents[1]) {
                v1 = t4->triMesh.AABBExtents[0];
            } else {
                v1 = t4->triMesh.AABBExtents[1];
            }
            float t5 = t4->triMesh.AABBExtents[2];
            float v3;
            if (v1 > t5) {
                float v2;
                if (t4->triMesh.AABBExtents[0] > t4->triMesh.AABBExtents[1]) {
                    v2 = t4->triMesh.AABBExtents[0];
                } else {
                    v2 = t4->triMesh.AABBExtents[1];
                }
                v3 = v2;
            } else {
                v3 = t5;
            }
            this->boundRadius = v3;
        }
    }
    Graphics::SimpleShadow_CacheInit(&this->simpleShadowCache, this->modelRenderInfo->modelArticle, 2.0f * this->boundRadius);
}
#endif

// 0x800CFE80, size 0x40, line 243
void zFloatingCollectible::Setup() {
    xBaseSetup(this);
    this->Reset();
}

#ifdef NON_MATCHING
// 0x800CFEC0, size 0x1DC, line 250. Compiles, but does not match the original code.
void zFloatingCollectible::Reset() {
    if (!(this->baseFlags & 2)) {
        xBaseReset(this, this->asset);
        this->collected = false;
    }
    this->collector = 0;
    Sext::zFloatingCollectibleAsset *t1 = this->asset;
    this->toBeCollected = false;
    this->reachedCollector = false;
    this->visible = true;
    float t2 = t1->CollectDistance * t1->CollectDistance;
    this->collectVel = 50.0f;
    this->collectDist2 = t2;
    this->StopFX(&this->fxSpawnPtIdle);
    this->StopFX(&this->fxSpawnPtCollect);
    if (this->fxSpawnPtIdle) {
        zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(this->fxSpawnPtIdle);
    }
    if (this->fxSpawnPtCollect) {
        zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(this->fxSpawnPtCollect);
    }
    this->fxSpawnPtIdle = 0;
    Sext::zFloatingCollectibleAsset *t3 = this->asset;
    this->fxSpawnPtCollect = 0;
    if (t3->ItemType == 7) {
        this->collectDist2 = -1.0f;
    }
    this->position.assign(this->asset->Position.x, this->asset->Position.y, this->asset->Position.z);
    this->matrix.pos.assign(this->position.x, this->position.y, this->position.z);
    ((xVec3 *)&this->matrix)->assign(0.0f, 0.0f, -1.0f);
    this->matrix.up.assign(0.0f, 1.0f, 0.0f);
    this->matrix.at.assign(1.0f, 0.0f, 0.0f);
    this->dPos.assign(0.0f, 0.0f, 0.0f);
    this->floatOffset = 0.0f;
    this->floatUp = true;
    this->FindDriver();
    if (!this->collected) {
        if (xBaseIsEnabled(this)) {
            this->SetupFX(this->fxSpawnPtIdle_Asset, &this->fxSpawnPtIdle);
            if (this->visible) {
                this->StartFX(this->fxSpawnPtIdle_Asset, &this->fxSpawnPtIdle);
                this->modelRenderInfo->Show();
            } else {
                this->modelRenderInfo->Hide();
            }
        } else {
            this->modelRenderInfo->Hide();
        }
    } else {
        this->modelRenderInfo->Hide();
    }
}
#endif

// 0x800D0210, size 0x5CC, line 318
// TODO: void zFloatingCollectible::SetupFX(zFXScriptSpawnPt *, zFXScriptSpawnPt **)
//   locals: float forceAgeRate

#ifdef NON_MATCHING
// 0x800D07E0, size 0x6C, line 341. Compiles, but does not match the original code.
void zFloatingCollectible::Render() {
    this->matrix.pos = this->position;
    ((xOGRenderHelper::HelperInfo *)*(int *)((char *)this + 0x24))->SetPos((World::ModelInstanceArticle *)*(int *)((char *)*(int *)((char *)this + 0x24) + 0x28), this->matrix);
    ((xOGRenderHelper::HelperInfo *)*(int *)((char *)this + 0x24))->SetLightKit((World::ModelInstanceArticle *)*(int *)((char *)*(int *)((char *)this + 0x24) + 0x28), &World::WorldPrivate::primaryScene->kitArray[3]);
}
#endif

// 0x800D0850, size 0x9A8, line 349
// TODO: void zFloatingCollectible::SceneExit()

#ifdef NON_MATCHING
// 0x800D1200, size 0x138, line 368. Compiles, but does not match the original code.
void zFloatingCollectible::FindDriver() {
    float t7;
    float t12;
    float t5;
    float t14;
    xEntFrame *t4;
    float t13;
    xEnt *t3;
    float t11;
    float t10;
    float t8;
    float t9;
    float t6;
    unsigned long long t1;
    xBase *t2;
    if ((int)this->asset->DriveType == 1) {
        t1 = this->asset->DrivenByObject.DriverObject.internalUid;
        t2 = zSceneFindObject(t1);
        if (t2->baseType == 0x49810300) {
            this->driver = (xEnt *)*(int *)((char *)t2 + 0x58);
        } else {
            this->driver = (xEnt *)t2;
        }
    } else {
        this->driver = 0;
    }
    t3 = this->driver;
    if (t3) {
        t4 = t3->frame;
        t5 = this->position.y;
        t6 = this->position.x - t4->mat.pos.x;
        t7 = this->position.z;
        this->driveOffset.x = t6;
        t8 = t5 - t4->mat.pos.y;
        this->driveOffset.y = t8;
        t9 = t7 - t4->mat.pos.z;
        this->driveOffset.z = t9;
        t10 = t3->model->Mat.at.x * t3->model->Mat.at.x + t3->model->Mat.at.y * t3->model->Mat.at.y;
        t11 = t3->model->Mat.at.z;
        t12 = t3->model->Mat.at.x * t6 + t3->model->Mat.at.y * t8;
        t13 = t3->model->Mat.up.z * t3->model->Mat.up.z + (t3->model->Mat.up.x * t3->model->Mat.up.x + t3->model->Mat.up.y * t3->model->Mat.up.y);
        t14 = t3->model->Mat.up.z * t9 + (t3->model->Mat.up.x * t6 + t3->model->Mat.up.y * t8);
        this->driveOffset.x = (t3->model->Mat.right.z * t9 + (t3->model->Mat.right.x * t6 + t3->model->Mat.right.y * t8)) / (t3->model->Mat.right.z * t3->model->Mat.right.z + (t3->model->Mat.right.x * t3->model->Mat.right.x + t3->model->Mat.right.y * t3->model->Mat.right.y));
        this->driveOffset.y = t14 / t13;
        this->driveOffset.z = (t11 * t9 + t12) / (t11 * t11 + t10);
    }
}
#endif

// 0x800D1350, size 0xBD4, line 451
// TODO: void zFloatingCollectible::StartCollecting(xEnt *)

// 0x800D1F30, size 0x778, line 463
// TODO: void zFloatingCollectible::Collect()

// 0x800D26D0, size 0x4CC, line 520
// TODO: void zFloatingCollectible::StopFX(zFXScriptSpawnPt **)

// 0x800D2BA0, size 0x664, line 532
// TODO: void zFloatingCollectible::StartFX(zFXScriptSpawnPt *, zFXScriptSpawnPt **)

// 0x800D3210, size 0x6C, line 544
void zFloatingCollectible::Update(float a0) {
    if (!this->collected) {
        if (this->toBeCollected) {
            this->UpdateToBeCollected(a0);
        } else {
            this->UpdateIdle(a0);
        }
        if (this->visible) {
            this->Render();
        }
    }
}

// 0x800D3280, size 0xF74, line 570
// TODO: void zFloatingCollectible::UpdateIdle(float)
//   locals: float offset; xQuat currentRot; xQuat dRot; float dRotAngle; xVec3 offset; xVec3 pos; xEnt *closestPlayer; flo
//           at closestDist2; bool canCollect; int ii; float dist2

#ifdef NON_MATCHING
// 0x800D4200, size 0x520, line 679. Compiles, but does not match the original code.
void zFloatingCollectible::UpdateToBeCollected(float dt) {
    xVec3 targetVec;
    float t27;
    float t36;
    float yTrans;
    float t45;
    float v2;
    float v3;
    int t4;
    float t22;
    float t31;
    float t41;
    float rotAngle;
    float v1;
    float t12;
    float t42;
    float t51;
    float t48;
    float t1;
    float t2;
    float t3;
    float t5;
    float t6;
    float t8;
    float t10;
    float t11;
    float t13;
    float t14;
    float t18;
    float t19;
    float t20;
    float t21;
    float t23;
    float t24;
    float t25;
    float t26;
    float t28;
    float t29;
    float t30;
    float t32;
    float t33;
    float t34;
    float t35;
    float t37;
    float t38;
    float t39;
    float t40;
    float t43;
    float t44;
    float t46;
    float t49;
    float t50;
    float t52;
    float xzOffset;
    float t53;
    float t54;
    float t55;
    float t56;
    float t57;
    float t58;
    float t59;
    float t60;
    float t61;
    float t62;
    float t63;
    int t64;
    int t65;
    int t66;
    int t67;
    int t68;
    float t69;
    float t70;
    t1 = *(float *)((char *)this + 0x68);
    t2 = *(float *)((char *)this + 0x6c);
    t3 = *(float *)((char *)this + 0x70);
    this->oldPos = this->position;
    t4 = *(int *)((char *)*(int *)((char *)this + 0x94) + 0x58);
    t5 = t2 - *(float *)((char *)t4 + 0x34);
    t6 = t1 - *(float *)((char *)t4 + 0x30);
    t8 = t3 - *(float *)((char *)t4 + 0x38);
    targetVec.y = t5;
    t10 = t5 * t5;
    targetVec.x = t6;
    t11 = t6 * t6 + t10;
    targetVec.z = t8;
    t12 = t8 * t8 + t11;
    if (!(t12 < 9.9999994e-11f)) {
        t13 = 1.0f / (t12 * xrsqrt(t12));
        t14 = targetVec.y * t13;
        t18 = targetVec.z * t13;
        targetVec.x = targetVec.x * t13;
        targetVec.y = t14;
        targetVec.z = t18;
    }
    t19 = *(float *)((char *)t4 + 0x28);
    t20 = *(float *)((char *)t4 + 0x20);
    t21 = (float)atan2(t20, t19);
    t22 = xAngleClampFast(t21);
    t23 = targetVec.z;
    t24 = targetVec.x;
    t25 = (float)atan2(t24, t23);
    t26 = t22 - xAngleClampFast(t25);
    t27 = xDangleClamp(t26);
    t28 = *(float *)((char *)t4 + 0x28);
    t29 = *(float *)((char *)t4 + 0x20);
    t30 = (float)atan2(t29, t28);
    t31 = xAngleClampFast(t30);
    t32 = *(float *)((char *)this + 0xc0);
    t33 = *(float *)((char *)this + 0xb8);
    t34 = (float)atan2(t33, t32);
    t35 = t31 - xAngleClampFast(t34);
    t36 = xDangleClamp(t35);
    if (fabsf(t36) < fabsf(t27)) {
        t37 = *(float *)((char *)this + 0xbc);
        t38 = *(float *)((char *)this + 0xc0);
        targetVec.x = *(float *)((char *)this + 0xb8);
        targetVec.y = t37;
        targetVec.z = t38;
        yTrans = t36;
    } else {
        yTrans = t27;
    }
    if (*(unsigned char *)((char *)this + 0x99)) {
        this->Collect();
    } else {
        if (targetVec.x * targetVec.x + targetVec.z * targetVec.z < 1e-05) {
            t39 = *(float *)((char *)t4 + 0x24);
            t40 = *(float *)((char *)t4 + 0x28);
            targetVec.x = *(float *)((char *)t4 + 0x20);
            targetVec.y = t39;
            targetVec.z = t40;
        } else {
            t41 = 1.5707964f * dt;
            if (t41 > fabsf(yTrans)) {
                rotAngle = fabsf(yTrans);
            } else {
                rotAngle = t41;
            }
            if (yTrans < 0.0f) {
                v1 = -rotAngle;
            } else {
                v1 = rotAngle;
            }
            t42 = (float)sin(v1);
            t43 = (float)cos(v1);
            t44 = targetVec.z * t42 + targetVec.x * t43;
            targetVec.z = targetVec.z * t43 - targetVec.x * t42;
            targetVec.x = t44;
        }
        t45 = *(float *)((char *)this + 0xa0) * dt;
        t46 = *(float *)((char *)this + 0x70);
        *(float *)((char *)this + 0xa0) = 10.0f * dt + *(float *)((char *)this + 0xa0);
        t48 = t45 * 1.0f;
        t49 = t46 - *(float *)((char *)t4 + 0x38);
        t50 = *(float *)((char *)this + 0x68) - *(float *)((char *)t4 + 0x30);
        t51 = t50 * t50 + t49 * t49;
        t52 = t51 * xrsqrt(t51) - t48;
        if (t52 < 0.0f) {
            xzOffset = 0.0f;
        } else {
            xzOffset = t52;
        }
        t53 = *(float *)((char *)t4 + 0x34) - *(float *)((char *)this + 0x6c);
        if (t45 > fabsf(t53)) {
            v2 = fabsf(t53);
        } else {
            v2 = t45;
        }
        if (t53 < 0.0f) {
            v3 = -v2;
        } else {
            v3 = v2;
        }
        t54 = *(float *)((char *)this + 0x6c) + v3;
        t55 = targetVec.z;
        t56 = targetVec.x * xzOffset + *(float *)((char *)t4 + 0x30);
        *(float *)((char *)this + 0x6c) = t54;
        *(float *)((char *)this + 0x68) = t56;
        t57 = t55 * xzOffset + *(float *)((char *)t4 + 0x38);
        *(float *)((char *)this + 0x70) = t57;
        t58 = t54 - *(float *)((char *)t4 + 0x34);
        t59 = t56 - *(float *)((char *)t4 + 0x30);
        t60 = t57 - *(float *)((char *)t4 + 0x38);
        if (t60 * t60 + (t59 * t59 + t58 * t58) <= 1.0f) {
            *(unsigned char *)((char *)this + 0x99) = 1;
        }
    }
    t61 = *(float *)((char *)this + 0x70) - *(float *)((char *)this + 0x88);
    t62 = *(float *)((char *)this + 0x68);
    t63 = *(float *)((char *)this + 0x6c) - *(float *)((char *)this + 0x84);
    t64 = *(int *)((char *)this + 0xac);
    *(float *)((char *)this + 0x74) = t62 - *(float *)((char *)this + 0x80);
    *(float *)((char *)this + 0x78) = t63;
    *(float *)((char *)this + 0x7c) = t61;
    if (t64) {
        *(float *)((char *)t64 + 0xf8) = t62;
        *(float *)((char *)t64 + 0xfc) = *(float *)((char *)this + 0x6c);
        *(float *)((char *)t64 + 0x100) = *(float *)((char *)this + 0x70);
        t65 = *(int *)((char *)this + 0xac);
        t66 = *(int *)((char *)this + 0x2c);
        *(int *)((char *)t65 + 0xc8) = *(int *)((char *)this + 0x28);
        *(int *)((char *)t65 + 0xcc) = t66;
        *(int *)((char *)t65 + 0xd0) = *(int *)((char *)this + 0x30);
        *(int *)((char *)t65 + 0xd4) = *(int *)((char *)this + 0x34);
        t67 = *(int *)((char *)this + 0x3c);
        *(int *)((char *)t65 + 0xd8) = *(int *)((char *)this + 0x38);
        *(int *)((char *)t65 + 0xdc) = t67;
        *(int *)((char *)t65 + 0xe0) = *(int *)((char *)this + 0x40);
        *(int *)((char *)t65 + 0xe4) = *(int *)((char *)this + 0x44);
        t68 = *(int *)((char *)this + 0x4c);
        *(int *)((char *)t65 + 0xe8) = *(int *)((char *)this + 0x48);
        *(int *)((char *)t65 + 0xec) = t68;
        *(int *)((char *)t65 + 0xf0) = *(int *)((char *)this + 0x50);
        *(int *)((char *)t65 + 0xf4) = *(int *)((char *)this + 0x54);
        *(unsigned char *)((char *)t65 + 0x4b) = 1;
        *(xVec3 **)((char *)*(int *)((char *)this + 0xac) + 0x5c) = &this->matrix.pos;
        *(xVec3 **)((char *)*(int *)((char *)this + 0xac) + 0x60) = &this->dPos;
    }
    t69 = targetVec.y;
    t70 = targetVec.z;
    *(float *)((char *)this + 0xb8) = targetVec.x;
    *(float *)((char *)this + 0xbc) = t69;
    *(float *)((char *)this + 0xc0) = t70;
}
#endif

// 0x800D47F0, size 0xA4, line 788
void zFloatingCollectible::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch (a1) {
    case 0x2de3146b:
    case 0x389e01c0:
    case 0xa8b93047:
        this->Reset();
        break;
    case 0x27858ba2:
        if (xBaseIsEnabled(this)) {
            this->SetVisible(true);
        }
        break;
    case 0xae72e9e5:
        this->SetVisible(false);
        break;
    }
}

// 0x800D48A0, size 0x60, line 812
void zFloatingCollectible::Save(xSerial *s) {
    xBaseSave(this, s);
    if (this->collected) {
        s->Write_b1(1);
    } else {
        s->Write_b1(0);
    }
}

// 0x800D4900, size 0x10F0, line 824
// TODO: void zFloatingCollectible::Load(xSerial *)
//   locals: int b

// 0x800D59F0, size 0x10A0, line 842
// TODO: void zFloatingCollectible::SetVisible(bool)

// 0x800D6A90, size 0x38, line 866
bool zFloatingCollectible::IsScannable() {
    bool v1 = false;
    if (!this->collected && this->baseFlags & 1 && this->asset->ItemType == 7) {
        v1 = true;
    }
    return v1;
}

// 0x800D6AD0, size 0x24, line 880
void zFloatingCollectibleInit(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__20zFloatingCollectible;
    }
    ((VObj_1C_2_6D01 *)a0)->f2(a1);
}

// 0x800D6B00, size 0x2C, line 886
void zFloatingCollectibleSceneInit() {
    collectableTypeIndex = GetAssetTypeIndex(0x498e0000);
}

#ifdef NON_MATCHING
// 0x800D6B30, size 0x98, line 891. Compiles, but does not match the original code.
void zFloatingCollectibleUpdate(float dt) {
    int t1;
    unsigned int v1;
    int t2;
    t1 = *(int *)((char *)globals.sceneCur + collectableTypeIndex * 4 + 0x450);
    t2 = t1 + *(int *)((char *)globals.sceneCur + collectableTypeIndex * 4 + 0x70) * 416;
    v1 = t1;
    while (v1 < t2) {
        if (*(unsigned short *)((char *)v1 + 0xe) & 1) {
            ((VObj_1C_7_6488 *)v1)->f7(dt);
        }
        v1 += 416;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800D6BD0, size 0x7C, line 915. Compiles, but does not match the original code.
void zFloatingCollectibleSceneExit() {
    int t1;
    unsigned int v1;
    int t2;
    t1 = *(int *)((char *)globals.sceneCur + collectableTypeIndex * 4 + 0x450);
    t2 = t1 + *(int *)((char *)globals.sceneCur + collectableTypeIndex * 4 + 0x70) * 416;
    v1 = t1;
    while (v1 < t2) {
        ((VObj_1C_6_663C *)v1)->f6();
        v1 += 416;
    }
}
#endif
