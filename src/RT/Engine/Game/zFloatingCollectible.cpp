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
// TODO: World::EntityStub * World::_OGFloatingCollectibleSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800CFBE0, size 0x18, line 28
void World::_OGFloatingCollectibleSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800CFC00, size 0x64, line 28
// TODO: World::Entity * World::_OGFloatingCollectibleSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800CFCB0, size 0x1C, line 44
// TODO: void @unnamed@WAD02_cpp@::FloatingCollectibleEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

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

// 0x800CFEC0, size 0x1DC, line 250
// TODO: void zFloatingCollectible::Reset()

// 0x800D0210, size 0x5CC, line 318
// TODO: void zFloatingCollectible::SetupFX(zFXScriptSpawnPt *, zFXScriptSpawnPt **)
//   locals: float forceAgeRate

// 0x800D07E0, size 0x6C, line 341
// TODO: void zFloatingCollectible::Render()

// 0x800D0850, size 0x9A8, line 349
// TODO: void zFloatingCollectible::SceneExit()

// 0x800D1200, size 0x138, line 368
// TODO: void zFloatingCollectible::FindDriver()
//   locals: xBase *drivingObject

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

// 0x800D4200, size 0x520, line 679
// TODO: void zFloatingCollectible::UpdateToBeCollected(float)
//   locals: xVec3 *collectorPos; xVec3 *at; xVec3 targetVec; float diffAngle; float prevDiffAngle; float yTrans; float yDi
//           ff; float xzOffset; float xzDist; float yTransAmt; float xzTransAmt; float scaleFactor; float rotAngle

#ifdef NON_MATCHING
// 0x800D47F0, size 0xA4, line 788. Compiles, but does not match the original code.
void zFloatingCollectible::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    if (a1 - 0x2de30000 != 5227 && a1 - 0x389e0000 != 448 && a1 + 0x57470000 != 12359) {
        if (a1 - 0x27850000 != 35746) {
            if (a1 + 0x518e0000 == 59877) {
                this->SetVisible(false);
            }
        } else {
            if (xBaseIsEnabled(this)) {
                this->SetVisible(true);
            }
        }
    } else {
        this->Reset();
    }
}
#endif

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

#ifdef NON_MATCHING
// 0x800D6A90, size 0x38, line 866. Compiles, but does not match the original code.
bool zFloatingCollectible::IsScannable() {
    int v1;
    if (!this->collected && this->baseFlags & 1 && this->asset->ItemType == 7) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}
#endif

// 0x800D6AD0, size 0x24, line 880
// TODO: void zFloatingCollectibleInit(void *, void *)

// 0x800D6B00, size 0x2C, line 886
void zFloatingCollectibleSceneInit() {
    collectableTypeIndex = GetAssetTypeIndex(0x498e0000);
}

// 0x800D6B30, size 0x98, line 891
// TODO: void zFloatingCollectibleUpdate(float)
//   locals: zFloatingCollectible *current; zFloatingCollectible *last

// 0x800D6BD0, size 0x7C, line 915
// TODO: void zFloatingCollectibleSceneExit()
//   locals: zFloatingCollectible *current; zFloatingCollectible *last
