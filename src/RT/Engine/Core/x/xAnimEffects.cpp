// 0x80015500, size 0x4, line 24
namespace {
void xAnimPair::Init() {
}
}

// 0x80082B00, size 0x1C, line 42
namespace {
void xAnimVFXPair::Init() {
    this->lastSurface = 0;
    this->spawnPt[0] = 0;
    this->spawnPt[1] = 0;
    this->spawnPt[2] = 0;
    this->spawnPt[3] = 0;
}
}

// 0x80082AE0, size 0x1C, line 53
namespace {
void xAnimSFXPair::Init() {
    this->lastSurface = 0;
    this->pSoundAssets[0] = 0;
    this->pSoundAssets[1] = 0;
    this->pSoundAssets[2] = 0;
    this->pSoundAssets[3] = 0;
}
}

// 0x80015290, size 0x1B0, line 367
// TODO: char * FindSpawnPtName(const char *, int, int)

// 0x80015440, size 0xBC, line 404
void InitAnimFXInstances() {
    int v2;
    int t1;
    int v4;
    int t2;
    xAnimVFXPair *v1;
    xAnimVFXPair *v3;
    v1 = vfxPool.data;
    v2 = 0;
    do {
        v1->Init();
        t1 = v2 + 1;
        v1 = (xAnimVFXPair *)((char *)v1 + 0x20);
        v2 = t1;
    } while (v2 < 128);
    vfxPool.size = 0;
    vfxPool.first = 0;
    v3 = sfxPool.data;
    v4 = 0;
    do {
        v3->Init();
        t2 = v4 + 1;
        v3 = (xAnimVFXPair *)((char *)v3 + 0x20);
        v4 = t2;
    } while (v4 < 128);
    sfxPool.first = 0;
    sfxPool.size = 0;
}

// 0x80015510, size 0x28, line 410
void DeInitAnimFXInstances() {
    vfxPool.size = 0;
    vfxPool.first = 0;
    sfxPool.size = 0;
    sfxPool.first = 0;
}

// 0x80015540, size 0x7E8, line 430
// TODO: void EffectSingleRun(xAnimSingle *)
//   locals: xEnt *ent; xAnimVFXPair *pVFX; Sext::SurfaceGamePlay *surface; int count; bool autoRelease; xAnimVFX_Effect *v
//           fx; xAnimSoundEffect *pAnimSoundEffect; xAnimSFXPair *pAnimSFXPair; zFXScriptSpawnPt **sPt; zFXScriptSpawnPt *
//           spawnPt; xEnt *pEnt

// 0x80015D50, size 0x8DC, line 624
// TODO: void AnimationVFXChange(void *, xEnt *, xAnimState *)
//   locals: xAnimVFX_Effect *vfx; Sext::SurfaceGamePlay *surface; bool autoRelease; xAnimVFXPair *pVFX; zFXScriptSpawnPt *
//           *sPt3; zFXScriptSpawnPt **sPt2; zFXScriptSpawnPt **sPt1; zFXScriptSpawnPt **sPt; zFXScriptSpawnPt *spawnPt

// 0x80016630, size 0x318, line 681
// TODO: void xAnimVFX_Effect::Stop(xEnt *, xAnimState *)
//   locals: xAnimVFXPair *p; bool autoRelease; int count; xAnimVFX_Effect *vfx

// 0x80016950, size 0x1C8, line 705
// TODO: void xAnimVFX_Effect::Stop(xEnt *)

// 0x80016B20, size 0x140, line 711
// TODO: void xAnimSoundEffect::Stop(xEnt *, xAnimState *)
//   locals: xAnimSFXPair *pPair; unsigned int iPair; zSoundAsset *pSoundAsset

// 0x80016C60, size 0xC4, line 739
// TODO: void AnimSFXInstances_Update()
//   locals: int count; int i; int j; zSoundAsset *pSoundAsset

// 0x80016D30, size 0x10C, line 761
// TODO: void AnimationSoundSurfaceChange(void *, xEnt *, xAnimState *)
//   locals: zSoundModule *sMod; xAnimSoundEffect *sfx; int i; zSoundAsset *pSoundAsset

// 0x80016E40, size 0x284, line 785
// TODO: void EffectSingleStop(xAnimSingle *)
//   locals: xEnt *ent; xAnimVFX_Effect *vfx; xAnimSoundEffect *pAnimSoundEffect

// 0x800170D0, size 0x1C8, line 822
// TODO: void xAnimVFX_RemovePairs(xEnt *)

// 0x800172A0, size 0x1B4, line 828
// TODO: void xAnimSFX_RemovePairs(xEnt *)
