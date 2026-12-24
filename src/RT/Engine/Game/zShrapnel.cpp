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

// 0x801BCF30, size 0xF18, line 471
// TODO: void zFrag_ProjectileSetupPath(zFrag *, Sext::ShrapnelAssetDef::Projectile *)
//   locals: zFragProjectile *proj; xVec3 baseVel; float angVel; xVec3 angVelAxis; float vel2; xQuat quat; hkpRigidBody **r
//           igidBody; xVec3 *driverPos; xVec3 rotVals; xMat3x3 rotMat; xVec3 randVel; zFragBone randLoc; xVec3 back; float
//            len2; xVec3 randAxis

// 0x801BCB70, size 0x3A8, line 625
// TODO: bool zFrag_DefaultInit(zFrag *, Sext::ShrapnelAssetDef::zFragAsset *, unsigned long long)
//   locals: Sext::ShrapnelAssetDef::Projectile *passet; Sext::UIDModelReference *MIAsset; hkpShape *pNewShape; hkpShape *s
//           caled_shape; hkpPropertyValue val; World::ModelPrototypeEntity *proto; float boundRadius; World::CollisionMesh
//           BlobEntity *collMesh; dxTriMeshData *triMeshData

#ifdef NON_MATCHING
// 0x801BDE50, size 0x1C4, line 800. Compiles, but does not match the original code.
void zFragUpdate(zFrag *frag, float a1) {
    frag->alivetime += a1;
    if (frag->lifetime - frag->alivetime < 0.0f || frag->info.group.list[2]->info.projectile.oldpos.x < -500.0f) {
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
    frag->info.projectile.oldpos.assign(frag->info.projectile.pos.x, frag->info.projectile.pos.y, frag->info.projectile.pos.z);
    if (xHavok_GetRigidBodyDynamicData(frag->havokSimObj.pRigidBody, &xform, 0, 0)) {
        float t1 = *(float *)((char *)&xform + 0x30);
        frag->info.projectile.pos.assign(t1, *(float *)((char *)&xform + 0x34), *(float *)((char *)&xform + 0x38));
        float t2 = *(float *)((char *)&xform + 0x34);
        float t3 = *(float *)((char *)&xform + 0x38);
        frag->info.projectile.dpos.assign(frag->info.projectile.pos.x - frag->info.projectile.oldpos.x, frag->info.projectile.pos.y - frag->info.projectile.oldpos.y, t3 - frag->info.projectile.oldpos.z);
        xMat4x3Init((xMat4x3 *)&frag->info.group.list[2]->info, (const xVec3 *)&xform, (const xVec3 *)&xform.m_rotation.m_col1, (const xVec3 *)&xform.m_rotation.m_col2, (const xVec3 *)&xform.m_translation);
    }
    if (frag->info.group.list[3] && frag->info.group.list[2]) {
        ((xOGRenderHelper::HelperInfo *)frag->info.group.list[4])->SetPos((World::ModelInstanceArticle *)frag->info.group.list[4]->info.group.list[2], *(const xMat4x3 *)&frag->info.group.list[2]->info);
        ((xOGRenderHelper::HelperInfo *)frag->info.group.list[4])->SetColor((World::ModelInstanceArticle *)frag->info.group.list[4]->info.group.list[2], 1.0f, 1.0f, 1.0f, frag->alpha, -1.0f);
    }
}
#endif
