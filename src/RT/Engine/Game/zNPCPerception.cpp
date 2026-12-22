// 0x801267B0, size 0x10, line 43
void World::_OGNPC_PerceptionEntity::Deactivate() {
    this->Destroy();
}

// 0x801267C0, size 0x50, line 43
void World::_OGNPC_PerceptionEntity::Destroy() {
    this->~_OGNPC_PerceptionEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80126870, size 0x8, line 43
void World::_OGNPC_PerceptionSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80126880, size 0x4C, line 43
World::EntityStub *World::_OGNPC_PerceptionSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801268D0, size 0x18, line 43
void World::_OGNPC_PerceptionSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801268F0, size 0x64, line 43
World::Entity *World::_OGNPC_PerceptionSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World23_OGNPC_PerceptionEntity;
        *(int *)t1 = 0x49c10000;
    }
    return (World::Entity *)t1;
}

// 0x801269A0, size 0x584, line 226
// TODO: bool zNPCPerceptionTarget::zPerceptionType::CheckSpherePerception(const Sext::NPCPerceptionAsset::PerceptionNode *)
//   locals: float checkDistance; xVec3 targetCPos; float checkDistance2; xVec3 npcEntCenter; float distance2; zWallNet *wa
//           llNet

// 0x80126F30, size 0x5BC, line 267
// TODO: bool zNPCPerceptionTarget::zPerceptionType::CheckSoundSpherePerception(const Sext::NPCPerceptionAsset::PerceptionNode *)
//   locals: float noise; float checkDistance; xVec3 targetCPos; float checkDistance2; xVec3 npcEntCenter; float distance2;
//            zWallNet *wallNet

// 0x801274F0, size 0x5C0, line 320
// TODO: bool zNPCPerceptionTarget::zPerceptionType::CheckCylinderPerception(const Sext::NPCPerceptionAsset::PerceptionNode *)
//   locals: float cylinderR; float cylinderHUp; float cylinderHDown; xVec3 npcCPos; xVec3 targetCPos; float diffY; float c
//           ylinderR2; float distanceXZ2; zWallNet *wallNet; float cylinderRatio

// 0x80127AB0, size 0x5E0, line 372
// TODO: bool zNPCPerceptionTarget::zPerceptionType::CheckAngularSpherePerception(const Sext::NPCPerceptionAsset::PerceptionNode *)
//   locals: float hTheta; float coneD; xVec3 npcCPos; xVec3 targetCPos; float coneD2; float distance2; float perceivedObje
//           ctTheta2; float hTheta2; zWallNet *wallNet; float coneRatio

// 0x80128090, size 0x608, line 428
// TODO: bool zNPCPerceptionTarget::zPerceptionType::CheckAngularCylinderPerception(const Sext::NPCPerceptionAsset::PerceptionNode *)
//   locals: float hTheta; float triD; float triHUp; float triHDown; xVec3 npcCPos; xVec3 targetCPos; float diffY; float tr
//           iD2; float perceivedObjectThetaXZ; zWallNet *wallNet; float triRatio

