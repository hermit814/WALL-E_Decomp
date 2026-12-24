namespace Debug { Debug::QuaternionFormatter quaternionFormatter; }
char zz_bss_4[4];
namespace Math { Math::Matrix43 _matZero; }
namespace Math { Math::Matrix43 _matIdentity; }
unsigned int PLAYER_RUMBLE_ID;
char zz_bss_6c[4];
namespace _OGFloatingCollectibleNS { World::_OGFloatingCollectibleSchema _OGFloatingCollectibleschema; }
char zz_bss_88[8];
namespace _OGFMVReferenceNS { World::_OGFMVReferenceSchema _OGFMVReferenceschema; }
char zz_bss_a8[8];
namespace  { bool ribbonInUse[128]; }
namespace  { xFXRibbon ribbonPool[128]; }
namespace _OGFXScriptAssetNS { World::_OGFXScriptAssetSchema _OGFXScriptAssetschema; }
char zz_bss_d48[8];
namespace _OGFXScriptSpawnPtAssetNS { World::_OGFXScriptSpawnPtAssetSchema _OGFXScriptSpawnPtAssetschema; }
char zz_bss_d68[8];
zFXScriptSpawnPtMgr *fxScriptSpawnPtMgr;
int g_enableGameExtras;
int g_currDay;
int g_currMonth;
int g_gameExtraFlags;
char zz_bss_d84[4];
EGGItemFuncs EGGEmpty;
int g_flg_chEnabled;
float sCheatTimer;
int sCheatInputCount;
char zz_bss_da4[4];
unsigned int sCheatPressed[16];
xEnt *sGalleryTitle;
eGameMode gGameMode;
_GameOstrich gGameOstrich;
char zz_bss_df4[4];
unsigned int sGameMode_DispatchTable[12];
namespace _OGGustNS { World::_OGGustSchema _OGGustschema; }
char zz_bss_e40[8];
namespace _OGSwitchLeverNS { World::_OGSwitchLeverSchema _OGSwitchLeverschema; }
char zz_bss_e60[8];
namespace _OGLaunchNS { World::_OGLaunchSchema _OGLaunchschema; }
char zz_bss_e80[8];
namespace  { float sLaunchReelInBeginBounce; }
char zz_bss_e8c[244];
namespace zInteractionNS { xAnimTable *animTables; }
namespace  { World::ModelInstanceAsset *modelInstanceAsset; }
namespace  { xOGRenderHelper::HelperInfo *modelInstanceAssetInfo; }
char zz_bss_f8c[4];
namespace _OGJSP_Extra_DataNS { World::_OGJSP_Extra_DataSchema _OGJSP_Extra_Dataschema; }
char zz_bss_fa8[8];
namespace zJSPExtraData { jspGroupPair sJspGroupPairs[10]; }
namespace zJSPExtraData { int sNumPairs; }
char zz_bss_10a4[4];
namespace _OGLensFlareNS { World::_OGLensFlareSchema _OGLensFlareschema; }
char zz_bss_10c0[8];
namespace _OGLensFlareSpawnPtNS { World::_OGLensFlareSpawnPtSchema _OGLensFlareSpawnPtschema; }
char zz_bss_10e0[8];
namespace tweak { unsigned int numLensFlareRayCasts; }
namespace tweak { float pixelArea; }
namespace tweak { float unscaledPixelArea; }
char zz_bss_10f4[12];
namespace _OGLocatorNS { World::_OGLocatorSchema _OGLocatorschema; }
char zz_bss_1118[8];
EngineOG::zMainOGModule mainOGMod;
char zz_bss_11bc[4];
char zz_bss_11c0[20];
namespace EngineOG { EngineOG::SceneData TheScene; }
char zz_bss_2280[16];
namespace EngineOG { Graphics::MaterialDepotSpace TheCameraSpace; }
namespace EngineOG { Graphics::ScreenRenderTarget TheScreenTarget; }
char zz_bss_24d0[16];
namespace EngineOG { Graphics::ScreenView MainScreenView; }
namespace EngineOG { EngineOG::DirtyDiscCallBack gDirtyDiscCallBack; }
namespace EngineOG { Graphics::ProjectShadowView TheProjectShadowView; }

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

// 0x800CFD50, size 0x124, line 192
void zFloatingCollectible::LoadModel() {
    World::ModelInstanceAsset *modelInstanceAsset = &this->asset->ModelInstance;
    xOGRenderHelper::ModelHelperInfo *t1 = xOGRenderHelper::ModelHelperInfo::Create();
    this->modelRenderInfo = t1;
    if (modelInstanceAsset->shadowFlags & 8) {
        t1->Setup(modelInstanceAsset, (eShadow)0, 0);
    } else {
        t1->Setup(modelInstanceAsset, (eShadow)2, &this->simpleShadowCache);
    }
    World::ModelPrototypeEntity *t2 = xOGRenderHelper::GetModelPrototypeEntity(modelInstanceAsset);
    if (!t2) {
        this->boundRadius = 0.25f;
    } else if (!t2->collmeshBlob) {
        this->boundRadius = 0.25f;
    } else {
        float v1;
        if (t2->collmeshBlob->triMesh.AABBExtents[0] > t2->collmeshBlob->triMesh.AABBExtents[1]) {
            v1 = t2->collmeshBlob->triMesh.AABBExtents[0];
        } else {
            v1 = t2->collmeshBlob->triMesh.AABBExtents[1];
        }
        float v3;
        if (v1 > t2->collmeshBlob->triMesh.AABBExtents[2]) {
            float v2;
            if (t2->collmeshBlob->triMesh.AABBExtents[0] > t2->collmeshBlob->triMesh.AABBExtents[1]) {
                v2 = t2->collmeshBlob->triMesh.AABBExtents[0];
            } else {
                v2 = t2->collmeshBlob->triMesh.AABBExtents[1];
            }
            v3 = v2;
        } else {
            v3 = t2->collmeshBlob->triMesh.AABBExtents[2];
        }
        this->boundRadius = v3;
    }
    Graphics::SimpleShadow_CacheInit(&this->simpleShadowCache, this->modelRenderInfo->modelArticle, 2.0f * this->boundRadius);
}

// 0x800CFE80, size 0x40, line 243
void zFloatingCollectible::Setup() {
    xBaseSetup(this);
    this->Reset();
}

// 0x800CFEC0, size 0x1DC, line 250
void zFloatingCollectible::Reset() {
    if (!(this->baseFlags & 2)) {
        xBaseReset(this, this->asset);
        this->collected = false;
    }
    this->collector = 0;
    this->toBeCollected = false;
    this->reachedCollector = false;
    this->visible = true;
    float t1 = this->asset->CollectDistance * this->asset->CollectDistance;
    this->collectVel = 50.0f;
    this->collectDist2 = t1;
    this->StopFX(&this->fxSpawnPtIdle);
    this->StopFX(&this->fxSpawnPtCollect);
    if (this->fxSpawnPtIdle) {
        zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(this->fxSpawnPtIdle);
    }
    if (this->fxSpawnPtCollect) {
        zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(this->fxSpawnPtCollect);
    }
    this->fxSpawnPtIdle = 0;
    this->fxSpawnPtCollect = 0;
    if (this->asset->ItemType == 7) {
        this->collectDist2 = -1.0f;
    }
    assign__5xVec3Ffff(&this->position, this->asset->Position.x, this->asset->Position.y, this->asset->Position.z);
    assign__5xVec3Ffff(&this->matrix.pos, this->position.x, this->position.y, this->position.z);
    assign__5xVec3Ffff(&this->matrix, 0.0f, 0.0f, -1.0f);
    assign__5xVec3Ffff(&this->matrix.up, 0.0f, 1.0f, 0.0f);
    assign__5xVec3Ffff(&this->matrix.at, 1.0f, 0.0f, 0.0f);
    assign__5xVec3Ffff(&this->dPos, 0.0f, 0.0f, 0.0f);
    this->floatOffset = 0.0f;
    this->floatUp = true;
    this->FindDriver();
    if (!this->collected) {
        if (xBaseIsEnabled__FPC5xBase(this)) {
            this->SetupFX(this->fxSpawnPtIdle_Asset, &this->fxSpawnPtIdle);
            if (this->visible) {
                this->StartFX(this->fxSpawnPtIdle_Asset, &this->fxSpawnPtIdle);
                this->modelRenderInfo->Show();
                return;
            }
            this->modelRenderInfo->Hide();
            return;
        }
    }
    this->modelRenderInfo->Hide();
}

#ifdef NON_MATCHING
// 0x800D0210, size 0x5CC, line 318. Compiles, but does not match the original code.
void zFloatingCollectible::SetupFX(zFXScriptSpawnPt *fxSpawnPt_Asset, zFXScriptSpawnPt **fxSpawnPt) {
    if (fxSpawnPt_Asset) {
        zFXScriptSpawnPtMgr *t1 = fxScriptSpawnPtMgr;
        int t2 = *(int *)((char *)t1 + 0x1180c);
        int t3 = *(int *)((char *)t1 + 0x11808);
        int t4 = (t3 + t2) % 256;
        if (t2 >= 256) {
            *(int *)((char *)t1 + 0x11808) = (t3 + 1) % 256;
        } else {
            (*(int *)((char *)t1 + 0x1180c))++;
        }
        *(int *)((char *)(&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540] + 0x110) = 0;
        unsigned int t5 = (&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540];
        if (!*(int *)((char *)t5 + 0x38)) {
            int v1;
            for (v1 = 0; v1 < *(int *)((char *)t5 + 0x44); v1++) {
                if (*(int *)((char *)*(int *)((char *)t5 + 0x40) + v1 * 4) == 1) {
                    ((zFXScriptSpawnPt *)t5)->StopFX(v1);
                }
            }
            *(unsigned char *)((char *)t5 + 0x48) = 0;
            if (*(int *)((char *)t5 + 0x34)) {
                int v2;
                for (v2 = 0; v2 < *(int *)((char *)*(int *)((char *)t5 + 0x34) + 0x38); v2++) {
                    int t6 = *(int *)((char *)t5 + 0xb0) + v2 * 136;
                    if (*(int *)((char *)t6 + 0x3c) >= 0) {
                        xBase *t7 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t6 + 0x24) + 0x28));
                        *(xBase **)((char *)t6 + 0x28) = t7;
                        int t8 = ((VObj_1C_10_005A *)t7)->f10();
                        *(int *)((char *)*(int *)((char *)t8 + 0x14) + *(int *)((char *)t6 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t8 + 0x14) + (*(int *)((char *)t8 + 0x18) << 2)) - 0x4);
                        (*(int *)((char *)t8 + 0x18))--;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t8 + 0x14) + *(int *)((char *)t6 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t6 + 0x3c);
                        *(int *)((char *)t6 + 0x3c) = -1;
                    }
                }
                int v3;
                for (v3 = 0; v3 < *(int *)((char *)*(int *)((char *)t5 + 0x34) + 0x3c); v3++) {
                    int t9 = *(int *)((char *)t5 + 0xb4) + v3 * 144;
                    if (*(int *)((char *)t9 + 0x8c) >= 0) {
                        xBase *t10 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t9 + 0x30) + 0x28));
                        *(xBase **)((char *)t9 + 0x34) = t10;
                        int t11 = ((VObj_1C_10_005A *)t10)->f10();
                        *(int *)((char *)*(int *)((char *)t11 + 0x14) + *(int *)((char *)t9 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t11 + 0x14) + (*(int *)((char *)t11 + 0x18) << 2)) - 0x4);
                        (*(int *)((char *)t11 + 0x18))--;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t11 + 0x14) + *(int *)((char *)t9 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t9 + 0x8c);
                        *(int *)((char *)t9 + 0x8c) = -1;
                        *(float *)((char *)t9 + 0x28) = -1.0f;
                    }
                }
            }
            *(int *)((char *)t5 + 0x38) = 1;
            unsigned int t12 = (&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540];
            *(unsigned char *)((char *)t12 + 0x48) = 0;
            if (*(int *)((char *)t12 + 0x34)) {
                int v4;
                for (v4 = 0; v4 < *(int *)((char *)*(int *)((char *)t12 + 0x34) + 0x38); v4++) {
                    int t13 = *(int *)((char *)t12 + 0xb0) + v4 * 136;
                    if (*(int *)((char *)t13 + 0x3c) >= 0) {
                        xBase *t14 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t13 + 0x24) + 0x28));
                        *(xBase **)((char *)t13 + 0x28) = t14;
                        int t15 = ((VObj_1C_10_005A *)t14)->f10();
                        *(int *)((char *)*(int *)((char *)t15 + 0x14) + *(int *)((char *)t13 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t15 + 0x14) + (*(int *)((char *)t15 + 0x18) << 2)) - 0x4);
                        (*(int *)((char *)t15 + 0x18))--;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t15 + 0x14) + *(int *)((char *)t13 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t13 + 0x3c);
                        *(int *)((char *)t13 + 0x3c) = -1;
                    }
                }
                int v5;
                for (v5 = 0; v5 < *(int *)((char *)*(int *)((char *)t12 + 0x34) + 0x3c); v5++) {
                    int t16 = *(int *)((char *)t12 + 0xb4) + v5 * 144;
                    if (*(int *)((char *)t16 + 0x8c) >= 0) {
                        xBase *t17 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t16 + 0x30) + 0x28));
                        *(xBase **)((char *)t16 + 0x34) = t17;
                        int t18 = ((VObj_1C_10_005A *)t17)->f10();
                        *(int *)((char *)*(int *)((char *)t18 + 0x14) + *(int *)((char *)t16 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t18 + 0x14) + (*(int *)((char *)t18 + 0x18) << 2)) - 0x4);
                        (*(int *)((char *)t18 + 0x18))--;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t18 + 0x14) + *(int *)((char *)t16 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t16 + 0x8c);
                        *(int *)((char *)t16 + 0x8c) = -1;
                        *(float *)((char *)t16 + 0x28) = -1.0f;
                    }
                }
            }
        }
        *(int *)((char *)(&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540] + 0x38) = 1;
        unsigned int t19 = (&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540];
        *fxSpawnPt = (zFXScriptSpawnPt *)t19;
        if ((int)t19) {
            ((zFXScriptSpawnPt *)t19)->PoolInit(fxSpawnPt_Asset->fxScript, false);
            (*fxSpawnPt)->asset = fxSpawnPt_Asset->asset;
            (*fxSpawnPt)->baseTransform.transform.pos = this->matrix.pos;
            zFXScriptSpawnPt *t20 = *fxSpawnPt;
            t20->baseTransform.transform.right = this->matrix.right;
            t20->baseTransform.transform.flags = this->matrix.flags;
            t20->baseTransform.transform.up = this->matrix.up;
            t20->baseTransform.transform.pad1 = this->matrix.pad1;
            t20->baseTransform.transform.at = this->matrix.at;
            t20->baseTransform.transform.pad2 = this->matrix.pad2;
            t20->useInitialRotationPointDrive = true;
            (*fxSpawnPt)->driverPos = &this->matrix.pos;
            (*fxSpawnPt)->driverDPos = &this->dPos;
            float forceAgeRate = 3.0f;
            zFXScriptSpawnPt *t21 = *fxSpawnPt;
            if (t21->ogSpawnPts && t21->fxScript->numOGSpawnPts > 0) {
                int v6 = 0 * 144;
                int i;
                for (i = 0; i < t21->fxScript->numOGSpawnPts; i++) {
                    *(float *)((char *)t21->ogSpawnPts + v6 + 0x28) = forceAgeRate;
                    v6 += 144;
                }
            }
            (*fxSpawnPt)->Setup();
        }
    }
}
#endif

