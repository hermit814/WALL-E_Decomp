#ifdef NON_MATCHING
// 0x80102620, size 0x270, line 137. Compiles, but does not match the original code.
void zNPCBound::GetCapsuleLocal(xVec3 &a0, xVec3 &a1, float &a2) {
    float t3;
    float t6;
    float v4;
    float t2;
    float t4;
    float t5;
    float t7;
    float t8;
    float t1;
    float v1;
    float v2;
    float v3;
    t1 = this->extent.x;
    t2 = this->extent.z;
    if (t1 < t2) {
        t3 = this->extent.y;
        if (t2 < t3) {
            if (t1 > t2) {
                v1 = t1;
            } else {
                v1 = t2;
            }
            a2 = v1;
            a0 = this->center;
            a1 = this->center;
            a0.y = a0.y + (a2 - this->extent.y);
            t4 = a1.y + (this->extent.y - a2);
            a1.y = t4;
            if (t4 != a0.y) {
                return;
            }
            a1.y = t4 + 1e-05f;
            return;
        } else {
            if (t1 > t3) {
                v2 = t1;
            } else {
                v2 = t3;
            }
            a2 = v2;
            a0 = this->center;
            a1 = this->center;
            a0.z = a0.z + (a2 - this->extent.z);
            t5 = a1.z + (this->extent.z - a2);
            a1.z = t5;
            if (t5 != a0.z) {
                return;
            }
            a1.z = t5 + 1e-05f;
            return;
        }
    } else {
        t6 = this->extent.y;
        if (t1 < t6) {
            if (t1 > t2) {
                v3 = t1;
            } else {
                v3 = t2;
            }
            a2 = v3;
            a0 = this->center;
            a1 = this->center;
            a0.y = a0.y + (a2 - this->extent.y);
            t7 = a1.y + (this->extent.y - a2);
            a1.y = t7;
            if (t7 != a0.y) {
                return;
            }
            a1.y = t7 + 1e-05f;
            return;
        } else {
            if (t6 > t2) {
                v4 = t6;
            } else {
                v4 = t2;
            }
            a2 = v4;
            a0 = this->center;
            a1 = this->center;
            a0.x = a0.x + (a2 - this->extent.x);
            t8 = a1.x + (this->extent.x - a2);
            a1.x = t8;
            if (t8 != a0.x) {
                return;
            }
            a1.x = t8 + 1e-05f;
            return;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80102890, size 0x1AC, line 228. Compiles, but does not match the original code.
bool zNPCBound::GetModelBoundFromArticle(const xModelInstance *a0, xVec3 &a1, xVec3 &a2) {
    Graphics::BroadBound mergedBound;
    World::ModelInstanceArticle *t1;
    bool initialized;
    bool v4;
    int v3;
    int t5;
    unsigned short t2;
    int t12;
    float t14;
    float t16;
    float t13;
    int v1;
    float t15;
    int t11;
    int t4;
    int t10;
    int t9;
    int t8;
    int t7;
    int t6;
    t1 = a0->ngModelArt;
    if (t1) {
        t2 = t1->model.renderableCount;
        if (t2) {
            if (t2 > 0) {
                initialized = false;
                v1 = 0;
                for (int i3 = 0; i3 < t2; i3++) {
                    t4 = *(int *)((char *)*(int *)((char *)t1->model.renderables + v1) + 0x1c);
                    if (a0->Anim) {
                        if ((unsigned int)*(int *)((char *)*(int *)((char *)t4 + 0x4c) + 0x4) == 0x84209000) {
                            v3 = *(int *)((char *)t4 + 0x4c) + 124;
                        } else {
                            v3 = t4 + 16;
                        }
                    } else {
                        t5 = t4 + 16;
                        v3 = t5;
                    }
                    if (initialized) {
                        if (*(float *)v3 < mergedBound.lower.data.x) {
                            mergedBound.lower.data.x = *(float *)v3;
                        }
                        if (*(float *)((char *)v3 + 0x4) < mergedBound.lower.data.y) {
                            mergedBound.lower.data.y = *(float *)((char *)v3 + 0x4);
                        }
                        if (*(float *)((char *)v3 + 0x8) < mergedBound.lower.data.z) {
                            mergedBound.lower.data.z = *(float *)((char *)v3 + 0x8);
                        }
                        if (*(float *)((char *)v3 + 0x10) > mergedBound.upper.data.x) {
                            mergedBound.upper.data.x = *(float *)((char *)v3 + 0x10);
                        }
                        if (*(float *)((char *)v3 + 0x14) > mergedBound.upper.data.y) {
                            mergedBound.upper.data.y = *(float *)((char *)v3 + 0x14);
                        }
                        if (*(float *)((char *)v3 + 0x18) > mergedBound.upper.data.z) {
                            mergedBound.upper.data.z = *(float *)((char *)v3 + 0x18);
                        }
                        v4 = initialized;
                    } else {
                        t6 = *(int *)((char *)v3 + 0x4);
                        t7 = *(int *)((char *)v3 + 0x8);
                        t8 = *(int *)((char *)v3 + 0xc);
                        t9 = *(int *)((char *)v3 + 0x10);
                        t10 = *(int *)((char *)v3 + 0x14);
                        t11 = *(int *)((char *)v3 + 0x18);
                        t12 = *(int *)((char *)v3 + 0x1c);
                        *((int *)&mergedBound) = *(int *)v3;
                        *(int *)((char *)&mergedBound + 0x4) = t6;
                        *(int *)((char *)&mergedBound + 0x8) = t7;
                        *(int *)((char *)&mergedBound + 0xc) = t8;
                        *(int *)((char *)&mergedBound + 0x10) = t9;
                        *(int *)((char *)&mergedBound + 0x14) = t10;
                        *(int *)((char *)&mergedBound + 0x18) = t11;
                        *(int *)((char *)&mergedBound + 0x1c) = t12;
                        v4 = true;
                    }
                    initialized = v4;
                    v1 += 4;
                }
            }
            t13 = mergedBound.lower.data.z;
            t14 = mergedBound.lower.data.y;
            a1.x = mergedBound.lower.data.x;
            t15 = mergedBound.upper.data.z;
            a1.y = t14;
            t16 = mergedBound.upper.data.y;
            a1.z = t13;
            a2.x = mergedBound.upper.data.x;
            a2.y = t16;
            a2.z = t15;
            return true;
        }
        return false;
    }
    return false;
}
#endif

// 0x80102A40, size 0xD8, line 309
bool zNPCBound::GetModelBoundFromCollMesh(const xModelInstance *a0, xVec3 &a1, xVec3 &a2) {
    World::ModelPrototypeEntity *v1;
    if (a0->ngModelArt) {
        World::ModelPrototypeEntity *t1 = a0->ngModelArt->protoEnt;
        v1 = t1;
    } else {
        World::ModelInstanceAsset *t2 = a0->modelInstanceAsset;
        World::ModelPrototypeEntity *t3 = xOGRenderHelper::GetModelPrototypeEntity(t2);
        v1 = t3;
    }
    bool v3;
    if (!v1) {
        v3 = false;
    } else {
        World::CollisionMeshBlobEntity *t4 = v1->collmeshBlob;
        bool v2;
        if (!t4) {
            v2 = false;
        } else {
            a1.x = t4->triMesh.AABBCenter[0] - t4->triMesh.AABBExtents[0];
            a1.y = t4->triMesh.AABBCenter[1] - t4->triMesh.AABBExtents[1];
            a1.z = t4->triMesh.AABBCenter[2] - t4->triMesh.AABBExtents[2];
            a2.x = t4->triMesh.AABBCenter[0] + t4->triMesh.AABBExtents[0];
            a2.y = t4->triMesh.AABBCenter[1] + t4->triMesh.AABBExtents[1];
            a2.z = t4->triMesh.AABBCenter[2] + t4->triMesh.AABBExtents[2];
            v2 = true;
        }
        v3 = v2;
    }
    return v3;
}

#ifdef NON_MATCHING
// 0x80102B20, size 0x290, line 341. Compiles, but does not match the original code.
void zNPCBound::Init(const xModelInstance *modelInst, const zNPCEntityParams *parameters, const xVec3 *modelScale) {
    xVec3 upper;
    xVec3 lower;
    eNPCEntityCollShape t1 = parameters->collisionShape;
    this->modelInst = (xModelInstance *)modelInst;
    switch (t1) {
    case (eNPCEntityCollShape)0:
    case (eNPCEntityCollShape)2:
        if (!this->GetModelBoundFromArticle(modelInst, lower, upper)) {
            if (!this->GetModelBoundFromCollMesh(modelInst, lower, upper)) {
                lower.x = -0.5f;
                lower.y = 0.0f;
                lower.z = -0.5f;
                upper.x = 0.5f;
                upper.y = 1.0f;
                upper.z = 0.5f;
            }
        }
        break;
    case (eNPCEntityCollShape)1:
    case (eNPCEntityCollShape)3:
        lower.x = -0.5f;
        lower.y = 0.0f;
        lower.z = -0.5f;
        upper.x = 0.5f;
        upper.y = 1.0f;
        upper.z = 0.5f;
        break;
    case (eNPCEntityCollShape)4:
        if (!this->GetModelBoundFromCollMesh(modelInst, lower, upper)) {
            lower.x = -0.5f;
            lower.y = 0.0f;
            lower.z = -0.5f;
            upper.x = 0.5f;
            upper.y = 1.0f;
            upper.z = 0.5f;
        }
        break;
    default: {
        lower.x = -0.5f;
        lower.y = 0.0f;
        lower.z = -0.5f;
        upper.x = 0.5f;
        upper.y = 1.0f;
        upper.z = 0.5f;
    }
    }
    float t2 = modelScale->x * parameters->boundScaleV.x;
    float t3 = modelScale->z;
    float t4 = parameters->boundScaleV.z;
    float t5 = modelScale->y * parameters->boundScaleV.y;
    this->finalBoundScale.x = t2;
    float t6 = t3 * t4;
    this->finalBoundScale.y = t5;
    this->finalBoundScale.z = t6;
    float t7 = lower.y * t5;
    float t8 = lower.z * t6;
    float t9 = upper.z;
    float t10 = upper.x * t2;
    float t11 = upper.y * t5;
    lower.x = lower.x * t2;
    float t12 = t9 * t6;
    lower.y = t7;
    lower.z = t8;
    upper.x = t10;
    upper.y = t11;
    upper.z = t12;
    if (t7 > 0.0f) {
        lower.y = 0.0f;
    }
    float t13 = lower.x + upper.x;
    float t14 = parameters->boundOffset.x;
    float t15 = parameters->boundOffset.y;
    this->center.x = t13;
    float t16 = t13 * 0.5f;
    float t17 = parameters->boundOffset.z;
    float t18 = t16 + t14;
    float t19 = lower.y + upper.y;
    this->center.y = t19;
    float t20 = t19 * 0.5f;
    float t21 = t20 + t15;
    float t22 = lower.z + upper.z;
    this->center.x = t16;
    this->center.y = t20;
    float t23 = t22 * 0.5f;
    this->center.z = t23;
    float t24 = t23 + t17;
    this->extent.x = upper.x - t16;
    this->extent.y = upper.y - t20;
    float t25 = upper.z - t23;
    this->center.x = t18;
    this->extent.z = t25;
    this->center.y = t21;
    this->center.z = t24;
    this->isInit = true;
}
#endif

#ifdef NON_MATCHING
// 0x80102DB0, size 0xF4, line 463. Compiles, but does not match the original code.
void zNPCEntity::BupdateWrapper(xEnt *a0, xVec3 *a1) {
    float t3;
    float t9;
    float v1;
    float t10;
    float t4;
    float t8;
    float t2;
    float v3;
    float v2;
    float t7;
    xModelInstance *t1;
    float t6;
    float t5;
    if (!this->npcBound.isInit) {
        return;
    }
    t1 = this->model;
    if (this->npcBound.extent.y > this->npcBound.extent.z) {
        v1 = this->npcBound.extent.y;
    } else {
        v1 = this->npcBound.extent.z;
    }
    t2 = this->npcBound.extent.x;
    if (t2 > v1) {
        v3 = t2;
    } else {
        if (this->npcBound.extent.y > this->npcBound.extent.z) {
            v2 = this->npcBound.extent.y;
        } else {
            v2 = this->npcBound.extent.z;
        }
        v3 = v2;
    }
    t3 = this->npcBound.extent.y;
    this->bound.type = 1;
    t4 = this->npcBound.center.y;
    t5 = v3 - t3;
    this->bound.sph.r = v3;
    t6 = t1->Mat.at.x * this->npcBound.center.z + (t1->Mat.right.x * this->npcBound.center.x + t1->Mat.up.x * t4);
    t7 = t1->Mat.at.y * this->npcBound.center.z + (t1->Mat.right.y * this->npcBound.center.x + t1->Mat.up.y * t4);
    t8 = t1->Mat.at.z * this->npcBound.center.z + (t1->Mat.right.z * this->npcBound.center.x + t1->Mat.up.z * t4);
    this->bound.sph.center.x = t6;
    this->bound.sph.center.y = t7;
    this->bound.sph.center.z = t8;
    this->bound.sph.center.x = t6 + t1->Mat.pos.x;
    t9 = t7 + t1->Mat.pos.y;
    this->bound.sph.center.y = t9;
    t10 = t8 + t1->Mat.pos.z;
    this->bound.sph.center.y = t9 + t5;
    this->bound.sph.center.z = t10;
}
#endif

// 0x80102EB0, size 0x44, line 470
void zNPCEntity::NPCBeforeAnimMatrices(xAnimPlay *a0, xQuat *a1, xVec3 *a2, xVec3 *a3, int a4) {
    if (!*(int *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0xc) + 0x134) + 0x34)) {
        return;
    }
    ((void (*)(int, xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int))*(int *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0xc) + 0x134) + 0x34))(*(int *)((char *)*(int *)((char *)a0 + 0xc) + 0xb8), a0, a1, a2, a3, a4);
}

