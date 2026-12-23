// 0x801BBE80, size 0x10, line 56
void World::_OGShrapnelAssetDefEntity::Deactivate() {
    this->Destroy();
}

// 0x801BBE90, size 0x50, line 56
void World::_OGShrapnelAssetDefEntity::Destroy() {
    this->~_OGShrapnelAssetDefEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801BBF40, size 0x8, line 56
void World::_OGShrapnelAssetDefSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801BBF50, size 0x4C, line 56
World::EntityStub *World::_OGShrapnelAssetDefSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801BBFA0, size 0x18, line 56
void World::_OGShrapnelAssetDefSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801BBFC0, size 0x64, line 56
World::Entity *World::_OGShrapnelAssetDefSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World25_OGShrapnelAssetDefEntity;
        *(int *)t1 = 0x49c80000;
    }
    return (World::Entity *)t1;
}

// 0x801BC070, size 0x170, line 219
zFrag *zFrag_Alloc(bool a0) {
    int t1 = sNumActiveFrags;
    zFrag *v1;
    if ((float)t1 >= cFragThrottleCeiling) {
        v1 = 0;
        return v1;
    }
    if (a0) {
        int t3 = cFragThrottleThreshold;
        bool v2;
        if (t1 <= t3) {
            v2 = true;
        } else {
            float t4 = cFragThrottleCeiling - (float)t3;
            float v3 = (float)(t1 - t3);
            if (v3 > t4) {
                v3 = t4;
            }
            float t5 = 1.0f - v3 / t4;
            v2 = xrand_GenRandFloat() < t5;
        }
        if (!v2) {
            v1 = 0;
            return v1;
        }
    }
    v1 = sFirstFreeFrag;
    sFirstFreeFrag = v1->next;
    zFrag *t6 = v1->prev;
    if (t6) {
        t6->next = v1->next;
    }
    zFrag *t7 = v1->next;
    if (t7) {
        t7->prev = v1->prev;
    }
    v1->next = sFirstActiveFrag;
    v1->prev = 0;
    zFrag *t8 = sFirstActiveFrag;
    if (t8) {
        t8->prev = v1;
    }
    sFirstActiveFrag = v1;
    sNumActiveFrags++;
    return v1;
}

// 0x801BC1E0, size 0x180, line 260
void zFrag_Free(zFrag *frag) {
    if (frag->info.group.list[2]) {
        xModelInstanceFree((xModelInstance *)frag->info.group.list[2], true);
        frag->info.group.list[2] = 0;
        frag->info.group.list[3] = 0;
    }
    if (frag->info.group.list[4]) {
        ((VObj_24_1_663C *)frag->info.group.list[4])->f1();
        frag->info.group.list[4] = 0;
    }
    xHavok_RemoveFromSimWorld(frag->havokSimObj.pRigidBody);
    zFrag *t1 = frag->info.group.list[5];
    frag->havokSimObj.pRigidBody = 0;
    if (t1) {
        s_fragPhysicsSoundCounter = s_fragPhysicsSoundCounter - 1;
        if (t1->havokSimObj.pRigidBody && !System::gSysForceExit && t1->havokSimObj.pRigidBody) {
            ((FMOD::Event *)t1->havokSimObj.pRigidBody)->stop(false);
        }
        if (*(int *)((char *)t1 + 0xfc) != 0 && !System::gSysForceExit && *(int *)((char *)t1 + 0xfc) != 0) {
            ((FMOD::Event *)*(int *)((char *)t1 + 0xfc))->stop(false);
        }
        *(unsigned char *)((char *)t1 + 0x170) = 1;
        frag->info.group.list[5] = 0;
    }
    if (frag == sFirstActiveFrag) {
        sFirstActiveFrag = frag->next;
    }
    if (frag->next) {
        frag->next->prev = frag->prev;
    }
    if (frag->prev) {
        frag->prev->next = frag->next;
    }
    zFrag *t2 = sFirstFreeFrag;
    sNumActiveFrags = sNumActiveFrags - 1;
    frag->next = t2;
    frag->prev = 0;
    if (sFirstFreeFrag) {
        sFirstFreeFrag->prev = frag;
    }
    sFirstFreeFrag = frag;
}

// 0x801BC380, size 0x4, line 307
void zShrapnel_GameInit() {
}

// 0x801BC390, size 0x44, line 340
void zShrapnel_Reset() {
    zFrag *t1 = sFirstActiveFrag;
    zFrag *curr = t1;
    while (curr) {
        zFrag *t3 = curr->next;
        zFrag_Free(curr);
        curr = t3;
    }
}

