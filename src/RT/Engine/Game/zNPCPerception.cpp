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

#ifdef NON_MATCHING
// 0x801269A0, size 0x584, line 226. Compiles, but does not match the original code.
bool zNPCPerceptionTarget::zPerceptionType::CheckSpherePerception(const Sext::NPCPerceptionAsset::PerceptionNode *node) {
    zNPCEntity *t1;
    zWallNet *t5;
    float checkDistance;
    float checkDistance2;
    float t2;
    zNPCPerception *t3;
    float t4;
    float distance2;
    int v4;
    bool v5;
    int v6;
    unsigned char v7;
    int v8;
    int i;
    int v9;
    int v10;
    bool v11;
    int v12;
    unsigned char v13;
    int v14;
    int i1;
    zNPCSteering *t6;
    float v15;
    float t7;
    bool v16;
    bool t8;
    checkDistance = node->Sphere.Radius;
    if (this->isPerceived) {
        checkDistance *= node->HysteresisRatio;
    }
    xVec3 targetCPos;
    if (this->ownerTarget->targetEnt->baseType == 0x49840000) {
        xModelGetBoneLocation(targetCPos, *this->ownerTarget->targetEnt->model, 17);
    } else {
        targetCPos.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
    }
    checkDistance2 = checkDistance * checkDistance;
    t1 = this->ownerTarget->ownerNpcPerc->owner->npcEntity;
    t2 = t1->npcBound.center.z + t1->frame->mat.pos.z;
    t3 = this->ownerTarget->ownerNpcPerc;
    t4 = targetCPos.y - (t1->npcBound.center.y + t1->frame->mat.pos.y);
    xVec3 npcEntCenter;
    npcEntCenter.Add(t1->npcBound.center, t1->frame->mat.pos);
    distance2 = (targetCPos.z - t2) * (targetCPos.z - t2) + ((targetCPos.x - npcEntCenter.x) * (targetCPos.x - npcEntCenter.x) + t4 * t4);
    if (distance2 > checkDistance2) {
        return false;
    }
    t5 = t3->npcWallNet;
    if (t5) {
        if (node->flags & 2) {
            if (!t5->wallNetAsset->numBounds) {
                v4 = 0;
            } else {
                v5 = false;
                v6 = t5->wallNetAsset->bounds->firstVertex + t5->wallNetAsset->bounds->verticesNum - 1;
                v7 = t5->wallNetAsset->bounds->firstVertex;
                v8 = v6;
                for (i = 0; i < v6 + 1 - t5->wallNetAsset->bounds->firstVertex; i++) {
                    if (t5->wallNetAsset->vertices[v7].z <= targetCPos.z) {
                        if (targetCPos.z < t5->wallNetAsset->vertices[v8].z && targetCPos.x <= (t5->wallNetAsset->vertices[v8].x - t5->wallNetAsset->vertices[v7].x) * (targetCPos.z - t5->wallNetAsset->vertices[v7].z) / (t5->wallNetAsset->vertices[v8].z - t5->wallNetAsset->vertices[v7].z) + t5->wallNetAsset->vertices[v7].x) {
                            v5 = v5 == 0;
                        }
                    } else if (t5->wallNetAsset->vertices[v8].z <= targetCPos.z && targetCPos.x <= (t5->wallNetAsset->vertices[v8].x - t5->wallNetAsset->vertices[v7].x) * (targetCPos.z - t5->wallNetAsset->vertices[v7].z) / (t5->wallNetAsset->vertices[v8].z - t5->wallNetAsset->vertices[v7].z) + t5->wallNetAsset->vertices[v7].x) {
                        v5 = v5 == 0;
                    }
                    v6 = v7;
                    v7++;
                    v8 = v6;
                }
                if (!v5) {
                    v4 = 0;
                } else {
                    for (v9 = 1, v10 = 4; v9 < t5->wallNetAsset->numBounds; v10 += 4, v9++) {
                        v11 = false;
                        v12 = *(unsigned char *)((char *)t5->wallNetAsset->bounds + v10) + *(unsigned char *)((char *)t5->wallNetAsset->bounds + v10 + 0x1) - 1;
                        v13 = *(unsigned char *)((char *)t5->wallNetAsset->bounds + v10);
                        v14 = v12;
                        for (i1 = 0; i1 < v12 + 1 - *(unsigned char *)((char *)t5->wallNetAsset->bounds + v10); i1++) {
                            if (t5->wallNetAsset->vertices[v13].z <= targetCPos.z) {
                                if (targetCPos.z < t5->wallNetAsset->vertices[v14].z && targetCPos.x <= (t5->wallNetAsset->vertices[v14].x - t5->wallNetAsset->vertices[v13].x) * (targetCPos.z - t5->wallNetAsset->vertices[v13].z) / (t5->wallNetAsset->vertices[v14].z - t5->wallNetAsset->vertices[v13].z) + t5->wallNetAsset->vertices[v13].x) {
                                    v11 = v11 == 0;
                                }
                            } else if (t5->wallNetAsset->vertices[v14].z <= targetCPos.z && targetCPos.x <= (t5->wallNetAsset->vertices[v14].x - t5->wallNetAsset->vertices[v13].x) * (targetCPos.z - t5->wallNetAsset->vertices[v13].z) / (t5->wallNetAsset->vertices[v14].z - t5->wallNetAsset->vertices[v13].z) + t5->wallNetAsset->vertices[v13].x) {
                                v11 = v11 == 0;
                            }
                            v12 = v13;
                            v13++;
                            v14 = v12;
                        }
                        if (v11) {
                            v4 = 0;
                            goto lab37_2;
                        }
                    }
                    v4 = 1;
                    lab37_2:;
                }
            }
            if (!v4) {
                return false;
            }
        }
        if (node->flags & 4) {
            xVec3 tmp1;
            if (this->ownerTarget->targetEnt->baseType == 0x49840000) {
                xModelGetBoneLocation(tmp1, *this->ownerTarget->targetEnt->model, 17);
            } else {
                tmp1.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
            }
            t6 = t1->owner->npcSteering;
            v15 = xmax(t1->npcBound.extent.x, t1->npcBound.extent.z);
            xVec3 tmp2;
            tmp2.x = tmp1.x - t6->wallNetPosition.curPos.x;
            tmp2.y = tmp1.y - t6->wallNetPosition.curPos.y;
            t7 = tmp1.z - t6->wallNetPosition.curPos.z;
            tmp2.y = 0.0f;
            tmp2.z = t7;
            if (Math::sqrt(tmp2.z * tmp2.z + (tmp2.x * tmp2.x + 0.0f * 0.0f)) < 1e-05f) {
                v16 = true;
            } else {
                zWallNetCollis tmp3;
                tmp3.numberOfCollisions = 0;
                tmp3.closestCollision = 0;
                tmp2.Scale(xinvsqrt(tmp2.z * tmp2.z + (tmp2.x * tmp2.x + 0.0f * 0.0f)));
                tmp3.calculateDistance = false;
                tmp3.calculateNormal = false;
                tmp3.calculateExactPoint = false;
                tmp3.consumed = false;
                tmp3.hitIt = false;
                tmp3.wallNet = 0;
                t8 = zIWallNet::IntersectsSweptCircle(t5, &t6->wallNetPosition, &tmp2, v15, Math::sqrt(tmp2.z * tmp2.z + (tmp2.x * tmp2.x + 0.0f * 0.0f)), tmp3);
                v16 = t8 == 0;
            }
            if (!v16) {
                return false;
            }
        }
    }
    if (node->flags & 1) {
        if (!this->ownerTarget->losCache.CheckLineOfSight(t1, this->ownerTarget, false)) {
            return false;
        }
    }
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x80126F30, size 0x5BC, line 267. Compiles, but does not match the original code.
bool zNPCPerceptionTarget::zPerceptionType::CheckSoundSpherePerception(const Sext::NPCPerceptionAsset::PerceptionNode *node) {
    zNPCEntity *t1;
    zWallNet *t5;
    float checkDistance;
    float checkDistance2;
    float t2;
    zNPCPerception *t3;
    float t4;
    float distance2;
    int v4;
    bool v5;
    int v6;
    unsigned char v7;
    int v8;
    int i;
    int v9;
    int v10;
    bool v11;
    int v12;
    unsigned char v13;
    int v14;
    int i1;
    zNPCSteering *t6;
    float v15;
    float t7;
    bool v16;
    bool t8;
    if (this->ownerTarget->targetEnt->baseType != 0x49840000) {
        return false;
    }
    if (((zCommonPlayer *)this->ownerTarget->targetEnt)->GetNoiseLevel() < node->SoundSphere.SoundSphereDetectionNoise) {
        return false;
    }
    checkDistance = node->Sphere.Radius;
    if (this->isPerceived) {
        checkDistance *= node->HysteresisRatio;
    }
    xVec3 targetCPos;
    if (this->ownerTarget->targetEnt->baseType == 0x49840000) {
        xModelGetBoneLocation(targetCPos, *this->ownerTarget->targetEnt->model, 17);
    } else {
        targetCPos.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
    }
    checkDistance2 = checkDistance * checkDistance;
    t1 = this->ownerTarget->ownerNpcPerc->owner->npcEntity;
    t2 = t1->npcBound.center.z + t1->frame->mat.pos.z;
    t3 = this->ownerTarget->ownerNpcPerc;
    t4 = targetCPos.y - (t1->npcBound.center.y + t1->frame->mat.pos.y);
    xVec3 npcEntCenter;
    npcEntCenter.Add(t1->npcBound.center, t1->frame->mat.pos);
    distance2 = (targetCPos.z - t2) * (targetCPos.z - t2) + ((targetCPos.x - npcEntCenter.x) * (targetCPos.x - npcEntCenter.x) + t4 * t4);
    if (distance2 > checkDistance2) {
        return false;
    }
    t5 = t3->npcWallNet;
    if (t5) {
        if (node->flags & 2) {
            if (!t5->wallNetAsset->numBounds) {
                v4 = 0;
            } else {
                v5 = false;
                v6 = t5->wallNetAsset->bounds->firstVertex + t5->wallNetAsset->bounds->verticesNum - 1;
                v7 = t5->wallNetAsset->bounds->firstVertex;
                v8 = v6;
                for (i = 0; i < v6 + 1 - t5->wallNetAsset->bounds->firstVertex; i++) {
                    if (t5->wallNetAsset->vertices[v7].z <= targetCPos.z) {
                        if (targetCPos.z < t5->wallNetAsset->vertices[v8].z && targetCPos.x <= (t5->wallNetAsset->vertices[v8].x - t5->wallNetAsset->vertices[v7].x) * (targetCPos.z - t5->wallNetAsset->vertices[v7].z) / (t5->wallNetAsset->vertices[v8].z - t5->wallNetAsset->vertices[v7].z) + t5->wallNetAsset->vertices[v7].x) {
                            v5 = v5 == 0;
                        }
                    } else if (t5->wallNetAsset->vertices[v8].z <= targetCPos.z && targetCPos.x <= (t5->wallNetAsset->vertices[v8].x - t5->wallNetAsset->vertices[v7].x) * (targetCPos.z - t5->wallNetAsset->vertices[v7].z) / (t5->wallNetAsset->vertices[v8].z - t5->wallNetAsset->vertices[v7].z) + t5->wallNetAsset->vertices[v7].x) {
                        v5 = v5 == 0;
                    }
                    v6 = v7;
                    v7++;
                    v8 = v6;
                }
                if (!v5) {
                    v4 = 0;
                } else {
                    for (v9 = 1, v10 = 4; v9 < t5->wallNetAsset->numBounds; v10 += 4, v9++) {
                        v11 = false;
                        v12 = *(unsigned char *)((char *)t5->wallNetAsset->bounds + v10) + *(unsigned char *)((char *)t5->wallNetAsset->bounds + v10 + 0x1) - 1;
                        v13 = *(unsigned char *)((char *)t5->wallNetAsset->bounds + v10);
                        v14 = v12;
                        for (i1 = 0; i1 < v12 + 1 - *(unsigned char *)((char *)t5->wallNetAsset->bounds + v10); i1++) {
                            if (t5->wallNetAsset->vertices[v13].z <= targetCPos.z) {
                                if (targetCPos.z < t5->wallNetAsset->vertices[v14].z && targetCPos.x <= (t5->wallNetAsset->vertices[v14].x - t5->wallNetAsset->vertices[v13].x) * (targetCPos.z - t5->wallNetAsset->vertices[v13].z) / (t5->wallNetAsset->vertices[v14].z - t5->wallNetAsset->vertices[v13].z) + t5->wallNetAsset->vertices[v13].x) {
                                    v11 = v11 == 0;
                                }
                            } else if (t5->wallNetAsset->vertices[v14].z <= targetCPos.z && targetCPos.x <= (t5->wallNetAsset->vertices[v14].x - t5->wallNetAsset->vertices[v13].x) * (targetCPos.z - t5->wallNetAsset->vertices[v13].z) / (t5->wallNetAsset->vertices[v14].z - t5->wallNetAsset->vertices[v13].z) + t5->wallNetAsset->vertices[v13].x) {
                                v11 = v11 == 0;
                            }
                            v12 = v13;
                            v13++;
                            v14 = v12;
                        }
                        if (v11) {
                            v4 = 0;
                            goto lab41_2;
                        }
                    }
                    v4 = 1;
                    lab41_2:;
                }
            }
            if (!v4) {
                return false;
            }
        }
        if (node->flags & 4) {
            xVec3 tmp1;
            if (this->ownerTarget->targetEnt->baseType == 0x49840000) {
                xModelGetBoneLocation(tmp1, *this->ownerTarget->targetEnt->model, 17);
            } else {
                tmp1.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
            }
            t6 = t1->owner->npcSteering;
            v15 = xmax(t1->npcBound.extent.x, t1->npcBound.extent.z);
            xVec3 tmp2;
            tmp2.x = tmp1.x - t6->wallNetPosition.curPos.x;
            tmp2.y = tmp1.y - t6->wallNetPosition.curPos.y;
            t7 = tmp1.z - t6->wallNetPosition.curPos.z;
            tmp2.y = 0.0f;
            tmp2.z = t7;
            if (Math::sqrt(tmp2.z * tmp2.z + (tmp2.x * tmp2.x + 0.0f * 0.0f)) < 1e-05f) {
                v16 = true;
            } else {
                zWallNetCollis tmp3;
                tmp3.numberOfCollisions = 0;
                tmp3.closestCollision = 0;
                tmp2.Scale(xinvsqrt(tmp2.z * tmp2.z + (tmp2.x * tmp2.x + 0.0f * 0.0f)));
                tmp3.calculateDistance = false;
                tmp3.calculateNormal = false;
                tmp3.calculateExactPoint = false;
                tmp3.consumed = false;
                tmp3.hitIt = false;
                tmp3.wallNet = 0;
                t8 = zIWallNet::IntersectsSweptCircle(t5, &t6->wallNetPosition, &tmp2, v15, Math::sqrt(tmp2.z * tmp2.z + (tmp2.x * tmp2.x + 0.0f * 0.0f)), tmp3);
                v16 = t8 == 0;
            }
            if (!v16) {
                return false;
            }
        }
    }
    if (node->flags & 1) {
        if (!this->ownerTarget->losCache.CheckLineOfSight(t1, this->ownerTarget, false)) {
            return false;
        }
    }
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x801274F0, size 0x5C0, line 320. Compiles, but does not match the original code.
bool zNPCPerceptionTarget::zPerceptionType::CheckCylinderPerception(const Sext::NPCPerceptionAsset::PerceptionNode *node) {
    float cylinderHDown;
    zNPCEntity *t1;
    float cylinderHUp;
    zWallNet *t5;
    float cylinderR;
    zWallNetAsset *t10;
    zWallNetPosition *t11;
    float cylinderRatio;
    float diffY;
    float cylinderR2;
    float t2;
    float t3;
    float distanceXZ2;
    zNPCPerceptionTarget *t4;
    zWallNet *wallNet;
    unsigned int t6;
    int t7;
    bool v4;
    int v5;
    int v6;
    int v7;
    unsigned char v8;
    float t8;
    float t9;
    int v9;
    int v10;
    bool v11;
    int v12;
    int v13;
    int v14;
    unsigned char v15;
    float v16;
    zNPCPerceptionTarget *t12;
    zNPCPerceptionTarget::zLOSCache *t13;
    cylinderR = node->Sphere.Radius;
    cylinderHUp = node->SoundSphere.SoundSphereDetectionNoise;
    cylinderHDown = node->Cylinder.HeightDown;
    if (this->isPerceived) {
        cylinderRatio = node->HysteresisRatio;
        cylinderR *= cylinderRatio;
        cylinderHUp *= cylinderRatio;
        cylinderHDown *= cylinderRatio;
    }
    t1 = this->ownerTarget->ownerNpcPerc->owner->npcEntity;
    xVec3 npcCPos;
    npcCPos.Add(t1->npcBound.center, t1->frame->mat.pos);
    xVec3 targetCPos;
    if (this->ownerTarget->targetEnt->baseType == 0x49840000) {
        xModelGetBoneLocation(targetCPos, *this->ownerTarget->targetEnt->model, 17);
    } else {
        targetCPos.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
    }
    diffY = targetCPos.y - npcCPos.y;
    if (diffY < -cylinderHDown || diffY > cylinderHUp) {
        return false;
    }
    cylinderR2 = cylinderR * cylinderR;
    t2 = targetCPos.z;
    t3 = targetCPos.x;
    distanceXZ2 = npcCPos.Distance2XZ(targetCPos);
    if (distanceXZ2 > cylinderR2) {
        return false;
    }
    t4 = this->ownerTarget;
    t5 = t4->ownerNpcPerc->npcWallNet;
    if (t5) {
        t6 = node->flags;
        if (t6 & 2) {
            t7 = t5->wallNetAsset->numBounds;
            if (!t7) {
                wallNet = 0;
            } else {
                v4 = false;
                v5 = t5->wallNetAsset->bounds->firstVertex + t5->wallNetAsset->bounds->verticesNum - 1;
                v6 = t5->wallNetAsset->bounds->firstVertex * 12;
                v7 = v5;
                for (v8 = t5->wallNetAsset->bounds->firstVertex; v8 < v5 + 1 - t5->wallNetAsset->bounds->firstVertex; v8++) {
                    if (*(float *)((char *)t5->wallNetAsset->vertices + v6 + 0x8) <= t2) {
                        if (t2 < t5->wallNetAsset->vertices[v7].z && t3 <= (t5->wallNetAsset->vertices[v7].x - *(float *)((char *)t5->wallNetAsset->vertices + v6)) * (t2 - *(float *)((char *)t5->wallNetAsset->vertices + v6 + 0x8)) / (t5->wallNetAsset->vertices[v7].z - *(float *)((char *)t5->wallNetAsset->vertices + v6 + 0x8)) + *(float *)((char *)t5->wallNetAsset->vertices + v6)) {
                            v4 = v4 == 0;
                        }
                    } else if (t5->wallNetAsset->vertices[v7].z <= t2 && t3 <= (t5->wallNetAsset->vertices[v7].x - *(float *)((char *)t5->wallNetAsset->vertices + v6)) * (t2 - *(float *)((char *)t5->wallNetAsset->vertices + v6 + 0x8)) / (t5->wallNetAsset->vertices[v7].z - *(float *)((char *)t5->wallNetAsset->vertices + v6 + 0x8)) + *(float *)((char *)t5->wallNetAsset->vertices + v6)) {
                        v4 = v4 == 0;
                    }
                    v5 = v8;
                    v6 += 12;
                    v7 = v5;
                }
                if (!v4) {
                    wallNet = 0;
                } else {
                    t8 = targetCPos.x;
                    t9 = targetCPos.z;
                    v9 = 4;
                    for (v10 = 1; v10 < t7; v10++) {
                        t10 = t5->wallNetAsset;
                        v11 = false;
                        v12 = *(unsigned char *)((char *)t10->bounds + v9) + *(unsigned char *)((char *)t10->bounds + v9 + 0x1) - 1;
                        v13 = *(unsigned char *)((char *)t10->bounds + v9) * 12;
                        v14 = v12;
                        for (v15 = *(unsigned char *)((char *)t10->bounds + v9); v15 < v12 + 1 - *(unsigned char *)((char *)t10->bounds + v9); v15++) {
                            if (*(float *)((char *)t10->vertices + v13 + 0x8) <= t9) {
                                if (t9 < t10->vertices[v14].z && t8 <= (t10->vertices[v14].x - *(float *)((char *)t10->vertices + v13)) * (t9 - *(float *)((char *)t10->vertices + v13 + 0x8)) / (t10->vertices[v14].z - *(float *)((char *)t10->vertices + v13 + 0x8)) + *(float *)((char *)t10->vertices + v13)) {
                                    v11 = v11 == 0;
                                }
                            } else if (t10->vertices[v14].z <= t9 && t8 <= (t10->vertices[v14].x - *(float *)((char *)t10->vertices + v13)) * (t9 - *(float *)((char *)t10->vertices + v13 + 0x8)) / (t10->vertices[v14].z - *(float *)((char *)t10->vertices + v13 + 0x8)) + *(float *)((char *)t10->vertices + v13)) {
                                v11 = v11 == 0;
                            }
                            v12 = v15;
                            v13 += 12;
                            v14 = v12;
                        }
                        if (v11) {
                            wallNet = 0;
                            goto lab40_2;
                        }
                        v9 += 4;
                    }
                    wallNet = (zWallNet *)0x1;
                    lab40_2:;
                }
            }
            if (!wallNet) {
                return false;
            }
        }
        if (t6 & 4) {
            xVec3 tmp1;
            if (t4->targetEnt->baseType == 0x49840000) {
                xModelGetBoneLocation(tmp1, *t4->targetEnt->model, 17);
            } else {
                tmp1.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
            }
            t11 = &t1->owner->npcSteering->wallNetPosition;
            v16 = xmax(t1->npcBound.extent.x, t1->npcBound.extent.z);
            xVec3 tmp2;
            tmp2.x = tmp1.x - t1->owner->npcSteering->wallNetPosition.curPos.x;
            tmp2.y = tmp1.y - t1->owner->npcSteering->wallNetPosition.curPos.y;
            tmp2.y = 0.0f;
            tmp2.z = tmp1.z - t1->owner->npcSteering->wallNetPosition.curPos.z;
            if (Math::sqrt((tmp1.z - t1->owner->npcSteering->wallNetPosition.curPos.z) * (tmp1.z - t1->owner->npcSteering->wallNetPosition.curPos.z) + ((tmp1.x - t1->owner->npcSteering->wallNetPosition.curPos.x) * (tmp1.x - t1->owner->npcSteering->wallNetPosition.curPos.x) + 0.0f * 0.0f)) < 1e-05f) {
                wallNet = (zWallNet *)0x1;
            } else {
                zWallNetCollis tmp3;
                tmp3.numberOfCollisions = 0;
                tmp3.closestCollision = 0;
                tmp2.operator/=(Math::sqrt((tmp1.z - t1->owner->npcSteering->wallNetPosition.curPos.z) * (tmp1.z - t1->owner->npcSteering->wallNetPosition.curPos.z) + ((tmp1.x - t1->owner->npcSteering->wallNetPosition.curPos.x) * (tmp1.x - t1->owner->npcSteering->wallNetPosition.curPos.x) + 0.0f * 0.0f)));
                tmp3.calculateDistance = false;
                tmp3.calculateNormal = false;
                tmp3.calculateExactPoint = false;
                tmp3.consumed = false;
                tmp3.hitIt = false;
                tmp3.wallNet = 0;
                wallNet = (zWallNet *)(zIWallNet::IntersectsSweptCircle(t5, t11, &tmp2, v16, Math::sqrt((tmp1.z - t1->owner->npcSteering->wallNetPosition.curPos.z) * (tmp1.z - t1->owner->npcSteering->wallNetPosition.curPos.z) + ((tmp1.x - t1->owner->npcSteering->wallNetPosition.curPos.x) * (tmp1.x - t1->owner->npcSteering->wallNetPosition.curPos.x) + 0.0f * 0.0f)), tmp3) == 0);
            }
            if (!wallNet) {
                return false;
            }
        }
    }
    if (node->flags & 1) {
        t12 = this->ownerTarget;
        t13 = &t12->losCache;
        if (!t12->losCache.CheckLineOfSight(t1, t12, false)) {
            return false;
        }
    }
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x80127AB0, size 0x5E0, line 372. Compiles, but does not match the original code.
bool zNPCPerceptionTarget::zPerceptionType::CheckAngularSpherePerception(const Sext::NPCPerceptionAsset::PerceptionNode *node) {
    float hTheta;
    zNPCEntity *t1;
    zWallNet *t5;
    float coneD;
    zWallNetPosition *t7;
    float coneRatio;
    float coneD2;
    float distance2;
    xVec3 *t2;
    float t3;
    float hTheta2;
    zNPCPerceptionTarget *t4;
    zWallNet *wallNet;
    unsigned int t6;
    bool v4;
    int v5;
    int v6;
    int v7;
    unsigned char v8;
    int v9;
    int v10;
    bool v11;
    int v12;
    int v13;
    int v14;
    unsigned char v15;
    zNPCPerceptionTarget *t8;
    zNPCPerceptionTarget::zLOSCache *t9;
    hTheta = node->Cylinder.HeightDown;
    coneD = node->Sphere.Radius;
    if (this->isPerceived) {
        coneRatio = node->HysteresisRatio;
        hTheta *= coneRatio;
        coneD *= coneRatio;
    }
    t1 = this->ownerTarget->ownerNpcPerc->owner->npcEntity;
    xVec3 npcCPos;
    npcCPos.Add(t1->npcBound.center, t1->frame->mat.pos);
    xVec3 targetCPos;
    if (this->ownerTarget->targetEnt->baseType == 0x49840000) {
        xModelGetBoneLocation(targetCPos, *this->ownerTarget->targetEnt->model, 17);
    } else {
        targetCPos.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
    }
    coneD2 = coneD * coneD;
    distance2 = npcCPos.Distance2(targetCPos);
    if (distance2 > coneD2) {
        return false;
    }
    t2 = &t1->frame->mat.at;
    t3 = zNPCHelper::GetTanTheta2(&npcCPos, t2, &targetCPos);
    if (t3 < 0.0f) {
        return false;
    }
    hTheta2 = hTheta * hTheta;
    if (t3 > hTheta2) {
        return false;
    }
    t4 = this->ownerTarget;
    t5 = t4->ownerNpcPerc->npcWallNet;
    if (t5) {
        t6 = node->flags;
        if (t6 & 2) {
            if (!t5->wallNetAsset->numBounds) {
                wallNet = 0;
            } else {
                v4 = false;
                v5 = t5->wallNetAsset->bounds->firstVertex + t5->wallNetAsset->bounds->verticesNum - 1;
                v6 = t5->wallNetAsset->bounds->firstVertex * 12;
                v7 = v5;
                for (v8 = t5->wallNetAsset->bounds->firstVertex; v8 < v5 + 1 - t5->wallNetAsset->bounds->firstVertex; v8++) {
                    if (*(float *)((char *)t5->wallNetAsset->vertices + v6 + 0x8) <= targetCPos.z) {
                        if (targetCPos.z < t5->wallNetAsset->vertices[v7].z && targetCPos.x <= (t5->wallNetAsset->vertices[v7].x - *(float *)((char *)t5->wallNetAsset->vertices + v6)) * (targetCPos.z - *(float *)((char *)t5->wallNetAsset->vertices + v6 + 0x8)) / (t5->wallNetAsset->vertices[v7].z - *(float *)((char *)t5->wallNetAsset->vertices + v6 + 0x8)) + *(float *)((char *)t5->wallNetAsset->vertices + v6)) {
                            v4 = v4 == 0;
                        }
                    } else if (t5->wallNetAsset->vertices[v7].z <= targetCPos.z && targetCPos.x <= (t5->wallNetAsset->vertices[v7].x - *(float *)((char *)t5->wallNetAsset->vertices + v6)) * (targetCPos.z - *(float *)((char *)t5->wallNetAsset->vertices + v6 + 0x8)) / (t5->wallNetAsset->vertices[v7].z - *(float *)((char *)t5->wallNetAsset->vertices + v6 + 0x8)) + *(float *)((char *)t5->wallNetAsset->vertices + v6)) {
                        v4 = v4 == 0;
                    }
                    v5 = v8;
                    v6 += 12;
                    v7 = v5;
                }
                if (!v4) {
                    wallNet = 0;
                } else {
                    v9 = 4;
                    for (v10 = 1; v10 < t5->wallNetAsset->numBounds; v10++) {
                        v11 = false;
                        v12 = *(unsigned char *)((char *)t5->wallNetAsset->bounds + v9) + *(unsigned char *)((char *)t5->wallNetAsset->bounds + v9 + 0x1) - 1;
                        v13 = *(unsigned char *)((char *)t5->wallNetAsset->bounds + v9) * 12;
                        v14 = v12;
                        for (v15 = *(unsigned char *)((char *)t5->wallNetAsset->bounds + v9); v15 < v12 + 1 - *(unsigned char *)((char *)t5->wallNetAsset->bounds + v9); v15++) {
                            if (*(float *)((char *)t5->wallNetAsset->vertices + v13 + 0x8) <= targetCPos.z) {
                                if (targetCPos.z < t5->wallNetAsset->vertices[v14].z && targetCPos.x <= (t5->wallNetAsset->vertices[v14].x - *(float *)((char *)t5->wallNetAsset->vertices + v13)) * (targetCPos.z - *(float *)((char *)t5->wallNetAsset->vertices + v13 + 0x8)) / (t5->wallNetAsset->vertices[v14].z - *(float *)((char *)t5->wallNetAsset->vertices + v13 + 0x8)) + *(float *)((char *)t5->wallNetAsset->vertices + v13)) {
                                    v11 = v11 == 0;
                                }
                            } else if (t5->wallNetAsset->vertices[v14].z <= targetCPos.z && targetCPos.x <= (t5->wallNetAsset->vertices[v14].x - *(float *)((char *)t5->wallNetAsset->vertices + v13)) * (targetCPos.z - *(float *)((char *)t5->wallNetAsset->vertices + v13 + 0x8)) / (t5->wallNetAsset->vertices[v14].z - *(float *)((char *)t5->wallNetAsset->vertices + v13 + 0x8)) + *(float *)((char *)t5->wallNetAsset->vertices + v13)) {
                                v11 = v11 == 0;
                            }
                            v12 = v15;
                            v13 += 12;
                            v14 = v12;
                        }
                        if (v11) {
                            wallNet = 0;
                            goto lab41_2;
                        }
                        v9 += 4;
                    }
                    wallNet = (zWallNet *)0x1;
                    lab41_2:;
                }
            }
            if (!wallNet) {
                return false;
            }
        }
        if (t6 & 4) {
            xVec3 tmp1;
            if (t4->targetEnt->baseType == 0x49840000) {
                xModelGetBoneLocation(tmp1, *t4->targetEnt->model, 17);
            } else {
                tmp1.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
            }
            t7 = &t1->owner->npcSteering->wallNetPosition;
            hTheta = xmax(t1->npcBound.extent.x, t1->npcBound.extent.z);
            xVec3 tmp2;
            tmp2.x = tmp1.x - t1->owner->npcSteering->wallNetPosition.curPos.x;
            tmp2.y = tmp1.y - t1->owner->npcSteering->wallNetPosition.curPos.y;
            tmp2.y = 0.0f;
            tmp2.z = tmp1.z - t1->owner->npcSteering->wallNetPosition.curPos.z;
            if (Math::sqrt((tmp1.z - t1->owner->npcSteering->wallNetPosition.curPos.z) * (tmp1.z - t1->owner->npcSteering->wallNetPosition.curPos.z) + ((tmp1.x - t1->owner->npcSteering->wallNetPosition.curPos.x) * (tmp1.x - t1->owner->npcSteering->wallNetPosition.curPos.x) + 0.0f * 0.0f)) < 1e-05f) {
                wallNet = (zWallNet *)0x1;
            } else {
                zWallNetCollis tmp3;
                tmp3.numberOfCollisions = 0;
                tmp3.closestCollision = 0;
                tmp2.operator/=(Math::sqrt((tmp1.z - t1->owner->npcSteering->wallNetPosition.curPos.z) * (tmp1.z - t1->owner->npcSteering->wallNetPosition.curPos.z) + ((tmp1.x - t1->owner->npcSteering->wallNetPosition.curPos.x) * (tmp1.x - t1->owner->npcSteering->wallNetPosition.curPos.x) + 0.0f * 0.0f)));
                tmp3.calculateDistance = false;
                tmp3.calculateNormal = false;
                tmp3.calculateExactPoint = false;
                tmp3.consumed = false;
                tmp3.hitIt = false;
                tmp3.wallNet = 0;
                wallNet = (zWallNet *)(zIWallNet::IntersectsSweptCircle(t5, t7, &tmp2, hTheta, Math::sqrt((tmp1.z - t1->owner->npcSteering->wallNetPosition.curPos.z) * (tmp1.z - t1->owner->npcSteering->wallNetPosition.curPos.z) + ((tmp1.x - t1->owner->npcSteering->wallNetPosition.curPos.x) * (tmp1.x - t1->owner->npcSteering->wallNetPosition.curPos.x) + 0.0f * 0.0f)), tmp3) == 0);
            }
            if (!wallNet) {
                return false;
            }
        }
    }
    if (node->flags & 1) {
        t8 = this->ownerTarget;
        t9 = &t8->losCache;
        if (!t8->losCache.CheckLineOfSight(t1, t8, false)) {
            return false;
        }
    }
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x80128090, size 0x608, line 428. Compiles, but does not match the original code.
bool zNPCPerceptionTarget::zPerceptionType::CheckAngularCylinderPerception(const Sext::NPCPerceptionAsset::PerceptionNode *node) {
    float hTheta;
    float triHDown;
    zNPCEntity *t1;
    float triHUp;
    zWallNet *t4;
    float triD;
    zWallNetPosition *t6;
    float triRatio;
    float diffY;
    float triD2;
    xVec3 *t2;
    zNPCPerceptionTarget *t3;
    zWallNet *wallNet;
    unsigned int t5;
    bool v4;
    int v5;
    int v6;
    int v7;
    unsigned char v8;
    int v9;
    int v10;
    bool v11;
    int v12;
    int v13;
    int v14;
    unsigned char v15;
    zNPCPerceptionTarget *t7;
    zNPCPerceptionTarget::zLOSCache *t8;
    hTheta = node->AngularCylinder.tanHAngle;
    triD = node->Sphere.Radius;
    triHUp = node->SoundSphere.SoundSphereDetectionNoise;
    triHDown = node->Cylinder.HeightDown;
    if (this->isPerceived) {
        triRatio = node->HysteresisRatio;
        hTheta *= triRatio;
        triD *= triRatio;
        triHUp *= triRatio;
        triHDown *= triRatio;
    }
    t1 = this->ownerTarget->ownerNpcPerc->owner->npcEntity;
    xVec3 npcCPos;
    npcCPos.Add(t1->npcBound.center, t1->frame->mat.pos);
    xVec3 targetCPos;
    if (this->ownerTarget->targetEnt->baseType == 0x49840000) {
        xModelGetBoneLocation(targetCPos, *this->ownerTarget->targetEnt->model, 17);
    } else {
        targetCPos.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
    }
    diffY = targetCPos.y - npcCPos.y;
    if (diffY < -triHDown || diffY > triHUp) {
        return false;
    }
    triD2 = triD * triD;
    if (npcCPos.Distance2XZ(targetCPos) > triD2) {
        return false;
    }
    t2 = &t1->frame->mat.at;
    diffY = zNPCHelper::GetTanThetaXZ(&npcCPos, t2, &targetCPos);
    if (diffY < 0.0f) {
        return false;
    }
    if (diffY > hTheta) {
        return false;
    }
    t3 = this->ownerTarget;
    t4 = t3->ownerNpcPerc->npcWallNet;
    if (t4) {
        t5 = node->flags;
        if (t5 & 2) {
            if (!t4->wallNetAsset->numBounds) {
                wallNet = 0;
            } else {
                v4 = false;
                v5 = t4->wallNetAsset->bounds->firstVertex + t4->wallNetAsset->bounds->verticesNum - 1;
                v6 = t4->wallNetAsset->bounds->firstVertex * 12;
                v7 = v5;
                for (v8 = t4->wallNetAsset->bounds->firstVertex; v8 < v5 + 1 - t4->wallNetAsset->bounds->firstVertex; v8++) {
                    if (*(float *)((char *)t4->wallNetAsset->vertices + v6 + 0x8) <= targetCPos.z) {
                        if (targetCPos.z < t4->wallNetAsset->vertices[v7].z && targetCPos.x <= (t4->wallNetAsset->vertices[v7].x - *(float *)((char *)t4->wallNetAsset->vertices + v6)) * (targetCPos.z - *(float *)((char *)t4->wallNetAsset->vertices + v6 + 0x8)) / (t4->wallNetAsset->vertices[v7].z - *(float *)((char *)t4->wallNetAsset->vertices + v6 + 0x8)) + *(float *)((char *)t4->wallNetAsset->vertices + v6)) {
                            v4 = v4 == 0;
                        }
                    } else if (t4->wallNetAsset->vertices[v7].z <= targetCPos.z && targetCPos.x <= (t4->wallNetAsset->vertices[v7].x - *(float *)((char *)t4->wallNetAsset->vertices + v6)) * (targetCPos.z - *(float *)((char *)t4->wallNetAsset->vertices + v6 + 0x8)) / (t4->wallNetAsset->vertices[v7].z - *(float *)((char *)t4->wallNetAsset->vertices + v6 + 0x8)) + *(float *)((char *)t4->wallNetAsset->vertices + v6)) {
                        v4 = v4 == 0;
                    }
                    v5 = v8;
                    v6 += 12;
                    v7 = v5;
                }
                if (!v4) {
                    wallNet = 0;
                } else {
                    v9 = 4;
                    for (v10 = 1; v10 < t4->wallNetAsset->numBounds; v10++) {
                        v11 = false;
                        v12 = *(unsigned char *)((char *)t4->wallNetAsset->bounds + v9) + *(unsigned char *)((char *)t4->wallNetAsset->bounds + v9 + 0x1) - 1;
                        v13 = *(unsigned char *)((char *)t4->wallNetAsset->bounds + v9) * 12;
                        v14 = v12;
                        for (v15 = *(unsigned char *)((char *)t4->wallNetAsset->bounds + v9); v15 < v12 + 1 - *(unsigned char *)((char *)t4->wallNetAsset->bounds + v9); v15++) {
                            if (*(float *)((char *)t4->wallNetAsset->vertices + v13 + 0x8) <= targetCPos.z) {
                                if (targetCPos.z < t4->wallNetAsset->vertices[v14].z && targetCPos.x <= (t4->wallNetAsset->vertices[v14].x - *(float *)((char *)t4->wallNetAsset->vertices + v13)) * (targetCPos.z - *(float *)((char *)t4->wallNetAsset->vertices + v13 + 0x8)) / (t4->wallNetAsset->vertices[v14].z - *(float *)((char *)t4->wallNetAsset->vertices + v13 + 0x8)) + *(float *)((char *)t4->wallNetAsset->vertices + v13)) {
                                    v11 = v11 == 0;
                                }
                            } else if (t4->wallNetAsset->vertices[v14].z <= targetCPos.z && targetCPos.x <= (t4->wallNetAsset->vertices[v14].x - *(float *)((char *)t4->wallNetAsset->vertices + v13)) * (targetCPos.z - *(float *)((char *)t4->wallNetAsset->vertices + v13 + 0x8)) / (t4->wallNetAsset->vertices[v14].z - *(float *)((char *)t4->wallNetAsset->vertices + v13 + 0x8)) + *(float *)((char *)t4->wallNetAsset->vertices + v13)) {
                                v11 = v11 == 0;
                            }
                            v12 = v15;
                            v13 += 12;
                            v14 = v12;
                        }
                        if (v11) {
                            wallNet = 0;
                            goto lab44_2;
                        }
                        v9 += 4;
                    }
                    wallNet = (zWallNet *)0x1;
                    lab44_2:;
                }
            }
            if (!wallNet) {
                return false;
            }
        }
        if (t5 & 4) {
            xVec3 tmp1;
            if (t3->targetEnt->baseType == 0x49840000) {
                xModelGetBoneLocation(tmp1, *t3->targetEnt->model, 17);
            } else {
                tmp1.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
            }
            t6 = &t1->owner->npcSteering->wallNetPosition;
            hTheta = xmax(t1->npcBound.extent.x, t1->npcBound.extent.z);
            xVec3 tmp2;
            tmp2.x = tmp1.x - t1->owner->npcSteering->wallNetPosition.curPos.x;
            tmp2.y = tmp1.y - t1->owner->npcSteering->wallNetPosition.curPos.y;
            tmp2.y = 0.0f;
            tmp2.z = tmp1.z - t1->owner->npcSteering->wallNetPosition.curPos.z;
            if (Math::sqrt((tmp1.z - t1->owner->npcSteering->wallNetPosition.curPos.z) * (tmp1.z - t1->owner->npcSteering->wallNetPosition.curPos.z) + ((tmp1.x - t1->owner->npcSteering->wallNetPosition.curPos.x) * (tmp1.x - t1->owner->npcSteering->wallNetPosition.curPos.x) + 0.0f * 0.0f)) < 1e-05f) {
                wallNet = (zWallNet *)0x1;
            } else {
                zWallNetCollis tmp3;
                tmp3.numberOfCollisions = 0;
                tmp3.closestCollision = 0;
                tmp2.operator/=(Math::sqrt((tmp1.z - t1->owner->npcSteering->wallNetPosition.curPos.z) * (tmp1.z - t1->owner->npcSteering->wallNetPosition.curPos.z) + ((tmp1.x - t1->owner->npcSteering->wallNetPosition.curPos.x) * (tmp1.x - t1->owner->npcSteering->wallNetPosition.curPos.x) + 0.0f * 0.0f)));
                tmp3.calculateDistance = false;
                tmp3.calculateNormal = false;
                tmp3.calculateExactPoint = false;
                tmp3.consumed = false;
                tmp3.hitIt = false;
                tmp3.wallNet = 0;
                wallNet = (zWallNet *)(zIWallNet::IntersectsSweptCircle(t4, t6, &tmp2, hTheta, Math::sqrt((tmp1.z - t1->owner->npcSteering->wallNetPosition.curPos.z) * (tmp1.z - t1->owner->npcSteering->wallNetPosition.curPos.z) + ((tmp1.x - t1->owner->npcSteering->wallNetPosition.curPos.x) * (tmp1.x - t1->owner->npcSteering->wallNetPosition.curPos.x) + 0.0f * 0.0f)), tmp3) == 0);
            }
            if (!wallNet) {
                return false;
            }
        }
    }
    if (node->flags & 1) {
        t7 = this->ownerTarget;
        t8 = &t7->losCache;
        if (!t7->losCache.CheckLineOfSight(t1, t7, false)) {
            return false;
        }
    }
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x801286A0, size 0x370, line 490. Compiles, but does not match the original code.
bool zNPCPerceptionTarget::zPerceptionType::CheckInNPCWallsPerception(const Sext::NPCPerceptionAsset::PerceptionNode *a0) {
    zWallNet *t1 = this->ownerTarget->ownerNpcPerc->npcWallNet;
    if (!t1) {
        return false;
    }
    float wallNetHUp = a0->Sphere.Radius;
    float wallNetHDown = a0->SoundSphere.SoundSphereDetectionNoise;
    if (this->isPerceived) {
        float wallNetRatio = a0->HysteresisRatio;
        wallNetHUp *= wallNetRatio;
        wallNetHDown *= wallNetRatio;
    }
    xEnt *t2 = this->ownerTarget->targetEnt;
    unsigned int t3 = t2->baseType;
    xVec3 npcCPos;
    npcCPos.Add(this->ownerTarget->ownerNpcPerc->owner->npcEntity->npcBound.center, this->ownerTarget->ownerNpcPerc->owner->npcEntity->frame->mat.pos);
    xVec3 targetCPos;
    if (t3 == 0x49840000) {
        xModelGetBoneLocation(targetCPos, *t2->model, 17);
    } else {
        targetCPos.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
    }
    float diffY = targetCPos.y - npcCPos.y;
    if (diffY < -wallNetHDown || diffY > wallNetHUp) {
        return false;
    }
    if (!((const zWallNet *)t1)->wallNetAsset->numBounds) {
        return false;
    }
    bool v1 = false;
    int v2 = ((const zWallNet *)t1)->wallNetAsset->bounds->firstVertex + ((const zWallNet *)t1)->wallNetAsset->bounds->verticesNum - 1;
    unsigned char v3 = ((const zWallNet *)t1)->wallNetAsset->bounds->firstVertex;
    int v4 = v2;
    int i;
    for (i = 0; i < v2 + 1 - ((const zWallNet *)t1)->wallNetAsset->bounds->firstVertex; i++) {
        if (t1->wallNetAsset->vertices[v3].z <= targetCPos.z) {
            if (targetCPos.z < t1->wallNetAsset->vertices[v4].z && targetCPos.x <= (t1->wallNetAsset->vertices[v4].x - t1->wallNetAsset->vertices[v3].x) * (targetCPos.z - t1->wallNetAsset->vertices[v3].z) / (t1->wallNetAsset->vertices[v4].z - t1->wallNetAsset->vertices[v3].z) + t1->wallNetAsset->vertices[v3].x) {
                v1 = v1 == 0;
            }
        } else if (t1->wallNetAsset->vertices[v4].z <= targetCPos.z && targetCPos.x <= (t1->wallNetAsset->vertices[v4].x - t1->wallNetAsset->vertices[v3].x) * (targetCPos.z - t1->wallNetAsset->vertices[v3].z) / (t1->wallNetAsset->vertices[v4].z - t1->wallNetAsset->vertices[v3].z) + t1->wallNetAsset->vertices[v3].x) {
            v1 = v1 == 0;
        }
        v2 = v3;
        v3++;
        v4 = v2;
    }
    if (!v1) {
        return false;
    }
    int v5;
    int v6;
    bool v7;
    unsigned char v8;
    int v9;
    int i1;
    for (v5 = 1, v6 = 4; v5 < ((const zWallNet *)t1)->wallNetAsset->numBounds; v6 += 4, v5++) {
        v7 = false;
        v8 = *(unsigned char *)((char *)t1->wallNetAsset->bounds + v6);
        v9 = *(unsigned char *)((char *)t1->wallNetAsset->bounds + v6) + *(unsigned char *)((char *)t1->wallNetAsset->bounds + v6 + 0x1) - 1;
        for (i1 = 0; i1 < *(unsigned char *)((char *)t1->wallNetAsset->bounds + v6) + *(unsigned char *)((char *)t1->wallNetAsset->bounds + v6 + 0x1) - 1 + 1 - *(unsigned char *)((char *)t1->wallNetAsset->bounds + v6); i1++) {
            if (t1->wallNetAsset->vertices[v8].z <= targetCPos.z) {
                if (targetCPos.z < t1->wallNetAsset->vertices[v9].z && targetCPos.x <= (t1->wallNetAsset->vertices[v9].x - t1->wallNetAsset->vertices[v8].x) * (targetCPos.z - t1->wallNetAsset->vertices[v8].z) / (t1->wallNetAsset->vertices[v9].z - t1->wallNetAsset->vertices[v8].z) + t1->wallNetAsset->vertices[v8].x) {
                    v7 = v7 == 0;
                }
            } else if (t1->wallNetAsset->vertices[v9].z <= targetCPos.z && targetCPos.x <= (t1->wallNetAsset->vertices[v9].x - t1->wallNetAsset->vertices[v8].x) * (targetCPos.z - t1->wallNetAsset->vertices[v8].z) / (t1->wallNetAsset->vertices[v9].z - t1->wallNetAsset->vertices[v8].z) + t1->wallNetAsset->vertices[v8].x) {
                v7 = v7 == 0;
            }
            v9 = v8;
            v8++;
        }
        if (v7) {
            return false;
        }
    }
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x80128A10, size 0x214, line 525. Compiles, but does not match the original code.
bool zNPCPerceptionTarget::zLOSCache::CheckLineOfSight(const zNPCEntity *npcEnt, zNPCPerceptionTarget *a1, bool a2) {
    void *v1;
    xEnt *t2;
    int playerExtraSpheres;
    int i;
    bool needsUpdate;
    bool t1;
    unsigned int t3;
    bool t4;
    needsUpdate = true;
    if (a2) {
        needsUpdate = true;
    } else if (this->LOSTimer < 0.0f) {
        needsUpdate = true;
    }
    xVec3 npcCPos;
    if (!needsUpdate) {
        t1 = this->isInLOS;
    } else {
        this->LOSTimer = 0.5f;
        npcCPos.Add(npcEnt->npcBound.center, npcEnt->frame->mat.pos);
        t2 = a1->targetEnt;
        t3 = t2->baseType;
        if (t3 == 0x49840000) {
            xVec3 targetCPos;
            if (t3 == 0x49840000) {
                xModelGetBoneLocation(targetCPos, *t2->model, 17);
            } else {
                targetCPos.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
            }
            if (zNPCPerception::CheckLineOfSight(&npcCPos, &targetCPos, npcEnt, t2)) {
                this->isInLOS = true;
            } else {
                playerExtraSpheres = ((zPlayer *)t2)->numExtraSpheres;
                i = 0;
                v1 = (void *)((char *)t2 + 0x600);
                while (i < playerExtraSpheres) {
                    if (zNPCPerception::CheckLineOfSight(&npcCPos, (const xVec3 *)v1, npcEnt, t2)) {
                        this->isInLOS = true;
                        return true;
                    }
                    i++;
                    v1 = (void *)((char *)v1 + 0x10);
                }
                xVec3 bonePos;
                xModelGetBoneLocation(bonePos, *t2->model, 3);
                if (zNPCPerception::CheckLineOfSight(&npcCPos, &bonePos, npcEnt, t2)) {
                    this->isInLOS = true;
                    return true;
                }
                this->isInLOS = false;
                return false;
            }
            return true;
        }
        xVec3 targetCPos_2;
        if (t3 == 0x49840000) {
            xModelGetBoneLocation(targetCPos_2, *t2->model, 17);
        } else {
            targetCPos_2.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
        }
        this->isInLOS = zNPCPerception::CheckLineOfSight(&npcCPos, &targetCPos_2, npcEnt, t2);
        t4 = this->isInLOS;
        return t4;
    }
    return t1;
}
#endif

#ifdef NON_MATCHING
// 0x80128C30, size 0x220, line 714. Compiles, but does not match the original code.
void zNPCPerception::Attached(const zNPCStatus *a0) {
    if (!this->perceptionAsset) {
        void *v1 = 0;
        Sext::NPCAsset *t1 = this->owner->npcAsset;
        if (t1->NPC_Perception.internalUid != 0) {
            v1 = xSTFindAsset(t1->NPC_Perception.internalUid, 0);
        }
        if (!v1) {
            unsigned long long t2 = t1->ChrAssetID.internalUid;
            void *v2;
            if (t2 != 0) {
                void *t3 = xSTFindAsset(t2, 0);
                v2 = t3;
            } else {
                v2 = 0;
            }
            if (*(unsigned long long *)((char *)v2 + 0x80) != 0) {
                v1 = xSTFindAsset(*(unsigned long long *)((char *)v2 + 0x80), 0);
            }
        }
        this->perceptionAsset = (Sext::NPCPerceptionAsset *)v1;
    }
    int perceptionTypesNum = this->perceptionAsset->PerceptionTypes.count;
    int curTypeNum = 0;
    int perceptionNodesNum;
    int curNodeNum;
    for (; curTypeNum < perceptionTypesNum; curTypeNum++) {
        unsigned int t4 = this->perceptionAsset->PerceptionTypes.data._p + curTypeNum * 16;
        perceptionNodesNum = *(int *)((char *)t4 + 0x8);
        curNodeNum = 0;
        for (; curNodeNum < perceptionNodesNum; curNodeNum++) {
            int t5 = *(int *)((char *)t4 + 0xc) + curNodeNum * 32;
            switch (*(unsigned char *)((char *)*(int *)((char *)t4 + 0xc) + curNodeNum * 32)) {
            case 3: {
                float t6 = 0.017453292f * (0.5f * *(float *)((char *)t5 + 0x8));
                *(float *)((char *)t5 + 0xc) = xtan(t6);
                break;
            }
            case 4: {
                float t7 = 0.017453292f * (0.5f * *(float *)((char *)t5 + 0x10));
                *(float *)((char *)t5 + 0x14) = xtan(t7);
                break;
            }
            }
        }
    }
    unsigned int i = 0;
    int i1;
    for (; i < 4; i++) {
        if (this->targets[i].targetEnt) {
            Sext::NPCPerceptionAsset *t8 = this->perceptionAsset;
            this->targets[i].ownerNpcPerc = this;
            unsigned int t9 = t8->PerceptionTypes.count;
            for (i1 = 0; i1 < (int)t9; i1++) {
                unsigned int t10 = t8->PerceptionTypes.data._p + i1 * 16;
                int t11 = (int)((char *)this + i * 96) + (*(unsigned char *)((char *)t8->PerceptionTypes.data._p + i1 * 16) << 4);
                if (!*(int *)((char *)t11 + 0x18)) {
                    *(int *)((char *)t11 + 0x18) = t10;
                    *(zNPCPerceptionTarget **)((char *)t11 + 0x1c) = &this->targets[i];
                    *(unsigned char *)((char *)t11 + 0x24) = 1;
                    *(unsigned char *)((char *)t11 + 0x25) = 0;
                    *(float *)((char *)t11 + 0x20) = 2.0f * *(float *)((char *)t10 + 0x4);
                }
            }
        }
    }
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

// 0x80128FB0, size 0x108, line 801
bool zNPCPerception::SystemEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *genericParams) {
    switch (a2) {
    case 1783519547: {
        xBase *to_param_widget = 0;
        if (genericParams && (unsigned int)((EventActionSwitchWallNet *)genericParams)->paramWidgetAssetID.internalUid | *(int *)genericParams) {
            xBase *t1 = zSceneFindObject(((EventActionSwitchWallNet *)genericParams)->paramWidgetAssetID.internalUid);
            to_param_widget = t1;
            if (!t1) {
                unsigned long long t2 = ((EventActionSwitchWallNet *)genericParams)->paramWidgetAssetID.internalUid;
                to_param_widget = (xBase *)xSTFindAsset(t2, 0);
            }
        }
        if (!to_param_widget || to_param_widget->baseType != 0x49c50000) {
            return true;
        }
        this->npcWallNet = (zWallNet *)to_param_widget;
        return false;
    }
    case -112305959:
        this->status = (eStatus)2;
        return false;
    case -1106013090:
        this->status = (eStatus)1;
        return false;
    case -217652039:
        this->status = (eStatus)0;
        return false;
    default:
        return false;
    }
}

// 0x801290C0, size 0x14, line 848
bool zNPCPerception::AreTargetsPerceived(Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType a0, bool a1) {
    unsigned int t1 = this->targetBitMask;
    return this->AreTargetsPerceived(t1, a0, a1);
}

#ifdef NON_MATCHING
// 0x801290E0, size 0x25C, line 853. Compiles, but does not match the original code.
bool zNPCPerception::AreTargetsPerceived(unsigned int targetBitMask, Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType a1, bool anded) {
    unsigned int t3;
    unsigned int v36;
    unsigned int v34;
    unsigned int v4;
    unsigned int v8;
    unsigned int v12;
    unsigned int v16;
    unsigned int v20;
    unsigned int v24;
    unsigned int v28;
    unsigned int t2;
    unsigned int v35;
    unsigned int v33;
    unsigned int v3;
    unsigned int v7;
    unsigned int v11;
    unsigned int v15;
    unsigned int v19;
    unsigned int v23;
    unsigned int v27;
    unsigned int count;
    int v2;
    int v1;
    int t5;
    int v31;
    int v5;
    int v9;
    int v13;
    int v17;
    int v21;
    int v25;
    int v29;
    int v32;
    int v6;
    int v10;
    int v14;
    int v18;
    int v22;
    int v26;
    int v30;
    unsigned int curTargetToCheck;
    eStatus t1;
    bool v39;
    int t4;
    bool v38;
    int t6;
    bool v37;
    count = 0;
    while ((int)targetBitMask) {
        curTargetToCheck = targetBitMask & 1;
        if (targetBitMask & 1) {
            t1 = this->status;
            curTargetToCheck = (curTargetToCheck << count) - 1;
            if (!t1) {
                t2 = curTargetToCheck * 96;
                if (!this->targets[curTargetToCheck].targetEnt) {
                    v39 = false;
                } else {
                    t3 = (int)((char *)this + a1 * 16) + t2;
                    t4 = *(int *)((char *)t3 + 0x18);
                    if (!t4) {
                        v38 = false;
                    } else {
                        if (*(unsigned char *)((char *)t3 + 0x24)) {
                            t5 = *(int *)((char *)t4 + 0x8);
                            v1 = 0;
                            for (v2 = 0; v1 < t5; v2 += 32) {
                                t6 = *(int *)((char *)*(int *)((char *)t3 + 0x18) + 0xc) + v2;
                                switch (*(unsigned char *)((char *)v2 + *(int *)((char *)*(int *)((char *)t3 + 0x18) + 0xc))) {
                                case 0: {
                                    v3 = t2;
                                    v4 = t3;
                                    v5 = t5;
                                    v6 = (int)((char *)this + curTargetToCheck * 96) + (a1 << 4) + 24;
                                    curTargetToCheck = ((zNPCPerceptionTarget::zPerceptionType *)((int)((char *)this + curTargetToCheck * 96) + (a1 << 4) + 24))->CheckSpherePerception((const Sext::NPCPerceptionAsset::PerceptionNode *)t6);
                                    v31 = v5;
                                    v32 = v6;
                                    v33 = v3;
                                    v34 = v4;
                                    break;
                                }
                                case 1: {
                                    v7 = t2;
                                    v8 = t3;
                                    v9 = t5;
                                    v10 = (int)((char *)this + curTargetToCheck * 96) + (a1 << 4) + 24;
                                    curTargetToCheck = ((zNPCPerceptionTarget::zPerceptionType *)((int)((char *)this + curTargetToCheck * 96) + (a1 << 4) + 24))->CheckSoundSpherePerception((const Sext::NPCPerceptionAsset::PerceptionNode *)t6);
                                    v31 = v9;
                                    v32 = v10;
                                    v33 = v7;
                                    v34 = v8;
                                    break;
                                }
                                case 2: {
                                    v11 = t2;
                                    v12 = t3;
                                    v13 = t5;
                                    v14 = (int)((char *)this + curTargetToCheck * 96) + (a1 << 4) + 24;
                                    curTargetToCheck = ((zNPCPerceptionTarget::zPerceptionType *)((int)((char *)this + curTargetToCheck * 96) + (a1 << 4) + 24))->CheckCylinderPerception((const Sext::NPCPerceptionAsset::PerceptionNode *)t6);
                                    v31 = v13;
                                    v32 = v14;
                                    v33 = v11;
                                    v34 = v12;
                                    break;
                                }
                                case 3: {
                                    v15 = t2;
                                    v16 = t3;
                                    v17 = t5;
                                    v18 = (int)((char *)this + curTargetToCheck * 96) + (a1 << 4) + 24;
                                    curTargetToCheck = ((zNPCPerceptionTarget::zPerceptionType *)((int)((char *)this + curTargetToCheck * 96) + (a1 << 4) + 24))->CheckAngularSpherePerception((const Sext::NPCPerceptionAsset::PerceptionNode *)t6);
                                    v31 = v17;
                                    v32 = v18;
                                    v33 = v15;
                                    v34 = v16;
                                    break;
                                }
                                case 4: {
                                    v19 = t2;
                                    v20 = t3;
                                    v21 = t5;
                                    v22 = (int)((char *)this + curTargetToCheck * 96) + (a1 << 4) + 24;
                                    curTargetToCheck = ((zNPCPerceptionTarget::zPerceptionType *)((int)((char *)this + curTargetToCheck * 96) + (a1 << 4) + 24))->CheckAngularCylinderPerception((const Sext::NPCPerceptionAsset::PerceptionNode *)t6);
                                    v31 = v21;
                                    v32 = v22;
                                    v33 = v19;
                                    v34 = v20;
                                    break;
                                }
                                case 5: {
                                    v23 = t2;
                                    v24 = t3;
                                    v25 = t5;
                                    v26 = (int)((char *)this + curTargetToCheck * 96) + (a1 << 4) + 24;
                                    curTargetToCheck = ((zNPCPerceptionTarget::zPerceptionType *)((int)((char *)this + curTargetToCheck * 96) + (a1 << 4) + 24))->CheckInNPCWallsPerception((const Sext::NPCPerceptionAsset::PerceptionNode *)t6);
                                    v31 = v25;
                                    v32 = v26;
                                    v33 = v23;
                                    v34 = v24;
                                    break;
                                }
                                default: {
                                    v27 = t2;
                                    v28 = t3;
                                    v29 = t5;
                                    v30 = (int)((char *)this + curTargetToCheck * 96) + (a1 << 4) + 24;
                                    curTargetToCheck = 0;
                                    v31 = v29;
                                    v32 = v30;
                                    v33 = v27;
                                    v34 = v28;
                                    break;
                                }
                                }
                                if (curTargetToCheck) {
                                    if (*(unsigned char *)((char *)v34 + 0x25) != 1) {
                                        *(float *)((char *)v34 + 0x20) = 0.0f;
                                    }
                                    *(unsigned char *)((char *)v34 + 0x25) = 1;
                                    *(unsigned char *)((char *)v34 + 0x24) = 0;
                                    goto lab32_2;
                                }
                                v1++;
                            }
                            if (*(unsigned char *)((char *)t3 + 0x25)) {
                                *(float *)((char *)t3 + 0x20) = 0.0f;
                            }
                            *(unsigned char *)((char *)t3 + 0x25) = 0;
                            *(unsigned char *)((char *)t3 + 0x24) = 0;
                            v33 = t2;
                            v34 = t3;
                            lab32_2:;
                            v35 = v33;
                            v36 = v34;
                        } else {
                            v35 = t2;
                            v36 = t3;
                        }
                        if (*(unsigned char *)((char *)v36 + 0x25)) {
                            v37 = true;
                        } else {
                            v37 = *(float *)((char *)((int)((char *)this + a1 * 16) + v35) + 0x20) < *(float *)((char *)*(int *)((char *)v36 + 0x18) + 0x4);
                        }
                        v38 = v37;
                    }
                    v39 = v38;
                }
                if (anded && !v39) {
                    curTargetToCheck = 0;
                    return curTargetToCheck;
                }
                if (!anded && v39) {
                    curTargetToCheck = 1;
                    return curTargetToCheck;
                }
            } else {
                if (!anded && t1 == 2) {
                    curTargetToCheck = 1;
                    return curTargetToCheck;
                }
                if (anded && t1 != 2) {
                    curTargetToCheck = 0;
                    return curTargetToCheck;
                }
            }
        }
        targetBitMask >>= 1;
        count++;
    }
    curTargetToCheck = anded;
    return curTargetToCheck;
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
    int index = 0;
    int closestTargetIndex = -1;
    bool foundOne = false;
    xVec3 targetVector;
    xVec3 npcPosition;
    float smallDistSq;
    float tempDistSq;
    if (this->owner->npcEntity) {
        npcPosition = this->owner->npcEntity->frame->mat.pos;
    } else {
        npcPosition = this->owner->npcStatus.lastPos;
    }
    int v1;
    for (v1 = 0; index < 4; v1 += 96) {
        int t1 = *(int *)((char *)this + v1 + 0x10);
        if (t1) {
            if (type == 5 || whenPerceived == this->AreTargetsPerceived(1 << index, type, false)) {
                float t2 = *(float *)((char *)*(int *)((char *)t1 + 0x3c) + 0x54) - npcPosition.y;
                float t3 = *(float *)((char *)*(int *)((char *)t1 + 0x3c) + 0x58) - npcPosition.z;
                targetVector.x = *(float *)((char *)*(int *)((char *)t1 + 0x3c) + 0x50) - npcPosition.x;
                targetVector.y = t2;
                targetVector.z = t3;
                tempDistSq = targetVector.z * targetVector.z + (targetVector.x * targetVector.x + t2 * t2);
                if (!foundOne || smallDistSq > tempDistSq) {
                    foundOne = true;
                    smallDistSq = tempDistSq;
                    closestTargetIndex = index;
                }
            }
        }
        index++;
    }
    return closestTargetIndex;
}
#endif

#ifdef NON_MATCHING
// 0x80129510, size 0x148, line 939. Compiles, but does not match the original code.
float zNPCPerception::GetTargetDistanceSqClosestMatching(Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType type, bool whenPerceived) {
    int index = 0;
    bool foundOne = false;
    xVec3 targetVector;
    xVec3 npcPosition;
    float tempDistSq;
    float smallDistSq = 3.4028235e+38f;
    if (this->owner->npcEntity) {
        npcPosition = this->owner->npcEntity->frame->mat.pos;
    } else {
        npcPosition = this->owner->npcStatus.lastPos;
    }
    int v1;
    for (v1 = 0; index < 4; v1 += 96) {
        int t1 = *(int *)((char *)this + v1 + 0x10);
        if (t1) {
            if (type == 5 || whenPerceived == this->AreTargetsPerceived(1 << index, type, false)) {
                float t2 = *(float *)((char *)*(int *)((char *)t1 + 0x3c) + 0x54) - npcPosition.y;
                float t3 = *(float *)((char *)*(int *)((char *)t1 + 0x3c) + 0x58) - npcPosition.z;
                targetVector.x = *(float *)((char *)*(int *)((char *)t1 + 0x3c) + 0x50) - npcPosition.x;
                targetVector.y = t2;
                targetVector.z = t3;
                tempDistSq = targetVector.z * targetVector.z + (targetVector.x * targetVector.x + t2 * t2);
                if (!foundOne || smallDistSq > tempDistSq) {
                    foundOne = true;
                    smallDistSq = tempDistSq;
                }
            }
        }
        index++;
    }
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
eTargetBearing zNPCPerception::GetTargetBearing(unsigned int a0, float sideStartDot, float backStartDot) {
    xVec3 targetCPos;
    if (this->targets[a0].targetEnt->baseType == 0x49840000) {
        xModelGetBoneLocation(targetCPos, *this->targets[a0].targetEnt->model, 17);
    } else {
        targetCPos = xVec3::m_Null;
    }
    xVec3 targetDiff;
    targetDiff.x = targetCPos.x - this->owner->npcEntity->frame->mat.pos.x;
    targetDiff.z = targetCPos.z - this->owner->npcEntity->frame->mat.pos.z;
    targetDiff.y = 0.0f;
    float targetDiffL = xrsqrt((targetCPos.z - this->owner->npcEntity->frame->mat.pos.z) * (targetCPos.z - this->owner->npcEntity->frame->mat.pos.z) + ((targetCPos.x - this->owner->npcEntity->frame->mat.pos.x) * (targetCPos.x - this->owner->npcEntity->frame->mat.pos.x) + 0.0f * 0.0f));
    if (((targetCPos.z - this->owner->npcEntity->frame->mat.pos.z) * (targetCPos.z - this->owner->npcEntity->frame->mat.pos.z) + ((targetCPos.x - this->owner->npcEntity->frame->mat.pos.x) * (targetCPos.x - this->owner->npcEntity->frame->mat.pos.x) + 0.0f * 0.0f)) * targetDiffL < 1e-05f) {
        return (eTargetBearing)0;
    }
    targetDiff.y *= 1.0f / (((targetCPos.z - this->owner->npcEntity->frame->mat.pos.z) * (targetCPos.z - this->owner->npcEntity->frame->mat.pos.z) + ((targetCPos.x - this->owner->npcEntity->frame->mat.pos.x) * (targetCPos.x - this->owner->npcEntity->frame->mat.pos.x) + 0.0f * 0.0f)) * targetDiffL);
    targetDiff.x *= 1.0f / (((targetCPos.z - this->owner->npcEntity->frame->mat.pos.z) * (targetCPos.z - this->owner->npcEntity->frame->mat.pos.z) + ((targetCPos.x - this->owner->npcEntity->frame->mat.pos.x) * (targetCPos.x - this->owner->npcEntity->frame->mat.pos.x) + 0.0f * 0.0f)) * targetDiffL);
    targetDiff.z *= 1.0f / (((targetCPos.z - this->owner->npcEntity->frame->mat.pos.z) * (targetCPos.z - this->owner->npcEntity->frame->mat.pos.z) + ((targetCPos.x - this->owner->npcEntity->frame->mat.pos.x) * (targetCPos.x - this->owner->npcEntity->frame->mat.pos.x) + 0.0f * 0.0f)) * targetDiffL);
    float bearingDot = this->owner->npcEntity->frame->mat.at.z * targetDiff.z + (this->owner->npcEntity->frame->mat.at.x * targetDiff.x + this->owner->npcEntity->frame->mat.at.y * targetDiff.y);
    if (bearingDot > sideStartDot) {
        return (eTargetBearing)0;
    }
    if (bearingDot < backStartDot) {
        return (eTargetBearing)3;
    }
    if (this->owner->npcEntity->frame->mat.right.z * targetDiff.z + (this->owner->npcEntity->frame->mat.right.x * targetDiff.x + this->owner->npcEntity->frame->mat.right.y * targetDiff.y) >= 0.0f) {
        return (eTargetBearing)1;
    }
    return (eTargetBearing)2;
}
#endif

#ifdef NON_MATCHING
// 0x80150A80, size 0x10C, line 1051. Compiles, but does not match the original code.
void zNPCPerceptionLOSChecker::addRayHit(const hkpCdBody &a0, const hkpShapeRayCastCollectorOutput &a1) {
    xBase *base;
    const hkpCdBody *v1;
    hkpRigidBody *v2;
    hkpPhantom *v3;
    int i;
    char v4;
    base = 0;
    for (v1 = &a0; v1->m_parent; v1 = v1->m_parent) {
    }
    v2 = hkGetRigidBody((hkpCollidable *)v1);
    v3 = hkGetPhantom((hkpCollidable *)v1);
    for (i = 0; i < *(int *)((char *)v1 + ((hkpCollidable *)v1)->m_ownerOffset + 0x78); i++) {
        if ((unsigned int)*(int *)((char *)*(int *)((char *)v1 + ((hkpCollidable *)v1)->m_ownerOffset + 0x74) + i * 16) == 7777) {
            v4 = 1;
            goto lab14_2;
        }
    }
    v4 = 0;
    lab14_2:;
    if (v4) {
        return;
    }
    if (v2) {
        base = (xBase *)*(int *)((char *)v2 + 0xc);
    } else if (v3) {
        base = (xBase *)*(int *)((char *)v3 + 0xc);
    }
    if (!base) {
        this->hitIt = true;
        this->m_earlyOutHitFraction = 0.0f;
        return;
    }
    if (base == (xBase *)this->ignoreStart) {
        return;
    }
    if (base == (xBase *)this->ignoreEnd) {
        return;
    }
    this->hitIt = true;
    this->m_earlyOutHitFraction = 0.0f;
}
#endif

// 0x801298E0, size 0x168, line 1090
// TODO: bool zNPCPerception::CheckLineOfSight(const xVec3 *, const xVec3 *, const zNPCEntity *, const xEnt *)
//   locals: zNPCPerceptionLOSChecker losChecker; hkMonitorStream *mStream; hkMonitorStream::TimerCommand *h