#ifdef NON_MATCHING
// 0x801286A0, size 0x370, line 490. Compiles, but does not match the original code.
bool zNPCPerceptionTarget::zPerceptionType::CheckInNPCWallsPerception(const Sext::NPCPerceptionAsset::PerceptionNode *a0) {
    xVec3 targetCPos;
    xVec3 npcCPos;
    zNPCPerceptionTarget *t1 = this->ownerTarget;
    zNPCPerception *t2 = t1->ownerNpcPerc;
    zWallNet *t3 = t2->npcWallNet;
    if (t3) {
        float t4 = a0->Sphere.Radius;
        float t5 = a0->SoundSphere.SoundSphereDetectionNoise;
        float wallNetHDown;
        float wallNetHUp;
        if (this->isPerceived) {
            float t7 = a0->HysteresisRatio;
            wallNetHDown = t5 * t7;
            wallNetHUp = t4 * t7;
        } else {
            wallNetHDown = t5;
            wallNetHUp = t4;
        }
        xEnt *t8 = t1->targetEnt;
        zNPCEntity *t9 = t2->owner->npcEntity;
        unsigned int t10 = t8->baseType;
        xEntFrame *t11 = t9->frame;
        float n19 = t9->npcBound.center.x + t11->mat.pos.x;
        float n20 = t9->npcBound.center.y + t11->mat.pos.y;
        float n21 = t9->npcBound.center.z + t11->mat.pos.z;
        npcCPos.x = n19;
        npcCPos.y = n20;
        npcCPos.z = n21;
        if (t10 == 0x49840000) {
            xModelGetBoneLocation(targetCPos, *t8->model, 17);
        } else {
            float n22 = xVec3::m_Null.x;
            float n23 = xVec3::m_Null.y;
            float n24 = xVec3::m_Null.z;
            targetCPos.x = n22;
            targetCPos.y = n23;
            targetCPos.z = n24;
        }
        float t13 = targetCPos.y - npcCPos.y;
        if (t13 >= -wallNetHDown && t13 <= wallNetHUp) {
            zWallNetAsset *t14 = t3->wallNetAsset;
            int t15 = t14->numBounds;
            if (t15) {
                zWallNetBound *t16 = t14->bounds;
                float t17 = targetCPos.x;
                unsigned char t18 = t16->firstVertex;
                float t19 = targetCPos.z;
                int t20 = t18 * 12;
                int t21 = t18 + t16->verticesNum - 1;
                int t22 = t21 + 1 - t18;
                int v8;
                if (t18 <= t21) {
                    int v1 = 0;
                    int v2 = t21;
                    unsigned char v3 = t18;
                    int v4 = t20;
                    for (int i23 = 0; i23 < t22; i23++) {
                        xVec3 *t24 = t3->wallNetAsset->vertices;
                        float t25 = *(float *)((char *)t24 + v4 + 0x8);
                        bool v7;
                        if (t25 <= t19) {
                            float t26 = t24[v2].z;
                            bool v5;
                            if (t19 < t26 && t17 <= (t24[v2].x - *(float *)((char *)t24 + v4)) * (t19 - t25) / (t26 - t25) + *(float *)((char *)t24 + v4)) {
                                v5 = v1 == 0;
                            } else {
                                v5 = v1;
                            }
                            v7 = v5;
                        } else {
                            float t27 = t24[v2].z;
                            bool v6;
                            if (t27 <= t19 && t17 <= (t24[v2].x - *(float *)((char *)t24 + v4)) * (t19 - t25) / (t27 - t25) + *(float *)((char *)t24 + v4)) {
                                v6 = v1 == 0;
                            } else {
                                v6 = v1;
                            }
                            v7 = v6;
                        }
                        v1 = v7;
                        v2 = v3;
                        v3++;
                        v4 += 12;
                    }
                    v8 = v1;
                } else {
                    v8 = 0;
                }
                if (v8) {
                    float t28 = targetCPos.x;
                    float t29 = targetCPos.z;
                    int v9 = 1;
                    int v10 = 4;
                    while (v9 < t15) {
                        zWallNetAsset *t30 = t3->wallNetAsset;
                        zWallNetBound *t31 = t30->bounds;
                        unsigned char t32 = *(unsigned char *)((char *)t31 + v10);
                        int t33 = t32 * 12;
                        int t34 = t32 + *(unsigned char *)((char *)t31 + v10 + 0x1) - 1;
                        int t35 = t34 + 1 - t32;
                        int v18;
                        if (t32 <= t34) {
                            int v11 = t33;
                            int v12 = t34;
                            int v13 = 0;
                            unsigned char v14 = t32;
                            for (int i36 = 0; i36 < t35; i36++) {
                                xVec3 *t37 = t30->vertices;
                                float t38 = *(float *)((char *)t37 + v11 + 0x8);
                                bool v17;
                                if (t38 <= t29) {
                                    float t39 = t37[v12].z;
                                    bool v15;
                                    if (t29 < t39 && t28 <= (t37[v12].x - *(float *)((char *)t37 + v11)) * (t29 - t38) / (t39 - t38) + *(float *)((char *)t37 + v11)) {
                                        v15 = v13 == 0;
                                    } else {
                                        v15 = v13;
                                    }
                                    v17 = v15;
                                } else {
                                    float t40 = t37[v12].z;
                                    bool v16;
                                    if (t40 <= t29 && t28 <= (t37[v12].x - *(float *)((char *)t37 + v11)) * (t29 - t38) / (t40 - t38) + *(float *)((char *)t37 + v11)) {
                                        v16 = v13 == 0;
                                    } else {
                                        v16 = v13;
                                    }
                                    v17 = v16;
                                }
                                v11 += 12;
                                v12 = v14;
                                v13 = v17;
                                v14++;
                            }
                            v18 = v13;
                        } else {
                            v18 = 0;
                        }
                        if (v18) {
                            return false;
                        }
                        v9++;
                        v10 += 4;
                    }
                    return true;
                }
                return false;
            }
            return false;
        }
        return false;
    }
    return false;
}
#endif