// 0x800D07E0, size 0x6C, line 341
void zFloatingCollectible::Render() {
    float t2;
    int *t3 = (int *)((char *)this + 0x24);
    float t1 = *(float *)((char *)this + 0x70);
    t2 = *(float *)((char *)this + 0x6c);
    *(float *)((char *)this + 0x58) = *(float *)((char *)this + 0x68);
    *(float *)((char *)this + 0x5c) = t2;
    *(float *)((char *)this + 0x60) = t1;
    ((xOGRenderHelper::HelperInfo *)*t3)->SetPos((World::ModelInstanceArticle *)*(int *)((char *)*t3 + 0x28), this->matrix);
    ((xOGRenderHelper::HelperInfo *)*t3)->SetLightKit((World::ModelInstanceArticle *)*(int *)((char *)*t3 + 0x28), World::WorldPrivate::primaryScene->kitArray + 3);
}

#ifdef NON_MATCHING
// 0x800D0850, size 0x9A8, line 349. Compiles, but does not match the original code.
void zFloatingCollectible::SceneExit() {
int d__ __attribute__((aligned(16))); (void)d__;
    int t9;
    int v11;
    int v12;
    int t31;
    int t38;
    int v9;
    int v10;
    int t17;
    int t20;
    int v21;
    int v22;
    int t39;
    int t42;
    int t10;
    int t13;
    int t16;
    int t32;
    int t35;
    int v23;
    int v24;
    int v8;
    int v20;
    int t1;
    int t2;
    int v5;
    int v1;
    int v4;
    int v2;
    int v3;
    int t4;
    int v6;
    int t6;
    int v7;
    int t8;
    xBase *t11;
    int t12;
    xBase *t14;
    int t15;
    xBase *t18;
    int t19;
    xBase *t21;
    int t22;
    int t23;
    int t24;
    int v17;
    int v13;
    int v16;
    int v14;
    int v15;
    int t26;
    int v18;
    int t28;
    int v19;
    int t30;
    xBase *t33;
    int t34;
    xBase *t36;
    int t37;
    xBase *t40;
    int t41;
    xBase *t43;
    int t44;
    int t45;
    t1 = *(int *)((char *)this + 0xa4);
    if (t1) {
        if (*(int *)((char *)t1 + 0xb4) && *(int *)((char *)*(int *)((char *)t1 + 0x34) + 0x3c) > 0) {
            t2 = *(int *)((char *)*(int *)((char *)t1 + 0x34) + 0x3c) - 8;
            if (*(int *)((char *)*(int *)((char *)t1 + 0x34) + 0x3c) > 8) {
                if (*(int *)((char *)*(int *)((char *)t1 + 0x34) + 0x3c) >= 0 && *(int *)((char *)*(int *)((char *)t1 + 0x34) + 0x3c) <= 0x7ffffffe) {
                    v1 = 1;
                } else {
                    v1 = 0;
                }
                if (v1 && t2 > 0) {
                    v2 = 0;
                    v3 = 0;
                    for (int i3 = 0; i3 < (unsigned int)(t2 + 7) >> 3; i3++) {
                        *(unsigned char *)((char *)(*(int *)((char *)t1 + 0xb4) + v2) + 0x2c) = 1;
                        *(unsigned char *)((char *)(*(int *)((char *)t1 + 0xb4) + v2) + 0xbc) = 1;
                        *(unsigned char *)((char *)(*(int *)((char *)t1 + 0xb4) + v2) + 0x14c) = 1;
                        *(unsigned char *)((char *)(*(int *)((char *)t1 + 0xb4) + v2) + 0x1dc) = 1;
                        *(unsigned char *)((char *)(*(int *)((char *)t1 + 0xb4) + v2) + 0x26c) = 1;
                        *(unsigned char *)((char *)(*(int *)((char *)t1 + 0xb4) + v2) + 0x2fc) = 1;
                        *(unsigned char *)((char *)(*(int *)((char *)t1 + 0xb4) + v2) + 0x38c) = 1;
                        *(unsigned char *)((char *)(*(int *)((char *)t1 + 0xb4) + v2) + 0x41c) = 1;
                        v2 += 1152;
                        v3 += 8;
                    }
                    v4 = v3;
                } else {
                    v4 = 0;
                }
                v5 = v4;
            } else {
                v5 = 0;
            }
            t4 = *(int *)((char *)*(int *)((char *)t1 + 0x34) + 0x3c) - v5;
            if (v5 < *(int *)((char *)*(int *)((char *)t1 + 0x34) + 0x3c)) {
                v6 = v5 * 144;
                for (int i5 = 0; i5 < t4; i5++) {
                    *(unsigned char *)((char *)(*(int *)((char *)t1 + 0xb4) + v6) + 0x2c) = 1;
                    v6 += 144;
                }
            }
        }
        t6 = *(int *)((char *)this + 0xa4);
        if (*(int *)((char *)t6 + 0xb0) && *(int *)((char *)*(int *)((char *)t6 + 0x34) + 0x38) > 0) {
            v7 = 0;
            for (int i7 = 0; i7 < *(int *)((char *)*(int *)((char *)t6 + 0x34) + 0x38); i7++) {
                t8 = *(int *)((char *)t6 + 0xb0) + v7;
                if (100.0f > *(float *)((char *)*(int *)((char *)*(int *)((char *)t8 + 0x28) + 0x20) + 0xb0)) {
                    *(unsigned char *)((char *)t8 + 0x20) = 1;
                }
                v7 += 136;
            }
        }
        t9 = *(int *)((char *)this + 0xa4);
        v8 = 0;
        while (v8 < *(int *)((char *)t9 + 0x44)) {
            if (*(int *)((char *)*(int *)((char *)t9 + 0x40) + v8 * 4) == 1) {
                ((zFXScriptSpawnPt *)t9)->StopFX(v8);
            }
            v8++;
        }
        *(unsigned char *)((char *)t9 + 0x48) = 0;
        if (*(int *)((char *)t9 + 0x34)) {
            v9 = 0;
            while (v9 < *(int *)((char *)*(int *)((char *)t9 + 0x34) + 0x38)) {
                t10 = *(int *)((char *)t9 + 0xb0) + v9 * 136;
                if (*(int *)((char *)t10 + 0x3c) >= 0) {
                    t11 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t10 + 0x24) + 0x28));
                    *(xBase **)((char *)t10 + 0x28) = t11;
                    t12 = ((VObj_1C_10_005A *)t11)->f10();
                    *(int *)((char *)*(int *)((char *)t12 + 0x14) + *(int *)((char *)t10 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t12 + 0x14) + (*(int *)((char *)t12 + 0x18) << 2)) - 0x4);
                    *(int *)((char *)t12 + 0x18) = *(int *)((char *)t12 + 0x18) - 1;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t12 + 0x14) + *(int *)((char *)t10 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t10 + 0x3c);
                    *(int *)((char *)t10 + 0x3c) = -1;
                }
                v9++;
            }
            v10 = 0;
            while (v10 < *(int *)((char *)*(int *)((char *)t9 + 0x34) + 0x3c)) {
                t13 = *(int *)((char *)t9 + 0xb4) + v10 * 144;
                if (*(int *)((char *)t13 + 0x8c) >= 0) {
                    t14 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t13 + 0x30) + 0x28));
                    *(xBase **)((char *)t13 + 0x34) = t14;
                    t15 = ((VObj_1C_10_005A *)t14)->f10();
                    *(int *)((char *)*(int *)((char *)t15 + 0x14) + *(int *)((char *)t13 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t15 + 0x14) + (*(int *)((char *)t15 + 0x18) << 2)) - 0x4);
                    *(int *)((char *)t15 + 0x18) = *(int *)((char *)t15 + 0x18) - 1;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t15 + 0x14) + *(int *)((char *)t13 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t13 + 0x8c);
                    *(int *)((char *)t13 + 0x8c) = -1;
                    *(float *)((char *)t13 + 0x28) = -1.0f;
                }
                v10++;
            }
        }
        *(int *)((char *)t9 + 0x38) = 1;
        t16 = *(int *)((char *)this + 0xa4);
        *(unsigned char *)((char *)t16 + 0x48) = 0;
        if (*(int *)((char *)t16 + 0x34)) {
            v11 = 0;
            while (v11 < *(int *)((char *)*(int *)((char *)t16 + 0x34) + 0x38)) {
                t17 = *(int *)((char *)t16 + 0xb0) + v11 * 136;
                if (*(int *)((char *)t17 + 0x3c) >= 0) {
                    t18 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t17 + 0x24) + 0x28));
                    *(xBase **)((char *)t17 + 0x28) = t18;
                    t19 = ((VObj_1C_10_005A *)t18)->f10();
                    *(int *)((char *)*(int *)((char *)t19 + 0x14) + *(int *)((char *)t17 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t19 + 0x14) + (*(int *)((char *)t19 + 0x18) << 2)) - 0x4);
                    *(int *)((char *)t19 + 0x18) = *(int *)((char *)t19 + 0x18) - 1;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t19 + 0x14) + *(int *)((char *)t17 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t17 + 0x3c);
                    *(int *)((char *)t17 + 0x3c) = -1;
                }
                v11++;
            }
            v12 = 0;
            while (v12 < *(int *)((char *)*(int *)((char *)t16 + 0x34) + 0x3c)) {
                t20 = *(int *)((char *)t16 + 0xb4) + v12 * 144;
                if (*(int *)((char *)t20 + 0x8c) >= 0) {
                    t21 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t20 + 0x30) + 0x28));
                    *(xBase **)((char *)t20 + 0x34) = t21;
                    t22 = ((VObj_1C_10_005A *)t21)->f10();
                    *(int *)((char *)*(int *)((char *)t22 + 0x14) + *(int *)((char *)t20 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t22 + 0x14) + (*(int *)((char *)t22 + 0x18) << 2)) - 0x4);
                    *(int *)((char *)t22 + 0x18) = *(int *)((char *)t22 + 0x18) - 1;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t22 + 0x14) + *(int *)((char *)t20 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t20 + 0x8c);
                    *(int *)((char *)t20 + 0x8c) = -1;
                    *(float *)((char *)t20 + 0x28) = -1.0f;
                }
                v12++;
            }
        }
    }
    t23 = *(int *)((char *)this + 0xac);
    if (t23) {
        if (*(int *)((char *)t23 + 0xb4) && *(int *)((char *)*(int *)((char *)t23 + 0x34) + 0x3c) > 0) {
            t24 = *(int *)((char *)*(int *)((char *)t23 + 0x34) + 0x3c) - 8;
            if (*(int *)((char *)*(int *)((char *)t23 + 0x34) + 0x3c) > 8) {
                if (*(int *)((char *)*(int *)((char *)t23 + 0x34) + 0x3c) >= 0 && *(int *)((char *)*(int *)((char *)t23 + 0x34) + 0x3c) <= 0x7ffffffe) {
                    v13 = 1;
                } else {
                    v13 = 0;
                }
                if (v13 && t24 > 0) {
                    v14 = 0;
                    v15 = 0;
                    for (int i25 = 0; i25 < (unsigned int)(t24 + 7) >> 3; i25++) {
                        *(unsigned char *)((char *)(*(int *)((char *)t23 + 0xb4) + v15) + 0x2c) = 1;
                        *(unsigned char *)((char *)(*(int *)((char *)t23 + 0xb4) + v15) + 0xbc) = 1;
                        *(unsigned char *)((char *)(*(int *)((char *)t23 + 0xb4) + v15) + 0x14c) = 1;
                        *(unsigned char *)((char *)(*(int *)((char *)t23 + 0xb4) + v15) + 0x1dc) = 1;
                        *(unsigned char *)((char *)(*(int *)((char *)t23 + 0xb4) + v15) + 0x26c) = 1;
                        *(unsigned char *)((char *)(*(int *)((char *)t23 + 0xb4) + v15) + 0x2fc) = 1;
                        *(unsigned char *)((char *)(*(int *)((char *)t23 + 0xb4) + v15) + 0x38c) = 1;
                        *(unsigned char *)((char *)(*(int *)((char *)t23 + 0xb4) + v15) + 0x41c) = 1;
                        v14 += 8;
                        v15 += 1152;
                    }
                    v16 = v14;
                } else {
                    v16 = 0;
                }
                v17 = v16;
            } else {
                v17 = 0;
            }
            t26 = *(int *)((char *)*(int *)((char *)t23 + 0x34) + 0x3c) - v17;
            if (v17 < *(int *)((char *)*(int *)((char *)t23 + 0x34) + 0x3c)) {
                v18 = v17 * 144;
                for (int i27 = 0; i27 < t26; i27++) {
                    *(unsigned char *)((char *)(*(int *)((char *)t23 + 0xb4) + v18) + 0x2c) = 1;
                    v18 += 144;
                }
            }
        }
        t28 = *(int *)((char *)this + 0xac);
        if (*(int *)((char *)t28 + 0xb0) && *(int *)((char *)*(int *)((char *)t28 + 0x34) + 0x38) > 0) {
            v19 = 0;
            for (int i29 = 0; i29 < *(int *)((char *)*(int *)((char *)t28 + 0x34) + 0x38); i29++) {
                t30 = *(int *)((char *)t28 + 0xb0) + v19;
                if (100.0f > *(float *)((char *)*(int *)((char *)*(int *)((char *)t30 + 0x28) + 0x20) + 0xb0)) {
                    *(unsigned char *)((char *)t30 + 0x20) = 1;
                }
                v19 += 136;
            }
        }
        t31 = *(int *)((char *)this + 0xac);
        v20 = 0;
        while (v20 < *(int *)((char *)t31 + 0x44)) {
            if (*(int *)((char *)*(int *)((char *)t31 + 0x40) + v20 * 4) == 1) {
                ((zFXScriptSpawnPt *)t31)->StopFX(v20);
            }
            v20++;
        }
        *(unsigned char *)((char *)t31 + 0x48) = 0;
        if (*(int *)((char *)t31 + 0x34)) {
            v21 = 0;
            while (v21 < *(int *)((char *)*(int *)((char *)t31 + 0x34) + 0x38)) {
                t32 = *(int *)((char *)t31 + 0xb0) + v21 * 136;
                if (*(int *)((char *)t32 + 0x3c) >= 0) {
                    t33 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t32 + 0x24) + 0x28));
                    *(xBase **)((char *)t32 + 0x28) = t33;
                    t34 = ((VObj_1C_10_005A *)t33)->f10();
                    *(int *)((char *)*(int *)((char *)t34 + 0x14) + *(int *)((char *)t32 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t34 + 0x14) + (*(int *)((char *)t34 + 0x18) << 2)) - 0x4);
                    *(int *)((char *)t34 + 0x18) = *(int *)((char *)t34 + 0x18) - 1;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t34 + 0x14) + *(int *)((char *)t32 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t32 + 0x3c);
                    *(int *)((char *)t32 + 0x3c) = -1;
                }
                v21++;
            }
            v22 = 0;
            while (v22 < *(int *)((char *)*(int *)((char *)t31 + 0x34) + 0x3c)) {
                t35 = *(int *)((char *)t31 + 0xb4) + v22 * 144;
                if (*(int *)((char *)t35 + 0x8c) >= 0) {
                    t36 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t35 + 0x30) + 0x28));
                    *(xBase **)((char *)t35 + 0x34) = t36;
                    t37 = ((VObj_1C_10_005A *)t36)->f10();
                    *(int *)((char *)*(int *)((char *)t37 + 0x14) + *(int *)((char *)t35 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t37 + 0x14) + (*(int *)((char *)t37 + 0x18) << 2)) - 0x4);
                    *(int *)((char *)t37 + 0x18) = *(int *)((char *)t37 + 0x18) - 1;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t37 + 0x14) + *(int *)((char *)t35 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t35 + 0x8c);
                    *(int *)((char *)t35 + 0x8c) = -1;
                    *(float *)((char *)t35 + 0x28) = -1.0f;
                }
                v22++;
            }
        }
        *(int *)((char *)t31 + 0x38) = 1;
        t38 = *(int *)((char *)this + 0xac);
        *(unsigned char *)((char *)t38 + 0x48) = 0;
        if (*(int *)((char *)t38 + 0x34)) {
            v23 = 0;
            while (v23 < *(int *)((char *)*(int *)((char *)t38 + 0x34) + 0x38)) {
                t39 = *(int *)((char *)t38 + 0xb0) + v23 * 136;
                if (*(int *)((char *)t39 + 0x3c) >= 0) {
                    t40 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t39 + 0x24) + 0x28));
                    *(xBase **)((char *)t39 + 0x28) = t40;
                    t41 = ((VObj_1C_10_005A *)t40)->f10();
                    *(int *)((char *)*(int *)((char *)t41 + 0x14) + *(int *)((char *)t39 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t41 + 0x14) + (*(int *)((char *)t41 + 0x18) << 2)) - 0x4);
                    *(int *)((char *)t41 + 0x18) = *(int *)((char *)t41 + 0x18) - 1;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t41 + 0x14) + *(int *)((char *)t39 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t39 + 0x3c);
                    *(int *)((char *)t39 + 0x3c) = -1;
                }
                v23++;
            }
            v24 = 0;
            while (v24 < *(int *)((char *)*(int *)((char *)t38 + 0x34) + 0x3c)) {
                t42 = *(int *)((char *)t38 + 0xb4) + v24 * 144;
                if (*(int *)((char *)t42 + 0x8c) >= 0) {
                    t43 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t42 + 0x30) + 0x28));
                    *(xBase **)((char *)t42 + 0x34) = t43;
                    t44 = ((VObj_1C_10_005A *)t43)->f10();
                    *(int *)((char *)*(int *)((char *)t44 + 0x14) + *(int *)((char *)t42 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t44 + 0x14) + (*(int *)((char *)t44 + 0x18) << 2)) - 0x4);
                    *(int *)((char *)t44 + 0x18) = *(int *)((char *)t44 + 0x18) - 1;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t44 + 0x14) + *(int *)((char *)t42 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t42 + 0x8c);
                    *(int *)((char *)t42 + 0x8c) = -1;
                    *(float *)((char *)t42 + 0x28) = -1.0f;
                }
                v24++;
            }
        }
    }
    if (*(int *)((char *)this + 0xa4)) {
        *(unsigned char *)((char *)*(int *)((char *)this + 0xa4) + 0x20) = 1;
    }
    if (*(int *)((char *)this + 0xac)) {
        *(unsigned char *)((char *)*(int *)((char *)this + 0xac) + 0x20) = 1;
    }
    t45 = *(int *)((char *)this + 0x24);
    *(int *)((char *)this + 0xa4) = 0;
    *(int *)((char *)this + 0xac) = 0;
    if (t45) {
        ((VObj_24_1_663C *)t45)->f1();
        *(int *)((char *)this + 0x24) = 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800D1200, size 0x138, line 368. Compiles, but does not match the original code.
void zFloatingCollectible::FindDriver() {
    float t14;
    float t8;
    float t13;
    float t22;
    float t6;
    float t12;
    float t24;
    xEntFrame *t5;
    xModelInstance *t11;
    float t15;
    float t23;
    Sext::zFloatingCollectibleAsset *t1;
    xEnt *t4;
    float t21;
    float t16;
    float t20;
    float t17;
    float t18;
    float t9;
    float t19;
    float t10;
    float t7;
    unsigned long long t2;
    xBase *t3;
    t1 = this->asset;
    if ((int)t1->DriveType == 1) {
        t2 = t1->DrivenByObject.DriverObject.internalUid;
        t3 = zSceneFindObject(t2);
        if (t3->baseType == 0x49810300) {
            this->driver = (xEnt *)*(int *)((char *)t3 + 0x58);
        } else {
            this->driver = (xEnt *)t3;
        }
    } else {
        this->driver = 0;
    }
    t4 = this->driver;
    if (t4) {
        t5 = t4->frame;
        t6 = this->position.y;
        t7 = this->position.x - t5->mat.pos.x;
        t8 = this->position.z;
        this->driveOffset.x = t7;
        t9 = t6 - t5->mat.pos.y;
        this->driveOffset.y = t9;
        t10 = t8 - t5->mat.pos.z;
        this->driveOffset.z = t10;
        t11 = t4->model;
        t12 = t11->Mat.right.y;
        t13 = t11->Mat.up.y;
        t14 = t11->Mat.at.y;
        t15 = t11->Mat.right.x;
        t16 = t11->Mat.up.x;
        t17 = t11->Mat.at.x;
        t18 = t11->Mat.up.z;
        t19 = t11->Mat.right.z;
        t20 = t17 * t17 + t14 * t14;
        t21 = t11->Mat.at.z;
        t22 = t17 * t7 + t14 * t9;
        t23 = t18 * t18 + (t16 * t16 + t13 * t13);
        t24 = t18 * t10 + (t16 * t7 + t13 * t9);
        this->driveOffset.x = (t19 * t10 + (t15 * t7 + t12 * t9)) / (t19 * t19 + (t15 * t15 + t12 * t12));
        this->driveOffset.y = t24 / t23;
        this->driveOffset.z = (t21 * t10 + t22) / (t21 * t21 + t20);
    }
}
#endif

#ifdef NON_MATCHING
// 0x800D1350, size 0xBD4, line 451. Compiles, but does not match the original code.
static inline void StartCollecting_l1(zFloatingCollectible *self, zFXScriptSpawnPt *t1) {
    if (t1) {
        if (t1->ogSpawnPts && t1->fxScript->numOGSpawnPts > 0) {
            int v1 = 0 * 144;
            int i;
            for (i = 0; i < t1->fxScript->numOGSpawnPts; i++) {
                *(unsigned char *)((char *)t1->ogSpawnPts + v1 + 0x2c) = 1;
                v1 += 144;
            }
        }
        zFXScriptSpawnPt *t2 = self->fxSpawnPtIdle;
        if (t2->pgSpawnPts && t2->fxScript->numPGSpawnPts > 0) {
            int i1;
            for (i1 = 0; i1 < t2->fxScript->numPGSpawnPts; i1++) {
                if (100.0f > t2->pgSpawnPts[i1].pgOwner->asset->system_data.Uber.life) {
                    t2->pgSpawnPts[i1].removeParticles = true;
                }
            }
        }
        zFXScriptSpawnPt *t3 = self->fxSpawnPtIdle;
        int v2;
        for (v2 = 0; v2 < t3->numFXEvents; v2++) {
            if (t3->fxState[v2].state == 1) {
                t3->StopFX(v2);
            }
        }
        t3->setupRan = false;
        if (t3->fxScript) {
            int v3;
            for (v3 = 0; v3 < t3->fxScript->numPGSpawnPts; v3++) {
                if (t3->pgSpawnPts[v3].generatorSpawnPtIdx >= 0) {
                    unsigned long long t4 = t3->pgSpawnPts[v3].asset->particleGenerator.internalUid;
                    xBase *t5 = zSceneFindObject(t4);
                    t3->pgSpawnPts[v3].pgOwner = (zParticleGenerator *)t5;
                    int t6 = ((VObj_1C_10_005A *)t5)->f10();
                    *(int *)((char *)*(int *)((char *)t6 + 0x14) + t3->pgSpawnPts[v3].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t6 + 0x14) + (*(int *)((char *)t6 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t6 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t6 + 0x14) + t3->pgSpawnPts[v3].generatorSpawnPtIdx * 4) + 0x3c) = t3->pgSpawnPts[v3].generatorSpawnPtIdx;
                    t3->pgSpawnPts[v3].generatorSpawnPtIdx = -1;
                }
            }
            int v4;
            for (v4 = 0; v4 < t3->fxScript->numOGSpawnPts; v4++) {
                if (t3->ogSpawnPts[v4].generatorSpawnPtIdx >= 0) {
                    unsigned long long t7 = t3->ogSpawnPts[v4].asset->objectGenerator.internalUid;
                    xBase *t8 = zSceneFindObject(t7);
                    t3->ogSpawnPts[v4].pgOwner = (zObjectGenerator *)t8;
                    int t9 = ((VObj_1C_10_005A *)t8)->f10();
                    *(int *)((char *)*(int *)((char *)t9 + 0x14) + t3->ogSpawnPts[v4].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t9 + 0x14) + (*(int *)((char *)t9 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t9 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t9 + 0x14) + t3->ogSpawnPts[v4].generatorSpawnPtIdx * 4) + 0x8c) = t3->ogSpawnPts[v4].generatorSpawnPtIdx;
                    t3->ogSpawnPts[v4].generatorSpawnPtIdx = -1;
                    t3->ogSpawnPts[v4].forcedAgeRate = -1.0f;
                }
            }
        }
        t3->state = 1;
        zFXScriptSpawnPt *t10 = self->fxSpawnPtIdle;
        t10->setupRan = false;
        if (t10->fxScript) {
            int v5;
            for (v5 = 0; v5 < t10->fxScript->numPGSpawnPts; v5++) {
                if (t10->pgSpawnPts[v5].generatorSpawnPtIdx >= 0) {
                    unsigned long long t11 = t10->pgSpawnPts[v5].asset->particleGenerator.internalUid;
                    xBase *t12 = zSceneFindObject(t11);
                    t10->pgSpawnPts[v5].pgOwner = (zParticleGenerator *)t12;
                    int t13 = ((VObj_1C_10_005A *)t12)->f10();
                    *(int *)((char *)*(int *)((char *)t13 + 0x14) + t10->pgSpawnPts[v5].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t13 + 0x14) + (*(int *)((char *)t13 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t13 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t13 + 0x14) + t10->pgSpawnPts[v5].generatorSpawnPtIdx * 4) + 0x3c) = t10->pgSpawnPts[v5].generatorSpawnPtIdx;
                    t10->pgSpawnPts[v5].generatorSpawnPtIdx = -1;
                }
            }
            int v6;
            for (v6 = 0; v6 < t10->fxScript->numOGSpawnPts; v6++) {
                if (t10->ogSpawnPts[v6].generatorSpawnPtIdx >= 0) {
                    unsigned long long t14 = t10->ogSpawnPts[v6].asset->objectGenerator.internalUid;
                    xBase *t15 = zSceneFindObject(t14);
                    t10->ogSpawnPts[v6].pgOwner = (zObjectGenerator *)t15;
                    int t16 = ((VObj_1C_10_005A *)t15)->f10();
                    *(int *)((char *)*(int *)((char *)t16 + 0x14) + t10->ogSpawnPts[v6].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t16 + 0x14) + (*(int *)((char *)t16 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t16 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t16 + 0x14) + t10->ogSpawnPts[v6].generatorSpawnPtIdx * 4) + 0x8c) = t10->ogSpawnPts[v6].generatorSpawnPtIdx;
                    t10->ogSpawnPts[v6].generatorSpawnPtIdx = -1;
                    t10->ogSpawnPts[v6].forcedAgeRate = -1.0f;
                }
            }
        }
    }
}
static inline void StartCollecting_l2(zFloatingCollectible *self) {
    zFXScriptSpawnPt *t17 = self->fxSpawnPtCollect_Asset;
    if (t17 && !self->fxSpawnPtCollect && t17) {
        zFXScriptSpawnPtMgr *t18 = fxScriptSpawnPtMgr;
        int t19 = *(int *)((char *)t18 + 0x1180c);
        int t20 = *(int *)((char *)t18 + 0x11808);
        int t21 = (t20 + t19) % 256;
        if (t19 >= 256) {
            *(int *)((char *)t18 + 0x11808) = (t20 + 1) % 256;
        } else {
            (*(int *)((char *)t18 + 0x1180c))++;
        }
        *(int *)((char *)(&(&t18->slotsStorage[234].spawnPt.baseType)[t21])[1540] + 0x110) = 0;
        unsigned int t22 = (&(&t18->slotsStorage[234].spawnPt.baseType)[t21])[1540];
        if (!*(int *)((char *)t22 + 0x38)) {
            int v7;
            for (v7 = 0; v7 < *(int *)((char *)t22 + 0x44); v7++) {
                if (*(int *)((char *)*(int *)((char *)t22 + 0x40) + v7 * 4) == 1) {
                    ((zFXScriptSpawnPt *)t22)->StopFX(v7);
                }
            }
            *(unsigned char *)((char *)t22 + 0x48) = 0;
            if (*(int *)((char *)t22 + 0x34)) {
                int v8;
                for (v8 = 0; v8 < *(int *)((char *)*(int *)((char *)t22 + 0x34) + 0x38); v8++) {
                    int t23 = *(int *)((char *)t22 + 0xb0) + v8 * 136;
                    if (*(int *)((char *)t23 + 0x3c) >= 0) {
                        xBase *t24 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t23 + 0x24) + 0x28));
                        *(xBase **)((char *)t23 + 0x28) = t24;
                        int t25 = ((VObj_1C_10_005A *)t24)->f10();
                        *(int *)((char *)*(int *)((char *)t25 + 0x14) + *(int *)((char *)t23 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t25 + 0x14) + (*(int *)((char *)t25 + 0x18) << 2)) - 0x4);
                        (*(int *)((char *)t25 + 0x18))--;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t25 + 0x14) + *(int *)((char *)t23 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t23 + 0x3c);
                        *(int *)((char *)t23 + 0x3c) = -1;
                    }
                }
                int v9;
                for (v9 = 0; v9 < *(int *)((char *)*(int *)((char *)t22 + 0x34) + 0x3c); v9++) {
                    int t26 = *(int *)((char *)t22 + 0xb4) + v9 * 144;
                    if (*(int *)((char *)t26 + 0x8c) >= 0) {
                        xBase *t27 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t26 + 0x30) + 0x28));
                        *(xBase **)((char *)t26 + 0x34) = t27;
                        int t28 = ((VObj_1C_10_005A *)t27)->f10();
                        *(int *)((char *)*(int *)((char *)t28 + 0x14) + *(int *)((char *)t26 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t28 + 0x14) + (*(int *)((char *)t28 + 0x18) << 2)) - 0x4);
                        (*(int *)((char *)t28 + 0x18))--;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t28 + 0x14) + *(int *)((char *)t26 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t26 + 0x8c);
                        *(int *)((char *)t26 + 0x8c) = -1;
                        *(float *)((char *)t26 + 0x28) = -1.0f;
                    }
                }
            }
            *(int *)((char *)t22 + 0x38) = 1;
            unsigned int t29 = (&(&t18->slotsStorage[234].spawnPt.baseType)[t21])[1540];
            *(unsigned char *)((char *)t29 + 0x48) = 0;
            if (*(int *)((char *)t29 + 0x34)) {
                int v10;
                for (v10 = 0; v10 < *(int *)((char *)*(int *)((char *)t29 + 0x34) + 0x38); v10++) {
                    int t30 = *(int *)((char *)t29 + 0xb0) + v10 * 136;
                    if (*(int *)((char *)t30 + 0x3c) >= 0) {
                        xBase *t31 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t30 + 0x24) + 0x28));
                        *(xBase **)((char *)t30 + 0x28) = t31;
                        int t32 = ((VObj_1C_10_005A *)t31)->f10();
                        *(int *)((char *)*(int *)((char *)t32 + 0x14) + *(int *)((char *)t30 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t32 + 0x14) + (*(int *)((char *)t32 + 0x18) << 2)) - 0x4);
                        (*(int *)((char *)t32 + 0x18))--;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t32 + 0x14) + *(int *)((char *)t30 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t30 + 0x3c);
                        *(int *)((char *)t30 + 0x3c) = -1;
                    }
                }
                int v11;
                for (v11 = 0; v11 < *(int *)((char *)*(int *)((char *)t29 + 0x34) + 0x3c); v11++) {
                    int t33 = *(int *)((char *)t29 + 0xb4) + v11 * 144;
                    if (*(int *)((char *)t33 + 0x8c) >= 0) {
                        xBase *t34 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t33 + 0x30) + 0x28));
                        *(xBase **)((char *)t33 + 0x34) = t34;
                        int t35 = ((VObj_1C_10_005A *)t34)->f10();
                        *(int *)((char *)*(int *)((char *)t35 + 0x14) + *(int *)((char *)t33 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t35 + 0x14) + (*(int *)((char *)t35 + 0x18) << 2)) - 0x4);
                        (*(int *)((char *)t35 + 0x18))--;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t35 + 0x14) + *(int *)((char *)t33 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t33 + 0x8c);
                        *(int *)((char *)t33 + 0x8c) = -1;
                        *(float *)((char *)t33 + 0x28) = -1.0f;
                    }
                }
            }
        }
        *(int *)((char *)(&(&t18->slotsStorage[234].spawnPt.baseType)[t21])[1540] + 0x38) = 1;
        unsigned int t36 = (&(&t18->slotsStorage[234].spawnPt.baseType)[t21])[1540];
        self->fxSpawnPtCollect = (zFXScriptSpawnPt *)t36;
        if ((int)t36) {
            ((zFXScriptSpawnPt *)t36)->PoolInit(t17->fxScript, false);
            self->fxSpawnPtCollect->asset = t17->asset;
            self->fxSpawnPtCollect->baseTransform.transform.pos.assign(self->matrix.pos.x, self->matrix.pos.y, self->matrix.pos.z);
            float t37 = self->matrix.pos.y;
            float t38 = self->matrix.pos.z;
            zFXScriptSpawnPt *t39 = self->fxSpawnPtCollect;
            t39->baseTransform.transform.right.assign(*(int *)((char *)self + 0x28), *(int *)((char *)self + 0x2c), *(int *)((char *)self + 0x30));
            float t40 = *(int *)((char *)self + 0x30);
            t39->baseTransform.transform.flags = self->matrix.flags;
            t39->baseTransform.transform.up.assign(*(int *)((char *)self + 0x38), *(int *)((char *)self + 0x3c), *(int *)((char *)self + 0x40));
            float t41 = *(int *)((char *)self + 0x40);
            t39->baseTransform.transform.pad1 = self->matrix.pad1;
            t39->baseTransform.transform.at.assign(*(int *)((char *)self + 0x48), *(int *)((char *)self + 0x4c), *(int *)((char *)self + 0x50));
            float t42 = *(int *)((char *)self + 0x50);
            t39->baseTransform.transform.pad2 = self->matrix.pad2;
            t39->useInitialRotationPointDrive = true;
            self->fxSpawnPtCollect->driverPos = &self->matrix.pos;
            self->fxSpawnPtCollect->driverDPos = &self->dPos;
            zFXScriptSpawnPt *t43 = self->fxSpawnPtCollect;
            if (t43->ogSpawnPts && t43->fxScript->numOGSpawnPts > 0) {
                int v12 = 0 * 144;
                int i2;
                for (i2 = 0; i2 < t43->fxScript->numOGSpawnPts; i2++) {
                    *(float *)((char *)t43->ogSpawnPts + v12 + 0x28) = 3.0f;
                    v12 += 144;
                }
            }
            self->fxSpawnPtCollect->Setup();
        }
    }
    zFXScriptSpawnPt *t44 = self->fxSpawnPtCollect;
    if (t44 && (int)t44->state) {
        if (t44->asset && !t44->setupRan) {
            t44->Setup();
        }
        t44->baseTransform.dPosScale = 0.0f;
        t44->iterations = 0;
        t44->baseTime = 0.0f;
        int v13;
        for (v13 = 0; v13 < t44->numFXEvents; v13++) {
            t44->fxState[v13].state = 0;
        }
        t44->state = 0;
        t44->baseTime = 0.0f;
        t44->hasRan = true;
    }
}
void zFloatingCollectible::StartCollecting(xEnt *collector) {
    zFXScriptSpawnPt *t1 = this->fxSpawnPtIdle;
    StartCollecting_l1(this, t1);
    StartCollecting_l2(this);
    this->toBeCollected = true;
    this->collector = collector;
    xEntFrame *t45 = collector->frame;
    this->prevTargetDirection.Sub(this->position, t45->mat.pos);
    if (t45->mat.pos.Distance2(this->position) < 9.9999994e-11f) {
        return;
    }
    this->prevTargetDirection.Scale(xinvsqrt(t45->mat.pos.Distance2(this->position)));
}
#endif

