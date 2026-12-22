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

#ifdef NON_MATCHING
// 0x801BC070, size 0x170, line 219. Compiles, but does not match the original code.
zFrag *zFrag_Alloc(bool a0) {
    zFrag *v5;
    if ((float)sNumActiveFrags >= cFragThrottleCeiling) {
        v5 = 0;
    } else {
        zFrag *v4;
        if (a0) {
            bool v2;
            if (sNumActiveFrags <= cFragThrottleThreshold) {
                v2 = true;
            } else {
                float t1 = cFragThrottleCeiling - (float)cFragThrottleThreshold;
                float t2 = (float)(sNumActiveFrags - cFragThrottleThreshold);
                float v1;
                if (t2 > t1) {
                    v1 = t1;
                } else {
                    v1 = t2;
                }
                float t3 = 1.0f - v1 / t1;
                bool t4 = xrand_GenRandFloat() < t3;
                v2 = t4;
            }
            zFrag *v3;
            if (!v2) {
                v3 = 0;
            } else {
                zFrag *t5 = sFirstFreeFrag;
                sFirstFreeFrag = t5->next;
                if (t5->prev) {
                    t5->prev->next = t5->next;
                }
                if (t5->next) {
                    t5->next->prev = t5->prev;
                }
                t5->next = sFirstActiveFrag;
                t5->prev = 0;
                if (sFirstActiveFrag) {
                    sFirstActiveFrag->prev = t5;
                }
                int t6 = sNumActiveFrags;
                sFirstActiveFrag = t5;
                sNumActiveFrags = t6 + 1;
                v3 = t5;
            }
            v4 = v3;
        } else {
            zFrag *t7 = sFirstFreeFrag;
            sFirstFreeFrag = t7->next;
            if (t7->prev) {
                t7->prev->next = t7->next;
            }
            if (t7->next) {
                t7->next->prev = t7->prev;
            }
            t7->next = sFirstActiveFrag;
            t7->prev = 0;
            if (sFirstActiveFrag) {
                sFirstActiveFrag->prev = t7;
            }
            int t8 = sNumActiveFrags;
            sFirstActiveFrag = t7;
            sNumActiveFrags = t8 + 1;
            v4 = t7;
        }
        v5 = v4;
    }
    return v5;
}
#endif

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
void zShrapnel_DefaultInit(zFXScriptSpawnPt *a0, Sext::ShrapnelAssetDef *a1, xModelInstance *a2, World::ModelInstanceAsset *a3) {
    unsigned int t1;
    xBase *v4;
    zFrag *t2;
    int i;
    int v9;
    int v7;
    int v5;
    int v1;
    int v10;
    int v8;
    int v6;
    zFXScriptSpawnPt *t9;
    zFXScriptSpawnPt *t10;
    unsigned long long t3;
    int t4;
    IDBasePair *t5;
    int t6;
    int v2;
    int t8;
    int v3;
    v1 = 0;
    i = 0;
    while (i < a1->fragList.count) {
        t1 = a1->fragList.data._p + v1;
        t2 = zFrag_Alloc(true);
        if (t2) {
            t2->parent = a2;
            t2->owner = a0;
            t3 = a1->id;
            if (zFrag_DefaultInit(t2, (Sext::ShrapnelAssetDef::zFragAsset *)t1, t3)) {
                if (*(unsigned long long *)((char *)t1 + 0x100) != 0) {
                    t4 = scobj_size;
                    t5 = scobj_idbps;
                    t6 = *(int *)((char *)t1 + 0x104) & (t4 - 1);
                    if (t4 > 0) {
                        v2 = t6;
                        for (int i7 = 0; i7 < t4; i7++) {
                            if (!t5[v2].base) {
                                v4 = 0;
                                goto lab14_2;
                            } else {
                                if (!(t5[v2].base->id != *(unsigned long long *)((char *)t1 + 0x100))) {
                                    v4 = t5[v2].base;
                                    goto lab14_2;
                                } else {
                                    t8 = v2 + 1;
                                    if (t8 == t4) {
                                        v3 = 0;
                                    } else {
                                        v3 = t8;
                                    }
                                }
                            }
                            v2 = v3;
                        }
                        v4 = 0;
                        lab14_2:;
                        t9 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("Shrapnel");
                        t2->info.group.list[0] = (zFrag *)t9;
                        t9->PoolInit((zFXScript *)*(int *)((char *)v4 + 0x34), true);
                        t9->asset = (Sext::FXScriptSpawnPtAsset *)*(int *)((char *)v4 + 0x2c);
                        t9->model = (xModelInstance *)t2->info.group.list[2];
                        t2->info.projectile.dpos.x = 0.0f;
                        t2->info.projectile.dpos.y = 0.0f;
                        t2->info.projectile.dpos.z = 0.0f;
                        t9->driverDPos = (xVec3 *)&t2->info.group.list[16];
                        t9->AdjustMat(0);
                        t9->Setup();
                        t9->Run();
                        v5 = i + 1;
                        v6 = v1 + 280;
                    } else {
                        t10 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("Shrapnel");
                        t2->info.group.list[0] = (zFrag *)t10;
                        t10->PoolInit((zFXScript *)*(int *)((char *)0 + 0x34), true);
                        t10->asset = (Sext::FXScriptSpawnPtAsset *)*(int *)((char *)0 + 0x2c);
                        t10->model = (xModelInstance *)t2->info.group.list[2];
                        t2->info.projectile.dpos.x = 0.0f;
                        t2->info.projectile.dpos.y = 0.0f;
                        t2->info.projectile.dpos.z = 0.0f;
                        t10->driverDPos = (xVec3 *)&t2->info.group.list[16];
                        t10->AdjustMat(0);
                        t10->Setup();
                        t10->Run();
                        v5 = i + 1;
                        v6 = v1 + 280;
                    }
                    v7 = v5;
                    v8 = v6;
                } else {
                    v7 = i + 1;
                    v8 = v1 + 280;
                }
            } else {
                break;
            }
            v9 = v7;
            v10 = v8;
        } else {
            v9 = i + 1;
            v10 = v1 + 280;
        }
        v1 = v10;
        i = v9;
    }
}
#endif

// 0x801BC580, size 0x5E8, line 407
// TODO: void zFragLoc_InitMat(Sext::ShrapnelAssetDef::zFragBoneRandomized *, xMat4x3 *, xModelInstance *)
//   locals: xVec3 offset; int index; xMat4x3 normalizedMat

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

// 0x801BDE50, size 0x1C4, line 800
// TODO: void zFragUpdate(zFrag *, float)
//   locals: zFragProjectile *proj; hkTransform xform
