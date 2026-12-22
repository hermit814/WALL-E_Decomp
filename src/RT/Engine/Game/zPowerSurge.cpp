#ifdef NON_MATCHING
// 0x8017DB90, size 0x184, line 91. Compiles, but does not match the original code.
void zPowerSurge::Update(float a0) {
    float t1 = this->time + a0;
    this->time = t1;
    float adjustedDT;
    if (t1 > 3.5f) {
        adjustedDT = t1 - 3.5f;
    } else {
        adjustedDT = a0;
    }
    float t2 = zPowerSurgeNS::MAX_RADIUS;
    float t3 = this->expansionSpeed * adjustedDT + this->currentRadius;
    this->currentRadius = t3;
    if (t3 > t2) {
        this->currentRadius = t2;
    }
    if (this->time > 1.0f && this->spawnPtHold->state) {
        this->spawnPtHold->Cleanup();
        zFXScriptSpawnPt *t4 = this->spawnPtHold;
        t4->driver = this->owner;
        t4->attachBone = *(unsigned char *)((char *)t4->asset + 0x4c);
        this->spawnPtHold->model = this->owner->model;
        this->spawnPtHold->InitDriverMat();
        this->spawnPtHold->AdjustMat(0);
        this->spawnPtHold->Setup();
        this->spawnPtHold->Run();
    }
    if (this->currentRadius >= zPowerSurgeNS::MAX_RADIUS) {
        this->spawnPtCharge->Stop();
        this->spawnPtCharge->Cleanup();
        this->spawnPtHold->Stop();
        this->spawnPtHold->Cleanup();
        this->spawnPtDischarge->Cleanup();
        zFXScriptSpawnPt *t5 = this->spawnPtDischarge;
        t5->driver = this->owner;
        t5->attachBone = *(unsigned char *)((char *)t5->asset + 0x4c);
        this->spawnPtDischarge->model = this->owner->model;
        this->spawnPtDischarge->InitDriverMat();
        this->spawnPtDischarge->AdjustMat(0);
        this->spawnPtDischarge->Setup();
        this->spawnPtDischarge->Run();
        this->Emit();
        this->discharged = true;
    }
    this->Emit();
}
#endif

// 0x8017DD20, size 0x5B4, line 161
// TODO: void zPowerSurge::Emit()
//   locals: xVec3 pos; float r2; zScene *s; int i; float dist2; xVec3 *targetPos; zCombatDamageInfo damageInfo; xVec3 targ
//           etDir; unsigned short i; xEnt *ent; xBase *base; Sext::EventActionHit params
