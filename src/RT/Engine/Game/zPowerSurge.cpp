// 0x8017DB90, size 0x184, line 91
void zPowerSurge::Update(float a0) {
    float t1 = this->time + a0;
    this->time = t1;
    float adjustedDT;
    adjustedDT = a0;
    if (t1 > 3.5f) {
        adjustedDT = t1 - 3.5f;
    }
    float t3 = this->expansionSpeed * adjustedDT + this->currentRadius;
    this->currentRadius = t3;
    if (t3 > zPowerSurgeNS::MAX_RADIUS) {
        this->currentRadius = zPowerSurgeNS::MAX_RADIUS;
    }
    if (this->time > 1.0f && (int)this->spawnPtHold->state) {
        this->spawnPtHold->Cleanup();
        zFXScriptSpawnPt *t4 = this->spawnPtHold;
        t4->driver = this->owner;
        t4->attachBone = t4->asset->Entity.bone;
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
        t5->attachBone = t5->asset->Entity.bone;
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

#ifdef NON_MATCHING
// 0x8017DD20, size 0x5B4, line 161. Compiles, but does not match the original code.
void zPowerSurge::Emit() {
    int t2;
    zNPCEntity *t4;
    xBase *t12;
    zNPCBase **t3;
    unsigned short i_2;
    int i;
    zScene *s;
    xEntFrame *t5;
    float r2;
    float t1;
    float dist2;
    int i1;
    int v1;
    float t6;
    float t7;
    float t8;
    float t9;
    float t10;
    int t11;
    float dist2_2;
    int i2;
    int v2;
    int t13;
    xVec3 pos;
    r2 = this->currentRadius * this->currentRadius;
    t1 = this->originOffset.dot(this->originOffset);
    pos.assign(*(int *)((char *)((const xEnt *)this->owner)->frame + 0x30), *(int *)((char *)((const xEnt *)this->owner)->frame + 0x34), *(int *)((char *)((const xEnt *)this->owner)->frame + 0x38));
    if (!(t1 >= -1e-05f) || t1 > 1e-05f) {
        xMat4x3ToWorld(&pos, &this->owner->frame->mat, &this->originOffset);
    }
    t2 = zNPCManager::Manager()->numberOfAllNPCs;
    i = 0;
    t3 = zNPCManager::Manager()->AllNPCs;
    for (; i < t2; i++) {
        t4 = t3[i]->npcEntity;
        if (t4 && t4->type->npcTypeEnum != 2) {
            t5 = t4->frame;
            dist2 = t4->GetDistance2(&pos);
            if (dist2 < r2) {
                for (i1 = 0; i1 < this->numChargedEnts; i1++) {
                    if (this->chargedEnts[i1] == (xEnt *)t4) {
                        v1 = 1;
                        goto lab12_2;
                    }
                }
                v1 = 0;
                lab12_2:;
                if (!v1) {
                    t6 = ((const zPowerSurge *)this)->owner->frame->mat.pos.z;
                    t7 = ((const zPowerSurge *)this)->owner->frame->mat.pos.x - t5->mat.pos.x;
                    t8 = t5->mat.pos.z;
                    xVec3 targetDir;
                    targetDir.y = ((const zPowerSurge *)this)->owner->frame->mat.pos.y - t5->mat.pos.y;
                    targetDir.x = t7;
                    targetDir.z = t6 - t8;
                    if (targetDir.normalize() < 1e-05f) {
                        targetDir.assign(xVec3::m_UnitAxisX.x, xVec3::m_UnitAxisX.y, xVec3::m_UnitAxisX.z);
                    }
                    zCombatDamageInfo damageInfo;
                    damageInfo.flags = 0;
                    damageInfo.from = this->owner;
                    damageInfo.damage = 6.0f;
                    damageInfo.source = (zHitSource)12;
                    damageInfo.target = (zHitTarget)0;
                    damageInfo.knockback.assign(targetDir.x, targetDir.y, targetDir.z);
                    damageInfo.hitLocation.assign(t5->mat.pos.x, t5->mat.pos.y, t5->mat.pos.z);
                    t9 = t5->mat.pos.y;
                    t10 = t5->mat.pos.z;
                    damageInfo.direction.assign(damageInfo.knockback.x, damageInfo.knockback.y, damageInfo.knockback.z);
                    zCombatDamage(t4, damageInfo);
                    if (this->numChargedEnts < 50) {
                        t11 = this->numChargedEnts + 1;
                        this->chargedEnts[this->numChargedEnts] = t4;
                        this->numChargedEnts = t11;
                    }
                }
            }
        }
    }
    s = globals.sceneCur;
    if (s) {
        i_2 = 0;
        for (; i_2 < s->num_base; i_2++) {
            t12 = s->base[i_2 & 65535];
            switch (t12->baseType) {
            case 1233453056:
            case 1233649664:
            case 1238630400: {
                if (((const xBase *)t12)->baseFlags & 32 && t12->baseFlags & 1 && (*(unsigned int *)((char *)(xEnt *)t12 + 0x2c) >> 24) & 1) {
                    if (!((xEnt *)t12)->pRigidBody || ((xEnt *)t12)->pRigidBody->m_collidable.m_broadPhaseHandle.m_collisionFilterInfo != 31) {
                        if (((xEnt *)t12)->collisionOn) {
                            dist2_2 = pos.Distance2(((xEnt *)t12)->frame->mat.pos);
                            if (dist2_2 < r2) {
                                for (i2 = 0; i2 < this->numChargedEnts; i2++) {
                                    if (this->chargedEnts[i2] == (xEnt *)t12) {
                                        v2 = 1;
                                        goto lab37_4;
                                    }
                                }
                                v2 = 0;
                                lab37_4:;
                                if (!v2) {
                                    Sext::EventActionHit params;
                                    params.param0 = 0.0f;
                                    params.param1 = 12.0f;
                                    params.param2 = 0.0f;
                                    params.param3 = 0.0f;
                                    params.SentByDestructable = false;
                                    zEntEvent(this->owner, t12, 0xe2078109, &params);
                                    if (this->numChargedEnts < 50) {
                                        t13 = this->numChargedEnts + 1;
                                        this->chargedEnts[this->numChargedEnts] = (xEnt *)t12;
                                        this->numChargedEnts = t13;
                                    }
                                }
                            }
                        }
                    }
                }
                break;
            }
            }
        }
    }
}
#endif