#ifdef NON_MATCHING
// 0x80128A10, size 0x214, line 525. Compiles, but does not match the original code.
bool zNPCPerceptionTarget::zLOSCache::CheckLineOfSight(const zNPCEntity *a0, zNPCPerceptionTarget *a1, bool a2) {
    xVec3 tmp1;
    xVec3 bonePos;
    xVec3 targetCPos;
    xVec3 npcCPos;
    bool v2;
    if (a2) {
        v2 = true;
    } else {
        bool needsUpdate;
        if (this->LOSTimer < 0.0f) {
            needsUpdate = true;
        } else {
            needsUpdate = true;
        }
        v2 = needsUpdate;
    }
    bool v7;
    if (!v2) {
        bool t1 = this->isInLOS;
        v7 = t1;
    } else {
        this->LOSTimer = 0.5f;
        xEntFrame *t2 = a0->frame;
        npcCPos.x = a0->npcBound.center.x + t2->mat.pos.x;
        npcCPos.y = a0->npcBound.center.y + t2->mat.pos.y;
        npcCPos.z = a0->npcBound.center.z + t2->mat.pos.z;
        xEnt *t4 = a1->targetEnt;
        unsigned int t5 = t4->baseType;
        bool v6;
        if (t5 == 0x49840000) {
            if (t5 == 0x49840000) {
                xModelGetBoneLocation(targetCPos, *t4->model, 17);
            } else {
                float t6 = xVec3::m_Null.y;
                float t7 = xVec3::m_Null.z;
                targetCPos.x = xVec3::m_Null.x;
                targetCPos.y = t6;
                targetCPos.z = t7;
            }
            bool v5;
            if (zNPCPerception::CheckLineOfSight(&npcCPos, &targetCPos, a0, t4)) {
                this->isInLOS = true;
                v5 = true;
            } else {
                int t9 = *(int *)((char *)t4 + 0x650);
                int i = 0;
                void *v3 = ((char *)t4 + 0x600);
                while (i < t9) {
                    if (zNPCPerception::CheckLineOfSight(&npcCPos, (const xVec3 *)v3, a0, t4)) {
                        this->isInLOS = true;
                        return true;
                    }
                    i++;
                    v3 = ((char *)v3 + 0x10);
                }
                xModelGetBoneLocation(bonePos, *t4->model, 3);
                bool v4;
                if (zNPCPerception::CheckLineOfSight(&npcCPos, &bonePos, a0, t4)) {
                    this->isInLOS = true;
                    v4 = true;
                } else {
                    this->isInLOS = false;
                    v4 = false;
                }
                v5 = v4;
            }
            v6 = v5;
        } else {
            if (t5 == 0x49840000) {
                xModelGetBoneLocation(tmp1, *t4->model, 17);
            } else {
                float t10 = xVec3::m_Null.y;
                float t11 = xVec3::m_Null.z;
                tmp1.x = xVec3::m_Null.x;
                tmp1.y = t10;
                tmp1.z = t11;
            }
            bool t12 = zNPCPerception::CheckLineOfSight(&npcCPos, &tmp1, a0, t4);
            this->isInLOS = t12;
            v6 = t12;
        }
        v7 = v6;
    }
    return v7;
}
#endif

#ifdef NON_MATCHING
// 0x80128C30, size 0x220, line 714. Compiles, but does not match the original code.
void zNPCPerception::Attached(const zNPCStatus *a0) {
    if (!this->perceptionAsset) {
        Sext::NPCAsset *t1 = this->owner->npcAsset;
        unsigned long long t2 = t1->NPC_Perception.internalUid;
        void *v1;
        if (t2 != 0) {
            void *t3 = xSTFindAsset(t2, 0);
            v1 = t3;
        } else {
            v1 = 0;
        }
        void *v4;
        if (!v1) {
            unsigned long long t4 = t1->ChrAssetID.internalUid;
            void *v2;
            if (t4 != 0) {
                void *t5 = xSTFindAsset(t4, 0);
                v2 = t5;
            } else {
                v2 = 0;
            }
            void *v3;
            if (*(unsigned long long *)((char *)v2 + 0x80) != 0) {
                void *t6 = xSTFindAsset(*(unsigned long long *)((char *)v2 + 0x80), 0);
                v3 = t6;
            } else {
                v3 = v1;
            }
            v4 = v3;
        } else {
            v4 = v1;
        }
        this->perceptionAsset = (Sext::NPCPerceptionAsset *)v4;
    }
    unsigned int t7 = this->perceptionAsset->PerceptionTypes.count;
    int curTypeNum = 0;
    while (curTypeNum < t7) {
        unsigned int t8 = this->perceptionAsset->PerceptionTypes.data._p + curTypeNum * 16;
        int t10 = *(int *)((char *)t8 + 0x8);
        int curNodeNum = 0;
        while (curNodeNum < t10) {
            int t11 = *(int *)((char *)t8 + 0xc) + curNodeNum * 32;
            if ((int)*(unsigned char *)((char *)*(int *)((char *)t8 + 0xc) + curNodeNum * 32) == 3) {
                float t12 = 0.017453292f * (0.5f * *(float *)((char *)t11 + 0x8));
                *(float *)((char *)t11 + 0xc) = (float)tan(t12);
            } else {
                if ((int)*(unsigned char *)((char *)*(int *)((char *)t8 + 0xc) + curNodeNum * 32) == 4) {
                    float t13 = 0.017453292f * (0.5f * *(float *)((char *)t11 + 0x10));
                    *(float *)((char *)t11 + 0x14) = (float)tan(t13);
                }
            }
            curNodeNum++;
        }
        curTypeNum++;
    }
    unsigned int i = 0;
    zNPCPerception *v5 = this;
    zNPCPerceptionTarget *v6 = this->targets;
    do {
        if (v5->targets[0].targetEnt) {
            Sext::NPCPerceptionAsset *t14 = this->perceptionAsset;
            v5->targets[0].ownerNpcPerc = this;
            unsigned int t15 = t14->PerceptionTypes.count;
            if ((int)t15 > 0) {
                int v7 = 0;
                for (int i16 = 0; i16 < t15; i16++) {
                    unsigned int t17 = t14->PerceptionTypes.data._p + v7;
                    unsigned char t18 = *(unsigned char *)((char *)t14->PerceptionTypes.data._p + v7);
                    if (!*(int *)((char *)v5 + t18 * 16 + 0x18)) {
                        *(int *)((char *)v5 + t18 * 16 + 0x18) = t17;
                        *(zNPCPerceptionTarget **)((char *)v5 + t18 * 16 + 0x1c) = v6;
                        *(unsigned char *)((char *)v5 + t18 * 16 + 0x24) = 1;
                        *(unsigned char *)((char *)v5 + t18 * 16 + 0x25) = 0;
                        *(float *)((char *)v5 + t18 * 16 + 0x20) = 2.0f * *(float *)((char *)t17 + 0x4);
                    }
                    v7 += 16;
                }
            }
        }
        unsigned int t19 = i + 1;
        i = t19;
        v5 = (zNPCPerception *)&v5->targets[0].types[4].perceivedTimer;
        v6 = (zNPCPerceptionTarget *)((char *)v6 + 0x60);
    } while (i < 4);
}
#endif

