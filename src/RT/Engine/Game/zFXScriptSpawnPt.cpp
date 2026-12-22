// 0x800D7F70, size 0x10, line 36
void World::_OGFXScriptSpawnPtAssetEntity::Deactivate() {
    this->Destroy();
}

// 0x800D7F80, size 0x50, line 36
void World::_OGFXScriptSpawnPtAssetEntity::Destroy() {
    this->~_OGFXScriptSpawnPtAssetEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800D8030, size 0x8, line 36
void World::_OGFXScriptSpawnPtAssetSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800D8040, size 0x4C, line 36
// TODO: World::EntityStub * World::_OGFXScriptSpawnPtAssetSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800D8090, size 0x18, line 36
void World::_OGFXScriptSpawnPtAssetSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800D80B0, size 0x64, line 36
// TODO: World::Entity * World::_OGFXScriptSpawnPtAssetSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800D8160, size 0x10, line 38
void FXScriptSpawnPtEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((zFXScriptSpawnPt *)a1)->HandleEvent(a0, a2, a3);
}

// 0x800D8170, size 0x2A8, line 44
// TODO: zFXScriptSpawnPt::zFXScriptSpawnPt(Sext::FXScriptSpawnPtAsset *)
//   locals: zFXScript *tempFxScript

// 0x800D8420, size 0x118, line 101
// TODO: void zFXScriptSpawnPt::PoolInit(zFXScript *, bool)

// 0x800D8540, size 0x70, line 158
// TODO: void zFXScriptSpawnPt::SetupAll()
//   locals: int i; int cnt; unsigned int size; unsigned long long wuid; zFXScriptSpawnPt *sspt

// 0x800D85B0, size 0x10, line 191
void zFXScriptSpawnPt::InitDriverMat() {
    xModelGetBoneMat(this->initDrvMat, *this->model, this->attachBone);
}

// 0x800D85C0, size 0x118, line 206
// TODO: void zFXScriptSpawnPt::ScaleParticlesEmitRate(float)
//   locals: int i

// 0x800D86E0, size 0x118, line 215
// TODO: void zFXScriptSpawnPt::ScaleParticlesLifeTime(float)
//   locals: int i

// 0x800D8800, size 0x108, line 224
// TODO: void zFXScriptSpawnPt::RemoveObjects()
//   locals: int i

// 0x800D8910, size 0x54, line 276
// TODO: void zFXScriptSpawnPt::RemoveParticles(float)
//   locals: int count; int i

// 0x800D8970, size 0xD5C, line 292
// TODO: void zFXScriptSpawnPt::Setup()
//   locals: int i; xMat4x3 matTrans; xEnt *ent; zParticleGeneratorSpawnPt *spawnPt; zObjectGeneratorSpawnPt *spawnPt; zDec
//           alEmitter *spawnPt; zRibbonEmitter *spawnPt

// 0x800D96D0, size 0x1A8, line 458
// TODO: void zFXScriptSpawnPt::Cleanup()
//   locals: int i

// 0x800D9880, size 0x10, line 473
// TODO: void zFXScriptSpawnPt::Init(void *, void *)

// 0x800D9890, size 0x4, line 478
void zFXScriptSpawnPt::UpdateProxy(xBase *a0, xScene *a1, float a2) {
    this->Update(a2);
}

// 0x800D98A0, size 0x8EC, line 507
// TODO: void zFXScriptSpawnPt::Update(float)
//   locals: int i; int stopped

// 0x800DA190, size 0xA4, line 685
// TODO: void zFXScriptSpawnPt::Run()

// 0x800DA240, size 0x1EC, line 704
// TODO: void zFXScriptSpawnPt::Stop()

// 0x800DA430, size 0x264, line 711
// TODO: void zFXScriptSpawnPt::AdjustMat(xVec3 *)
//   locals: xMat4x3 final

// 0x800DA6A0, size 0x32C, line 738
// TODO: void zFXScriptSpawnPt::ResetMat()
//   locals: xEnt *ent; xMat4x3 temp

// 0x800DA9D0, size 0x2C4, line 834
// TODO: void zFXScriptSpawnPt::StartFX(int)
//   locals: zSoundAsset *sasset; FMOD_VECTOR *spawnPos; zSoundModule *sMod

#ifdef NON_MATCHING
// 0x800DACA0, size 0x134, line 946. Compiles, but does not match the original code.
void zFXScriptSpawnPt::StopFX(int a0) {
    int t1 = this->fxScript->fxLookUp[a0];
    if (this->fxState[a0].state == 1) {
        if (this->fxScript->fxRes[a0].type - 0x49b00000) {
            if (this->fxScript->fxRes[a0].type - 0x49d20000) {
                if (this->fxScript->fxRes[a0].type - 0x49810000 != 42496) {
                    if (!(this->fxScript->fxRes[a0].type - 0x49b40000)) {
                        this->dlSpawnPts[t1].RemoveFromWorld();
                    }
                } else {
                    this->ribbSpawnPts[t1].setActive(false);
                }
            } else {
                if (this->ogSpawnPts[t1].state != 1) {
                    this->ogSpawnPts[t1].state = 1;
                }
                this->ogSpawnPts[t1].emitted = 0.0f;
            }
        } else {
            if (this->pgSpawnPts[t1].state != 1) {
                this->pgSpawnPts[t1].state = 1;
                this->pgSpawnPts[t1].pgOwner->waitTime = 0.0f;
            }
        }
        this->fxState[a0].state = 2;
    }
}
#endif

// 0x800DADE0, size 0x234, line 1026
// TODO: void zFXScriptSpawnPt::MatrixUpdate(xMat4x3 &, xBaseTransform *)
//   locals: xMat4x3 empty; xMat4x3 bone

// 0x800DB020, size 0x920, line 1066
// TODO: void zFXScriptSpawnPt::UpdateAttachedFX(int)
//   locals: xEnt *ent; xMat4x3 matTrans; zParticleGeneratorSpawnPt *spawnPt; zObjectGeneratorSpawnPt *spawnPt; zShrapnelSp
//           awnPt *spawnPt; zRibbonEmitter *spawnPt; zDecalEmitter *spawnPt; xMat4x3 bone; xVec3 toe; xVec3 ankle; xVec3 *
//           plane; xMat3x3 proj; xMat4x3 aux; xMat4x3 driverMat; zDynaLightSpawnPt *spawnPt

// 0x800DB940, size 0x58C, line 1221
// TODO: void zFXScriptSpawnPt::UpdateFX(int)
//   locals: xMat4x3 matTrans

// 0x800DBED0, size 0x57C, line 1296
// TODO: void zFXScriptSpawnPt::HandleEvent(xBase *, unsigned int, Sext::EventAny *)
