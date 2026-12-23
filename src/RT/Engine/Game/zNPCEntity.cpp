// 0x80102620, size 0x270, line 137
void zNPCBound::GetCapsuleLocal(xVec3 &a0, xVec3 &a1, float &a2) {
    float t3;
    float t6;
    float t2;
    xVec3 *t1 = &this->extent;
    float t4 = t1->x;
    if (t4 < (t2 = t1->z)) {
        t3 = t1->y;
        if (t2 < t3) {
            t2 = t4 > t2 ? t4 : t2;
            a2 = t2;
            xVec3 *t5 = &this->center;
            a0 = *t5;
            a1 = *t5;
            a0.y += a2 - t1->y;
            t2 = a1.y + (t1->y - a2);
            a1.y = t2;
            if (a1.y != a0.y) {
                return;
            }
            a1.y += 1e-05f;
            return;
        } else {
            t3 = t4 > t3 ? t4 : t3;
            a2 = t3;
            a0 = this->center;
            a1 = this->center;
            a0.z = a0.z + (a2 - t1->z);
            float t7 = a1.z + (t1->z - a2);
            a1.z = t7;
            if (!((double)t7 == a0.z)) {
                return;
            } else {
                float t8 = 1e-05f;
                a1.z = t7 + t8;
                return;
            }
        }
    } else {
        t6 = (&this->extent)->y;
        if (t4 < t6) {
            if (t4 > t2) {
                t3 = t4;
            } else {
                t3 = t2;
            }
            a2 = t3;
            a0 = this->center;
            a1 = this->center;
            a0.y += a2 - t1->y;
            t3 = a1.y + (t1->y - a2);
            a1.y = t3;
            if (t3 != a0.y) {
                return;
            }
            float t9 = 1e-05f;
            ;
            a1.y = t3 + t9;
            return;
        } else {
            if (t6 > t2) {
                t3 = t6;
            } else {
                t3 = t2;
            }
            a2 = t3;
            a0 = this->center;
            a1 = this->center;
            a0.x = a0.x + (a2 - t1->x);
            a1.x = t3 = a1.x + ((&this->extent)->x - a2);
            if (t3 != a0.x) {
                return;
            }
            t2 = 1e-05f;
            a1.x = t3 + t2;
            return;
        }
    }
}