// 0x80128E50, size 0x68, line 753
void zNPCPerception::AllAttached() {
    Sext::NPCAsset *t1 = this->owner->npcAsset;
    this->npcWallNet = 0;
    unsigned long long t2 = t1->WallNet.internalUid;
    if (t2 != 0) {
        xBase *t3 = zSceneFindObject(t2);
        if (t3 && t3->baseType == 0x49c50000) {
            this->npcWallNet = (zWallNet *)t3;
        }
    }
}

// 0x80128EC0, size 0x1C, line 778
void zNPCPerception::Detached(zNPCStatus *a0) {
    this->perceptionAsset = 0;
    this->targets[0].targetEnt = 0;
    this->targets[1].targetEnt = 0;
    this->targets[2].targetEnt = 0;
    this->targets[3].targetEnt = 0;
}

#ifdef NON_MATCHING
// 0x80128EE0, size 0xCC, line 788. Compiles, but does not match the original code.
void zNPCPerception::PostUpdate(float a0) {
    if (!this->perceptionAsset) {
        return;
    }
    zNPCPerception *v1 = this;
    for (int i1 = 0; i1 < 4; i1++) {
        if (v1->targets[0].targetEnt) {
            v1->targets[0].losCache.LOSTimer = v1->targets[0].losCache.LOSTimer - a0;
            if (v1->targets[0].types[0].typeAsset) {
                v1->targets[0].types[0].perceivedTimer = v1->targets[0].types[0].perceivedTimer + a0;
                v1->targets[0].types[0].isDirty = true;
            }
            if (v1->targets[0].types[1].typeAsset) {
                v1->targets[0].types[1].perceivedTimer = v1->targets[0].types[1].perceivedTimer + a0;
                v1->targets[0].types[1].isDirty = true;
            }
            if (v1->targets[0].types[2].typeAsset) {
                v1->targets[0].types[2].perceivedTimer = v1->targets[0].types[2].perceivedTimer + a0;
                v1->targets[0].types[2].isDirty = true;
            }
            if (v1->targets[0].types[3].typeAsset) {
                v1->targets[0].types[3].perceivedTimer = v1->targets[0].types[3].perceivedTimer + a0;
                v1->targets[0].types[3].isDirty = true;
            }
            if (v1->targets[0].types[4].typeAsset) {
                v1->targets[0].types[4].perceivedTimer = v1->targets[0].types[4].perceivedTimer + a0;
                v1->targets[0].types[4].isDirty = true;
            }
        }
        v1 = (zNPCPerception *)&v1->targets[0].types[4].perceivedTimer;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80128FB0, size 0x108, line 801. Compiles, but does not match the original code.
bool zNPCPerception::SystemEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    switch (a2) {
    case 0x6a4e593b: {
        xBase *v1 = 0;
        if (a3 && *(unsigned long long *)a3 != 0) {
            xBase *t1 = zSceneFindObject(*(unsigned long long *)a3);
            if (!t1) {
                void *t2 = xSTFindAsset(*(unsigned long long *)a3, 0);
                v1 = (xBase *)t2;
            } else {
                v1 = t1;
            }
        }
        if (v1 && v1->baseType == 0x49c50000) {
            this->npcWallNet = (zWallNet *)v1;
            return false;
        }
        return true;
    }
    case 0xf94e58d9:
        this->status = (eStatus)2;
        return false;
    default: {
        switch (a2) {
        case 0xbe13945e:
            this->status = (eStatus)1;
            break;
        case 0xf306e4b9:
            this->status = (eStatus)0;
            return false;
        default: {
            return false;
        }
        }
        return false;
    }
    }
}
#endif

// 0x801290C0, size 0x14, line 848
bool zNPCPerception::AreTargetsPerceived(Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType a0, bool a1) {
    unsigned int t1 = this->targetBitMask;
    return this->AreTargetsPerceived(t1, a0, a1);
}

#ifdef NON_MATCHING
// 0x801290E0, size 0x25C, line 853. Compiles, but does not match the original code.
bool zNPCPerception::AreTargetsPerceived(unsigned int a0, Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType a1, bool a2) {
    unsigned int count;
    unsigned int v13;
    unsigned int v11;
    unsigned int v1;
    unsigned int v14;
    unsigned int v12;
    int v2;
    int t2;
    eStatus t1;
    bool v10;
    bool v9;
    int t3;
    unsigned int v7;
    unsigned int v6;
    unsigned int v5;
    unsigned int v4;
    unsigned int v3;
    unsigned int curTargetToCheck;
    bool t4;
    bool t5;
    bool t6;
    bool t7;
    bool t8;
    bool t9;
    bool v8;
    v1 = a0;
    count = 0;
    while (v1) {
        if (v1 & 1) {
            t1 = this->status;
            if (!t1) {
                if (!this->targets[((v1 & 1) << count) - 1].targetEnt) {
                    v10 = false;
                } else {
                    if (!*(int *)((char *)(((char *)this + a1 * 16) + (((v1 & 1) << count) - 1) * 96) + 0x18)) {
                        v9 = false;
                    } else {
                        if (*(unsigned char *)((char *)(((char *)this + a1 * 16) + (((v1 & 1) << count) - 1) * 96) + 0x24)) {
                            t2 = *(int *)((char *)*(int *)((char *)(((char *)this + a1 * 16) + (((v1 & 1) << count) - 1) * 96) + 0x18) + 0x8);
                            v2 = 0;
                            while (v2 < t2) {
                                t3 = *(int *)((char *)*(int *)((char *)(((char *)this + a1 * 16) + (((v1 & 1) << count) - 1) * 96) + 0x18) + 0xc) + v2 * 32;
                                if (*(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)(((char *)this + a1 * 16) + (((v1 & 1) << count) - 1) * 96) + 0x18) + 0xc) + v2 * 32)) {
                                    if ((int)*(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)(((char *)this + a1 * 16) + (((v1 & 1) << count) - 1) * 96) + 0x18) + 0xc) + v2 * 32) != 1) {
                                        if ((int)*(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)(((char *)this + a1 * 16) + (((v1 & 1) << count) - 1) * 96) + 0x18) + 0xc) + v2 * 32) != 2) {
                                            if ((int)*(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)(((char *)this + a1 * 16) + (((v1 & 1) << count) - 1) * 96) + 0x18) + 0xc) + v2 * 32) != 3) {
                                                if ((int)*(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)(((char *)this + a1 * 16) + (((v1 & 1) << count) - 1) * 96) + 0x18) + 0xc) + v2 * 32) != 4) {
                                                    if ((int)*(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)(((char *)this + a1 * 16) + (((v1 & 1) << count) - 1) * 96) + 0x18) + 0xc) + v2 * 32) != 5) {
                                                        curTargetToCheck = 0;
                                                    } else {
                                                        t4 = ((zNPCPerceptionTarget::zPerceptionType *)(((char *)this + (((v1 & 1) << count) - 1) * 96) + (a1 << 4) + 24))->CheckInNPCWallsPerception((const Sext::NPCPerceptionAsset::PerceptionNode *)t3);
                                                        curTargetToCheck = t4;
                                                    }
                                                    v3 = curTargetToCheck;
                                                } else {
                                                    t5 = ((zNPCPerceptionTarget::zPerceptionType *)(((char *)this + (((v1 & 1) << count) - 1) * 96) + (a1 << 4) + 24))->CheckAngularCylinderPerception((const Sext::NPCPerceptionAsset::PerceptionNode *)t3);
                                                    v3 = t5;
                                                }
                                                v4 = v3;
                                            } else {
                                                t6 = ((zNPCPerceptionTarget::zPerceptionType *)(((char *)this + (((v1 & 1) << count) - 1) * 96) + (a1 << 4) + 24))->CheckAngularSpherePerception((const Sext::NPCPerceptionAsset::PerceptionNode *)t3);
                                                v4 = t6;
                                            }
                                            v5 = v4;
                                        } else {
                                            t7 = ((zNPCPerceptionTarget::zPerceptionType *)(((char *)this + (((v1 & 1) << count) - 1) * 96) + (a1 << 4) + 24))->CheckCylinderPerception((const Sext::NPCPerceptionAsset::PerceptionNode *)t3);
                                            v5 = t7;
                                        }
                                        v6 = v5;
                                    } else {
                                        t8 = ((zNPCPerceptionTarget::zPerceptionType *)(((char *)this + (((v1 & 1) << count) - 1) * 96) + (a1 << 4) + 24))->CheckSoundSpherePerception((const Sext::NPCPerceptionAsset::PerceptionNode *)t3);
                                        v6 = t8;
                                    }
                                    v7 = v6;
                                } else {
                                    t9 = ((zNPCPerceptionTarget::zPerceptionType *)(((char *)this + (((v1 & 1) << count) - 1) * 96) + (a1 << 4) + 24))->CheckSpherePerception((const Sext::NPCPerceptionAsset::PerceptionNode *)t3);
                                    v7 = t9;
                                }
                                if (v7) {
                                    if (*(unsigned char *)((char *)(((char *)this + a1 * 16) + (((v1 & 1) << count) - 1) * 96) + 0x25) != 1) {
                                        *(float *)((char *)(((char *)this + a1 * 16) + (((v1 & 1) << count) - 1) * 96) + 0x20) = 0.0f;
                                    }
                                    *(unsigned char *)((char *)(((char *)this + a1 * 16) + (((v1 & 1) << count) - 1) * 96) + 0x25) = 1;
                                    *(unsigned char *)((char *)(((char *)this + a1 * 16) + (((v1 & 1) << count) - 1) * 96) + 0x24) = 0;
                                    goto lab32_2;
                                }
                                v2++;
                            }
                            if (*(unsigned char *)((char *)(((char *)this + a1 * 16) + (((v1 & 1) << count) - 1) * 96) + 0x25)) {
                                *(float *)((char *)(((char *)this + a1 * 16) + (((v1 & 1) << count) - 1) * 96) + 0x20) = 0.0f;
                            }
                            *(unsigned char *)((char *)(((char *)this + a1 * 16) + (((v1 & 1) << count) - 1) * 96) + 0x25) = 0;
                            *(unsigned char *)((char *)(((char *)this + a1 * 16) + (((v1 & 1) << count) - 1) * 96) + 0x24) = 0;
                            lab32_2:;
                        }
                        if (*(unsigned char *)((char *)(((char *)this + a1 * 16) + (((v1 & 1) << count) - 1) * 96) + 0x25)) {
                            v8 = true;
                        } else {
                            v8 = *(float *)((char *)(((char *)this + a1 * 16) + (((v1 & 1) << count) - 1) * 96) + 0x20) < *(float *)((char *)*(int *)((char *)(((char *)this + a1 * 16) + (((v1 & 1) << count) - 1) * 96) + 0x18) + 0x4);
                        }
                        v9 = v8;
                    }
                    v10 = v9;
                }
                if (a2 && !v10) {
                    return false;
                } else {
                    if (!a2 && v10) {
                        return true;
                    }
                }
                v11 = count + 1;
                v12 = v1 >> 1;
            } else {
                if (!a2 && t1 == 2) {
                    return true;
                } else {
                    if (a2 && t1 != 2) {
                        return false;
                    }
                }
                v11 = count + 1;
                v12 = v1 >> 1;
            }
            v13 = v11;
            v14 = v12;
        } else {
            v13 = count + 1;
            v14 = v1 >> 1;
        }
        v1 = v14;
        count = v13;
    }
    return a2;
}
#endif