// 0x80102F00, size 0x30, line 485
void zNPCEntity::EventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_2_11E0 *)*(int *)((char *)a1 + 0xb8))->f2(a0, a1, a2, a3);
}

// 0x80102F30, size 0x14, line 516
void zNPCEntity::AnimationVFXCB(void *a0) {
    if (this->currVFX) {
        return;
    }
    this->currVFX = (xAnimVFX_Effect *)a0;
}

// 0x80102F50, size 0x14, line 538
void zNPCEntity::SetParameters(zNPCEntityParams *a0) {
    if (this->owner) {
        return;
    }
    this->parameters = a0;
}

// 0x80102F70, size 0x41C, line 549
// TODO: void zNPCEntity::Attached(const zNPCStatus *)
//   locals: NPCNGEntityContext context; xAnimTable *animTable

// 0x801033A0, size 0x384, line 720
// TODO: void zNPCEntity::Detached(zNPCStatus *)
//   locals: xVec3 orientation; unsigned int i

// 0x80103730, size 0x624, line 816
// TODO: void zNPCEntity::EnableCollision()
//   locals: hkpShape *collisionShape; float r; xVec3 top; xVec3 bottom; World::CollisionMeshBlobEntity *collMesh; World::M
//           odelPrototypeEntity *proto; hkpPropertyValue val; hkpCharacterProxyCinfo cpci; unsigned int i; xQuat quat; hkp
//           RigidBodyCinfo rbci