#ifdef NON_MATCHING
// 0x800D1F30, size 0x778, line 463. Compiles, but does not match the original code.
void zFloatingCollectible::Collect() {
    switch (this->asset->ItemType) {
    case (eFloatingItemType)0:
        zEntEvent(this->collector, this, 0xdb02c485);
        ((VObj_1C_47_4D16 *)this->collector)->f47(1, 1.0f);
        break;
    case (eFloatingItemType)1:
        zEntEvent(this->collector, this, 0xdb02c485);
        ((VObj_1C_47_4D16 *)this->collector)->f47(1, 2.0f);
        break;
    case (eFloatingItemType)2:
        zEntEvent(this->collector, this, 0xdb02c485);
        ((VObj_1C_47_4D16 *)this->collector)->f47(1, 4.0f);
        break;
    case (eFloatingItemType)3:
        zEntEvent(this->collector, this, 0xdb02c485);
        ((VObj_1C_48_663C *)this->collector)->f48();
        break;
    case (eFloatingItemType)4:
        zEntEvent(this->collector, this, 0xdb02c485);
        ((zPlayerInventory *)((char *)this->collector + 0xd8))->CollectMinigameItem();
        break;
    case (eFloatingItemType)5:
        zEntEvent(this->collector, this, 0xdb02c485);
        break;
    case (eFloatingItemType)6:
        zEntEvent(this->collector, this, 0xdb02c485);
        break;
    case (eFloatingItemType)7:
        zEntEvent(this->collector, this, 0xdb02c485);
        break;
    case (eFloatingItemType)8:
        zEntEvent(this->collector, this, 0xdb02c485);
        ((VObj_1C_86_663C *)this->collector)->f86();
        break;
    }
    zFXScriptSpawnPt *t1 = this->fxSpawnPtCollect;
    this->collected = true;
    int v5;
    if (t1) {
        if (t1->ogSpawnPts && t1->fxScript->numOGSpawnPts > 0) {
            int v1 = 0 * 144;
            int i;
            for (i = 0; i < t1->fxScript->numOGSpawnPts; i++) {
                *(unsigned char *)((char *)t1->ogSpawnPts + v1 + 0x2c) = 1;
                v1 += 144;
            }
        }
        zFXScriptSpawnPt *t2 = this->fxSpawnPtCollect;
        if (t2->pgSpawnPts && t2->fxScript->numPGSpawnPts > 0) {
            int i1;
            for (i1 = 0; i1 < t2->fxScript->numPGSpawnPts; i1++) {
                if (100.0f > t2->pgSpawnPts[i1].pgOwner->asset->system_data.Uber.life) {
                    t2->pgSpawnPts[i1].removeParticles = true;
                }
            }
        }
        zFXScriptSpawnPt *t3 = this->fxSpawnPtCollect;
        int v2;
        for (v2 = 0; v2 < t3->numFXEvents; v2++) {
            if (t3->fxState[v2].state == 1) {
                t3->StopFX(v2);
            }
        }
        t3->setupRan = false;
        if (t3->fxScript) {
            int v3;
            for (v3 = 0; v3 < t3->fxScript->numPGSpawnPts; v3++) {
                if (t3->pgSpawnPts[v3].generatorSpawnPtIdx >= 0) {
                    unsigned long long t4 = t3->pgSpawnPts[v3].asset->particleGenerator.internalUid;
                    xBase *t5 = zSceneFindObject(t4);
                    t3->pgSpawnPts[v3].pgOwner = (zParticleGenerator *)t5;
                    int t6 = ((VObj_1C_10_005A *)t5)->f10();
                    *(int *)((char *)*(int *)((char *)t6 + 0x14) + t3->pgSpawnPts[v3].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t6 + 0x14) + (*(int *)((char *)t6 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t6 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t6 + 0x14) + t3->pgSpawnPts[v3].generatorSpawnPtIdx * 4) + 0x3c) = t3->pgSpawnPts[v3].generatorSpawnPtIdx;
                    t3->pgSpawnPts[v3].generatorSpawnPtIdx = -1;
                }
            }
            for (v3 = 0; v3 < t3->fxScript->numOGSpawnPts; v3++) {
                if (t3->ogSpawnPts[v3].generatorSpawnPtIdx >= 0) {
                    unsigned long long t7 = t3->ogSpawnPts[v3].asset->objectGenerator.internalUid;
                    xBase *t8 = zSceneFindObject(t7);
                    t3->ogSpawnPts[v3].pgOwner = (zObjectGenerator *)t8;
                    int t9 = ((VObj_1C_10_005A *)t8)->f10();
                    *(int *)((char *)*(int *)((char *)t9 + 0x14) + t3->ogSpawnPts[v3].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t9 + 0x14) + (*(int *)((char *)t9 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t9 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t9 + 0x14) + t3->ogSpawnPts[v3].generatorSpawnPtIdx * 4) + 0x8c) = t3->ogSpawnPts[v3].generatorSpawnPtIdx;
                    t3->ogSpawnPts[v3].generatorSpawnPtIdx = -1;
                    t3->ogSpawnPts[v3].forcedAgeRate = -1.0f;
                }
            }
        }
        t3->state = 1;
        zFXScriptSpawnPt *t10 = this->fxSpawnPtCollect;
        t10->setupRan = false;
        if (t10->fxScript) {
            for (v5 = 0; v5 < t10->fxScript->numPGSpawnPts; v5++) {
                if (t10->pgSpawnPts[v5].generatorSpawnPtIdx >= 0) {
                    unsigned long long t11 = t10->pgSpawnPts[v5].asset->particleGenerator.internalUid;
                    xBase *t12 = zSceneFindObject(t11);
                    t10->pgSpawnPts[v5].pgOwner = (zParticleGenerator *)t12;
                    int t13 = ((VObj_1C_10_005A *)t12)->f10();
                    *(int *)((char *)*(int *)((char *)t13 + 0x14) + t10->pgSpawnPts[v5].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t13 + 0x14) + (*(int *)((char *)t13 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t13 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t13 + 0x14) + t10->pgSpawnPts[v5].generatorSpawnPtIdx * 4) + 0x3c) = t10->pgSpawnPts[v5].generatorSpawnPtIdx;
                    t10->pgSpawnPts[v5].generatorSpawnPtIdx = -1;
                }
            }
            for (v5 = 0; v5 < t10->fxScript->numOGSpawnPts; v5++) {
                if (t10->ogSpawnPts[v5].generatorSpawnPtIdx >= 0) {
                    unsigned long long t14 = t10->ogSpawnPts[v5].asset->objectGenerator.internalUid;
                    xBase *t15 = zSceneFindObject(t14);
                    t10->ogSpawnPts[v5].pgOwner = (zObjectGenerator *)t15;
                    int t16 = ((VObj_1C_10_005A *)t15)->f10();
                    *(int *)((char *)*(int *)((char *)t16 + 0x14) + t10->ogSpawnPts[v5].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t16 + 0x14) + (*(int *)((char *)t16 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t16 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t16 + 0x14) + t10->ogSpawnPts[v5].generatorSpawnPtIdx * 4) + 0x8c) = t10->ogSpawnPts[v5].generatorSpawnPtIdx;
                    t10->ogSpawnPts[v5].generatorSpawnPtIdx = -1;
                    t10->ogSpawnPts[v5].forcedAgeRate = -1.0f;
                }
            }
        }
    }
    if (this->fxSpawnPtIdle) {
        this->fxSpawnPtIdle->toFree = true;
    }
    if (this->fxSpawnPtCollect) {
        this->fxSpawnPtCollect->toFree = true;
    }
    this->fxSpawnPtIdle = 0;
    this->fxSpawnPtCollect = 0;
    Graphics::Scene *t17 = World::WorldPrivate::primaryScene;
    World::ModelInstanceArticle *t18 = this->modelRenderInfo->modelArticle;
    for (v5 = 0; v5 < t18->model.renderableCount; v5++) {
        if (t18->model.renderables[v5]->showScene) {
            t18->model.renderables[v5]->showScene = 0;
            Graphics::Renderable3D *t19 = t18->model.renderables[v5];
            void (Graphics::Scene::*fn8)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
            (t17->*fn8)(t19);
        }
    }
    this->visible = false;
}
#endif

