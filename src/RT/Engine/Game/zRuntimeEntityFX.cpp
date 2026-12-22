// 0x801AF270, size 0x38, line 11
zRuntimeEntityFX::zRuntimeEntityFX() {
    this->ribbonEffect = 0;
    this->activeFXScriptSpawnPoint = 0;
    this->spawnFXScriptSpawnPoint = 0;
    this->deathFXScriptSpawnPoint = 0;
    this->pingFXScriptSpawnPoint = 0;
    this->timeoutFXScriptSpawnPoint = 0;
    this->activeFXAsset = 0;
    this->spawnFXAsset = 0;
    this->deathFXAsset = 0;
    this->pingFXAsset = 0;
    this->timeoutFXAsset = 0;
    this->active = false;
}

#ifdef NON_MATCHING
// 0x801AF2B0, size 0x194, line 28. Compiles, but does not match the original code.
zFXScriptSpawnPt *zRuntimeEntityFX::_EmitEffect(const char *a0, zFXScriptSpawnPt *a1, xMat4x3 *a2, bool a3, bool a4) {
    zFXScriptSpawnPt *t1 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint(a0);
    if (t1) {
        t1->PoolInit(a1->fxScript, a4);
        if (a2) {
            t1->baseTransform.transform.pos = a2->pos;
            t1->baseTransform.transform.right = a2->right;
            t1->baseTransform.transform.flags = a2->flags;
            t1->baseTransform.transform.up = a2->up;
            t1->baseTransform.transform.pad1 = a2->pad1;
            t1->baseTransform.transform.at = a2->at;
            t1->baseTransform.transform.pad2 = a2->pad2;
            t1->useInitialRotationPointDrive = true;
            zRuntimeEntity *t2 = this->owner;
            xVec3 *t3 = t2->GetDPos();
            if (t3 && a3) {
                t1->asset = a1->asset;
                t1->driverPos = &a2->pos;
                t1->driverDPos = t3;
            }
            t1->Setup();
        } else {
            t1->asset = a1->asset;
            int v1;
            if (this->owner->owner->baseFlags & 256) {
                v1 = *(int *)((char *)this->owner->owner + 0x58);
            } else {
                v1 = (int)this->owner->owner;
            }
            t1->driver = (xEnt *)v1;
            t1->attachBone = *(unsigned char *)((char *)t1->asset + 0x4c);
            t1->model = (xModelInstance *)*(int *)((char *)v1 + 0x3c);
            t1->InitDriverMat();
            t1->AdjustMat(0);
            t1->Setup();
        }
        t1->Run();
        return t1;
    }
    return 0;
}
#endif

// 0x801AF460, size 0x76C, line 77
// TODO: void zRuntimeEntityFX::Setup(const zRuntimeEntityCreateInfo *)

// 0x801AFBD0, size 0x108, line 186
// TODO: void zRuntimeEntityFX::Killed(bool)
//   locals: xMat4x3 curMat