#ifdef NON_MATCHING
// 0x80103DA0, size 0xFC, line 985. Compiles, but does not match the original code.
void zNPCEntity::RegisterCollisionListener(zNPCCollisionListener *a0) {
    unsigned int v2;
    zNPCEntity *v3;
    int v4;
    hkpCharacterProxy *t1;
    int t2;
    int v5;
    hkpCharacterProxy *t4;
    int t5;
    int v6;
    v2 = 0;
    if (this->collisionListeners[0] == a0) {
        v2 = 1;
    } else {
        if (this->collisionListeners[1] == a0) {
            v2 = 1;
        } else {
            if (this->collisionListeners[2] == a0) {
                v2 = 1;
            } else {
                if (this->collisionListeners[3] == a0) {
                    v2 = 1;
                }
            }
        }
    }
    if (!v2) {
        v3 = this;
        for (v4 = 0; v4 < 4; v4++) {
            if (!v3->collisionListeners[0]) {
                this->collisionListeners[v4] = a0;
                a0->npc = this->owner;
                v3 = (zNPCEntity *)((char *)this + v4 * 4);
                break;
            }
            v3 = (zNPCEntity *)((char *)v3 + 0x4);
        }
        t1 = this->pCharacterProxy;
        if (!t1) {
            return;
        }
        t2 = *(int *)((char *)t1 + 0x84);
        if (t2 > 0) {
            v5 = 0;
            for (int i3 = 0; i3 < t2; i3++) {
                if ((unsigned int)*(int *)((char *)*(int *)((char *)t1 + 0x80) + v5 * 4) == (unsigned int)a0) {
                    goto lab20_2;
                }
                v5++;
            }
            v5 = -1;
            lab20_2:;
            if (v5 >= 0) {
                return;
            }
            addCharacterProxyListener__17hkpCharacterProxyFP25hkpCharacterProxyListener(t1, a0);
            return;
        } else {
            if (-1 >= 0) {
                return;
            }
            addCharacterProxyListener__17hkpCharacterProxyFP25hkpCharacterProxyListener(t1, a0);
            return;
        }
    } else {
        t4 = this->pCharacterProxy;
        if (!t4) {
            return;
        }
        t5 = *(int *)((char *)t4 + 0x84);
        if (t5 > 0) {
            v6 = 0;
            for (int i6 = 0; i6 < t5; i6++) {
                if ((unsigned int)*(int *)((char *)*(int *)((char *)t4 + 0x80) + v6 * 4) == (unsigned int)a0) {
                    goto lab20_3;
                }
                v6++;
            }
            v6 = -1;
            lab20_3:;
            if (v6 >= 0) {
                return;
            }
            addCharacterProxyListener__17hkpCharacterProxyFP25hkpCharacterProxyListener(t4, a0);
            return;
        } else {
            if (-1 >= 0) {
                return;
            }
            addCharacterProxyListener__17hkpCharacterProxyFP25hkpCharacterProxyListener(t4, a0);
            return;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80103EA0, size 0x868, line 1064. Compiles, but does not match the original code.
void zNPCEntity::Reset(const zNPCStatus *a0) {
    *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)this + 0x3c) + 0x8) + 0x8) + 0x4) = 0;
    if (a0) {
        xEntReset(this, *(const xVec3 *)a0, a0->lastOrientation);
    } else {
        xEntReset(this, xVec3::m_Null, xVec3::m_Null);
    }
    int t1 = *(int *)((char *)this + 0x58);
    *(unsigned short *)((char *)this + 0xe) = *(unsigned short *)((char *)this + 0xe) | 285;
    xMat3x3GetScale((const xMat3x3 *)t1, &this->modelScale);
    float t2 = *(float *)((char *)this + 0x11c) * *(float *)*(int *)((char *)this + 0x134);
    float t4 = xVec3::m_Ones.x;
    float t5 = *(float *)((char *)this + 0x120) * *(float *)*(int *)((char *)this + 0x134);
    float t6 = *(float *)((char *)this + 0x124) * *(float *)*(int *)((char *)this + 0x134);
    *(float *)((char *)this + 0x11c) = t2;
    *(float *)((char *)this + 0x120) = t5;
    int t7 = *(int *)((char *)this + 0x3c);
    *(float *)((char *)this + 0x124) = t6;
    int v1 = 0;
    if (t2 == t4 && t5 == xVec3::m_Ones.y && t6 == xVec3::m_Ones.z) {
        v1 = 1;
    }
    if (!v1) {
        *(float *)((char *)t7 + 0x70) = *(float *)((char *)this + 0x11c);
        *(float *)((char *)t7 + 0x74) = *(float *)((char *)this + 0x120);
        *(float *)((char *)t7 + 0x78) = *(float *)((char *)this + 0x124);
    }
    int t8 = *(int *)((char *)this + 0x58);
    float t9 = *(float *)((char *)t8 + 0x8) * *(float *)((char *)t8 + 0x8) + (*(float *)t8 * *(float *)t8 + *(float *)((char *)t8 + 0x4) * *(float *)((char *)t8 + 0x4));
    if (fabsf(t9 - 1.0f) <= 1e-05f) {
        *(float *)t8 = *(float *)t8;
    } else {
        if (fabsf(t9) <= 1e-05f) {
            *(float *)t8 = 0.0f;
            *(float *)((char *)t8 + 0x4) = 1.0f;
            *(float *)((char *)t8 + 0x8) = 0.0f;
        } else {
            float t10 = 1.0f / (t9 * xrsqrt(t9));
            *(float *)t8 = *(float *)t8 * t10;
            *(float *)((char *)t8 + 0x4) = *(float *)((char *)t8 + 0x4) * t10;
            *(float *)((char *)t8 + 0x8) = *(float *)((char *)t8 + 0x8) * t10;
        }
    }
    float t11 = *(float *)((char *)t8 + 0x18) * *(float *)((char *)t8 + 0x18) + (*(float *)((char *)t8 + 0x10) * *(float *)((char *)t8 + 0x10) + *(float *)((char *)t8 + 0x14) * *(float *)((char *)t8 + 0x14));
    if (fabsf(t11 - 1.0f) <= 1e-05f) {
        *(float *)((char *)t8 + 0x10) = *(float *)((char *)t8 + 0x10);
    } else {
        if (fabsf(t11) <= 1e-05f) {
            *(float *)((char *)t8 + 0x10) = 0.0f;
            *(float *)((char *)t8 + 0x14) = 1.0f;
            *(float *)((char *)t8 + 0x18) = 0.0f;
        } else {
            float t12 = 1.0f / (t11 * xrsqrt(t11));
            *(float *)((char *)t8 + 0x10) = *(float *)((char *)t8 + 0x10) * t12;
            *(float *)((char *)t8 + 0x14) = *(float *)((char *)t8 + 0x14) * t12;
            *(float *)((char *)t8 + 0x18) = *(float *)((char *)t8 + 0x18) * t12;
        }
    }
    float t13 = *(float *)((char *)t8 + 0x28) * *(float *)((char *)t8 + 0x28) + (*(float *)((char *)t8 + 0x20) * *(float *)((char *)t8 + 0x20) + *(float *)((char *)t8 + 0x24) * *(float *)((char *)t8 + 0x24));
    if (fabsf(t13 - 1.0f) <= 1e-05f) {
        *(float *)((char *)t8 + 0x20) = *(float *)((char *)t8 + 0x20);
    } else {
        if (fabsf(t13) <= 1e-05f) {
            *(float *)((char *)t8 + 0x20) = 0.0f;
            *(float *)((char *)t8 + 0x24) = 1.0f;
            *(float *)((char *)t8 + 0x28) = 0.0f;
        } else {
            float t14 = 1.0f / (t13 * xrsqrt(t13));
            *(float *)((char *)t8 + 0x20) = *(float *)((char *)t8 + 0x20) * t14;
            *(float *)((char *)t8 + 0x24) = *(float *)((char *)t8 + 0x24) * t14;
            *(float *)((char *)t8 + 0x28) = *(float *)((char *)t8 + 0x28) * t14;
        }
    }
    int t15 = *(int *)((char *)this + 0x3c);
    float t16 = *(float *)((char *)t15 + 0x28) * *(float *)((char *)t15 + 0x28) + (*(float *)((char *)t15 + 0x20) * *(float *)((char *)t15 + 0x20) + *(float *)((char *)t15 + 0x24) * *(float *)((char *)t15 + 0x24));
    if (fabsf(t16 - 1.0f) <= 1e-05f) {
        *(float *)((char *)t15 + 0x20) = *(float *)((char *)t15 + 0x20);
    } else {
        if (fabsf(t16) <= 1e-05f) {
            *(float *)((char *)t15 + 0x20) = 0.0f;
            *(float *)((char *)t15 + 0x24) = 1.0f;
            *(float *)((char *)t15 + 0x28) = 0.0f;
        } else {
            float t17 = 1.0f / (t16 * xrsqrt(t16));
            *(float *)((char *)t15 + 0x20) = *(float *)((char *)t15 + 0x20) * t17;
            *(float *)((char *)t15 + 0x24) = *(float *)((char *)t15 + 0x24) * t17;
            *(float *)((char *)t15 + 0x28) = *(float *)((char *)t15 + 0x28) * t17;
        }
    }
    int t18 = t15 + 48;
    float t19 = *(float *)((char *)t15 + 0x38) * *(float *)((char *)t15 + 0x38) + (*(float *)((char *)t15 + 0x30) * *(float *)((char *)t15 + 0x30) + *(float *)((char *)t15 + 0x34) * *(float *)((char *)t15 + 0x34));
    if (fabsf(t19 - 1.0f) <= 1e-05f) {
        *(float *)t18 = *(float *)((char *)t15 + 0x30);
    } else {
        if (fabsf(t19) <= 1e-05f) {
            *(float *)t18 = 0.0f;
            *(float *)((char *)t18 + 0x4) = 1.0f;
            *(float *)((char *)t18 + 0x8) = 0.0f;
        } else {
            float t20 = 1.0f / (t19 * xrsqrt(t19));
            *(float *)t18 = *(float *)t18 * t20;
            *(float *)((char *)t18 + 0x4) = *(float *)((char *)t18 + 0x4) * t20;
            *(float *)((char *)t18 + 0x8) = *(float *)((char *)t18 + 0x8) * t20;
        }
    }
    int t21 = t15 + 64;
    float t22 = *(float *)((char *)t21 + 0x8) * *(float *)((char *)t21 + 0x8) + (*(float *)t21 * *(float *)t21 + *(float *)((char *)t21 + 0x4) * *(float *)((char *)t21 + 0x4));
    if (fabsf(t22 - 1.0f) <= 1e-05f) {
        *(float *)t21 = *(float *)t21;
    } else {
        if (fabsf(t22) <= 1e-05f) {
            *(float *)t21 = 0.0f;
            *(float *)((char *)t21 + 0x4) = 1.0f;
            *(float *)((char *)t21 + 0x8) = 0.0f;
        } else {
            float t23 = 1.0f / (t22 * xrsqrt(t22));
            *(float *)t21 = *(float *)t21 * t23;
            *(float *)((char *)t21 + 0x4) = *(float *)((char *)t21 + 0x4) * t23;
            *(float *)((char *)t21 + 0x8) = *(float *)((char *)t21 + 0x8) * t23;
        }
    }
    int t24 = *(int *)((char *)this + 0x58);
    float t25 = xVec3::m_UnitAxisY.x;
    *(float *)((char *)t24 + 0x9c) = t25;
    float t26 = xVec3::m_UnitAxisY.y;
    *(float *)((char *)t24 + 0xa0) = t26;
    float t27 = xVec3::m_UnitAxisY.z;
    *(float *)((char *)t24 + 0xa4) = t27;
    int t28 = *(int *)((char *)this + 0x58);
    *(float *)((char *)t28 + 0xac) = t25;
    *(float *)((char *)t28 + 0xb0) = t26;
    *(float *)((char *)t28 + 0xb4) = t27;
    float t29 = *(float *)((char *)*(int *)((char *)this + 0x58) + 0x28);
    float t30 = *(float *)((char *)*(int *)((char *)this + 0x58) + 0x20);
    float t31 = (float)atan2(t30, t29);
    *(float *)((char *)*(int *)((char *)this + 0x58) + 0xb8) = xAngleClampFast(t31);
    this->npcBound.Init((const xModelInstance *)*(int *)((char *)this + 0x3c), (const zNPCEntityParams *)*(int *)((char *)this + 0x134), &this->modelScale);
    int t32 = *(int *)((char *)this + 0x3c);
    float v2;
    if (*(float *)((char *)this + 0x100) > *(float *)((char *)this + 0x104)) {
        v2 = *(float *)((char *)this + 0x100);
    } else {
        v2 = *(float *)((char *)this + 0x104);
    }
    float t33 = *(float *)((char *)this + 0xfc);
    float v4;
    if (t33 > v2) {
        v4 = t33;
    } else {
        if (*(float *)((char *)this + 0x100) > *(float *)((char *)this + 0x104)) {
            v4 = *(float *)((char *)this + 0x100);
        } else {
            v4 = *(float *)((char *)this + 0x104);
        }
    }
    float t34 = *(float *)((char *)this + 0x100);
    *(unsigned char *)((char *)this + 0x5c) = 1;
    float t35 = *(float *)((char *)this + 0xf4);
    float t36 = v4 - t34;
    *(float *)((char *)this + 0x6c) = v4;
    float t37 = *(float *)((char *)t32 + 0x40) * *(float *)((char *)this + 0xf8) + (*(float *)((char *)t32 + 0x20) * *(float *)((char *)this + 0xf0) + *(float *)((char *)t32 + 0x30) * t35);
    float t38 = *(float *)((char *)t32 + 0x44) * *(float *)((char *)this + 0xf8) + (*(float *)((char *)t32 + 0x24) * *(float *)((char *)this + 0xf0) + *(float *)((char *)t32 + 0x34) * t35);
    float t39 = *(float *)((char *)t32 + 0x48) * *(float *)((char *)this + 0xf8) + (*(float *)((char *)t32 + 0x28) * *(float *)((char *)this + 0xf0) + *(float *)((char *)t32 + 0x38) * t35);
    *(float *)((char *)this + 0x60) = t37;
    float t40 = *(float *)((char *)this + 0xfc);
    *(float *)((char *)this + 0x64) = t38;
    float t41 = *(float *)((char *)this + 0x104);
    *(float *)((char *)this + 0x68) = t39;
    *(float *)((char *)this + 0x60) = t37 + *(float *)((char *)t32 + 0x50);
    float t42 = t38 + *(float *)((char *)t32 + 0x54);
    *(float *)((char *)this + 0x64) = t42;
    float t43 = t39 + *(float *)((char *)t32 + 0x58);
    *(float *)((char *)this + 0x64) = t42 + t36;
    *(float *)((char *)this + 0x68) = t43;
    float v5;
    if (t40 > t41) {
        v5 = t40;
    } else {
        v5 = t41;
    }
    int t44 = *(int *)((char *)this + 0x134);
    int t45 = *(int *)((char *)this + 0x150);
    *(float *)((char *)this + 0x160) = 2.0f * v5;
    *(unsigned char *)((char *)this + 0x34) = *(unsigned char *)((char *)t44 + 0x40);
    *(unsigned char *)((char *)this + 0x35) = *(unsigned char *)((char *)t44 + 0x41);
    xEntDriveInit((xEntDrive *)t45, this);
    *(int *)*(int *)((char *)this + 0x150) = 2;
    *(float *)((char *)*(int *)((char *)this + 0x3c) + 0x18) = 1.0f;
    int t46 = *(int *)((char *)this + 0x134);
    *(int *)((char *)this + 0x2c) = (*(int *)((char *)this + 0x2c) & 0xffffff) | (((((unsigned int)*(int *)((char *)this + 0x2c) >> 24) | 32) & 0xff) << 24);
    if ((*(unsigned char *)((char *)t46 + 0x42) >> 7) & 1 && (*(unsigned char *)((char *)t46 + 0x42) >> 6) & 1) {
        *(int *)((char *)this + 0x2c) = (((*(int *)((char *)this + 0x2c) & 0xffffff) | (((((unsigned int)*(int *)((char *)this + 0x2c) >> 24) | 32) & 0xff) << 24)) & 0xffffff) | ((((((*(int *)((char *)this + 0x2c) & 0xffffff) | (((((unsigned int)*(int *)((char *)this + 0x2c) >> 24) | 32) & 0xff) << 24)) >> 24) & 223) & 0xff) << 24);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80104710, size 0xDC, line 1223. Compiles, but does not match the original code.
void zNPCEntity::SetAnimState(unsigned int a0, float a1, xModelInstance *a2, const char *a3) {
    xAnimTransition *t1;
    xModelInstance *v1;
    xAnimTable *t2;
    xAnimState *t3;
    if (!a2) {
        v1 = this->model;
    } else {
        v1 = a2;
    }
    if (v1 && v1->Anim) {
        if (v1->Anim->Table) {
            t1 = xAnimTempTransitionAlloc(0);
            if (0.0f == a1) {
                t1->BlendRecip = 0.0f;
            } else {
                t1->BlendRecip = 1.0f / a1;
            }
            t2 = v1->Anim->Table;
            t3 = xAnimTableGetStateID(t2, a0);
            t1->Dest = t3;
            if (t3) {
                xAnimPlayStartTransition(v1->Anim, t1);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801047F0, size 0xF4, line 1294. Compiles, but does not match the original code.
void zNPCEntity::SetAnimState(unsigned int a0, float a1, float a2, xModelInstance *a3, const char *a4) {
    xAnimTransition *t1;
    xModelInstance *v1;
    xAnimTable *t2;
    xAnimState *t3;
    if (!a3) {
        v1 = this->model;
    } else {
        v1 = a3;
    }
    if (v1 && v1->Anim) {
        if (v1->Anim->Table) {
            t1 = xAnimTempTransitionAlloc(0);
            if (0.0f == a1) {
                t1->BlendRecip = 0.0f;
            } else {
                t1->BlendRecip = 1.0f / a1;
            }
            t2 = v1->Anim->Table;
            t3 = xAnimTableGetStateID(t2, a0);
            t1->Dest = t3;
            t1->DestTime = a2;
            if (t3) {
                xAnimPlayStartTransition(v1->Anim, t1);
            }
        }
    }
}
#endif

// 0x801048F0, size 0x4, line 1512
void zNPCEntity::_ApplyAnimPhysics() {
}

#ifdef NON_MATCHING
// 0x80104900, size 0x198, line 1612. Compiles, but does not match the original code.
void zNPCEntity::PreUpdate(float a0) {
    if (this->model && this->frame) {
        this->frame->oldvel = this->frame->vel;
        this->frame->oldmat = this->frame->mat;
        this->frame->oldrot = this->frame->rot;
        this->frame->mat = this->model->Mat;
        xEntFrame *t1 = this->frame;
        t1->dpos.x = 0.0f;
        t1->dpos.y = 0.0f;
        t1->dpos.z = 0.0f;
        this->frame->mode = 0;
    }
    xEntDriveUpdate(this->npcDrive, xglobals->sceneCur, a0);
}
#endif

// 0x80104AA0, size 0x254, line 1633
// TODO: void zNPCEntity::UpdateWithVelocity(float)
//   locals: hkVector4 vel; NPCChargerPointCollector startPointCollector; NPCChargerPointCollector castPointCollector; NPCE
//           vePointCollector startPointCollector; NPCEvePointCollector castPointCollector

// 0x80106300, size 0x254, line 1774
// TODO: void zNPCEntity::UpdateWithPos(float)
//   locals: hkVector4 velHk; xVec3 vel; NPCChargerPointCollector startPointCollector; NPCChargerPointCollector castPointCo
//           llector; NPCEvePointCollector startPointCollector; NPCEvePointCollector castPointCollector

// 0x80106570, size 0x100, line 1852
// TODO: void zNPCEntity::UpdateWithTeleport(float)
//   locals: hkVector4 posHk; xVec3 *pos

// 0x80106670, size 0x6C, line 1942
void zNPCEntity::PostUpdate(float dt) {
    if (this->owner->present) {
        if (this->model) {
            xModelUpdate(this->model, dt);
        }
        xEntEndUpdate(this, xglobals->sceneCur, dt);
    }
}

#ifdef NON_MATCHING
// 0x801066E0, size 0x98, line 1966. Compiles, but does not match the original code.
void zNPCEntity::Paused() {
    if (this->visible && globals.runningCinematic && (this->flags & 5) == 1) {
        xModelInstance *t1 = this->model;
        this->flags = (*(unsigned int *)((char *)this + 0x2c) >> 24) & 254;
        if (t1) {
            xModelHide(t1);
        }
        if (this->visUpdate) {
            this->visUpdate(this);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80106780, size 0x90, line 1980. Compiles, but does not match the original code.
void zNPCEntity::Resumed() {
    if (this->visible && (this->flags & 5) != 1) {
        int t1 = this->baseFlags & 512;
        this->flags = this->flags | 1;
        if (!t1) {
            if (this->model) {
                xModelShow(this->model);
            }
            if (this->visUpdate) {
                this->visUpdate(this);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80106810, size 0x60, line 2061. Compiles, but does not match the original code.
void zNPCEntity::SetFrameFromHeading(xVec3 &a0) {
    int t1 = *(int *)((char *)this + 0x58);
    *(float *)((char *)t1 + 0x20) = *(float *)&a0;
    float t2 = xVec3::m_UnitAxisY.x;
    *(float *)((char *)t1 + 0x24) = *(float *)((char *)&a0 + 0x4);
    float t3 = xVec3::m_UnitAxisY.y;
    *(float *)((char *)t1 + 0x28) = *(float *)((char *)&a0 + 0x8);
    float t4 = xVec3::m_UnitAxisY.z;
    *(float *)((char *)t1 + 0x10) = t2;
    *(float *)((char *)t1 + 0x14) = t3;
    *(float *)((char *)t1 + 0x18) = t4;
    *(float *)t1 = *(float *)((char *)&a0 + 0x8);
    *(float *)((char *)t1 + 0x4) = 0.0f;
    *(float *)((char *)t1 + 0x8) = -(*(float *)&a0);
}
#endif

#ifdef NON_MATCHING
// 0x80106870, size 0xBC, line 2076. Compiles, but does not match the original code.
void zNPCEntity::SetFrameFromYaw(float yaw) {
    xVec3 heading;
    double t1 = sin(yaw);
    heading.x = (float)t1;
    heading.y = 0.0f;
    double t2 = cos(yaw);
    xEntFrame *t3 = this->frame;
    float t4 = (float)t2;
    t3->mat.at.x = heading.x;
    t3->mat.at.y = heading.y;
    float t5 = heading.x;
    t3->mat.at.z = t4;
    float t6 = -t5;
    t3->mat.up = xVec3::m_UnitAxisY;
    t3->mat.right.x = t4;
    t3->mat.right.y = 0.0f;
    t3->mat.right.z = t6;
    heading.z = t4;
}
#endif

// 0x80106930, size 0x154, line 2118
// TODO: void zNPCEntity::GetAABBCenter(xVec3 &) const
//   locals: hkVector4 aabbCenter; hkAabb aabb; hkTransform xform