#ifdef NON_MATCHING
// 0x800D26D0, size 0x4CC, line 520. Compiles, but does not match the original code.
void zFloatingCollectible::StopFX(zFXScriptSpawnPt **fxSpawnPt) {
    zFXScriptSpawnPt *t1 = *fxSpawnPt;
    if (t1) {
        if (t1->ogSpawnPts && t1->fxScript->numOGSpawnPts > 0) {
            int v1 = 0 * 144;
            int i;
            for (i = 0; i < t1->fxScript->numOGSpawnPts; i++) {
                *(unsigned char *)((char *)t1->ogSpawnPts + v1 + 0x2c) = 1;
                v1 += 144;
            }
        }
        zFXScriptSpawnPt *t2 = *fxSpawnPt;
        if (t2->pgSpawnPts && t2->fxScript->numPGSpawnPts > 0) {
            int i1;
            for (i1 = 0; i1 < t2->fxScript->numPGSpawnPts; i1++) {
                if (100.0f > t2->pgSpawnPts[i1].pgOwner->asset->system_data.Uber.life) {
                    t2->pgSpawnPts[i1].removeParticles = true;
                }
            }
        }
        zFXScriptSpawnPt *t3 = *fxSpawnPt;
        int v2;
        for (v2 = 0; v2 < t3->numFXEvents; v2++) {
            if (t3->fxState[v2].state == 1) {
                t3->StopFX(v2);
            }
        }
        t3->setupRan = false;
        if (t3->fxScript) {
            int v3;
            for (v3 = 0; v3 < t3->fxScript->numPGSpawnPts; v3++) {
                if (t3->pgSpawnPts[v3].generatorSpawnPtIdx >= 0) {
                    unsigned long long t4 = t3->pgSpawnPts[v3].asset->particleGenerator.internalUid;
                    xBase *t5 = zSceneFindObject(t4);
                    t3->pgSpawnPts[v3].pgOwner = (zParticleGenerator *)t5;
                    int t6 = ((VObj_1C_10_005A *)t5)->f10();
                    *(int *)((char *)*(int *)((char *)t6 + 0x14) + t3->pgSpawnPts[v3].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t6 + 0x14) + (*(int *)((char *)t6 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t6 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t6 + 0x14) + t3->pgSpawnPts[v3].generatorSpawnPtIdx * 4) + 0x3c) = t3->pgSpawnPts[v3].generatorSpawnPtIdx;
                    t3->pgSpawnPts[v3].generatorSpawnPtIdx = -1;
                }
            }
            for (v3 = 0; v3 < t3->fxScript->numOGSpawnPts; v3++) {
                if (t3->ogSpawnPts[v3].generatorSpawnPtIdx >= 0) {
                    unsigned long long t7 = t3->ogSpawnPts[v3].asset->objectGenerator.internalUid;
                    xBase *t8 = zSceneFindObject(t7);
                    t3->ogSpawnPts[v3].pgOwner = (zObjectGenerator *)t8;
                    int t9 = ((VObj_1C_10_005A *)t8)->f10();
                    *(int *)((char *)*(int *)((char *)t9 + 0x14) + t3->ogSpawnPts[v3].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t9 + 0x14) + (*(int *)((char *)t9 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t9 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t9 + 0x14) + t3->ogSpawnPts[v3].generatorSpawnPtIdx * 4) + 0x8c) = t3->ogSpawnPts[v3].generatorSpawnPtIdx;
                    t3->ogSpawnPts[v3].generatorSpawnPtIdx = -1;
                    t3->ogSpawnPts[v3].forcedAgeRate = -1.0f;
                }
            }
        }
        t3->state = 1;
        zFXScriptSpawnPt *t10 = *fxSpawnPt;
        t10->setupRan = false;
        if (t10->fxScript) {
            int v5;
            for (v5 = 0; v5 < t10->fxScript->numPGSpawnPts; v5++) {
                if (t10->pgSpawnPts[v5].generatorSpawnPtIdx >= 0) {
                    unsigned long long t11 = t10->pgSpawnPts[v5].asset->particleGenerator.internalUid;
                    xBase *t12 = zSceneFindObject(t11);
                    t10->pgSpawnPts[v5].pgOwner = (zParticleGenerator *)t12;
                    int t13 = ((VObj_1C_10_005A *)t12)->f10();
                    *(int *)((char *)*(int *)((char *)t13 + 0x14) + t10->pgSpawnPts[v5].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t13 + 0x14) + (*(int *)((char *)t13 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t13 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t13 + 0x14) + t10->pgSpawnPts[v5].generatorSpawnPtIdx * 4) + 0x3c) = t10->pgSpawnPts[v5].generatorSpawnPtIdx;
                    t10->pgSpawnPts[v5].generatorSpawnPtIdx = -1;
                }
            }
            for (v5 = 0; v5 < t10->fxScript->numOGSpawnPts; v5++) {
                if (t10->ogSpawnPts[v5].generatorSpawnPtIdx >= 0) {
                    unsigned long long t14 = t10->ogSpawnPts[v5].asset->objectGenerator.internalUid;
                    xBase *t15 = zSceneFindObject(t14);
                    t10->ogSpawnPts[v5].pgOwner = (zObjectGenerator *)t15;
                    int t16 = ((VObj_1C_10_005A *)t15)->f10();
                    *(int *)((char *)*(int *)((char *)t16 + 0x14) + t10->ogSpawnPts[v5].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t16 + 0x14) + (*(int *)((char *)t16 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t16 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t16 + 0x14) + t10->ogSpawnPts[v5].generatorSpawnPtIdx * 4) + 0x8c) = t10->ogSpawnPts[v5].generatorSpawnPtIdx;
                    t10->ogSpawnPts[v5].generatorSpawnPtIdx = -1;
                    t10->ogSpawnPts[v5].forcedAgeRate = -1.0f;
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800D2BA0, size 0x664, line 532. Compiles, but does not match the original code.
static inline zFXScriptSpawnPt **StartFX_l1(zFloatingCollectible *self, zFXScriptSpawnPt **fxSpawnPt, zFXScriptSpawnPt *fxSpawnPt_Asset) {
    zFXScriptSpawnPtMgr *t1 = fxScriptSpawnPtMgr;
    int t2 = *(int *)((char *)t1 + 0x1180c);
    int t3 = *(int *)((char *)t1 + 0x11808);
    int t4 = (t3 + t2) % 256;
    if (t2 >= 256) {
        *(int *)((char *)t1 + 0x11808) = (t3 + 1) % 256;
    } else {
        (*(int *)((char *)t1 + 0x1180c))++;
    }
    *(int *)((char *)(&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540] + 0x110) = 0;
    unsigned int t5 = (&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540];
    if (!*(int *)((char *)t5 + 0x38)) {
        int v1;
        for (v1 = 0; v1 < *(int *)((char *)t5 + 0x44); v1++) {
            if (*(int *)((char *)*(int *)((char *)t5 + 0x40) + v1 * 4) == 1) {
                ((zFXScriptSpawnPt *)t5)->StopFX(v1);
            }
        }
        *(unsigned char *)((char *)t5 + 0x48) = 0;
        if (*(int *)((char *)t5 + 0x34)) {
            int v2;
            for (v2 = 0; v2 < *(int *)((char *)*(int *)((char *)t5 + 0x34) + 0x38); v2++) {
                int t6 = *(int *)((char *)t5 + 0xb0) + v2 * 136;
                if (*(int *)((char *)t6 + 0x3c) >= 0) {
                    xBase *t7 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t6 + 0x24) + 0x28));
                    *(xBase **)((char *)t6 + 0x28) = t7;
                    int t8 = ((VObj_1C_10_005A *)t7)->f10();
                    *(int *)((char *)*(int *)((char *)t8 + 0x14) + *(int *)((char *)t6 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t8 + 0x14) + (*(int *)((char *)t8 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t8 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t8 + 0x14) + *(int *)((char *)t6 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t6 + 0x3c);
                    *(int *)((char *)t6 + 0x3c) = -1;
                }
            }
            int v3;
            for (v3 = 0; v3 < *(int *)((char *)*(int *)((char *)t5 + 0x34) + 0x3c); v3++) {
                int t9 = *(int *)((char *)t5 + 0xb4) + v3 * 144;
                if (*(int *)((char *)t9 + 0x8c) >= 0) {
                    xBase *t10 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t9 + 0x30) + 0x28));
                    *(xBase **)((char *)t9 + 0x34) = t10;
                    int t11 = ((VObj_1C_10_005A *)t10)->f10();
                    *(int *)((char *)*(int *)((char *)t11 + 0x14) + *(int *)((char *)t9 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t11 + 0x14) + (*(int *)((char *)t11 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t11 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t11 + 0x14) + *(int *)((char *)t9 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t9 + 0x8c);
                    *(int *)((char *)t9 + 0x8c) = -1;
                    *(float *)((char *)t9 + 0x28) = -1.0f;
                }
            }
        }
        *(int *)((char *)t5 + 0x38) = 1;
        unsigned int t12 = (&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540];
        *(unsigned char *)((char *)t12 + 0x48) = 0;
        if (*(int *)((char *)t12 + 0x34)) {
            int v4;
            for (v4 = 0; v4 < *(int *)((char *)*(int *)((char *)t12 + 0x34) + 0x38); v4++) {
                int t13 = *(int *)((char *)t12 + 0xb0) + v4 * 136;
                if (*(int *)((char *)t13 + 0x3c) >= 0) {
                    xBase *t14 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t13 + 0x24) + 0x28));
                    *(xBase **)((char *)t13 + 0x28) = t14;
                    int t15 = ((VObj_1C_10_005A *)t14)->f10();
                    *(int *)((char *)*(int *)((char *)t15 + 0x14) + *(int *)((char *)t13 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t15 + 0x14) + (*(int *)((char *)t15 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t15 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t15 + 0x14) + *(int *)((char *)t13 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t13 + 0x3c);
                    *(int *)((char *)t13 + 0x3c) = -1;
                }
            }
            int v5;
            for (v5 = 0; v5 < *(int *)((char *)*(int *)((char *)t12 + 0x34) + 0x3c); v5++) {
                int t16 = *(int *)((char *)t12 + 0xb4) + v5 * 144;
                if (*(int *)((char *)t16 + 0x8c) >= 0) {
                    xBase *t17 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t16 + 0x30) + 0x28));
                    *(xBase **)((char *)t16 + 0x34) = t17;
                    int t18 = ((VObj_1C_10_005A *)t17)->f10();
                    *(int *)((char *)*(int *)((char *)t18 + 0x14) + *(int *)((char *)t16 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t18 + 0x14) + (*(int *)((char *)t18 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t18 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t18 + 0x14) + *(int *)((char *)t16 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t16 + 0x8c);
                    *(int *)((char *)t16 + 0x8c) = -1;
                    *(float *)((char *)t16 + 0x28) = -1.0f;
                }
            }
        }
    }
    *(int *)((char *)(&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540] + 0x38) = 1;
    unsigned int t19 = (&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540];
    *fxSpawnPt = (zFXScriptSpawnPt *)t19;
    if ((int)t19) {
        ((zFXScriptSpawnPt *)t19)->PoolInit(fxSpawnPt_Asset->fxScript, false);
        (*fxSpawnPt)->asset = fxSpawnPt_Asset->asset;
        (*fxSpawnPt)->baseTransform.transform.pos.assign(self->matrix.pos.x, self->matrix.pos.y, self->matrix.pos.z);
        float t20 = self->matrix.pos.y;
        float t21 = self->matrix.pos.z;
        zFXScriptSpawnPt *t22 = *fxSpawnPt;
        t22->baseTransform.transform.right.assign(*(int *)((char *)self + 0x28), *(int *)((char *)self + 0x2c), *(int *)((char *)self + 0x30));
        float t23 = *(int *)((char *)self + 0x30);
        t22->baseTransform.transform.flags = self->matrix.flags;
        t22->baseTransform.transform.up.assign(*(int *)((char *)self + 0x38), *(int *)((char *)self + 0x3c), *(int *)((char *)self + 0x40));
        float t24 = *(int *)((char *)self + 0x40);
        t22->baseTransform.transform.pad1 = self->matrix.pad1;
        t22->baseTransform.transform.at.assign(*(int *)((char *)self + 0x48), *(int *)((char *)self + 0x4c), *(int *)((char *)self + 0x50));
        float t25 = *(int *)((char *)self + 0x50);
        t22->baseTransform.transform.pad2 = self->matrix.pad2;
        t22->useInitialRotationPointDrive = true;
        (*fxSpawnPt)->driverPos = &self->matrix.pos;
        (*fxSpawnPt)->driverDPos = &self->dPos;
        zFXScriptSpawnPt *t26 = *fxSpawnPt;
        if (t26->ogSpawnPts && t26->fxScript->numOGSpawnPts > 0) {
            int v6 = 0 * 144;
            int i;
            for (i = 0; i < t26->fxScript->numOGSpawnPts; i++) {
                *(float *)((char *)t26->ogSpawnPts + v6 + 0x28) = 3.0f;
                v6 += 144;
            }
        }
        (*fxSpawnPt)->Setup();
    }
    return fxSpawnPt;
}
static inline void StartFX_l2(zFXScriptSpawnPt *t27) {
    if (t27->asset && !t27->setupRan) {
        t27->Setup();
    }
    t27->baseTransform.dPosScale = 0.0f;
    t27->iterations = 0;
    t27->baseTime = 0.0f;
    int v7;
    for (v7 = 0; v7 < t27->numFXEvents; v7++) {
        t27->fxState[v7].state = 0;
    }
    t27->state = 0;
    t27->baseTime = 0.0f;
    t27->hasRan = true;
}
void zFloatingCollectible::StartFX(zFXScriptSpawnPt *fxSpawnPt_Asset, zFXScriptSpawnPt **fxSpawnPt) {
    if (fxSpawnPt_Asset && !*fxSpawnPt && fxSpawnPt_Asset) {
        fxSpawnPt = StartFX_l1(this, fxSpawnPt, fxSpawnPt_Asset);
    }
    zFXScriptSpawnPt *t27 = *fxSpawnPt;
    if (t27 && (int)t27->state) {
        StartFX_l2(t27);
    }
}
#endif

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
    xVec3Copy(&this->oldPos, &this->position);
    xEntFrame *t1 = this->collector->frame;
    xVec3 targetVec;
    targetVec.y = this->position.y - t1->mat.pos.y;
    targetVec.x = this->position.x - t1->mat.pos.x;
    targetVec.z = this->position.z - t1->mat.pos.z;
    if (!(t1->mat.pos.Distance2(this->position) < 9.9999994e-11f)) {
        targetVec.Scale(xinvsqrt(t1->mat.pos.Distance2(this->position)));
    }
    float t2 = t1->mat.at.z;
    float t3 = t1->mat.at.x;
    float t4 = (float)atan2(t3, t2);
    float t5 = xAngleClampFast(t4);
    float t6 = targetVec.z;
    float t7 = targetVec.x;
    float t8 = (float)atan2(t7, t6);
    float t9 = t5 - xAngleClampFast(t8);
    float v1 = xDangleClamp(t9);
    float t10 = t1->mat.at.z;
    float t11 = t1->mat.at.x;
    float prevDiffAngle;
    float t12 = (float)atan2(t11, t10);
    float t13 = xAngleClampFast(t12);
    float t14 = this->prevTargetDirection.z;
    float t15 = this->prevTargetDirection.x;
    float t16 = (float)atan2(t15, t14);
    float t17 = t13 - xAngleClampFast(t16);
    float t18 = xDangleClamp(t17);
    if (fabsf(t18) < fabsf(v1)) {
        v1 = t18;
        xVec3Copy(&targetVec, &this->prevTargetDirection);
    }
    if (this->reachedCollector) {
        this->Collect();
    } else {
        if (targetVec.dotXZ(targetVec) < 1e-05) {
            xVec3Copy(&targetVec, &t1->mat.at);
        } else {
            float rotAngle = 1.5707964f * dt;
            prevDiffAngle = fabsf(v1);
            if (rotAngle > prevDiffAngle) {
                rotAngle = prevDiffAngle;
            }
            if (v1 < 0.0f) {
                rotAngle = -rotAngle;
            }
            float t19 = xsin(rotAngle);
            float t20 = xcos(rotAngle);
            targetVec.z = targetVec.z * t20 - targetVec.x * t19;
            targetVec.x = targetVec.z * t19 + targetVec.x * t20;
        }
        float scaleFactor;
        float v2 = 10.0f * dt + scaleFactor;
        scaleFactor = 1.0f;
        float xzTransAmt;
        scaleFactor = this->collectVel;
        float xzOffset;
        float yTrans;
        yTrans = scaleFactor * dt;
        xzTransAmt = yTrans * scaleFactor;
        this->collectVel = v2;
        float xzDist = xrsqrt(t1->mat.pos.Distance2XZ(this->position));
        xzOffset = t1->mat.pos.Distance2XZ(this->position) * xzDist - xzTransAmt;
        if (xzOffset < 0.0f) {
            xzOffset = 0.0f;
        }
        float yDiff = t1->mat.pos.y - this->position.y;
        xzDist = fabsf(yDiff);
        if (yTrans > xzDist) {
            yTrans = xzDist;
        }
        if (yDiff < 0.0f) {
            yTrans = -yTrans;
        }
        this->position.x = targetVec.x * xzOffset + t1->mat.pos.x;
        this->position.y += yTrans;
        float v3 = targetVec.x * xzOffset + t1->mat.pos.x;
        xzOffset = targetVec.z * xzOffset + t1->mat.pos.z;
        this->position.z = xzOffset;
        if ((xzOffset - t1->mat.pos.z) * (xzOffset - t1->mat.pos.z) + ((v3 - t1->mat.pos.x) * (v3 - t1->mat.pos.x) + (this->position.y - t1->mat.pos.y) * (this->position.y - t1->mat.pos.y)) <= 1.0f) {
            this->reachedCollector = true;
        }
    }
    this->dPos.Sub(this->position, this->oldPos);
    if (this->fxSpawnPtCollect) {
        xVec3Copy(&this->fxSpawnPtCollect->baseTransform.transform.pos, &this->position);
        xVec3Copy((xVec3 *)&this->fxSpawnPtCollect->baseTransform, (const xVec3 *)&this->matrix);
        this->fxSpawnPtCollect->baseTransform.transform.flags = this->matrix.flags;
        xVec3Copy(&this->fxSpawnPtCollect->baseTransform.transform.up, &this->matrix.up);
        this->fxSpawnPtCollect->baseTransform.transform.pad1 = this->matrix.pad1;
        xVec3Copy(&this->fxSpawnPtCollect->baseTransform.transform.at, &this->matrix.at);
        this->fxSpawnPtCollect->baseTransform.transform.pad2 = this->matrix.pad2;
        this->fxSpawnPtCollect->useInitialRotationPointDrive = true;
        this->fxSpawnPtCollect->driverPos = &this->matrix.pos;
        this->fxSpawnPtCollect->driverDPos = &this->dPos;
    }
    xVec3Copy(&this->prevTargetDirection, &targetVec);
}
#endif