#ifdef NON_MATCHING
// 0x801BC3E0, size 0x194, line 355. Compiles, but does not match the original code.
void zShrapnel_DefaultInit(zFXScriptSpawnPt *owner, Sext::ShrapnelAssetDef *shrap, xModelInstance *parent, World::ModelInstanceAsset *a3) {
    Sext::ShrapnelAssetDef::zFragAsset *fasset;
    zFrag *frag;
    zFrag *t1;
    int i;
    int v5;
    zFXScriptSpawnPt *t3;
    unsigned long long t2;
    zFXScriptSpawnPt *spawnPt;
    int v1;
    int i1;
    int v2;
    int v3;
    int v4;
    i = 0;
    while (i < shrap->fragList.count) {
        fasset = (Sext::ShrapnelAssetDef::zFragAsset *)(shrap->fragList.data._p + i * 280);
        t1 = zFrag_Alloc(true);
        frag = t1;
        if (t1) {
            t1->parent = parent;
            t1->owner = owner;
            t2 = shrap->id;
            if (zFrag_DefaultInit(t1, fasset, t2)) {
                if (((Sext::ShrapnelAssetDef::Projectile *)fasset)->fxScriptSpawn.internalUid != 0) {
                    spawnPt = (zFXScriptSpawnPt *)(scobj_size - 1);
                    v1 = (unsigned int)((Sext::ShrapnelAssetDef::Projectile *)fasset)->fxScriptSpawn.internalUid & (unsigned int)spawnPt;
                    for (i1 = 0; i1 < scobj_size; i1++) {
                        spawnPt = (zFXScriptSpawnPt *)(v1 << 2);
                        v2 = (unsigned int)(((Sext::ShrapnelAssetDef::Projectile *)fasset)->fxScriptSpawn.internalUid >> 32);
                        v3 = (unsigned int)((Sext::ShrapnelAssetDef::Projectile *)fasset)->fxScriptSpawn.internalUid;
                        fasset = (Sext::ShrapnelAssetDef::zFragAsset *)*(int *)((char *)scobj_idbps + (int)spawnPt);
                        if (!fasset) {
                            fasset = 0;
                            goto lab13_2;
                        }
                        spawnPt = (zFXScriptSpawnPt *)(*(int *)fasset ^ v2);
                        if (!((*(int *)((char *)fasset + 0x4) ^ v3) | (int)spawnPt)) {
                            goto lab13_2;
                        }
                        v4 = 0;
                        if (v1 + 1 != scobj_size) {
                            v4 = v1 + 1;
                        }
                        v1 = v4;
                    }
                    fasset = 0;
                    lab13_2:;
                    t3 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("Shrapnel");
                    frag->info.group.list[0] = (zFrag *)t3;
                    t3->PoolInit((zFXScript *)((Sext::ShrapnelAssetDef::Projectile *)fasset)->PhysicsData.SoundsPhysics.SoundScrape.indices._p, true);
                    t3->asset = (Sext::FXScriptSpawnPtAsset *)*(int *)((char *)fasset + 0x2c);
                    t3->model = (xModelInstance *)frag->info.group.list[2];
                    ((xVec3 *)&frag->info.group.list[16])->assign(0.0f);
                    t3->driverDPos = (xVec3 *)&frag->info.group.list[16];
                    t3->AdjustMat(0);
                    t3->Setup();
                    t3->Run();
                }
                i++;
            } else {
                break;
            }
            v5 = i * 280 + 280;
        } else {
            v5 = i * 280 + 280;
            i++;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801BC580, size 0x5E8, line 407. Compiles, but does not match the original code.
void zFragLoc_InitMat(Sext::ShrapnelAssetDef::zFragBoneRandomized *loc, xMat4x3 *mat, xModelInstance *parent) {
    xVec3 offset;
    int index = loc->Index;
    if (index > (int)xModelGetBoneCount(parent)) {
        index = 0;
    }
    if (!index) {
        xMat4x3 normalizedMat = parent->Mat;
        float t1 = normalizedMat.right.y;
        float t2 = normalizedMat.right.x;
        float t3 = normalizedMat.right.z;
        float t4 = (t3 * t3 + (t2 * t2 + t1 * t1)) * xrsqrt(t3 * t3 + (t2 * t2 + t1 * t1));
        if (t4 < 1e-05f) {
            normalizedMat.right = xVec3::m_UnitAxisX;
        } else {
            normalizedMat.right.x *= 1.0f / t4;
            normalizedMat.right.y *= 1.0f / t4;
            normalizedMat.right.z *= 1.0f / t4;
        }
        float t5 = normalizedMat.up.y;
        float t6 = normalizedMat.up.x;
        float t7 = normalizedMat.up.z;
        float t8 = (t7 * t7 + (t6 * t6 + t5 * t5)) * xrsqrt(t7 * t7 + (t6 * t6 + t5 * t5));
        if (t8 < 1e-05f) {
            normalizedMat.up = xVec3::m_UnitAxisY;
        } else {
            normalizedMat.up.x *= 1.0f / t8;
            normalizedMat.up.y *= 1.0f / t8;
            normalizedMat.up.z *= 1.0f / t8;
        }
        float t9 = normalizedMat.at.y;
        float t10 = normalizedMat.at.x;
        float t11 = normalizedMat.at.z;
        float t12 = (t11 * t11 + (t10 * t10 + t9 * t9)) * xrsqrt(t11 * t11 + (t10 * t10 + t9 * t9));
        if (t12 < 1e-05f) {
            normalizedMat.at = xVec3::m_UnitAxisZ;
        } else {
            normalizedMat.at.x *= 1.0f / t12;
            normalizedMat.at.y *= 1.0f / t12;
            normalizedMat.at.z *= 1.0f / t12;
        }
        parent = (xModelInstance *)normalizedMat.flags;
        unsigned int t13 = normalizedMat.pad1;
        unsigned int t14 = normalizedMat.pad2;
        unsigned int t15 = normalizedMat.pad3;
        mat->right = normalizedMat.right;
        mat->flags = (int)parent;
        mat->up = normalizedMat.up;
        mat->pad1 = t13;
        mat->at = normalizedMat.at;
        mat->pad2 = t14;
        mat->pos = normalizedMat.pos;
        mat->pad3 = t15;
    } else {
        xModelGetBoneMat(*mat, *parent, index - 1);
    }
    float t16 = loc->Vector.y;
    float t17 = loc->Vector.z;
    offset.x = loc->Vector.x;
    offset.y = t16;
    offset.z = t17;
    mat->pos.x += loc->Vector.x;
    mat->pos.y += t16;
    mat->pos.z += t17;
    float t18 = loc->rand_radius;
    if (t18 > 0.0f) {
        float t19 = 6.2831855f * (2.3283064e-10f * (float)xrand_GenRandInt32());
        float t20 = 2.0f * (2.3283064e-10f * (float)xrand_GenRandInt32()) - 1.0f;
        float t21 = (1.0f - t20 * t20) * xrsqrt(1.0f - t20 * t20);
        float t22 = (1.0f - 2.3283064e-10f * (float)xrand_GenRandInt32() * (2.3283064e-10f * (float)xrand_GenRandInt32() * (2.3283064e-10f * (float)xrand_GenRandInt32()))) * t18;
        float t23 = t22 * t21 * (float)sin(t19);
        float t24 = t22 * t21 * (float)cos(t19);
        offset.y = t23;
        offset.x = t24;
        offset.z = t22 * t20;
        float t25 = mat->pos.y + offset.y;
        mat->pos.x += offset.x;
        mat->pos.y = t25;
        mat->pos.z += t22 * t20;
    }
}
#endif

#ifdef NON_MATCHING
// 0x801BCF30, size 0xF18, line 471. Compiles, but does not match the original code.
void zFrag_ProjectileSetupPath(zFrag *frag, Sext::ShrapnelAssetDef::Projectile *passet) {
    if (frag->alivetime < 0.0001f && frag->owner && !(frag->owner->state == 1) && frag->owner->driverPos) {
        frag->info.group.list[2]->info.projectile.pos.z = frag->owner->driverPos->x;
        frag->info.group.list[2]->info.projectile.oldpos.x = frag->owner->driverPos->y;
        frag->info.group.list[2]->info.projectile.oldpos.y = frag->owner->driverPos->z;
    } else {
        zFragLoc_InitMat(&passet->LaunchPos, (xMat4x3 *)&frag->info.group.list[2]->info, frag->parent);
    }
    if (!passet->InitialRotation.type) {
        xMat3x3 rotMat;
        xVec3 rotVals;
        rotVals.x = 0.017453292f * passet->InitialRotation.u._Enabled.x;
        rotVals.y = 0.017453292f * passet->InitialRotation.u._Enabled.y;
        rotVals.z = 0.017453292f * passet->InitialRotation.u._Enabled.z;
        xMat3x3Euler(&rotMat, &rotVals);
        xMat3x3Mul((xMat3x3 *)&frag->info.group.list[2]->info, &rotMat, (const xMat3x3 *)&frag->info.group.list[2]->info);
    }
    xVec3 baseVel;
    if (!passet->Velocity.type) {
        if (frag->parent) {
            float t1 = frag->parent->Mat.at.y * passet->Velocity.u._Enabled.Vector.z + (frag->parent->Mat.right.y * passet->Velocity.u._Enabled.Vector.x + frag->parent->Mat.up.y * passet->Velocity.u._Enabled.Vector.y);
            float t2 = frag->parent->Mat.at.z * passet->Velocity.u._Enabled.Vector.z + (frag->parent->Mat.right.z * passet->Velocity.u._Enabled.Vector.x + frag->parent->Mat.up.z * passet->Velocity.u._Enabled.Vector.y);
            baseVel.x = frag->parent->Mat.at.x * passet->Velocity.u._Enabled.Vector.z + (frag->parent->Mat.right.x * passet->Velocity.u._Enabled.Vector.x + frag->parent->Mat.up.x * passet->Velocity.u._Enabled.Vector.y);
            baseVel.y = t1;
            baseVel.z = t2;
        } else {
            baseVel.x = passet->Velocity.u._Enabled.Vector.x;
            baseVel.y = passet->Velocity.u._Enabled.Vector.y;
            baseVel.z = passet->Velocity.u._Enabled.Vector.z;
        }
        if (!passet->VelocityRange.type) {
            zFragBone randLoc;
            *(int *)((char *)&randLoc + 0x4) = *(int *)((char *)passet + 0x7c);
            *(int *)((char *)&randLoc + 0x8) = *(int *)((char *)passet + 0x80);
            *(int *)((char *)&randLoc + 0xc) = *(int *)((char *)passet + 0x84);
            randLoc.Index = passet->Velocity.u._Enabled.Index;
            randLoc.Vector.x = passet->VelocityRange.u._Enabled.x;
            randLoc.Vector.y = passet->VelocityRange.u._Enabled.y;
            randLoc.Vector.z = passet->VelocityRange.u._Enabled.z;
            randLoc.Vector.x *= 2.0f * (2.3283064e-10f * (float)xrand_GenRandInt32()) - 1.0f;
            randLoc.Vector.y *= 2.0f * (2.3283064e-10f * (float)xrand_GenRandInt32()) - 1.0f;
            randLoc.Vector.z *= 2.0f * (2.3283064e-10f * (float)xrand_GenRandInt32()) - 1.0f;
            xVec3 randVel;
            if (frag->parent) {
                float t3 = frag->parent->Mat.right.z * randLoc.Vector.x + frag->parent->Mat.up.z * randLoc.Vector.y;
                float t4 = frag->parent->Mat.at.z;
                float t5 = frag->parent->Mat.at.y * randLoc.Vector.z + (frag->parent->Mat.right.y * randLoc.Vector.x + frag->parent->Mat.up.y * randLoc.Vector.y);
                randVel.x = frag->parent->Mat.at.x * randLoc.Vector.z + (frag->parent->Mat.right.x * randLoc.Vector.x + frag->parent->Mat.up.x * randLoc.Vector.y);
                randVel.y = t5;
                randVel.z = t4 * randLoc.Vector.z + t3;
            } else {
                randVel.x = randLoc.Vector.x;
                randVel.y = randLoc.Vector.y;
                randVel.z = randLoc.Vector.z;
            }
            baseVel.x += randVel.x;
            baseVel.y += randVel.y;
            baseVel.z += randVel.z;
        }
    } else {
        float t6 = (frag->info.group.list[2]->info.projectile.pos.z - frag->parent->Mat.pos.x) * 0.25f;
        float t7 = (frag->info.group.list[2]->info.projectile.oldpos.y - frag->parent->Mat.pos.z) * 0.25f;
        baseVel.y = (frag->info.group.list[2]->info.projectile.oldpos.x - frag->parent->Mat.pos.y) * 0.25f;
        baseVel.x = t6;
        baseVel.z = t7;
        if (baseVel.y < 0.0f) {
            baseVel.y = 0.0f;
        }
        baseVel.y += 3.0f * (2.3283064e-10f * (float)xrand_GenRandInt32()) + 4.0f;
        baseVel.x += 6.0f * (2.3283064e-10f * (float)xrand_GenRandInt32()) - 3.0f;
        baseVel.z += 6.0f * (2.3283064e-10f * (float)xrand_GenRandInt32()) - 3.0f;
    }
    float angVel = 0.0f;
    xVec3 angVelAxis;
    angVelAxis.x = angVel;
    angVelAxis.y = angVel;
    angVelAxis.z = angVel;
    zFrag *t8 = frag->info.group.list[1]->info.group.list[20];
    if ((unsigned int)t8 & 1) {
        angVelAxis = baseVel;
        if (baseVel.z * baseVel.z + (angVelAxis.x * angVelAxis.x + baseVel.y * baseVel.y) > 1e-05f) {
            float t9 = 1.0f / ((baseVel.z * baseVel.z + (angVelAxis.x * angVelAxis.x + baseVel.y * baseVel.y)) * xrsqrt(baseVel.z * baseVel.z + (angVelAxis.x * angVelAxis.x + baseVel.y * baseVel.y)));
            angVelAxis.x *= t9;
            angVelAxis.y *= t9;
            angVelAxis.z *= t9;
        } else {
            angVelAxis.x = angVel;
            angVelAxis.y = 1.0f;
            angVelAxis.z = angVel;
        }
        xVec3 back;
        back.x = -angVelAxis.x;
        back.y = -angVelAxis.y;
        back.z = -angVelAxis.z;
        xMat3x3LookVec((xMat3x3 *)&frag->info.group.list[2]->info, &back);
        angVelAxis.x = 0.0f;
        angVelAxis.y = 0.0f;
        angVelAxis.z = 0.0f;
    } else if (!passet->AngularSpeed.type) {
        float t10 = frag->parent->Mat.at.y * passet->AngularSpeed.u._Enabled.Vector.z + (frag->parent->Mat.right.y * passet->AngularSpeed.u._Enabled.Vector.x + frag->parent->Mat.up.y * passet->AngularSpeed.u._Enabled.Vector.y);
        float t11 = frag->parent->Mat.at.z * passet->AngularSpeed.u._Enabled.Vector.z + (frag->parent->Mat.right.z * passet->AngularSpeed.u._Enabled.Vector.x + frag->parent->Mat.up.z * passet->AngularSpeed.u._Enabled.Vector.y);
        angVelAxis.x = frag->parent->Mat.at.x * passet->AngularSpeed.u._Enabled.Vector.z + (frag->parent->Mat.right.x * passet->AngularSpeed.u._Enabled.Vector.x + frag->parent->Mat.up.x * passet->AngularSpeed.u._Enabled.Vector.y);
        angVelAxis.y = t10;
        angVelAxis.z = t11;
        if (!passet->AngularSpeedRange.type) {
            zFragBone randLoc_2;
            *(int *)((char *)&randLoc_2 + 0x4) = *(int *)((char *)passet + 0xa0);
            *(int *)((char *)&randLoc_2 + 0x8) = *(int *)((char *)passet + 0xa4);
            *(int *)((char *)&randLoc_2 + 0xc) = *(int *)((char *)passet + 0xa8);
            randLoc_2.Index = passet->AngularSpeed.u._Enabled.Index;
            randLoc_2.Vector.x = passet->AngularSpeedRange.u._Enabled.x;
            randLoc_2.Vector.y = passet->AngularSpeedRange.u._Enabled.y;
            randLoc_2.Vector.z = passet->AngularSpeedRange.u._Enabled.z;
            randLoc_2.Vector.x *= 2.0f * (2.3283064e-10f * (float)xrand_GenRandInt32()) - 1.0f;
            randLoc_2.Vector.y *= 2.0f * (2.3283064e-10f * (float)xrand_GenRandInt32()) - 1.0f;
            float t12 = randLoc_2.Vector.z;
            randLoc_2.Vector.z *= 2.0f * (2.3283064e-10f * (float)xrand_GenRandInt32()) - 1.0f;
            float t13 = frag->parent->Mat.at.x * randLoc_2.Vector.z + (frag->parent->Mat.right.x * randLoc_2.Vector.x + frag->parent->Mat.up.x * randLoc_2.Vector.y);
            float t14 = frag->parent->Mat.at.y * randLoc_2.Vector.z + (frag->parent->Mat.right.y * randLoc_2.Vector.x + frag->parent->Mat.up.y * randLoc_2.Vector.y);
            float t15 = frag->parent->Mat.at.z * randLoc_2.Vector.z + (frag->parent->Mat.right.z * randLoc_2.Vector.x + frag->parent->Mat.up.z * randLoc_2.Vector.y);
            xVec3 randAxis;
            randAxis.x = t13;
            randAxis.y = t14;
            randAxis.z = t15;
            angVelAxis.x += t13;
            angVelAxis.y += t14;
            angVelAxis.z += t15;
        }
        float t16 = angVelAxis.y;
        float t17 = angVelAxis.x;
        float t18 = angVelAxis.z;
        float t19 = (t18 * t18 + (t17 * t17 + t16 * t16)) * xrsqrt(t18 * t18 + (t17 * t17 + t16 * t16));
        if (t19 > 1e-05f) {
            angVelAxis.x *= 1.0f / t19;
            angVelAxis.y *= 1.0f / t19;
            angVelAxis.z *= 1.0f / t19;
        } else {
            angVelAxis.x = 0.0f;
            angVelAxis.y = 1.0f;
            angVelAxis.z = 0.0f;
        }
        angVel = 0.017453292f * t19;
    } else {
        if (baseVel.x < 0.01f && baseVel.x > -0.01f && baseVel.z < 0.01f && baseVel.z > -0.01f) {
            angVelAxis.x = 1.0f;
            angVelAxis.y = angVel;
            angVelAxis.z = angVel;
            angVel = 5.0f;
        } else {
            angVelAxis.x = baseVel.z;
            angVelAxis.y = 0.0f;
            angVelAxis.z = -baseVel.x;
            float t20 = (float)-baseVel.x * (float)-baseVel.x + (angVelAxis.x * angVelAxis.x + 0.0f * 0.0f);
            float v5;
            if (fabsf(t20 - 1.0f) <= 1e-05f) {
                angVelAxis.x = angVelAxis.x;
                v5 = 1.0f;
                angVelAxis.y = 0.0f;
                angVelAxis.z = (float)-baseVel.x;
            } else if (fabsf(t20) <= 1e-05f) {
                v5 = 0.0f;
                angVelAxis.x = 0.0f;
                angVelAxis.y = 1.0f;
                angVelAxis.z = 0.0f;
            } else {
                v5 = t20 * xrsqrt(t20);
                angVelAxis.x *= 1.0f / v5;
                angVelAxis.y *= 1.0f / v5;
                angVelAxis.z *= 1.0f / v5;
            }
            angVel = 3.0f * (float)(double)v5 + 4.0f;
        }
        angVel *= 0.5f + 2.3283064e-10f * (float)xrand_GenRandInt32();
    }
    float vel2 = baseVel.y;
    if (baseVel.z * baseVel.z + (baseVel.x * baseVel.x + vel2 * vel2) > 0.0f && baseVel.z * baseVel.z + (baseVel.x * baseVel.x + vel2 * vel2) > ((const Sext::ShrapnelAssetDef::Projectile *)passet)->maxVelocity * ((const Sext::ShrapnelAssetDef::Projectile *)passet)->maxVelocity) {
        float t21 = 1.0f / ((baseVel.z * baseVel.z + (baseVel.x * baseVel.x + vel2 * vel2)) * xrsqrt(baseVel.z * baseVel.z + (baseVel.x * baseVel.x + vel2 * vel2)));
        float v6 = baseVel.y * t21;
        float v7 = baseVel.x * t21;
        vel2 = baseVel.z * t21;
        baseVel.x = v7 * passet->maxVelocity;
        baseVel.y = v6 * passet->maxVelocity;
        baseVel.z = vel2 * passet->maxVelocity;
    }
    angVelAxis.x *= angVel;
    angVelAxis.y *= angVel;
    angVelAxis.z *= angVel;
    xQuat quat;
    xQuatFromMat(&quat, (const xMat3x3 *)&frag->info.group.list[2]->info);
    xQuatNormalize(&quat, &quat);
    int *v8 = &hkUFloat8_intToReal + 256;
    hkpRigidBody *t22 = frag->havokSimObj.pRigidBody;
    int *v9;
    if (passet->maxVelocity > (&hkUFloat8_intToReal)[128]) {
        v9 = &hkUFloat8_intToReal + 128;
    } else {
        v8 = &hkUFloat8_intToReal + 128;
        v9 = &hkUFloat8_intToReal;
    }
    unsigned int t23 = ((unsigned int)v9 >> 1) + ((unsigned int)v8 >> 1);
    if (passet->maxVelocity > *(int *)((char *)((unsigned int)v9 >> 1) + ((unsigned int)v8 >> 1))) {
        v9 = (int *)t23;
    } else {
        v8 = (int *)t23;
    }
    unsigned int t24 = ((unsigned int)v9 >> 1) + ((unsigned int)v8 >> 1);
    if (passet->maxVelocity > *(int *)((char *)((unsigned int)v9 >> 1) + ((unsigned int)v8 >> 1))) {
        v9 = (int *)t24;
    } else {
        v8 = (int *)t24;
    }
    unsigned int t25 = ((unsigned int)v9 >> 1) + ((unsigned int)v8 >> 1);
    if (passet->maxVelocity > *(int *)((char *)((unsigned int)v9 >> 1) + ((unsigned int)v8 >> 1))) {
        v9 = (int *)t25;
    } else {
        v8 = (int *)t25;
    }
    unsigned int t26 = ((unsigned int)v9 >> 1) + ((unsigned int)v8 >> 1);
    if (passet->maxVelocity > *(int *)((char *)((unsigned int)v9 >> 1) + ((unsigned int)v8 >> 1))) {
        v9 = (int *)t26;
    } else {
        v8 = (int *)t26;
    }
    unsigned int t27 = ((unsigned int)v9 >> 1) + ((unsigned int)v8 >> 1);
    if (passet->maxVelocity > *(int *)((char *)((unsigned int)v9 >> 1) + ((unsigned int)v8 >> 1))) {
        v9 = (int *)t27;
    } else {
        v8 = (int *)t27;
    }
    unsigned int t28 = ((unsigned int)v9 >> 1) + ((unsigned int)v8 >> 1);
    if (passet->maxVelocity > *(int *)((char *)((unsigned int)v9 >> 1) + ((unsigned int)v8 >> 1))) {
        v9 = (int *)t28;
    } else {
        v8 = (int *)t28;
    }
    unsigned int v10;
    if (passet->maxVelocity > *(int *)((char *)((unsigned int)v9 >> 1) + ((unsigned int)v8 >> 1))) {
        v10 = ((unsigned int)v9 >> 1) + ((unsigned int)v8 >> 1) + 4;
    } else {
        v10 = ((unsigned int)v9 >> 1) + ((unsigned int)v8 >> 1);
    }
    t22->m_motion.m_motionState.m_maxLinearVelocity.m_value = (int)(v10 - (int)&hkUFloat8_intToReal) / 4;
    int *v11 = &hkUFloat8_intToReal + 256;
    hkpRigidBody *t29 = frag->havokSimObj.pRigidBody;
    int *v12;
    if (10.0f > (&hkUFloat8_intToReal)[128]) {
        v12 = &hkUFloat8_intToReal + 128;
    } else {
        v11 = &hkUFloat8_intToReal + 128;
        v12 = &hkUFloat8_intToReal;
    }
    unsigned int t30 = ((unsigned int)v12 >> 1) + ((unsigned int)v11 >> 1);
    if (10.0f > *(int *)((char *)((unsigned int)v12 >> 1) + ((unsigned int)v11 >> 1))) {
        v12 = (int *)t30;
    } else {
        v11 = (int *)t30;
    }
    unsigned int t31 = ((unsigned int)v12 >> 1) + ((unsigned int)v11 >> 1);
    if (10.0f > *(int *)((char *)((unsigned int)v12 >> 1) + ((unsigned int)v11 >> 1))) {
        v12 = (int *)t31;
    } else {
        v11 = (int *)t31;
    }
    unsigned int t32 = ((unsigned int)v12 >> 1) + ((unsigned int)v11 >> 1);
    if (10.0f > *(int *)((char *)((unsigned int)v12 >> 1) + ((unsigned int)v11 >> 1))) {
        v12 = (int *)t32;
    } else {
        v11 = (int *)t32;
    }
    unsigned int t33 = ((unsigned int)v12 >> 1) + ((unsigned int)v11 >> 1);
    if (10.0f > *(int *)((char *)((unsigned int)v12 >> 1) + ((unsigned int)v11 >> 1))) {
        v12 = (int *)t33;
    } else {
        v11 = (int *)t33;
    }
    unsigned int t34 = ((unsigned int)v12 >> 1) + ((unsigned int)v11 >> 1);
    if (10.0f > *(int *)((char *)((unsigned int)v12 >> 1) + ((unsigned int)v11 >> 1))) {
        v12 = (int *)t34;
    } else {
        v11 = (int *)t34;
    }
    unsigned int t35 = ((unsigned int)v12 >> 1) + ((unsigned int)v11 >> 1);
    if (10.0f > *(int *)((char *)((unsigned int)v12 >> 1) + ((unsigned int)v11 >> 1))) {
        v12 = (int *)t35;
    } else {
        v11 = (int *)t35;
    }
    unsigned int v13;
    if (10.0f > *(int *)((char *)((unsigned int)v12 >> 1) + ((unsigned int)v11 >> 1))) {
        v13 = ((unsigned int)v12 >> 1) + ((unsigned int)v11 >> 1) + 4;
    } else {
        v13 = ((unsigned int)v12 >> 1) + ((unsigned int)v11 >> 1);
    }
    t29->m_motion.m_motionState.m_maxAngularVelocity.m_value = (int)(v13 - (int)&hkUFloat8_intToReal) / 4;
    float t36 = frag->info.group.list[2]->info.projectile.oldpos.y;
    int tmp4;
    *((__vec2x32float__ *)&tmp4) = ps_merge00(frag->info.group.list[2]->info.projectile.pos.z, frag->info.group.list[2]->info.projectile.oldpos.x);
    *(__vec2x32float__ *)((char *)&tmp4 + 0x8) = ps_merge00(t36, 0.0f);
    hkpRigidBody::setPosition(*(const hkVector4 *)frag->havokSimObj.pRigidBody);
    frag->info.projectile.dpos.x = 0.0f;
    frag->info.projectile.dpos.y = 0.0f;
    frag->info.projectile.dpos.z = 0.0f;
    float t37 = frag->info.group.list[2]->info.projectile.oldpos.y;
    float t38 = frag->info.group.list[2]->info.projectile.oldpos.x;
    vel2 = frag->info.group.list[2]->info.projectile.pos.z;
    frag->info.projectile.pos.x = vel2;
    frag->info.projectile.pos.y = t38;
    frag->info.projectile.pos.z = t37;
    frag->info.projectile.oldpos.x = vel2;
    frag->info.projectile.oldpos.y = frag->info.projectile.pos.y;
    frag->info.projectile.oldpos.z = frag->info.projectile.pos.z;
    float t39 = quat.s;
    float t40 = quat.v.z;
    hkQuaternion tmp3;
    tmp3.m_vec.m_quad.m_a = ps_merge00(quat.v.x, quat.v.y);
    tmp3.m_vec.m_quad.m_b = ps_merge00(t40, t39);
    frag->havokSimObj.pRigidBody->setRotation(tmp3);
    float t41 = baseVel.z;
    int tmp2;
    *((__vec2x32float__ *)&tmp2) = ps_merge00(baseVel.x, baseVel.y);
    *(__vec2x32float__ *)((char *)&tmp2 + 0x8) = ps_merge00(t41, 0.0f);
    hkpRigidBody *t42 = frag->havokSimObj.pRigidBody;
    t42->activate();
    ((VObj_0_16_75F4 *)&t42->m_motion)->f16(&tmp2);
    float t43 = angVelAxis.z;
    int tmp1;
    *((__vec2x32float__ *)&tmp1) = ps_merge00(angVelAxis.x, angVelAxis.y);
    *(__vec2x32float__ *)((char *)&tmp1 + 0x8) = ps_merge00(t43, 0.0f);
    hkpRigidBody *t44 = frag->havokSimObj.pRigidBody;
    t44->activate();
    ((VObj_0_17_75F4 *)&t44->m_motion)->f17(&tmp1);
}
#endif

// 0x801BCB70, size 0x3A8, line 625
// TODO: bool zFrag_DefaultInit(zFrag *, Sext::ShrapnelAssetDef::zFragAsset *, unsigned long long)
//   locals: Sext::ShrapnelAssetDef::Projectile *passet; Sext::UIDModelReference *MIAsset; hkpShape *pNewShape; hkpShape *s
//           caled_shape; hkpPropertyValue val; World::ModelPrototypeEntity *proto; float boundRadius; World::CollisionMesh
//           BlobEntity *collMesh; dxTriMeshData *triMeshData

#ifdef NON_MATCHING
// 0x801BDE50, size 0x1C4, line 800. Compiles, but does not match the original code.
void zFragUpdate(zFrag *frag, float a1) {
    float t1 = frag->alivetime;
    frag->alivetime += a1;
    if (frag->lifetime - frag->alivetime < 0.0f || frag->info.group.list[2]->info.projectile.oldpos.x < -500.0f) {
        float t2 = frag->alpha;
        frag->alpha -= a1;
        if (frag->alpha <= 0.0f) {
            if (frag->info.group.list[0]) {
                ((zFXScriptSpawnPt *)frag->info.group.list[0])->Stop();
                ((zFXScriptSpawnPt *)frag->info.group.list[0])->Cleanup();
                frag->info.group.list[0]->info.group.list[14] = 0;
                frag->info.group.list[0]->info.group.list[16] = 0;
            }
            zFrag_Free(frag);
        }
    }
    hkTransform xform;
    frag->info.projectile.oldpos = frag->info.projectile.pos;
    if (xHavok_GetRigidBodyDynamicData(frag->havokSimObj.pRigidBody, &xform, 0, 0)) {
        float t3 = *(float *)((char *)&xform + 0x30);
        frag->info.projectile.pos.x = t3;
        float t4 = *(float *)((char *)&xform + 0x34);
        frag->info.projectile.pos.y = t4;
        frag->info.projectile.pos.z = *(float *)((char *)&xform + 0x38);
        float t5 = *(float *)((char *)&xform + 0x38) - frag->info.projectile.oldpos.z;
        frag->info.projectile.dpos.x = t3 - frag->info.projectile.oldpos.x;
        frag->info.projectile.dpos.y = t4 - frag->info.projectile.oldpos.y;
        frag->info.projectile.dpos.z = t5;
        zFrag *t6 = frag->info.group.list[2];
        xMat3x3Init((xMat3x3 *)&t6->info, (const xVec3 *)&xform, (const xVec3 *)&xform.m_rotation.m_col1, (const xVec3 *)&xform.m_rotation.m_col2);
        float t7 = *(float *)((char *)&xform + 0x38);
        float t8 = *(float *)((char *)&xform + 0x34);
        t6->info.projectile.pos.z = *(float *)((char *)&xform + 0x30);
        t6->info.projectile.oldpos.x = t8;
        t6->info.projectile.oldpos.y = t7;
    }
    if (frag->info.group.list[3] && frag->info.group.list[2]) {
        ((xOGRenderHelper::HelperInfo *)frag->info.group.list[4])->SetPos((World::ModelInstanceArticle *)frag->info.group.list[4]->info.group.list[2], *(const xMat4x3 *)&frag->info.group.list[2]->info);
        ((xOGRenderHelper::HelperInfo *)frag->info.group.list[4])->SetColor((World::ModelInstanceArticle *)frag->info.group.list[4]->info.group.list[2], 1.0f, 1.0f, 1.0f, frag->alpha, -1.0f);
    }
}
#endif