#ifdef NON_MATCHING
// 0x80102890, size 0x1AC, line 228. Compiles, but does not match the original code.
bool zNPCBound::GetModelBoundFromArticle(const xModelInstance *a0, xVec3 &a1, xVec3 &a2) {
    if (!a0->ngModelArt) {
        return false;
    }
    unsigned int numberOfRenderables = a0->ngModelArt->model.renderableCount;
    if (!numberOfRenderables) {
        return false;
    }
    Graphics::BroadBound mergedBound;
    bool initialized = false;
    unsigned int i;
    Graphics::BroadBound *curBound;
    for (i = 0; i < numberOfRenderables; i++) {
        Graphics::Geometry *t1 = a0->ngModelArt->model.renderables[i]->geom;
        if (a0->Anim) {
            if (t1->builder->type == 0x84209000) {
                curBound = (Graphics::BroadBound *)((char *)t1->builder + 0x7c);
            } else {
                curBound = &t1->bbound;
            }
        } else {
            curBound = &t1->bbound;
        }
        if (initialized) {
            if (curBound->lower.data.x < mergedBound.lower.data.x) {
                mergedBound.lower.data.x = curBound->lower.data.x;
            }
            if (curBound->lower.data.y < mergedBound.lower.data.y) {
                mergedBound.lower.data.y = curBound->lower.data.y;
            }
            if (curBound->lower.data.z < mergedBound.lower.data.z) {
                mergedBound.lower.data.z = curBound->lower.data.z;
            }
            if (curBound->upper.data.x > mergedBound.upper.data.x) {
                mergedBound.upper.data.x = curBound->upper.data.x;
            }
            if (curBound->upper.data.y > mergedBound.upper.data.y) {
                mergedBound.upper.data.y = curBound->upper.data.y;
            }
            if (curBound->upper.data.z > mergedBound.upper.data.z) {
                mergedBound.upper.data.z = curBound->upper.data.z;
            }
        } else {
            mergedBound = *curBound;
            initialized = true;
        }
    }
    float t2 = mergedBound.lower.data.z;
    float t3 = mergedBound.lower.data.y;
    a1.x = mergedBound.lower.data.x;
    a1.y = t3;
    a1.z = t2;
    float t4 = mergedBound.upper.data.z;
    float t5 = mergedBound.upper.data.y;
    a2.x = mergedBound.upper.data.x;
    a2.y = t5;
    a2.z = t4;
    return true;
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
    float t5;
    float t7;
    float t9;
    float t4;
    float t8;
    float t6;
    float t3;
    float t2;
    float t1;
    this->modelInst = (xModelInstance *)modelInst;
    switch (parameters->collisionShape) {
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
    t1 = modelScale->x * parameters->boundScaleV.x;
    t2 = modelScale->y * parameters->boundScaleV.y;
    this->finalBoundScale.x = t1;
    t3 = modelScale->z * parameters->boundScaleV.z;
    this->finalBoundScale.y = t2;
    this->finalBoundScale.z = t3;
    t4 = lower.y * t2;
    lower.x = lower.x * t1;
    lower.y = t4;
    lower.z = lower.z * t3;
    upper.x = upper.x * t1;
    upper.y = upper.y * t2;
    upper.z = upper.z * t3;
    if (t4 > 0.0f) {
        lower.y = 0.0f;
    }
    t5 = lower.x + upper.x;
    this->center.x = t5;
    t6 = t5 * 0.5f;
    t7 = lower.y + upper.y;
    this->center.y = t7;
    t8 = t7 * 0.5f;
    this->center.x = t6;
    this->center.y = t8;
    t9 = (lower.z + upper.z) * 0.5f;
    this->center.z = t9;
    this->extent.x = upper.x - t6;
    this->extent.y = upper.y - t8;
    this->center.x = t6 + parameters->boundOffset.x;
    this->extent.z = upper.z - t9;
    this->center.y = t8 + parameters->boundOffset.y;
    this->center.z = t9 + parameters->boundOffset.z;
    this->isInit = true;
}
#endif

// 0x80102DB0, size 0xF4, line 463
// TODO: void zNPCEntity::BupdateWrapper(xEnt *, xVec3 *)
//   locals: zNPCEntity *npcEntity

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

#ifdef NON_MATCHING
// 0x80102F70, size 0x41C, line 549. Compiles, but does not match the original code.
void zNPCEntity::Attached(const zNPCStatus *npcStatus) {
    zNPCBase *t1;
    Sext::NPCAsset *t2;
    xOGRenderHelper::ModelHelperInfo *t3;
    xAnimTable *animTable;
    int t4;
    t1 = this->owner;
    t2 = t1->npcAsset;
    this->type = t1->type;
    xEntInit(this, (xEntAsset *)&t2->EntAsset);
    this->bupdate = zNPCEntity::BupdateWrapper;
    this->eventFunc = zNPCEntity::EventWrapper;
    this->frame = (xEntFrame *)zNPCManager::factory.AllocMem(292, (eFactoryMemType)3);
    this->npcDrive = (xEntDrive *)zNPCManager::factory.AllocMem(184, (eFactoryMemType)3);
    this->entShadow = (xEntShadow *)zNPCManager::factory.AllocMem(40, (eFactoryMemType)3);
    memset(this->frame, 0, 292);
    memset(this->npcDrive, 0, 184);
    memset(this->entShadow, 0, 40);
    this->baseType = 0x49810280;
    this->collType = 28;
    this->bound.type = 1;
    this->moreFlags |= 16;
    this->baseFlags |= 256;
    if (this->parameters->model) {
        this->modelInstanceAsset = this->parameters->model;
    } else {
        this->modelInstanceAsset = (World::ModelInstanceAsset *)t1->characterAsset;
    }
    zEntParseModelInfo(this, this->modelInstanceAsset->modelPrototypeID);
    NPCNGEntityContext context;
    context.model = this->model;
    context.npcOGEntity = this;
    World::xOGEntity::RegisterContext(&context, this, this->id);
    if (!this->model->modelInstanceAsset) {
        this->model->modelInstanceAsset = this->modelInstanceAsset;
    }
    if (this->modelInstanceAsset) {
        if (this->type->NeedsRenderHelper()) {
            t3 = xOGRenderHelper::ModelHelperInfo::Create();
            this->modelHelperInfo = t3;
            t3->Setup(this->modelInstanceAsset, (eShadow)0, 0);
        } else {
            this->modelHelperInfo = 0;
            Graphics::SimpleShadow_CacheInit(&this->simpleShadowCache, this->model->ngModelArt, 0.5f);
            (*this->model->ngModelArt->model.renderables)->simpleShadowCachePtr = &this->simpleShadowCache;
        }
    } else {
        this->modelHelperInfo = 0;
        Graphics::SimpleShadow_CacheInit(&this->simpleShadowCache, this->model->ngModelArt, 0.5f);
        (*this->model->ngModelArt->model.renderables)->simpleShadowCachePtr = &this->simpleShadowCache;
    }
    animTable = 0;
    if (this->parameters->model && this->parameters->animTable) {
        animTable = this->parameters->animTable;
    } else if (t1->characterAsset->AnimationSet.internalUid != 0) {
        for (animTable = gNPCManager.animTables; animTable; animTable = animTable->Next) {
            if (animTable->UserContext && !(*(unsigned long long *)animTable->UserContext != t1->characterAsset->AnimationSet.internalUid)) {
                goto lab20_1;
            }
        }
        animTable = 0;
        lab20_1:;
    }
    if (!this->model->Anim && animTable) {
        this->model->Anim = xAnimPoolAlloc(&globals.sceneCur->mempool, this, animTable, this->model);
    }
    this->chkby = this->parameters->collisionChkBy;
    this->penby = this->parameters->collisionPenBy;
    this->move = 0;
    t4 = (unsigned char)((*(unsigned int *)((char *)this + 0x2c) & 0xffffff00) | (((this->pflags | 1) & 0xff))) | 2;
    this->pflags |= 1;
    this->pflags = t4;
    this->baseFlags |= 32;
    this->scalePhysDisp = 1.0f;
    this->linkArray = &t2->EventLinksNew;
    xEntSetup(this);
    if (this->model && this->model->Anim && this->parameters->beforeAnimMatricesFn) {
        this->model->Anim->BeforeAnimMatrices = zNPCEntity::NPCBeforeAnimMatrices;
    }
    this->collisionListeners[0] = 0;
    this->collisionListeners[1] = 0;
    this->collisionListeners[2] = 0;
    this->collisionListeners[3] = 0;
    if (globals.sceneCur->env->lightkitObject) {
        xModelSetLightKit(this->model, globals.sceneCur->env->lightkitObject, 1.0f);
    }
    this->modelOnlyMat.right = g_I3.right;
    this->modelOnlyMat.flags = g_I3.flags;
    this->modelOnlyMat.up = g_I3.up;
    this->modelOnlyMat.pad1 = g_I3.pad1;
    this->modelOnlyMat.at = g_I3.at;
    animTable = (xAnimTable *)g_I3.pad2;
    this->modelOnlyMat.pad2 = (unsigned int)animTable;
    this->modelOnlyMatSet = false;
    this->Reset(npcStatus);
}
#endif

// 0x801033A0, size 0x384, line 720
// TODO: void zNPCEntity::Detached(zNPCStatus *)
//   locals: xVec3 orientation; unsigned int i

// 0x80103730, size 0x624, line 816
// TODO: void zNPCEntity::EnableCollision()
//   locals: hkpShape *collisionShape; float r; xVec3 top; xVec3 bottom; World::CollisionMeshBlobEntity *collMesh; World::M
//           odelPrototypeEntity *proto; hkpPropertyValue val; hkpCharacterProxyCinfo cpci; unsigned int i; xQuat quat; hkp
//           RigidBodyCinfo rbci

// 0x80103DA0, size 0xFC, line 985
// TODO: void zNPCEntity::RegisterCollisionListener(zNPCCollisionListener *)
//   locals: bool registered; unsigned int i

#ifdef NON_MATCHING
// 0x80103EA0, size 0x868, line 1064. Compiles, but does not match the original code.
void zNPCEntity::Reset(const zNPCStatus *a0) {
    this->model->Anim->Single->State = 0;
    if (a0) {
        xEntReset(this, *(const xVec3 *)a0, a0->lastOrientation);
    } else {
        xEntReset(this, xVec3::m_Null, xVec3::m_Null);
    }
    xEntFrame *t1 = this->frame;
    this->baseFlags = this->baseFlags | 285;
    xMat3x3GetScale((const xMat3x3 *)t1, &this->modelScale);
    float t2 = this->modelScale.x * this->parameters->modelScaleMultiplier;
    float t4 = xVec3::m_Ones.x;
    float t5 = this->modelScale.y * this->parameters->modelScaleMultiplier;
    float t6 = this->modelScale.z * this->parameters->modelScaleMultiplier;
    this->modelScale.x = t2;
    this->modelScale.y = t5;
    xModelInstance *t7 = this->model;
    this->modelScale.z = t6;
    int v1;
    if (t2 == t4 && t5 == xVec3::m_Ones.y && t6 == xVec3::m_Ones.z) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (!v1) {
        t7->Scale = this->modelScale;
    }
    xEntFrame *t8 = this->frame;
    float t9 = t8->mat.right.z * t8->mat.right.z + (t8->mat.right.x * t8->mat.right.x + t8->mat.right.y * t8->mat.right.y);
    if (fabsf(t9 - 1.0f) <= 1e-05f) {
        t8->mat.right.x = t8->mat.right.x;
    } else {
        if (fabsf(t9) <= 1e-05f) {
            t8->mat.right.x = 0.0f;
            t8->mat.right.y = 1.0f;
            t8->mat.right.z = 0.0f;
        } else {
            float t10 = 1.0f / (t9 * xrsqrt(t9));
            t8->mat.right.x = t8->mat.right.x * t10;
            t8->mat.right.y = t8->mat.right.y * t10;
            t8->mat.right.z = t8->mat.right.z * t10;
        }
    }
    float t11 = t8->mat.up.z * t8->mat.up.z + (t8->mat.up.x * t8->mat.up.x + t8->mat.up.y * t8->mat.up.y);
    if (fabsf(t11 - 1.0f) <= 1e-05f) {
        t8->mat.up.x = t8->mat.up.x;
    } else {
        if (fabsf(t11) <= 1e-05f) {
            t8->mat.up.x = 0.0f;
            t8->mat.up.y = 1.0f;
            t8->mat.up.z = 0.0f;
        } else {
            float t12 = 1.0f / (t11 * xrsqrt(t11));
            t8->mat.up.x = t8->mat.up.x * t12;
            t8->mat.up.y = t8->mat.up.y * t12;
            t8->mat.up.z = t8->mat.up.z * t12;
        }
    }
    float t13 = t8->mat.at.z * t8->mat.at.z + (t8->mat.at.x * t8->mat.at.x + t8->mat.at.y * t8->mat.at.y);
    if (fabsf(t13 - 1.0f) <= 1e-05f) {
        t8->mat.at.x = t8->mat.at.x;
    } else {
        if (fabsf(t13) <= 1e-05f) {
            t8->mat.at.x = 0.0f;
            t8->mat.at.y = 1.0f;
            t8->mat.at.z = 0.0f;
        } else {
            float t14 = 1.0f / (t13 * xrsqrt(t13));
            t8->mat.at.x = t8->mat.at.x * t14;
            t8->mat.at.y = t8->mat.at.y * t14;
            t8->mat.at.z = t8->mat.at.z * t14;
        }
    }
    xModelInstance *t15 = this->model;
    float t16 = t15->Mat.right.z * t15->Mat.right.z + (t15->Mat.right.x * t15->Mat.right.x + t15->Mat.right.y * t15->Mat.right.y);
    if (fabsf(t16 - 1.0f) <= 1e-05f) {
        t15->Mat.right.x = t15->Mat.right.x;
    } else {
        if (fabsf(t16) <= 1e-05f) {
            t15->Mat.right.x = 0.0f;
            t15->Mat.right.y = 1.0f;
            t15->Mat.right.z = 0.0f;
        } else {
            float t17 = 1.0f / (t16 * xrsqrt(t16));
            t15->Mat.right.x = t15->Mat.right.x * t17;
            t15->Mat.right.y = t15->Mat.right.y * t17;
            t15->Mat.right.z = t15->Mat.right.z * t17;
        }
    }
    float t18 = t15->Mat.up.z * t15->Mat.up.z + (t15->Mat.up.x * t15->Mat.up.x + t15->Mat.up.y * t15->Mat.up.y);
    if (fabsf(t18 - 1.0f) <= 1e-05f) {
        t15->Mat.up.x = t15->Mat.up.x;
    } else {
        if (fabsf(t18) <= 1e-05f) {
            t15->Mat.up.x = 0.0f;
            t15->Mat.up.y = 1.0f;
            t15->Mat.up.z = 0.0f;
        } else {
            float t19 = 1.0f / (t18 * xrsqrt(t18));
            t15->Mat.up.x = t15->Mat.up.x * t19;
            t15->Mat.up.y = t15->Mat.up.y * t19;
            t15->Mat.up.z = t15->Mat.up.z * t19;
        }
    }
    float t20 = t15->Mat.at.z * t15->Mat.at.z + (t15->Mat.at.x * t15->Mat.at.x + t15->Mat.at.y * t15->Mat.at.y);
    if (fabsf(t20 - 1.0f) <= 1e-05f) {
        t15->Mat.at.x = t15->Mat.at.x;
    } else {
        if (fabsf(t20) <= 1e-05f) {
            t15->Mat.at.x = 0.0f;
            t15->Mat.at.y = 1.0f;
            t15->Mat.at.z = 0.0f;
        } else {
            float t21 = 1.0f / (t20 * xrsqrt(t20));
            t15->Mat.at.x = t15->Mat.at.x * t21;
            t15->Mat.at.y = t15->Mat.at.y * t21;
            t15->Mat.at.z = t15->Mat.at.z * t21;
        }
    }
    this->frame->drot.axis = xVec3::m_UnitAxisY;
    this->frame->rot.axis = xVec3::m_UnitAxisY;
    float t22 = this->frame->mat.at.z;
    float t23 = this->frame->mat.at.x;
    float t24 = (float)atan2(t23, t22);
    this->frame->rot.angle = xAngleClampFast(t24);
    this->npcBound.Init(this->model, this->parameters, &this->modelScale);
    xModelInstance *t25 = this->model;
    float v2;
    if (this->npcBound.extent.y > this->npcBound.extent.z) {
        v2 = this->npcBound.extent.y;
    } else {
        v2 = this->npcBound.extent.z;
    }
    float t26 = this->npcBound.extent.x;
    float v4;
    if (t26 > v2) {
        v4 = t26;
    } else {
        float v3;
        if (this->npcBound.extent.y > this->npcBound.extent.z) {
            v3 = this->npcBound.extent.y;
        } else {
            v3 = this->npcBound.extent.z;
        }
        v4 = v3;
    }
    float t27 = this->npcBound.extent.y;
    this->bound.type = 1;
    float t28 = this->npcBound.center.y;
    float t29 = v4 - t27;
    this->bound.sph.r = v4;
    float t30 = t25->Mat.at.x * this->npcBound.center.z + (t25->Mat.right.x * this->npcBound.center.x + t25->Mat.up.x * t28);
    float t31 = t25->Mat.at.y * this->npcBound.center.z + (t25->Mat.right.y * this->npcBound.center.x + t25->Mat.up.y * t28);
    float t32 = t25->Mat.at.z * this->npcBound.center.z + (t25->Mat.right.z * this->npcBound.center.x + t25->Mat.up.z * t28);
    this->bound.sph.center.x = t30;
    float t33 = this->npcBound.extent.x;
    this->bound.sph.center.y = t31;
    float t34 = this->npcBound.extent.z;
    this->bound.sph.center.z = t32;
    this->bound.sph.center.x = t30 + t25->Mat.pos.x;
    float t35 = t31 + t25->Mat.pos.y;
    this->bound.sph.center.y = t35;
    float t36 = t32 + t25->Mat.pos.z;
    this->bound.sph.center.y = t35 + t29;
    this->bound.sph.center.z = t36;
    float v5;
    if (t33 > t34) {
        v5 = t33;
    } else {
        v5 = t34;
    }
    zNPCEntityParams *t37 = this->parameters;
    xEntDrive *t38 = this->npcDrive;
    this->simpleShadowCache.radius = 2.0f * v5;
    this->chkby = t37->collisionChkBy;
    this->penby = t37->collisionPenBy;
    xEntDriveInit(t38, this);
    this->npcDrive->flags = 2;
    this->model->Alpha = 1.0f;
    zNPCEntityParams *t39 = this->parameters;
    this->flags = this->flags | 32;
    if (t39->castShadow && t39->complexShadow) {
        this->flags = this->flags & 223;
    }
}
#endif

// 0x80104710, size 0xDC, line 1223
void zNPCEntity::SetAnimState(unsigned int new_stateID, float blend, xModelInstance *model, const char *a3) {
    if (!model) {
        model = this->model;
    }
    if ((!model || !model->Anim) || !model->Anim->Table) {
        return;
    }
    xAnimTransition *t1 = xAnimTempTransitionAlloc(0);
    xAnimTransition *transition = t1;
    if (0.0f == blend) {
        t1->BlendRecip = 0.0f;
    } else {
        t1->BlendRecip = 1.0f / blend;
    }
    xAnimTable *t2 = model->Anim->Table;
    xAnimState *t3 = xAnimTableGetStateID(t2, new_stateID);
    transition->Dest = t3;
    if (t3) {
        xAnimPlayStartTransition(model->Anim, transition);
    }
}

// 0x801047F0, size 0xF4, line 1294
void zNPCEntity::SetAnimState(unsigned int new_stateID, float blend, float dest_time, xModelInstance *model, const char *a4) {
    if (!model) {
        model = this->model;
    }
    if ((!model || !model->Anim) || !model->Anim->Table) {
        return;
    }
    xAnimTransition *t1 = xAnimTempTransitionAlloc(0);
    xAnimTransition *transition = t1;
    if (0.0f == blend) {
        t1->BlendRecip = 0.0f;
    } else {
        t1->BlendRecip = 1.0f / blend;
    }
    xAnimTable *t2 = model->Anim->Table;
    xAnimState *t3 = xAnimTableGetStateID(t2, new_stateID);
    transition->Dest = t3;
    transition->DestTime = dest_time;
    if (t3) {
        xAnimPlayStartTransition(model->Anim, transition);
    }
}

// 0x801048F0, size 0x4, line 1512
void zNPCEntity::_ApplyAnimPhysics() {
}

// 0x80104900, size 0x198, line 1612
static inline void PreUpdate_inl1(zNPCEntity *const &t1) {
    t1->frame->dpos.assign(0.0f);
    t1->frame->mode = 0;
}
static inline void PreUpdate_inl2(zNPCEntity *t2) {
    PreUpdate_inl1(t2);
}
static inline void PreUpdate_inl3(zNPCEntity *t3) {
    PreUpdate_inl2(t3);
}
void zNPCEntity::PreUpdate(float a0) {
    if (this->model) {
        if (this->frame) {
            xVec3Copy(&this->frame->oldvel, &this->frame->vel);
            xMat4x3Copy(&this->frame->oldmat, (const xMat4x3 *)this->frame);
            xEntFrame *const t5 = this->frame;
            *(xVec3 *)&t5->oldrot = *(const xVec3 *)&t5->rot;
            t5->oldrot.angle = t5->rot.angle;
            xMat4x3 t6 = this->model->Mat;
            xMat4x3 *t7 = &this->model->Mat;
            xMat4x3Copy((xMat4x3 *)(xMat4x3 *)this->frame, t7);
            PreUpdate_inl3(this);
        }
    }
    xEntDriveUpdate(this->npcDrive, xglobals->sceneCur, a0);
}

#ifdef NON_MATCHING
// 0x80104AA0, size 0x254, line 1633. Compiles, but does not match the original code.
void zNPCEntity::UpdateWithVelocity(float dt) {
    switch (this->parameters->collisionType) {
    case (eNPCEntityCollType)0:
        if (*(unsigned int *)((char *)this + 0x2c) & 2) {
            xEntApplyPhysics(this, globals.sceneCur, dt);
        }
        this->_ApplyAnimPhysics();
        if (*(unsigned int *)((char *)this + 0x2c) & 1) {
            xEntMove(this, globals.sceneCur, dt);
        }
        break;
    case (eNPCEntityCollType)1: {
        hkVector4 vel;
        float t1 = *(float *)((char *)GetVelocity__10zNPCEntityCFv(this) + 0x8);
        float t2 = *(float *)((char *)GetVelocity__10zNPCEntityCFv(this) + 0x4);
        __ct__9hkVector4Fffff(&vel, *(float *)GetVelocity__10zNPCEntityCFv(this), t2, t1, 0.0f);
        if (0.0f != vel.lengthSquared3() || zPlayer::GetClosest(this->frame->mat.pos, 2500.0f)) {
            zNPCBase *t3 = ((zNPCComponent *)&this->owner)->Owner();
            switch (GetTypeEnum__8zNPCBaseFv(t3)) {
            case 4: {
                NPCChargerPointCollector castPointCollector;
                __ct__24NPCChargerPointCollectorFv(&castPointCollector);
                NPCChargerPointCollector startPointCollector;
                __ct__24NPCChargerPointCollectorFv(&startPointCollector);
                xHavok_UpdateCharacterProxyMotion(this->pCharacterProxy, vel, dt, &castPointCollector, &startPointCollector);
                ((zNPCComponent *)&this->owner)->Owner()->ProcessIgnoredContacts(castPointCollector.m_objectsWeHit);
                __dt__24NPCChargerPointCollectorFv(&startPointCollector, -1);
                __dt__24NPCChargerPointCollectorFv(&castPointCollector, -1);
                break;
            }
            case 2: {
                NPCEvePointCollector castPointCollector_2;
                __ct__20NPCEvePointCollectorFv(&castPointCollector_2);
                NPCEvePointCollector startPointCollector_2;
                __ct__20NPCEvePointCollectorFv(&startPointCollector_2);
                xHavok_UpdateCharacterProxyMotion(this->pCharacterProxy, vel, dt, &castPointCollector_2, &startPointCollector_2);
                ((zNPCComponent *)&this->owner)->Owner()->ProcessIgnoredContacts(castPointCollector_2.m_objectsWeHit);
                __dt__20NPCEvePointCollectorFv(&startPointCollector_2, -1);
                __dt__20NPCEvePointCollectorFv(&castPointCollector_2, -1);
                break;
            }
            default:
                xHavok_UpdateCharacterProxyMotion(this->pCharacterProxy, vel, dt, 0, 0);
                break;
            }
            xHavok_SetNPCFromCharacterProxyMotion(this, this->pCharacterProxy);
        }
        break;
    }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80106300, size 0x254, line 1774. Compiles, but does not match the original code.
void zNPCEntity::UpdateWithPos(float dt) {
    switch (this->parameters->collisionType) {
    case (eNPCEntityCollType)0:
        if (*(unsigned int *)((char *)this + 0x2c) & 2) {
            xEntApplyPhysics(this, globals.sceneCur, dt);
        }
        this->_ApplyAnimPhysics();
        if (*(unsigned int *)((char *)this + 0x2c) & 1) {
            xEntMove(this, globals.sceneCur, dt);
        }
        break;
    case (eNPCEntityCollType)1: {
        if (dt > 1e-05f) {
            xVec3 vel;
            void *t1 = GetOldPosition__10zNPCEntityCFv(this);
            Sub__5xVec3FRC5xVec3RC5xVec3(&vel, GetPosition__10zNPCEntityCFv(this), t1);
            Scale__5xVec3Ff(&vel, 1.0f / dt);
            hkVector4 velHk;
            __ct__9hkVector4Fffff(&velHk, vel.x, vel.y, vel.z, 0.0f);
            if (0.0f != velHk.lengthSquared3() || zPlayer::GetClosest(this->frame->mat.pos, 2500.0f)) {
                zNPCBase *t2 = ((zNPCComponent *)&this->owner)->Owner();
                switch (GetTypeEnum__8zNPCBaseFv(t2)) {
                case 4: {
                    NPCChargerPointCollector castPointCollector;
                    __ct__24NPCChargerPointCollectorFv(&castPointCollector);
                    NPCChargerPointCollector startPointCollector;
                    __ct__24NPCChargerPointCollectorFv(&startPointCollector);
                    xHavok_UpdateCharacterProxyMotion(this->pCharacterProxy, velHk, dt, &castPointCollector, &startPointCollector);
                    ((zNPCComponent *)&this->owner)->Owner()->ProcessIgnoredContacts(castPointCollector.m_objectsWeHit);
                    __dt__24NPCChargerPointCollectorFv(&startPointCollector, -1);
                    __dt__24NPCChargerPointCollectorFv(&castPointCollector, -1);
                    break;
                }
                case 2: {
                    NPCEvePointCollector castPointCollector_2;
                    __ct__20NPCEvePointCollectorFv(&castPointCollector_2);
                    NPCEvePointCollector startPointCollector_2;
                    __ct__20NPCEvePointCollectorFv(&startPointCollector_2);
                    xHavok_UpdateCharacterProxyMotion(this->pCharacterProxy, velHk, dt, &castPointCollector_2, &startPointCollector_2);
                    ((zNPCComponent *)&this->owner)->Owner()->ProcessIgnoredContacts(castPointCollector_2.m_objectsWeHit);
                    __dt__20NPCEvePointCollectorFv(&startPointCollector_2, -1);
                    __dt__20NPCEvePointCollectorFv(&castPointCollector_2, -1);
                    break;
                }
                default:
                    xHavok_UpdateCharacterProxyMotion(this->pCharacterProxy, velHk, dt, 0, 0);
                    break;
                }
                xHavok_SetNPCFromCharacterProxyMotion(this, this->pCharacterProxy);
            }
        }
        break;
    }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80106570, size 0x100, line 1852. Compiles, but does not match the original code.
void zNPCEntity::UpdateWithTeleport(float dt) {
    switch (this->parameters->collisionType) {
    case (eNPCEntityCollType)0:
        if (*(unsigned int *)((char *)this + 0x2c) & 2) {
            xEntApplyPhysics(this, globals.sceneCur, dt);
        }
        if (*(unsigned int *)((char *)this + 0x2c) & 1) {
            xEntMove(this, globals.sceneCur, dt);
        }
        break;
    case (eNPCEntityCollType)1: {
        float t1 = this->frame->mat.pos.z;
        hkVector4 posHk;
        posHk.m_quad.m_a = ps_merge00(this->frame->mat.pos.x, this->frame->mat.pos.y);
        posHk.m_quad.m_b = ps_merge00(t1, 0.0f);
        xHavok_UpdateCharacterProxyMotionCheat(this->pCharacterProxy, posHk);
        xHavok_SetNPCFromCharacterProxyMotion(this, this->pCharacterProxy);
        break;
    }
    }
}
#endif

// 0x80106670, size 0x6C, line 1942
void zNPCEntity::PostUpdate(float dt) {
    if (this->owner->present) {
        if (this->model) {
            xModelUpdate(this->model, dt);
        }
        xEntEndUpdate(this, xglobals->sceneCur, dt);
    }
}

// 0x801066E0, size 0x98, line 1966
void zNPCEntity::Paused() {
    if (this->visible && globals.runningCinematic && xEntIsVisible(this)) {
        this->flags = (*(unsigned int *)((char *)this + 0x2c) >> 24) & 254;
        if (this->model) {
            xModelHide(this->model);
        }
        if (this->visUpdate) {
            this->visUpdate(this);
        }
    }
}

// 0x80106780, size 0x90, line 1980
void zNPCEntity::Resumed() {
    if (this->visible && (((const zNPCEntity *)this)->flags & 5) != 1) {
        this->flags |= 1;
        if (!(this->baseFlags & 512)) {
            if (this->model) {
                xModelShow(this->model);
            }
            if (this->visUpdate) {
                this->visUpdate(this);
            }
        }
    }
}

// 0x80106810, size 0x60, line 2061
void zNPCEntity::SetFrameFromHeading(xVec3 &a0) {
    xMat4x3 *mat = (xMat4x3 *)this->frame;
    mat->at = a0;
    mat->up = xVec3::m_UnitAxisY;
    mat->right.x = a0.z;
    mat->right.y = 0.0f;
    mat->right.z = -a0.x;
}

// 0x80106870, size 0xBC, line 2076
static inline xEntFrame *SetFrameFromYaw_inl1(const xVec3 &heading_h3, zNPCEntity *self_h3) {
    xEntFrame *t2_h3 = self_h3->frame;
    t2_h3->mat.at.x = heading_h3.x;
    return t2_h3;
}
void zNPCEntity::SetFrameFromYaw(float yaw) {
    xVec3 heading;
    heading.x = (float)sin(yaw);
    heading.y = 0.0f;
    float t1 = (float)cos(yaw);
    heading.z = t1;
    xEntFrame *t2 = SetFrameFromYaw_inl1(heading, this);
    t2->mat.at.y = heading.y;
    float t3 = heading.x;
    t2->mat.at.z = t1;
    t2->mat.up = xVec3::m_UnitAxisY;
    t2->mat.right.x = t1;
    t2->mat.right.y = 0.0f;
    t2->mat.right.z = -t3;
}

#ifdef NON_MATCHING
// 0x80106930, size 0x154, line 2118. Compiles, but does not match the original code.
void zNPCEntity::GetAABBCenter(xVec3 &center) const {
    hkpShapePhantom *t1 = this->pPhantomObject;
    if (t1) {
        hkTransform xform;
        hkAabb aabb;
        xform.m_rotation.m_col0.m_quad.m_a = t1->m_motionState.m_transform.m_rotation.m_col0.m_quad.m_a;
        xform.m_rotation.m_col0.m_quad.m_b = t1->m_motionState.m_transform.m_rotation.m_col0.m_quad.m_b;
        xform.m_rotation.m_col1.m_quad.m_a = t1->m_motionState.m_transform.m_rotation.m_col1.m_quad.m_a;
        xform.m_rotation.m_col1.m_quad.m_b = t1->m_motionState.m_transform.m_rotation.m_col1.m_quad.m_b;
        xform.m_rotation.m_col2.m_quad.m_a = t1->m_motionState.m_transform.m_rotation.m_col2.m_quad.m_a;
        xform.m_rotation.m_col2.m_quad.m_b = t1->m_motionState.m_transform.m_rotation.m_col2.m_quad.m_b;
        xform.m_translation.m_quad.m_a = t1->m_motionState.m_transform.m_translation.m_quad.m_a;
        xform.m_translation.m_quad.m_b = t1->m_motionState.m_transform.m_translation.m_quad.m_b;
        t1->m_collidable.m_shape->getAabbImpl(xform, 0.0f, aabb);
        hkVector4 aabbCenter;
        aabbCenter.m_quad.m_a = aabb.m_min.m_quad.m_a + aabb.m_max.m_quad.m_a;
        aabbCenter.m_quad.m_b = aabb.m_min.m_quad.m_b + aabb.m_max.m_quad.m_b;
        aabbCenter.m_quad.m_a = ps_muls0(aabbCenter.m_quad.m_a, 0.5f);
        aabbCenter.m_quad.m_b = ps_muls0(aabbCenter.m_quad.m_b, 0.5f);
        xVec3Copy(&center, (const xVec3 *)&aabbCenter);
        return;
    }
    center.Add(this->npcBound.center, this->frame->mat.pos);
}
#endif