#ifdef NON_MATCHING
// 0x800D47F0, size 0xA4, line 788. Compiles, but does not match the original code.
void zFloatingCollectible::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
int d__ __attribute__((aligned(16))); (void)d__;
    if ((a1 == 0x2de3146b || a1 == 0x389e01c0) || a1 == 0xa8b93047) {
        this->Reset();
    } else {
        if (a1 == 0x27858ba2) {
            if (xBaseIsEnabled__FPC5xBase(this)) {
                this->SetVisible(true);
            }
        } else {
            if (a1 == 0xae72e9e5) {
                this->SetVisible(false);
            }
        }
    }
}
#endif

// 0x800D48A0, size 0x60, line 812
void zFloatingCollectible::Save(xSerial *s) {
    xBaseSave__FP5xBaseP7xSerial(this, s);
    if (this->collected) {
        Write_b1__7xSerialFi(s, 1);
        return;
    }
    Write_b1__7xSerialFi(s, 0);
}

// 0x800D4900, size 0x10F0, line 824
// TODO: void zFloatingCollectible::Load(xSerial *)
//   locals: int b

#ifdef NON_MATCHING
// 0x800D59F0, size 0x10A0, line 842. Compiles, but does not match the original code.
static inline void SetVisible_l1(zFloatingCollectible *self) {
    zFXScriptSpawnPt *t2 = self->fxSpawnPtIdle_Asset;
    if (t2 && !self->fxSpawnPtIdle && t2) {
        zFXScriptSpawnPtMgr *t3 = fxScriptSpawnPtMgr;
        int t4 = *(int *)((char *)t3 + 0x1180c);
        int t5 = *(int *)((char *)t3 + 0x11808);
        int t6 = (t5 + t4) % 256;
        if (t4 >= 256) {
            *(int *)((char *)t3 + 0x11808) = (t5 + 1) % 256;
        } else {
            (*(int *)((char *)t3 + 0x1180c))++;
        }
        *(int *)((char *)(&(&t3->slotsStorage[234].spawnPt.baseType)[t6])[1540] + 0x110) = 0;
        unsigned int t7 = (&(&t3->slotsStorage[234].spawnPt.baseType)[t6])[1540];
        if (!*(int *)((char *)t7 + 0x38)) {
            int v1;
            for (v1 = 0; v1 < *(int *)((char *)t7 + 0x44); v1++) {
                if (*(int *)((char *)*(int *)((char *)t7 + 0x40) + v1 * 4) == 1) {
                    ((zFXScriptSpawnPt *)t7)->StopFX(v1);
                }
            }
            *(unsigned char *)((char *)t7 + 0x48) = 0;
            if (*(int *)((char *)t7 + 0x34)) {
                int v2;
                for (v2 = 0; v2 < *(int *)((char *)*(int *)((char *)t7 + 0x34) + 0x38); v2++) {
                    int t8 = *(int *)((char *)t7 + 0xb0) + v2 * 136;
                    if (*(int *)((char *)t8 + 0x3c) >= 0) {
                        xBase *t9 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t8 + 0x24) + 0x28));
                        *(xBase **)((char *)t8 + 0x28) = t9;
                        int t10 = ((VObj_1C_10_005A *)t9)->f10();
                        *(int *)((char *)*(int *)((char *)t10 + 0x14) + *(int *)((char *)t8 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t10 + 0x14) + (*(int *)((char *)t10 + 0x18) << 2)) - 0x4);
                        (*(int *)((char *)t10 + 0x18))--;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t10 + 0x14) + *(int *)((char *)t8 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t8 + 0x3c);
                        *(int *)((char *)t8 + 0x3c) = -1;
                    }
                }
                int v3;
                for (v3 = 0; v3 < *(int *)((char *)*(int *)((char *)t7 + 0x34) + 0x3c); v3++) {
                    int t11 = *(int *)((char *)t7 + 0xb4) + v3 * 144;
                    if (*(int *)((char *)t11 + 0x8c) >= 0) {
                        xBase *t12 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t11 + 0x30) + 0x28));
                        *(xBase **)((char *)t11 + 0x34) = t12;
                        int t13 = ((VObj_1C_10_005A *)t12)->f10();
                        *(int *)((char *)*(int *)((char *)t13 + 0x14) + *(int *)((char *)t11 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t13 + 0x14) + (*(int *)((char *)t13 + 0x18) << 2)) - 0x4);
                        (*(int *)((char *)t13 + 0x18))--;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t13 + 0x14) + *(int *)((char *)t11 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t11 + 0x8c);
                        *(int *)((char *)t11 + 0x8c) = -1;
                        *(float *)((char *)t11 + 0x28) = -1.0f;
                    }
                }
            }
            *(int *)((char *)t7 + 0x38) = 1;
            unsigned int t14 = (&(&t3->slotsStorage[234].spawnPt.baseType)[t6])[1540];
            *(unsigned char *)((char *)t14 + 0x48) = 0;
            if (*(int *)((char *)t14 + 0x34)) {
                int v4;
                for (v4 = 0; v4 < *(int *)((char *)*(int *)((char *)t14 + 0x34) + 0x38); v4++) {
                    int t15 = *(int *)((char *)t14 + 0xb0) + v4 * 136;
                    if (*(int *)((char *)t15 + 0x3c) >= 0) {
                        xBase *t16 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t15 + 0x24) + 0x28));
                        *(xBase **)((char *)t15 + 0x28) = t16;
                        int t17 = ((VObj_1C_10_005A *)t16)->f10();
                        *(int *)((char *)*(int *)((char *)t17 + 0x14) + *(int *)((char *)t15 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t17 + 0x14) + (*(int *)((char *)t17 + 0x18) << 2)) - 0x4);
                        (*(int *)((char *)t17 + 0x18))--;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t17 + 0x14) + *(int *)((char *)t15 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t15 + 0x3c);
                        *(int *)((char *)t15 + 0x3c) = -1;
                    }
                }
                int v5;
                for (v5 = 0; v5 < *(int *)((char *)*(int *)((char *)t14 + 0x34) + 0x3c); v5++) {
                    int t18 = *(int *)((char *)t14 + 0xb4) + v5 * 144;
                    if (*(int *)((char *)t18 + 0x8c) >= 0) {
                        xBase *t19 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t18 + 0x30) + 0x28));
                        *(xBase **)((char *)t18 + 0x34) = t19;
                        int t20 = ((VObj_1C_10_005A *)t19)->f10();
                        *(int *)((char *)*(int *)((char *)t20 + 0x14) + *(int *)((char *)t18 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t20 + 0x14) + (*(int *)((char *)t20 + 0x18) << 2)) - 0x4);
                        (*(int *)((char *)t20 + 0x18))--;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t20 + 0x14) + *(int *)((char *)t18 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t18 + 0x8c);
                        *(int *)((char *)t18 + 0x8c) = -1;
                        *(float *)((char *)t18 + 0x28) = -1.0f;
                    }
                }
            }
        }
        *(int *)((char *)(&(&t3->slotsStorage[234].spawnPt.baseType)[t6])[1540] + 0x38) = 1;
        unsigned int t21 = (&(&t3->slotsStorage[234].spawnPt.baseType)[t6])[1540];
        self->fxSpawnPtIdle = (zFXScriptSpawnPt *)t21;
        if ((int)t21) {
            ((zFXScriptSpawnPt *)t21)->PoolInit(t2->fxScript, false);
            self->fxSpawnPtIdle->asset = t2->asset;
            self->fxSpawnPtIdle->baseTransform.transform.pos.assign(self->matrix.pos.x, self->matrix.pos.y, self->matrix.pos.z);
            float t22 = self->matrix.pos.y;
            float t23 = self->matrix.pos.z;
            zFXScriptSpawnPt *t24 = self->fxSpawnPtIdle;
            t24->baseTransform.transform.right.assign(*(int *)((char *)self + 0x28), *(int *)((char *)self + 0x2c), *(int *)((char *)self + 0x30));
            float t25 = *(int *)((char *)self + 0x30);
            t24->baseTransform.transform.flags = self->matrix.flags;
            t24->baseTransform.transform.up.assign(*(int *)((char *)self + 0x38), *(int *)((char *)self + 0x3c), *(int *)((char *)self + 0x40));
            float t26 = *(int *)((char *)self + 0x40);
            t24->baseTransform.transform.pad1 = self->matrix.pad1;
            t24->baseTransform.transform.at.assign(*(int *)((char *)self + 0x48), *(int *)((char *)self + 0x4c), *(int *)((char *)self + 0x50));
            float t27 = *(int *)((char *)self + 0x50);
            t24->baseTransform.transform.pad2 = self->matrix.pad2;
            t24->useInitialRotationPointDrive = true;
            self->fxSpawnPtIdle->driverPos = &self->matrix.pos;
            self->fxSpawnPtIdle->driverDPos = &self->dPos;
            zFXScriptSpawnPt *t28 = self->fxSpawnPtIdle;
            if (t28->ogSpawnPts && t28->fxScript->numOGSpawnPts > 0) {
                int v6 = 0 * 144;
                int i;
                for (i = 0; i < t28->fxScript->numOGSpawnPts; i++) {
                    *(float *)((char *)t28->ogSpawnPts + v6 + 0x28) = 3.0f;
                    v6 += 144;
                }
            }
            self->fxSpawnPtIdle->Setup();
        }
    }
    zFXScriptSpawnPt *t29 = self->fxSpawnPtIdle;
    if (t29 && (int)t29->state) {
        if (t29->asset && !t29->setupRan) {
            t29->Setup();
        }
        t29->baseTransform.dPosScale = 0.0f;
        t29->iterations = 0;
        t29->baseTime = 0.0f;
        int v7;
        for (v7 = 0; v7 < t29->numFXEvents; v7++) {
            t29->fxState[v7].state = 0;
        }
        t29->state = 0;
        t29->baseTime = 0.0f;
        t29->hasRan = true;
    }
}
static inline void SetVisible_l2(zFloatingCollectible *self) {
    Graphics::Scene *t30 = World::WorldPrivate::primaryScene;
    World::ModelInstanceArticle *t31 = self->modelRenderInfo->modelArticle;
    int v8;
    for (v8 = 0; v8 < t31->model.renderableCount; v8++) {
        if (t31->model.renderables[v8]->showScene != t30) {
            t31->model.renderables[v8]->showScene = t30;
            void (Graphics::Scene::*fn9)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
            (t30->*fn9)(t31->model.renderables[v8]);
        }
    }
}
static inline void SetVisible_l3(zFloatingCollectible *self, zFXScriptSpawnPt *t48) {
    if (t48) {
        if (t48->ogSpawnPts && t48->fxScript->numOGSpawnPts > 0) {
            int v16 = 0 * 144;
            int i3;
            for (i3 = 0; i3 < t48->fxScript->numOGSpawnPts; i3++) {
                *(unsigned char *)((char *)t48->ogSpawnPts + v16 + 0x2c) = 1;
                v16 += 144;
            }
        }
        zFXScriptSpawnPt *t49 = self->fxSpawnPtCollect;
        if (t49->pgSpawnPts && t49->fxScript->numPGSpawnPts > 0) {
            int i4;
            for (i4 = 0; i4 < t49->fxScript->numPGSpawnPts; i4++) {
                if (100.0f > t49->pgSpawnPts[i4].pgOwner->asset->system_data.Uber.life) {
                    t49->pgSpawnPts[i4].removeParticles = true;
                }
            }
        }
        zFXScriptSpawnPt *t50 = self->fxSpawnPtCollect;
        int v17;
        for (v17 = 0; v17 < t50->numFXEvents; v17++) {
            if (t50->fxState[v17].state == 1) {
                t50->StopFX(v17);
            }
        }
        t50->setupRan = false;
        if (t50->fxScript) {
            int v18;
            for (v18 = 0; v18 < t50->fxScript->numPGSpawnPts; v18++) {
                if (t50->pgSpawnPts[v18].generatorSpawnPtIdx >= 0) {
                    unsigned long long t51 = t50->pgSpawnPts[v18].asset->particleGenerator.internalUid;
                    xBase *t52 = zSceneFindObject(t51);
                    t50->pgSpawnPts[v18].pgOwner = (zParticleGenerator *)t52;
                    int t53 = ((VObj_1C_10_005A *)t52)->f10();
                    *(int *)((char *)*(int *)((char *)t53 + 0x14) + t50->pgSpawnPts[v18].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t53 + 0x14) + (*(int *)((char *)t53 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t53 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t53 + 0x14) + t50->pgSpawnPts[v18].generatorSpawnPtIdx * 4) + 0x3c) = t50->pgSpawnPts[v18].generatorSpawnPtIdx;
                    t50->pgSpawnPts[v18].generatorSpawnPtIdx = -1;
                }
            }
            int v19;
            for (v19 = 0; v19 < t50->fxScript->numOGSpawnPts; v19++) {
                if (t50->ogSpawnPts[v19].generatorSpawnPtIdx >= 0) {
                    unsigned long long t54 = t50->ogSpawnPts[v19].asset->objectGenerator.internalUid;
                    xBase *t55 = zSceneFindObject(t54);
                    t50->ogSpawnPts[v19].pgOwner = (zObjectGenerator *)t55;
                    int t56 = ((VObj_1C_10_005A *)t55)->f10();
                    *(int *)((char *)*(int *)((char *)t56 + 0x14) + t50->ogSpawnPts[v19].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t56 + 0x14) + (*(int *)((char *)t56 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t56 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t56 + 0x14) + t50->ogSpawnPts[v19].generatorSpawnPtIdx * 4) + 0x8c) = t50->ogSpawnPts[v19].generatorSpawnPtIdx;
                    t50->ogSpawnPts[v19].generatorSpawnPtIdx = -1;
                    t50->ogSpawnPts[v19].forcedAgeRate = -1.0f;
                }
            }
        }
        t50->state = 1;
        zFXScriptSpawnPt *t57 = self->fxSpawnPtCollect;
        t57->setupRan = false;
        if (t57->fxScript) {
            int v20;
            for (v20 = 0; v20 < t57->fxScript->numPGSpawnPts; v20++) {
                if (t57->pgSpawnPts[v20].generatorSpawnPtIdx >= 0) {
                    unsigned long long t58 = t57->pgSpawnPts[v20].asset->particleGenerator.internalUid;
                    xBase *t59 = zSceneFindObject(t58);
                    t57->pgSpawnPts[v20].pgOwner = (zParticleGenerator *)t59;
                    int t60 = ((VObj_1C_10_005A *)t59)->f10();
                    *(int *)((char *)*(int *)((char *)t60 + 0x14) + t57->pgSpawnPts[v20].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t60 + 0x14) + (*(int *)((char *)t60 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t60 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t60 + 0x14) + t57->pgSpawnPts[v20].generatorSpawnPtIdx * 4) + 0x3c) = t57->pgSpawnPts[v20].generatorSpawnPtIdx;
                    t57->pgSpawnPts[v20].generatorSpawnPtIdx = -1;
                }
            }
            int v21;
            for (v21 = 0; v21 < t57->fxScript->numOGSpawnPts; v21++) {
                if (t57->ogSpawnPts[v21].generatorSpawnPtIdx >= 0) {
                    unsigned long long t61 = t57->ogSpawnPts[v21].asset->objectGenerator.internalUid;
                    xBase *t62 = zSceneFindObject(t61);
                    t57->ogSpawnPts[v21].pgOwner = (zObjectGenerator *)t62;
                    int t63 = ((VObj_1C_10_005A *)t62)->f10();
                    *(int *)((char *)*(int *)((char *)t63 + 0x14) + t57->ogSpawnPts[v21].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t63 + 0x14) + (*(int *)((char *)t63 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t63 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t63 + 0x14) + t57->ogSpawnPts[v21].generatorSpawnPtIdx * 4) + 0x8c) = t57->ogSpawnPts[v21].generatorSpawnPtIdx;
                    t57->ogSpawnPts[v21].generatorSpawnPtIdx = -1;
                    t57->ogSpawnPts[v21].forcedAgeRate = -1.0f;
                }
            }
        }
    }
}
static inline void SetVisible_l4(zFloatingCollectible *self) {
    Graphics::Scene *t64 = World::WorldPrivate::primaryScene;
    World::ModelInstanceArticle *t65 = self->modelRenderInfo->modelArticle;
    int v22;
    for (v22 = 0; v22 < t65->model.renderableCount; v22++) {
        if (t65->model.renderables[v22]->showScene) {
            t65->model.renderables[v22]->showScene = 0;
            void (Graphics::Scene::*fn23)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
            (t64->*fn23)(t65->model.renderables[v22]);
        }
    }
}
void zFloatingCollectible::SetVisible(bool a0) {
    this->visible = a0;
    bool t1 = this->visible;
    if (t1) {
        SetVisible_l1(this);
        SetVisible_l2(this);
        return;
    }
    zFXScriptSpawnPt *t32 = this->fxSpawnPtIdle;
    if (t32) {
        if (t32->ogSpawnPts && t32->fxScript->numOGSpawnPts > 0) {
            int v10 = 0 * 144;
            int i1;
            for (i1 = 0; i1 < t32->fxScript->numOGSpawnPts; i1++) {
                *(unsigned char *)((char *)t32->ogSpawnPts + v10 + 0x2c) = 1;
                v10 += 144;
            }
        }
        zFXScriptSpawnPt *t33 = this->fxSpawnPtIdle;
        if (t33->pgSpawnPts && t33->fxScript->numPGSpawnPts > 0) {
            int i2;
            for (i2 = 0; i2 < t33->fxScript->numPGSpawnPts; i2++) {
                if (100.0f > t33->pgSpawnPts[i2].pgOwner->asset->system_data.Uber.life) {
                    t33->pgSpawnPts[i2].removeParticles = true;
                }
            }
        }
        zFXScriptSpawnPt *t34 = this->fxSpawnPtIdle;
        int v11;
        for (v11 = 0; v11 < t34->numFXEvents; v11++) {
            if (t34->fxState[v11].state == 1) {
                t34->StopFX(v11);
            }
        }
        t34->setupRan = false;
        if (t34->fxScript) {
            int v12;
            for (v12 = 0; v12 < t34->fxScript->numPGSpawnPts; v12++) {
                if (t34->pgSpawnPts[v12].generatorSpawnPtIdx >= 0) {
                    unsigned long long t35 = t34->pgSpawnPts[v12].asset->particleGenerator.internalUid;
                    xBase *t36 = zSceneFindObject(t35);
                    t34->pgSpawnPts[v12].pgOwner = (zParticleGenerator *)t36;
                    int t37 = ((VObj_1C_10_005A *)t36)->f10();
                    *(int *)((char *)*(int *)((char *)t37 + 0x14) + t34->pgSpawnPts[v12].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t37 + 0x14) + (*(int *)((char *)t37 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t37 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t37 + 0x14) + t34->pgSpawnPts[v12].generatorSpawnPtIdx * 4) + 0x3c) = t34->pgSpawnPts[v12].generatorSpawnPtIdx;
                    t34->pgSpawnPts[v12].generatorSpawnPtIdx = -1;
                }
            }
            int v13;
            for (v13 = 0; v13 < t34->fxScript->numOGSpawnPts; v13++) {
                if (t34->ogSpawnPts[v13].generatorSpawnPtIdx >= 0) {
                    unsigned long long t38 = t34->ogSpawnPts[v13].asset->objectGenerator.internalUid;
                    xBase *t39 = zSceneFindObject(t38);
                    t34->ogSpawnPts[v13].pgOwner = (zObjectGenerator *)t39;
                    int t40 = ((VObj_1C_10_005A *)t39)->f10();
                    *(int *)((char *)*(int *)((char *)t40 + 0x14) + t34->ogSpawnPts[v13].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t40 + 0x14) + (*(int *)((char *)t40 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t40 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t40 + 0x14) + t34->ogSpawnPts[v13].generatorSpawnPtIdx * 4) + 0x8c) = t34->ogSpawnPts[v13].generatorSpawnPtIdx;
                    t34->ogSpawnPts[v13].generatorSpawnPtIdx = -1;
                    t34->ogSpawnPts[v13].forcedAgeRate = -1.0f;
                }
            }
        }
        t34->state = 1;
        zFXScriptSpawnPt *t41 = this->fxSpawnPtIdle;
        t41->setupRan = false;
        if (t41->fxScript) {
            int v14;
            for (v14 = 0; v14 < t41->fxScript->numPGSpawnPts; v14++) {
                if (t41->pgSpawnPts[v14].generatorSpawnPtIdx >= 0) {
                    unsigned long long t42 = t41->pgSpawnPts[v14].asset->particleGenerator.internalUid;
                    xBase *t43 = zSceneFindObject(t42);
                    t41->pgSpawnPts[v14].pgOwner = (zParticleGenerator *)t43;
                    int t44 = ((VObj_1C_10_005A *)t43)->f10();
                    *(int *)((char *)*(int *)((char *)t44 + 0x14) + t41->pgSpawnPts[v14].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t44 + 0x14) + (*(int *)((char *)t44 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t44 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t44 + 0x14) + t41->pgSpawnPts[v14].generatorSpawnPtIdx * 4) + 0x3c) = t41->pgSpawnPts[v14].generatorSpawnPtIdx;
                    t41->pgSpawnPts[v14].generatorSpawnPtIdx = -1;
                }
            }
            int v15;
            for (v15 = 0; v15 < t41->fxScript->numOGSpawnPts; v15++) {
                if (t41->ogSpawnPts[v15].generatorSpawnPtIdx >= 0) {
                    unsigned long long t45 = t41->ogSpawnPts[v15].asset->objectGenerator.internalUid;
                    xBase *t46 = zSceneFindObject(t45);
                    t41->ogSpawnPts[v15].pgOwner = (zObjectGenerator *)t46;
                    int t47 = ((VObj_1C_10_005A *)t46)->f10();
                    *(int *)((char *)*(int *)((char *)t47 + 0x14) + t41->ogSpawnPts[v15].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t47 + 0x14) + (*(int *)((char *)t47 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t47 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t47 + 0x14) + t41->ogSpawnPts[v15].generatorSpawnPtIdx * 4) + 0x8c) = t41->ogSpawnPts[v15].generatorSpawnPtIdx;
                    t41->ogSpawnPts[v15].generatorSpawnPtIdx = -1;
                    t41->ogSpawnPts[v15].forcedAgeRate = -1.0f;
                }
            }
        }
    }
    zFXScriptSpawnPt *t48 = this->fxSpawnPtCollect;
    SetVisible_l3(this, t48);
    if (this->fxSpawnPtIdle) {
        this->fxSpawnPtIdle->toFree = true;
    }
    if (this->fxSpawnPtCollect) {
        this->fxSpawnPtCollect->toFree = true;
    }
    this->fxSpawnPtIdle = 0;
    this->fxSpawnPtCollect = 0;
    SetVisible_l4(this);
}
#endif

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

// 0x800D6B30, size 0x98, line 891
void zFloatingCollectibleUpdate(float dt) {
    zFloatingCollectible *current = (zFloatingCollectible *)globals.sceneCur->baseList[collectableTypeIndex];
    zFloatingCollectible *last = &current[globals.sceneCur->baseCount[collectableTypeIndex]];
    while (current < last) {
        if (current->baseFlags & 1) {
            current->Update(dt);
        }
        current = (zFloatingCollectible *)((char *)current + 0x1a0);
    }
}

// 0x800D6BD0, size 0x7C, line 915
void zFloatingCollectibleSceneExit() {
    zFloatingCollectible *current = (zFloatingCollectible *)globals.sceneCur->baseList[collectableTypeIndex];
    zFloatingCollectible *last = &current[globals.sceneCur->baseCount[collectableTypeIndex]];
    while (current < last) {
        current->SceneExit();
        current = (zFloatingCollectible *)((char *)current + 0x1a0);
    }
}