// 0x80129340, size 0x7C, line 894
xEnt *zNPCPerception::GetTargetClosestMatching(Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType type, bool whenPerceived) {
    int t1 = this->GetTargetIndexClosestMatching(type, whenPerceived);
    this->GetTargetIndexClosestMatching(type, whenPerceived);
    xEnt *v1;
    if (t1 < 0) {
        v1 = 0;
    } else {
        v1 = this->targets[t1].targetEnt;
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x801293C0, size 0x148, line 904. Compiles, but does not match the original code.
int zNPCPerception::GetTargetIndexClosestMatching(Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType type, bool whenPerceived) {
    xVec3 targetVector;
    xVec3 npcPosition;
    float smallDistSq;
    int v1;
    float v16;
    float v13;
    float v7;
    float t14;
    float v4;
    float t20;
    float v10;
    int t7;
    int index;
    int t21;
    int closestTargetIndex;
    int v14;
    int v11;
    int v5;
    int v2;
    int v8;
    bool foundOne;
    bool v15;
    bool v12;
    bool v6;
    bool v3;
    bool v9;
    zNPCBase *t1;
    float t2;
    float t4;
    float t5;
    float t6;
    int t8;
    float t9;
    float t10;
    float t11;
    float t12;
    float t13;
    float t15;
    float t16;
    float t17;
    float t18;
    float t19;
    t1 = this->owner;
    if (t1->npcEntity) {
        t2 = t1->npcEntity->frame->mat.pos.y;
        t4 = t1->npcEntity->frame->mat.pos.z;
        npcPosition.x = t1->npcEntity->frame->mat.pos.x;
        npcPosition.y = t2;
        npcPosition.z = t4;
    } else {
        t5 = t1->npcStatus.lastPos.y;
        t6 = t1->npcStatus.lastPos.z;
        npcPosition.x = t1->npcStatus.lastPos.x;
        npcPosition.y = t5;
        npcPosition.z = t6;
    }
    foundOne = false;
    closestTargetIndex = -1;
    index = 0;
    v1 = 0;
    do {
        t7 = *(int *)((char *)this + v1 + 0x10);
        if (t7) {
            if (type != 5) {
                t8 = 1 << index;
                if (whenPerceived == this->AreTargetsPerceived(t8, type, false)) {
                    t9 = *(float *)((char *)*(int *)((char *)t7 + 0x3c) + 0x54) - npcPosition.y;
                    t10 = *(float *)((char *)*(int *)((char *)t7 + 0x3c) + 0x50) - npcPosition.x;
                    t11 = t9 * t9;
                    t12 = *(float *)((char *)*(int *)((char *)t7 + 0x3c) + 0x58) - npcPosition.z;
                    targetVector.x = t10;
                    t13 = t10 * t10 + t11;
                    targetVector.y = t9;
                    targetVector.z = t12;
                    t14 = t12 * t12 + t13;
                    if (foundOne && smallDistSq <= t14) {
                        v2 = closestTargetIndex;
                        v3 = foundOne;
                        v4 = smallDistSq;
                    } else {
                        v2 = index;
                        v3 = true;
                        v4 = t14;
                    }
                    v5 = v2;
                    v6 = v3;
                    v7 = v4;
                } else {
                    v5 = closestTargetIndex;
                    v6 = foundOne;
                    v7 = smallDistSq;
                }
                v11 = v5;
                v12 = v6;
                v13 = v7;
            } else {
                t15 = *(float *)((char *)*(int *)((char *)t7 + 0x3c) + 0x54) - npcPosition.y;
                t16 = *(float *)((char *)*(int *)((char *)t7 + 0x3c) + 0x50) - npcPosition.x;
                t17 = t15 * t15;
                t18 = *(float *)((char *)*(int *)((char *)t7 + 0x3c) + 0x58) - npcPosition.z;
                targetVector.x = t16;
                t19 = t16 * t16 + t17;
                targetVector.y = t15;
                targetVector.z = t18;
                t20 = t18 * t18 + t19;
                if (foundOne && smallDistSq <= t20) {
                    v8 = closestTargetIndex;
                    v9 = foundOne;
                    v10 = smallDistSq;
                } else {
                    v8 = index;
                    v9 = true;
                    v10 = t20;
                }
                v11 = v8;
                v12 = v9;
                v13 = v10;
            }
            v14 = v11;
            v15 = v12;
            v16 = v13;
        } else {
            v14 = closestTargetIndex;
            v15 = foundOne;
            v16 = smallDistSq;
        }
        t21 = index + 1;
        smallDistSq = v16;
        foundOne = v15;
        closestTargetIndex = v14;
        index = t21;
        v1 += 96;
    } while (index < 4);
    return closestTargetIndex;
}
#endif

#ifdef NON_MATCHING
// 0x80129510, size 0x148, line 939. Compiles, but does not match the original code.
float zNPCPerception::GetTargetDistanceSqClosestMatching(Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType type, bool whenPerceived) {
    xVec3 targetVector;
    xVec3 npcPosition;
    zNPCBase *t1 = this->owner;
    if (t1->npcEntity) {
        float n11 = t1->npcEntity->frame->mat.pos.x;
        float n12 = t1->npcEntity->frame->mat.pos.y;
        float n13 = t1->npcEntity->frame->mat.pos.z;
        npcPosition.x = n11;
        npcPosition.y = n12;
        npcPosition.z = n13;
    } else {
        float n14 = t1->npcStatus.lastPos.x;
        float n15 = t1->npcStatus.lastPos.y;
        float n16 = t1->npcStatus.lastPos.z;
        npcPosition.x = n14;
        npcPosition.y = n15;
        npcPosition.z = n16;
    }
    float smallDistSq = 3.4028235e+38f;
    bool foundOne = false;
    int index = 0;
    do {
        xEnt *t2 = this->targets[index].targetEnt;
        bool v9;
        float v10;
        if (t2) {
            bool v7;
            float v8;
            if (type != 5) {
                int t3 = 1 << index;
                bool v3;
                float v4;
                if (whenPerceived == this->AreTargetsPerceived(t3, type, false)) {
                    float t4 = t2->model->Mat.pos.y - npcPosition.y;
                    float t5 = t2->model->Mat.pos.x - npcPosition.x;
                    float t7 = t4 * t4;
                    float t8 = t2->model->Mat.pos.z - npcPosition.z;
                    float n18 = t4;
                    float n17 = t5;
                    float n19 = t8;
                    targetVector.x = n17;
                    float t9 = t5 * t5 + t7;
                    targetVector.y = n18;
                    targetVector.z = n19;
                    float t10 = t8 * t8 + t9;
                    bool v1;
                    float v2;
                    if (foundOne && smallDistSq <= t10) {
                        v1 = foundOne;
                        v2 = smallDistSq;
                    } else {
                        v1 = true;
                        v2 = t10;
                    }
                    v3 = v1;
                    v4 = v2;
                } else {
                    v3 = foundOne;
                    v4 = smallDistSq;
                }
                v7 = v3;
                v8 = v4;
            } else {
                float t11 = t2->model->Mat.pos.y - npcPosition.y;
                float t12 = t2->model->Mat.pos.x - npcPosition.x;
                float t13 = t11 * t11;
                float t14 = t2->model->Mat.pos.z - npcPosition.z;
                float n21 = t11;
                float n20 = t12;
                float n22 = t14;
                targetVector.x = n20;
                float t15 = t12 * t12 + t13;
                targetVector.y = n21;
                targetVector.z = n22;
                float t16 = t14 * t14 + t15;
                bool v5;
                float v6;
                if (foundOne && smallDistSq <= t16) {
                    v5 = foundOne;
                    v6 = smallDistSq;
                } else {
                    v5 = true;
                    v6 = t16;
                }
                v7 = v5;
                v8 = v6;
            }
            v9 = v7;
            v10 = v8;
        } else {
            v9 = foundOne;
            v10 = smallDistSq;
        }
        int t17 = index + 1;
        smallDistSq = v10;
        foundOne = v9;
        index = t17;
    } while (index < 4);
    return smallDistSq;
}
#endif

// 0x80129660, size 0x50, line 972
xEnt *zNPCPerception::GetTargetClosest() {
    int t1 = this->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true);
    xEnt *v1;
    if (t1 < 0) {
        v1 = 0;
    } else {
        v1 = this->targets[t1].targetEnt;
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x801296B0, size 0x224, line 985. Compiles, but does not match the original code.
eTargetBearing zNPCPerception::GetTargetBearing(unsigned int a0, float a1, float a2) {
    xVec3 targetDiff;
    xVec3 targetCPos;
    if (this->targets[a0].targetEnt->baseType == 0x49840000) {
        xModelGetBoneLocation(targetCPos, *this->targets[a0].targetEnt->model, 17);
    } else {
        float t1 = xVec3::m_Null.y;
        float t5 = xVec3::m_Null.z;
        targetCPos.x = xVec3::m_Null.x;
        targetCPos.y = t1;
        targetCPos.z = t5;
    }
    xEntFrame *t6 = this->owner->npcEntity->frame;
    float t7 = targetCPos.x - t6->mat.pos.x;
    float t8 = targetCPos.z - t6->mat.pos.z;
    targetDiff.x = t7;
    float t9 = t7 * t7 + 0.0f * 0.0f;
    targetDiff.z = t8;
    float t10 = t8 * t8 + t9;
    targetDiff.y = 0.0f;
    float t11 = t10 * xrsqrt(t10);
    eTargetBearing v4;
    if (t11 < 1e-05f) {
        v4 = (eTargetBearing)0;
    } else {
        float t12 = 1.0f / t11;
        float t13 = t6->mat.at.y;
        float t14 = t6->mat.at.x;
        float t15 = t6->mat.at.z;
        float t16 = targetDiff.y * t12;
        float t17 = targetDiff.x * t12;
        float t18 = targetDiff.z * t12;
        targetDiff.y = t16;
        float t19 = t13 * t16;
        targetDiff.x = t17;
        float t20 = t14 * t17 + t19;
        targetDiff.z = t18;
        float t21 = t15 * t18 + t20;
        eTargetBearing v3;
        if (t21 > a1) {
            v3 = (eTargetBearing)0;
        } else {
            eTargetBearing v2;
            if (t21 < a2) {
                v2 = (eTargetBearing)3;
            } else {
                eTargetBearing v1;
                if (this->owner->npcEntity->frame->mat.right.z * t18 + (this->owner->npcEntity->frame->mat.right.x * t17 + this->owner->npcEntity->frame->mat.right.y * t16) >= 0.0f) {
                    v1 = (eTargetBearing)1;
                } else {
                    v1 = (eTargetBearing)2;
                }
                v2 = v1;
            }
            v3 = v2;
        }
        v4 = v3;
    }
    return v4;
}
#endif

// 0x80150A80, size 0x10C, line 1051
// TODO: void zNPCPerceptionLOSChecker::addRayHit(const hkpCdBody &, const hkpShapeRayCastCollectorOutput &)
//   locals: xBase *base; hkpWorldObject *worldObject

// 0x801298E0, size 0x168, line 1090
// TODO: bool zNPCPerception::CheckLineOfSight(const xVec3 *, const xVec3 *, const zNPCEntity *, const xEnt *)
//   locals: zNPCPerceptionLOSChecker losChecker; hkMonitorStream *mStream; hkMonitorStream::TimerCommand *h
