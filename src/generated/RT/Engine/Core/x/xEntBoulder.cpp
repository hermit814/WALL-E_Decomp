// 0x80032620, size 0x10, line 76
void World::_OGBoulderGeneratorEntity::Deactivate() {
    this->Destroy();
}

// 0x80032630, size 0x50, line 76
void World::_OGBoulderGeneratorEntity::Destroy() {
    this->~_OGBoulderGeneratorEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800326E0, size 0x8, line 76
void World::_OGBoulderGeneratorSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800326F0, size 0x4C, line 76
World::EntityStub *World::_OGBoulderGeneratorSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80032740, size 0x18, line 76
void World::_OGBoulderGeneratorSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80032760, size 0x68, line 76
World::Entity *World::_OGBoulderGeneratorSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World25_OGBoulderGeneratorEntity;
        *(int *)t1 = 0x49818000;
    }
    return (World::Entity *)t1;
}

// 0x80032850, size 0x1B8, line 136
static inline float xEntBoulder_FitToModel_inl1() {
    return xVec3::m_Null.y;
}
static inline float xEntBoulder_FitToModel_inl2(xEntBoulderAsset__v2 *p1313) {
    return p1313->fSphereRadius;
}
void xEntBoulder_FitToModel(xEntBoulder *const ent) {
    World::ModelInstanceAsset *t1;
    xBound *ebound;
    xBound *p635 = &ent->bound;
    if (ent->model) {
        xBoundSphereFromNGModel(p635, ent->model);
        World::ModelPrototypeEntity *proto = 0;
        if (ent->model->modelProto) {
            xModelInstance *const  p475 = ent->model;
            proto = p475->modelProto;
        } else if (ent->model->ngModelArt) {
            World::ModelInstanceArticle *p870 = ent->model->ngModelArt;
            proto = p870->protoEnt;
        } else {
            t1 = ent->model->modelInstanceAsset;
            if (t1) {
                proto = (World::ModelPrototypeEntity *)Overseer::GetScadManager()->FindEntity(t1->modelPrototypeID)->entity;
            }
        }
        if (proto && proto->collmeshBlob) {
            dxTriMeshData *p118 = &proto->collmeshBlob->triMesh;
            float t3 = *(p118->AABBExtents + 0);
            p635->sph.r = t3;
            xSphere *p254 = &p635->sph;
            p254->r = xmax(t3, p118->AABBExtents[1]);
            float v2 = xmax((float)(double)p254->r, p118->AABBExtents[2]);
            p254->r = v2;
        }
    } else {
        const float p276 = xVec3::m_Null.x;
        xVec3Init(&p635->sph.center, p276, xEntBoulder_FitToModel_inl1(), xVec3::m_Null.z);
        p635->sph.r = 0.5f;
    }
    ent->fOOSphRadius = 1.0f / p635->sph.r;
    if (2048U & ent->basset->flags) {
        xEntBoulderAsset__v2 *p760 = ent->basset;
        if (p760->fSphereRadius > 0.0f) {
            ent->fOOSphRadius = (double)(float)(1.0f / xEntBoulder_FitToModel_inl2(p760));
            p635->sph.r = p760->fSphereRadius;
        }
    }
    xVec3Copy(&ent->localCenter, &p635->sph.center);
    p635->sph.center.Add(ent->frame->mat.pos);
}

// 0x80032A10, size 0x4, line 193
void xEntBoulder_Render(xEnt *a0) {
}

// 0x80032A20, size 0x50, line 197
void xEntBoulder_Init(void *ent, void *asset) {
    *(unsigned short *)((char *)asset + 0xe) = *(unsigned short *)((char *)asset + 0xe) & -3;
    xEntInit((xEnt *)ent, (xEntAsset *)asset);
    xEntBoulder_InitNoEntInit((xEntBoulder *)ent, (xEntAsset *)asset);
}

// 0x80032A70, size 0x320, line 212
// TODO: void xEntBoulder_InitNoEntInit(xEntBoulder *, xEntAsset *)
//   locals: xBound *ebound; xOGEntityModelContext context; xEntBoulderAsset__v2 *basset; Sext::xEntBoulderAsset *rawAsset

// 0x80032D90, size 0x108, line 274
void xEntBoulder_SceneExit() {
    xEntBoulder *current;
    xEntBoulder *last;
    int t1;
    int v2;
    int v1;
    int v3;
    int v6;
    unsigned int v7;
    int v4;
    unsigned int v5;
    v1 = 0;
    v2 = 248;
    while (v1 < v2) {
        t1 = (v2 - v1) / 2;
        if (typeList[v1 + t1].type == 0x499a0000) {
            v3 = v1 + (v2 - v1) / 2;
            goto lab9_1;
        }
        if (typeList[v1 + (v2 - v1) / 2].type < 0x499a0000) {
            v4 = v1 + (v2 - v1) / 2;
            v5 = typeList[v1 + (v2 - v1) / 2].type;
            v1 = v1 + (v2 - v1) / 2 + 1;
            v7 = v5;
            v6 = v4;
        } else {
            v6 = v1 + (v2 - v1) / 2;
            unsigned int t2 = typeList[v1 + (v2 - v1) / 2].type;
            v7 = t2;
        }
        if (v7 >= 0x499a0000) {
            v2 = v6;
        }
    }
    v3 = -1;
lab9_1:
    ;
    current = (xEntBoulder *)globals.sceneCur->baseList[v3];
    last = &current[globals.sceneCur->baseCount[v3]];
    while (current < last) {
        World::xOGEntity::UnregisterContext(current->id);
        xHavok_RemoveFromSimWorld(current->pRigidBody);
        if (!current->pRigidBody || !current->pRigidBody->m_referenceCount) {
            current->pRigidBody = 0;
        }
        current = (xEntBoulder *)((char *)current + 0x148);
    }
}

// 0x80032EA0, size 0x4, line 304
void xEntBoulder_BUpdate(xEnt *a0, xVec3 *a1) {
}

#ifdef NON_MATCHING
// 0x80032EB0, size 0x3A0, line 344. Compiles, but does not match the original code.
void xEntBoulder_Update(xEntBoulder *ent, xScene *sc, float dt) {
    xVec3 rotatedLC;
    xVec3 oldPos;
    xVec3 sweptDisp;
    xSweptSphere sws;
    xVec3 newVel;
    float oldMag;
    float depenComp;
    if ((int)xEntIsEnabled__FPC4xEnt(ent)) {
        float t1 = ent->timeToLive;
        if (t1 > 0.0f) {
            ent->timeToLive -= dt;
            if (ent->timeToLive <= 0.0f) {
                zEntEvent__FP5xBaseUi(ent, 0xa20012a);
                return;
            }
        }
        float t2 = ent->initNonCollideTime;
        if (t2 > 0.0f) {
            ent->initNonCollideTime -= dt;
            if (ent->initNonCollideTime <= 0.0f) {
                ent->collis_chk = 78;
            }
        }
        xMat3x3RMulVec__FP5xVec3PC7xMat3x3PC5xVec3(&rotatedLC, ent->frame, &ent->localCenter);
        xVec3Add__FP5xVec3PC5xVec3PC5xVec3(&ent->bound.sph, &ent->frame->mat.pos, &rotatedLC);
        xVec3Copy__FP5xVec3PC5xVec3(&oldPos, &ent->bound.sph);
        ent->vel.y = ent->vel.y - ent->basset->gravity * dt;
        AddScale__5xVec3FRC5xVec3f(&ent->vel, &ent->instForce, 1.0f / ent->basset->mass);
        xVec3Init__FP5xVec3fff(&ent->instForce, 0.0f, 0.0f, 0.0f);
        AddScale__5xVec3FRC5xVec3f(&ent->vel, &ent->force, dt / ent->basset->mass);
        xVec3Init__FP5xVec3fff(&ent->force, 0.0f, 0.0f, 0.0f);
        xVec3SMul__FP5xVec3PC5xVec3f(&sweptDisp, &ent->vel, dt);
        xVec3AddTo__FP5xVec3PC5xVec3(&ent->bound.sph, &sweptDisp);
        xEntBeginUpdate(ent, sc, dt);
        ent->collType = 16;
        __ct__12xSweptSphereFv(&sws);
        xSweptSpherePrepare(&sws, &oldPos, (const xVec3 *)&ent->bound.sph, ent->bound.sph.r, 16, 0);
        ent->collType = 4;
        if (!xEntBoulder_KilledBySurface(ent, sc, dt)) {
            xVec3Sub__FP5xVec3PC5xVec3PC5xVec3(&newVel, &ent->bound.sph, &oldPos);
            xVec3SMul__FP5xVec3PC5xVec3f(&newVel, &newVel, 1.0f / dt);
            oldMag = xVec3Length__FPC5xVec3(&ent->vel);
            float t3 = xVec3Length__FPC5xVec3(&newVel);
            if (oldMag > ent->basset->maxVel) {
                oldMag = ent->basset->maxVel;
            }
            if (t3 > oldMag) {
                xVec3SMulBy__FP5xVec3f(&newVel, oldMag / t3);
            }
            xVec3Copy__FP5xVec3PC5xVec3(&ent->vel, &newVel);
            depenComp = ent->basset->maxAngVel;
            if (ent->angVel > depenComp) {
                ent->angVel = depenComp;
            }
            depenComp = -ent->basset->maxAngVel;
            if (ent->angVel < depenComp) {
                ent->angVel = depenComp;
            }
            if (((const xEntBoulder *)ent)->angVel > 0.075f || ((const xEntBoulder *)ent)->angVel < -0.075f) {
                xMat3x3 rotM;
                xMat3x3Rot__FP7xMat3x3PC5xVec3f(&rotM, &ent->rotVec, ent->angVel * dt);
                xMat3x3Mul((xMat3x3 *)ent->frame, (const xMat3x3 *)ent->frame, &rotM);
            }
            xMat3x3RMulVec__FP5xVec3PC7xMat3x3PC5xVec3(&rotatedLC, ent->frame, &ent->localCenter);
            xVec3Sub__FP5xVec3PC5xVec3PC5xVec3(&ent->frame->mat.pos, &ent->bound.sph, &rotatedLC);
            xEntEndUpdate(ent, sc, dt);
            ent->lastRolling++;
            if (ent->pRigidBody) {
                xMat4x3 *pMat = &ent->model->Mat;
                xQuat quat;
                xQuatFromMat(&quat, pMat);
                xQuatNormalize(&quat, &quat);
                float t4 = quat.v.x;
                float t5 = quat.v.y;
                float t6 = quat.v.z;
                float t7 = quat.s;
                hkQuaternion tmp1;
                void *t8 = __ct__12hkQuaternionFffff(&tmp1, t4, t5, t6, t7);
                hkVector4 tmp2;
                xHavok_UpdateRigidBodyMotion(ent->pRigidBody, *(const hkVector4 *)__ct__9hkVector4Fffff(&tmp2, pMat->pos.x, pMat->pos.y, pMat->pos.z, 0.0f), *(const hkQuaternion *)t8, dt);
            }
        }
    }
}
#endif

// 0x80033260, size 0x8, line 662
int xEntBoulder_KilledBySurface(xEntBoulder *a0, xScene *a1, float a2) {
    return 0;
}

// 0x80033270, size 0x48, line 721
void xEntBoulder_Setup(xEntBoulder *a0) {
    a0->asset->redMult = 1.0f;
    a0->asset->greenMult = 1.0f;
    a0->asset->blueMult = 1.0f;
    if (a0->model) {
        a0->asset->seeThru = a0->model->Alpha;
    } else {
        a0->asset->seeThru = 1.0f;
    }
    xEntSetup(a0);
}

// 0x800332C0, size 0xFC, line 738
void xEntBoulder_Reset(xEntBoulder *ent, xScene *a1) {
    float t1 = ent->basset->fInitNonCollideTime;
    ent->initNonCollideTime = t1;
    ent->chkby = 28;
    ent->penby = 16;
    ent->collis_pen = 0;
    if (0.0f == t1) {
        ent->collis_chk = 78;
    } else {
        ent->collis_chk = 72;
    }
    xEntReset(ent, ent->asset->pos, ent->asset->ang);
    ent->force.x = 0.0f;
    ent->force.y = 0.0f;
    ent->force.z = 0.0f;
    ent->instForce.x = 0.0f;
    ent->instForce.y = 0.0f;
    ent->instForce.z = 0.0f;
    ent->vel.x = 0.0f;
    ent->vel.y = 0.0f;
    ent->vel.z = 0.0f;
    ent->rotVec.x = 1.0f;
    ent->rotVec.y = 0.0f;
    ent->rotVec.z = 0.0f;
    ent->angVel = 0.0f;
    if (ent->basset->flags & 1024) {
        ent->timeToLive = ent->basset->killtimer;
    } else {
        ent->timeToLive = -1.0f;
    }
    ent->hitpoints = ent->basset->hitpoints;
}

#ifdef NON_MATCHING
// 0x800333C0, size 0xA00, line 785. Compiles, but does not match the original code.
static inline void xEntBoulderEventCB_l1(xBase *a1, xEntBoulder *s) {
    ((xEntBoulder *)a1)->flags |= 1;
    if (!(a1->baseFlags & 512)) {
        if (((xEntBoulder *)a1)->model) {
            World::ModelInstanceArticle *t1 = ((xEntBoulder *)a1)->model->ngModelArt;
            if (t1) {
                Graphics::Scene *t2 = World::WorldPrivate::primaryScene;
                int v1;
                for (v1 = 0; v1 < t1->model.renderableCount; v1++) {
                    if (t1->model.renderables[v1]->showScene != t2) {
                        t1->model.renderables[v1]->showScene = t2;
                        void (Graphics::Scene::*fn2)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                        (t2->*fn2)(t1->model.renderables[v1]);
                    }
                }
            }
        }
        if (s->visUpdate) {
            s->visUpdate(s);
        }
    }
}
static inline void xEntBoulderEventCB_l2(xBase *a1, xEntBoulder *s) {
    ((xEntBoulder *)a1)->flags = (*(unsigned int *)((char *)(xEntBoulder *)a1 + 0x2c) >> 24) & 254;
    if (((xEntBoulder *)a1)->model) {
        World::ModelInstanceArticle *t3 = ((xEntBoulder *)a1)->model->ngModelArt;
        if (t3) {
            Graphics::Scene *t4 = World::WorldPrivate::primaryScene;
            int v3;
            for (v3 = 0; v3 < t3->model.renderableCount; v3++) {
                if (t3->model.renderables[v3]->showScene) {
                    t3->model.renderables[v3]->showScene = 0;
                    void (Graphics::Scene::*fn4)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                    (t4->*fn4)(t3->model.renderables[v3]);
                }
            }
        }
    }
    if (s->visUpdate) {
        s->visUpdate(s);
    }
}
static inline void xEntBoulderEventCB_l3(xBase *a1, xEntBoulder *s) {
    World::LightKitAsset *lightkitAsset;
    ((xEntBoulder *)a1)->flags |= 1;
    if (!(a1->baseFlags & 512)) {
        if (((xEntBoulder *)a1)->model) {
            World::ModelInstanceArticle *t5 = ((xEntBoulder *)a1)->model->ngModelArt;
            if (t5) {
                Graphics::Scene *t6 = World::WorldPrivate::primaryScene;
                int v5;
                for (lightkitAsset = 0, v5 = 0; (int)lightkitAsset < (int)t5->model.renderableCount; v5 += 4, lightkitAsset = (World::LightKitAsset *)((char *)lightkitAsset + 0x1)) {
                    if ((unsigned int)*(int *)((char *)*(int *)((char *)t5->model.renderables + v5) + 0xcc) != (unsigned int)t6) {
                        *(Graphics::Scene **)((char *)*(int *)((char *)t5->model.renderables + v5) + 0xcc) = t6;
                        void (Graphics::Scene::*fn6)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                        (t6->*fn6)((Graphics::Renderable *)*(int *)((char *)t5->model.renderables + v5));
                    }
                }
            }
        }
        if (s->visUpdate) {
            s->visUpdate(s);
        }
    }
}
static inline void xEntBoulderEventCB_l4(xBase *a1, xEntBoulder *s) {
    ((xEntBoulder *)a1)->flags = (*(unsigned int *)((char *)(xEntBoulder *)a1 + 0x2c) >> 24) & 254;
    if (((xEntBoulder *)a1)->model) {
        World::ModelInstanceArticle *t7 = ((xEntBoulder *)a1)->model->ngModelArt;
        if (t7) {
            Graphics::Scene *t8 = World::WorldPrivate::primaryScene;
            int v7;
            for (v7 = 0; v7 < t7->model.renderableCount; v7++) {
                if (t7->model.renderables[v7]->showScene) {
                    t7->model.renderables[v7]->showScene = 0;
                    void (Graphics::Scene::*fn8)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                    (t8->*fn8)(t7->model.renderables[v7]);
                }
            }
        }
    }
    if (s->visUpdate) {
        s->visUpdate(s);
    }
}
static inline void xEntBoulderEventCB_l5(xBase *a1, xEntBoulder *s) {
    if (a1) {
        ((xEntBoulder *)a1)->chkby = 0;
        ((xEntBoulder *)a1)->penby = 0;
        ((xEntBoulder *)a1)->collis_chk = 0;
        ((xEntBoulder *)a1)->collis_pen = 0;
        ((xEntBoulder *)a1)->update = 0;
        ((xEntBoulder *)a1)->flags = (*(unsigned int *)((char *)(xEntBoulder *)a1 + 0x2c) >> 24) & 254;
        if (((xEntBoulder *)a1)->model) {
            World::ModelInstanceArticle *t10 = ((xEntBoulder *)a1)->model->ngModelArt;
            if (t10) {
                Graphics::Scene *t11 = World::WorldPrivate::primaryScene;
                int v9;
                for (v9 = 0; v9 < t10->model.renderableCount; v9++) {
                    if (t10->model.renderables[v9]->showScene) {
                        t10->model.renderables[v9]->showScene = 0;
                        void (Graphics::Scene::*fn10)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                        (t11->*fn10)(t10->model.renderables[v9]);
                    }
                }
            }
        }
        if (s->visUpdate) {
            s->visUpdate(s);
        }
        s->baseFlags &= 65534;
    }
}
static inline void xEntBoulderEventCB_l6(xUpdateCullMgr *t12, xBase *a1) {
    unsigned int v11;
    for (v11 = 0; v11 < t12->mgrCount; v11++) {
        if (t12->ent[t12->mgrList[v11].index] == a1) {
            t12->mgrList[v11].update_cull_cb = xUpdateCull_AlwaysTrueCB;
            t12->mgrList[v11].cbdata = 0;
        }
    }
}
static inline void xEntBoulderEventCB_l7(FloatAndVoid dist, xUpdateCullMgr *t12, xBase *a1) {
    void *t14 = dist.v;
    unsigned int v12;
    for (v12 = 0; v12 < t12->mgrCount; v12++) {
        if (t12->ent[t12->mgrList[v12].index] == a1) {
            t12->mgrList[v12].update_cull_cb = xUpdateCull_DistanceSquaredCB;
            t12->mgrList[v12].cbdata = t14;
        }
    }
}
static inline void xEntBoulderEventCB_l8(void *t20, xEntBoulder *s) {
    if (t20) {
        *(int *)((char *)t20 + 0x4) = 0x84288000;
        *(unsigned char *)((char *)(xEntBoulder *)t20 + 0x8) = 0;
        *(unsigned char *)((char *)(xEntBoulder *)t20 + 0x9) = 0;
        *(unsigned char *)((char *)(xEntBoulder *)t20 + 0xa) = 0;
        *(int *)t20 = (int)__vt__Q28Graphics8LightKit;
        ((xEntBoulder *)t20)->entShadow = 0;
        ((xEntBoulder *)t20)->pSurface = 0;
        ((xEntBoulder *)t20)->pRigidBodyPostScale.x = 0.0f;
    }
    s->model->lightkit = (Graphics::LightKit *)t20;
}
static inline void xEntBoulderEventCB_l9(xEntBoulder *s) {
    if (s->model->ngModelArt) {
        Graphics::LightKit *v15 = s->model->lightkit;
        xModelInstance *v16 = s->model;
        int v17;
        for (s = 0, v17 = 0; v17 < v16->ngModelArt->model.renderableCount; s = (xEntBoulder *)((char *)s + 0x4), v17++) {
            void (Graphics::Renderable3D::*fn18)(const Graphics::LightKitData *, unsigned char) = &Graphics::Renderable3D::SetLightKit;
            ((Graphics::Renderable3D *)*(int *)((char *)v16->ngModelArt->model.renderables + (int)s)->*fn18)(&v15->data, 255);
        }
    }
}
void xEntBoulderEventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    xEntBoulder *s;
    s = (xEntBoulder *)a1;
    switch ((int)a2) {
    case 663063458:
    case 1562511562: {
        xEntBoulderEventCB_l1(a1, s);
        break;
    }
    case -2051749811:
    case -1368200731: {
        xEntBoulderEventCB_l2(a1, s);
        break;
    }
    case 1260065897:
        ((xEntBoulder *)a1)->chkby |= 16;
        break;
    case 1859874281:
        ((xEntBoulder *)a1)->chkby &= 239;
        break;
    case -2012923743:
        ((xEntBoulder *)a1)->chkby = 28;
        break;
    case 879847977: {
        ((xEntBoulder *)a1)->chkby |= 16;
        xEntBoulderEventCB_l3(a1, s);
        break;
    }
    case -704032983: {
        ((xEntBoulder *)a1)->chkby &= 239;
        xEntBoulderEventCB_l4(a1, s);
        break;
    }
    case -1464258489:
    case 949879232:
        xEntBoulder_Reset(s, globals.sceneCur);
        if (xEntIsVisible(s)) {
            s->update = (void (*)(xEnt *, xScene *, float))xEntBoulder_Update;
        }
        break;
    case 1245239: {
        if (((xEntBoulder *)a1)->update) {
            if (a0->baseType != 0x49840000 || ((xEntBoulder *)a1)->basset->flags & 16) {
                if ((!a0 || a0->baseType != 0x49810300) || ((xEntBoulder *)a1)->basset->flags & 32) {
                    int t9 = ((xEntBoulder *)a1)->hitpoints;
                    ((xEntBoulder *)a1)->hitpoints--;
                    if (((xEntBoulder *)a1)->hitpoints <= 0) {
                        zEntEvent(s, 0xa20012a);
                    }
                }
            }
        }
        break;
    }
    case 169869610: {
        xEntBoulderEventCB_l5(a1, s);
        break;
    }
    case 1780836548: {
        xUpdateCullMgr *t12 = globals.updateMgr;
        if (t12) {
            float t13 = *(float *)a3;
            if (t13 <= 0.0f) {
                xEntBoulderEventCB_l6(t12, a1);
            } else {
                FloatAndVoid dist;
                dist.f = t13 * t13;
                xEntBoulderEventCB_l7(dist, t12, a1);
            }
        }
        break;
    }
    case 1601553998: {
        unsigned long long t15 = ((EventActionEnt *)a3)->paramWidgetAssetID.internalUid;
        World::Asset *v13;
        if (!((unsigned int)t15 | *(int *)a3)) {
            v13 = 0;
        } else {
            Overseer::ScadMgr *t16 = Overseer::GetScadManager();
            Overseer::Goodie *t17 = t16->FindGoodie(t15, true);
            World::Asset *v14;
            if (t17) {
                World::Asset *t18 = t17->GetAsset();
                v14 = t18;
            } else {
                v14 = 0;
            }
            v13 = v14;
        }
        Graphics::LightKit *t19 = s->model->lightkit;
        if (!t19) {
            void *t20 = xMemAlloc((Memory::GlobalHeapEnum)0, 172, 0, (eMemMgrTag)31);
            xEntBoulderEventCB_l8(t20, s);
            s->model->lightkit->Create(*(const World::LightKitAsset *)v13);
        } else {
            t19->Create(*(const World::LightKitAsset *)v13);
        }
        xEntBoulderEventCB_l9(s);
        break;
    }
    }
}
#endif

// 0x80033DC0, size 0x128, line 938
void RecurseChild(xBase *child, xEntBoulder **boulList, int &currBoul) {
    unsigned int i;
    switch (child->baseType) {
    case 1234829312:
        if (boulList) {
            boulList[currBoul] = (xEntBoulder *)child;
        }
        currBoul++;
        break;
    case 1234436096: {
        unsigned short v1 = child ? *(unsigned short *)((char *)*(unsigned int *)((char *)(ztextbox *)child + 0x20) + 0x10) : 0;
        i = 0;
        int v2;
        for (; i < v1; i++) {
            if (!(*(int *)((char *)(ztextbox *)child + 0x30) & 1)) {
                xGroupSetup((xGroup *)child);
            }
            v2 = ((ztextbox *)child)->asset ? *(int *)((char *)((ztextbox *)child)->asset + i * 4) : 0;
            if (v2) {
                if ((unsigned int)*(int *)((char *)v2 + 0x8) == 0x499a0000) {
                    if (boulList) {
                        boulList[currBoul] = (xEntBoulder *)v2;
                    }
                    currBoul++;
                } else if ((unsigned int)*(int *)((char *)v2 + 0x8) == 0x49940000) {
                    RecurseChild((xBase *)v2, boulList, currBoul);
                }
            }
        }
        break;
    }
    }
}

// 0x80033EF0, size 0x4, line 971
void xBoulderGenerator_Init(xBase &a0, xDynAsset &a1, unsigned long a2) {
    xBoulderGenerator_Init((xBoulderGenerator *)&a0, (xBoulderGeneratorAsset *)&a1);
}

#ifdef NON_MATCHING
// 0x80033F00, size 0x708, line 976. Compiles, but does not match the original code.
void xBoulderGenerator_Init(xBoulderGenerator *bg, xBoulderGeneratorAsset *a1) {
    bg->id = a1->id;
    bg->baseType = a1->baseType;
    bg->baseFlags = a1->baseFlags | 4;
    bg->eventFunc = xBoulderGenerator_EventCB;
    bg->bgasset = a1;
    bg->linkArray = (LinkAsset *)((char *)a1 + 0x60);
    unsigned long long t1 = a1->object;
    xBase *t2 = zSceneFindObject(t1);
    bg->objectPtr = t2;
    if (t2 && t2->baseType == 0x49a30000) {
        bg->isDirection = true;
    } else {
        bg->isDirection = false;
    }
    LinkAsset *t3 = bg->linkArray;
    int tmp2;
    tmp2 = 0;
    unsigned int v3;
    for (v3 = 0; v3 < t3->EventLinksArray.count; v3++) {
        if ((unsigned int)*(int *)((char *)(t3->EventLinksArray.data._p + v3 * 40) + 0x8) == 0x5047e5b3) {
            xBase *t4 = zSceneFindObject(*(unsigned long long *)((char *)(t3->EventLinksArray.data._p + v3 * 40) + 0x10));
            if (t4) {
                RecurseChild(t4, 0, tmp2);
            }
        }
    }
    int t5 = tmp2;
    bg->numBoulders = t5;
    bg->nextBoulder = t5;
    int t6 = (t5 << 2) + (t5 << 2);
    void *t7 = xMemAlloc((Memory::GlobalHeapEnum)0, t6, 0, (eMemMgrTag)37);
    bg->boulderList = (xEntBoulder **)t7;
    bg->boulderAges = (int *)((char *)t7 + bg->numBoulders * 4);
    LinkAsset *t8 = bg->linkArray;
    int tmp1;
    tmp1 = 0;
    for (v3 = 0; v3 < t8->EventLinksArray.count; v3++) {
        if ((unsigned int)*(int *)((char *)(t8->EventLinksArray.data._p + v3 * 40) + 0x8) == 0x5047e5b3) {
            xBase *t9 = zSceneFindObject(*(unsigned long long *)((char *)(t8->EventLinksArray.data._p + v3 * 40) + 0x10));
            if (t9) {
                RecurseChild(t9, (xEntBoulder **)t7, tmp1);
            }
        }
    }
    float t10 = bg->bgasset->rotation.x;
    bg->initaxis.y = t10;
    float t11 = bg->bgasset->rotation.y;
    bg->initaxis.x = t11;
    float t12 = bg->bgasset->rotation.z;
    bg->initaxis.z = t12;
    float v5;
    if (fabsf(t12 * t12 + (t11 * t11 + t10 * t10) - 1.0f) <= 1e-05f) {
        v5 = 1.0f;
        bg->initaxis.assign(t11, t10, t12);
    } else if (fabsf(t12 * t12 + (t11 * t11 + t10 * t10)) <= 1e-05f) {
        v5 = 0.0f;
        bg->initaxis.assign(v5, 1.0f, v5);
    } else {
        v5 = Math::sqrt(t12 * t12 + (t11 * t11 + t10 * t10));
        bg->initaxis.operator/=(v5);
    }
    bg->angvel = 0.017453292f * (float)(double)v5;
    float t13 = bg->bgasset->initspeed;
    float t14 = bg->bgasset->initdir.x * t13;
    bg->initvel.Scale(bg->bgasset->initdir, t13);
    float t15 = bg->bgasset->initdir.y * t13;
    float t16 = bg->bgasset->initdir.z * t13;
    float t17 = bg->bgasset->initspeed;
    bg->lengthOfInitVel = t17;
    if (t17 > 1e-05f) {
        bg->perp1.x = t16 - t15;
        bg->perp1.y = t14 - t16;
        bg->perp1.z = t15 - t14;
        if (fabsf((t15 - t14) * (t15 - t14) + ((t16 - t15) * (t16 - t15) + (t14 - t16) * (t14 - t16)) - 1.0f) <= 1e-05f) {
            bg->perp1.assign(t16 - t15, t14 - t16, t15 - t14);
        } else if (fabsf((t15 - t14) * (t15 - t14) + ((t16 - t15) * (t16 - t15) + (t14 - t16) * (t14 - t16))) <= 1e-05f) {
            bg->perp1.assign(0.0f, 1.0f, 0.0f);
        } else {
            bg->perp1.Scale(xinvsqrt((t15 - t14) * (t15 - t14) + ((t16 - t15) * (t16 - t15) + (t14 - t16) * (t14 - t16))));
        }
        bg->perp2.assign(bg->initvel.y * bg->perp1.z - bg->perp1.y * bg->initvel.z, bg->initvel.z * bg->perp1.x - bg->perp1.z * bg->initvel.x, bg->initvel.x * bg->perp1.y - bg->perp1.x * bg->initvel.y);
        float t18 = bg->initvel.x * bg->perp1.y - bg->perp1.x * bg->initvel.y;
        float t19 = bg->initvel.z * bg->perp1.x - bg->perp1.z * bg->initvel.x;
        bg->perp1.assign(bg->perp1.x * bg->lengthOfInitVel, bg->perp1.y * bg->lengthOfInitVel, bg->perp1.z * bg->lengthOfInitVel);
        float t20 = bg->perp1.y * bg->lengthOfInitVel;
        float t21 = bg->perp1.z * bg->lengthOfInitVel;
    }
    int v6;
    int v7;
    for (v6 = 0; v6 < bg->numBoulders; v6++) {
        xEntBoulder *t22 = bg->boulderList[v6];
        if (t22) {
            t22->chkby = 0;
            t22->penby = 0;
            t22->collis_chk = 0;
            t22->collis_pen = 0;
            t22->update = 0;
            t22->flags = (*(unsigned int *)((char *)t22 + 0x2c) >> 24) & 254;
            if (t22->model) {
                World::ModelInstanceArticle *t23 = t22->model->ngModelArt;
                if (t23) {
                    Graphics::Scene *t24 = World::WorldPrivate::primaryScene;
                    for (v7 = 0; v7 < t23->model.renderableCount; v7++) {
                        if (t23->model.renderables[v7]->showScene) {
                            t23->model.renderables[v7]->showScene = 0;
                            Graphics::Renderable3D *t25 = t23->model.renderables[v7];
                            void (Graphics::Scene::*fn8)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                            (t24->*fn8)(t25);
                        }
                    }
                }
            }
            if (t22->visUpdate) {
                t22->visUpdate(t22);
            }
            t22->baseFlags &= 65534;
        }
        bg->boulderAges[v6] = 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80034610, size 0x13C, line 1032. Compiles, but does not match the original code.
void xBoulderGenerator_Reset(xBoulderGenerator *bg) {
    int t1;
    int v3;
    Graphics::Scene *t3;
    int v1;
    int v2;
    int t2;
    int i;
    i = 0;
    for (v1 = 0; i < bg->numBoulders; i++) {
        t1 = *(int *)((char *)bg->boulderList + v1);
        if (t1) {
            *(unsigned char *)((char *)t1 + 0x34) = 0;
            *(unsigned char *)((char *)t1 + 0x35) = 0;
            *(unsigned char *)((char *)t1 + 0x140) = 0;
            *(unsigned char *)((char *)t1 + 0x141) = 0;
            *(int *)((char *)t1 + 0x44) = 0;
            *(int *)((char *)t1 + 0x2c) = (*(int *)((char *)t1 + 0x2c) & 0xffffff) | ((((*(int *)((char *)t1 + 0x2c) >> 24) & 254) & 0xff) << 24);
            if (*(int *)((char *)t1 + 0x3c)) {
                t2 = *(int *)((char *)*(int *)((char *)t1 + 0x3c) + 0x7c);
                if (t2) {
                    t3 = World::WorldPrivate::primaryScene;
                    v2 = 0;
                    for (v3 = 0; v3 < *(unsigned short *)((char *)t2 + 0x70); v3++) {
                        if (*(int *)((char *)*(int *)((char *)*(int *)((char *)t2 + 0x60) + v2) + 0xcc)) {
                            *(int *)((char *)*(int *)((char *)*(int *)((char *)t2 + 0x60) + v2) + 0xcc) = 0;
                            void (Graphics::Scene::*fn4)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                            (t3->*fn4)((Graphics::Renderable *)*(int *)((char *)*(int *)((char *)t2 + 0x60) + v2));
                        }
                        v2 += 4;
                    }
                }
            }
            if (*(int *)((char *)t1 + 0x38)) {
                ((void (*)(int))*(int *)((char *)t1 + 0x38))(t1);
            }
            *(unsigned short *)((char *)t1 + 0xe) &= 65534;
        }
        *(int *)((char *)bg->boulderAges + v1) = 0;
        v1 += 4;
    }
}
#endif

// 0x80034750, size 0x48, line 1039
void BoulderGen_GiveBirth(xBoulderGenerator *a0, int a1) {
    int i = 0;
    while (i < a0->numBoulders) {
        a0->boulderAges[i] = a0->boulderAges[i] + 1;
        i++;
    }
    a0->boulderAges[a1] = 1;
}

#ifdef NON_MATCHING
// 0x800347A0, size 0x2C8, line 1046. Compiles, but does not match the original code.
int GetBoulderForGenerating(xBoulderGenerator *a0) {
    int j;
    int i = 0;
    int oldestCulled = -1;
    int minAge = a0->numBoulders >> 1;
    int numList;
    j = 0;
    for (; j < a0->numBoulders; j++) {
        i = j + a0->nextBoulder;
        if (i >= a0->numBoulders) {
            i -= a0->numBoulders;
        }
        if ((a0->boulderList[i]->flags & 5) != 1) {
            break;
        }
        if (a0->boulderAges[i] >= minAge) {
            if (oldestCulled < 0) {
                oldestCulled = i;
            } else if (a0->boulderList[oldestCulled]->isCulled) {
                if (a0->boulderList[i]->isCulled && a0->boulderAges[oldestCulled] < a0->boulderAges[i]) {
                    oldestCulled = i;
                }
            } else if (a0->boulderList[i]->isCulled || a0->boulderAges[oldestCulled] < a0->boulderAges[i]) {
                oldestCulled = i;
            }
        }
    }
    if (j == a0->numBoulders) {
        if (oldestCulled < 0) {
            int t1 = xRandNS::left;
            xRandNS::left--;
            if (!xRandNS::left) {
                unsigned int *v1 = state;
                xRandNS::left = 624;
                int v2 = 228;
                next = v1;
                while ((v2 = v2 - 1) != 0) {
                    *v1 = v1[397] ^ ((((*v1 & 0x80000000) | ((v1[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v1[1] & 1)));
                    v1++;
                }
                int v3 = 397;
                while ((v3 = v3 - 1) != 0) {
                    *v1 = v1[-227] ^ ((((*v1 & 0x80000000) | ((v1[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v1[1] & 1)));
                    v1++;
                }
                *v1 = v1[-227] ^ ((((*v1 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
            }
            unsigned int *t2 = next;
            next++;
            i = (int)((float)(a0->numBoulders - 1) * (2.3283064e-10f * (float)((((*t2 ^ (*t2 >> 11)) ^ (((*t2 ^ (*t2 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t2 ^ (*t2 >> 11)) ^ (((*t2 ^ (*t2 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) ^ ((((*t2 ^ (*t2 >> 11)) ^ (((*t2 ^ (*t2 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t2 ^ (*t2 >> 11)) ^ (((*t2 ^ (*t2 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) >> 18))));
            if (i >= a0->numBoulders) {
                i = a0->numBoulders - 1;
            }
        } else {
            i = oldestCulled;
        }
    }
    numList = i + 1;
    a0->nextBoulder = numList;
    if (numList >= a0->numBoulders) {
        a0->nextBoulder = 0;
    }
    return i;
}
#endif

#ifdef NON_MATCHING
// 0x80034A70, size 0x594, line 1089. Compiles, but does not match the original code.
xEntBoulder *xBoulderGenerator_LaunchBase(xBoulderGenerator *bg, int *outIndex) {
    int i;
    int t1 = GetBoulderForGenerating(bg);
    xEntBoulder *b = bg->boulderList[t1];
    if (b != (xEntBoulder *)bg->objectPtr || !((b->flags & 5) == 1)) {
        xEntBoulder_Reset(b, globals.sceneCur);
        b->update = (void (*)(xEnt *, xScene *, float))xEntBoulder_Update;
        xEnt *genEnt = (xEnt *)bg->objectPtr;
        xVec3 launchPosition;
        if (bg->isDirection) {
            ((VObj_1C_14_9883 *)genEnt)->f14(&launchPosition);
        } else {
            launchPosition = genEnt->model->Mat.pos;
        }
        if (bg->isDirection) {
            b->frame->mat.pos = launchPosition;
        } else {
            b->frame->mat.pos = launchPosition;
            if (!(b->asset->modelInstance.modelPrototypeID != genEnt->asset->modelInstance.modelPrototypeID)) {
                xModelInstance *t2 = genEnt->model;
                xEntFrame *t3 = b->frame;
                t3->mat.right = t2->Mat.right;
                t3->mat.flags = t2->Mat.flags;
                t3->mat.up = t2->Mat.up;
                t3->mat.pad1 = t2->Mat.pad1;
                t3->mat.at = t2->Mat.at;
                t3->mat.pad2 = t2->Mat.pad2;
                xModelInstance *t4 = genEnt->model;
                xModelInstance *t5 = b->model;
                t5->Mat.right = t4->Mat.right;
                t5->Mat.flags = t4->Mat.flags;
                t5->Mat.up = t4->Mat.up;
                t5->Mat.pad1 = t4->Mat.pad1;
                t5->Mat.at = t4->Mat.at;
                t5->Mat.pad2 = t4->Mat.pad2;
            }
        }
        if (((const xBoulderGenerator *)bg)->bgasset->flags & 1 && !bg->isDirection) {
            float t6 = ((const xBoulderGenerator *)bg)->bgasset->offset.x;
            float t7 = ((const xBoulderGenerator *)bg)->bgasset->offset.z;
            float t8 = genEnt->model->Mat.at.x * t7 + (genEnt->model->Mat.right.x * t6 + genEnt->model->Mat.up.x * ((const xBoulderGenerator *)bg)->bgasset->offset.y);
            float t9 = genEnt->model->Mat.at.y * t7 + (genEnt->model->Mat.right.y * t6 + genEnt->model->Mat.up.y * ((const xBoulderGenerator *)bg)->bgasset->offset.y);
            float t10 = genEnt->model->Mat.right.z;
            float t11 = genEnt->model->Mat.at.z;
            float t12 = genEnt->model->Mat.up.z * ((const xBoulderGenerator *)bg)->bgasset->offset.y;
            xVec3 worldOffset;
            worldOffset.x = t8;
            worldOffset.y = t9;
            worldOffset.z = t11 * t7 + (t10 * t6 + t12);
            xEntFrame *t13 = b->frame;
            t13->mat.pos.x += t8;
            float t14 = t13->mat.pos.y;
            t13->mat.pos.y += t9;
            float t15 = t13->mat.pos.z;
            t13->mat.pos.z += worldOffset.z;
        } else {
            xBoulderGeneratorAsset *t16 = bg->bgasset;
            xEntFrame *t17 = b->frame;
            t17->mat.pos.x += t16->offset.x;
            t17->mat.pos.y += t16->offset.y;
            t17->mat.pos.z += t16->offset.z;
        }
        b->rotVec = bg->initaxis;
        if (bg->bgasset->flags & 1 && !bg->isDirection) {
            float t18 = b->rotVec.y;
            float t19 = b->rotVec.x;
            float t20 = b->rotVec.z;
            float t21 = genEnt->model->Mat.at.y * t20 + (genEnt->model->Mat.right.y * t19 + genEnt->model->Mat.up.y * t18);
            float t22 = genEnt->model->Mat.at.z;
            float t23 = genEnt->model->Mat.right.z * t19 + genEnt->model->Mat.up.z * t18;
            b->rotVec.x = genEnt->model->Mat.at.x * t20 + (genEnt->model->Mat.right.x * t19 + genEnt->model->Mat.up.x * t18);
            b->rotVec.y = t21;
            b->rotVec.z = t22 * t20 + t23;
            float t24 = (float)b->rotVec.z * (float)b->rotVec.z + ((float)b->rotVec.x * (float)b->rotVec.x + (float)t21 * (float)t21);
            if (fabsf(t24 - 1.0f) <= 1e-05f) {
                b->rotVec.x = (float)b->rotVec.x;
            } else if (fabsf(t24) <= 1e-05f) {
                b->rotVec.x = 0.0f;
                b->rotVec.y = 1.0f;
                b->rotVec.z = 0.0f;
            } else {
                float t25 = 1.0f / (t24 * xrsqrt(t24));
                b->rotVec.x *= t25;
                b->rotVec.y *= t25;
                b->rotVec.z *= t25;
            }
        }
        b->angVel = bg->angvel;
    }
    *outIndex = t1;
    i = b->baseFlags | 1;
    b->baseFlags = i;
    b->flags |= 1;
    if (!(i & 512)) {
        if (b->model) {
            World::ModelInstanceArticle *t26 = b->model->ngModelArt;
            if (t26) {
                Graphics::Scene *t27 = World::WorldPrivate::primaryScene;
                int v1;
                Graphics::Scene *v3;
                for (v1 = 0; v1 < t26->model.renderableCount; v1++) {
                    Graphics::Renderable3D *t28 = t26->model.renderables[v1];
                    if (t28->showScene != t27) {
                        t28->showScene = t27;
                        Graphics::Renderable3D *t29 = t26->model.renderables[v1];
                        void (Graphics::Scene::*fn2)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                        (t28->showScene->*fn2)(t29);
                        v3 = t28->showScene;
                    } else {
                        v3 = t27;
                    }
                }
            }
        }
        if (b->visUpdate) {
            b->visUpdate(b);
        }
    }
    return b;
}
#endif

// 0x80035010, size 0x118, line 1150
void xBoulderGenerator_Launch(xBoulderGenerator *bg, xVec3 *pnt, float t) {
    int i;
    xEntBoulder *t1 = xBoulderGenerator_LaunchBase(bg, &i);
    float v1;
    if (0.0f == t) {
        v1 = 2.0f;
    } else {
        v1 = t;
    }
    float t3 = 1.0f / v1;
    t1->vel.x = t3 * (pnt->x - t1->frame->mat.pos.x);
    t1->vel.z = t3 * (pnt->z - t1->frame->mat.pos.z);
    t1->vel.y = t3 * (pnt->y - t1->frame->mat.pos.y) + 0.5f * (t1->basset->gravity * v1);
    int t4 = i;
    int v2 = 0;
    int v3 = 0;
    while (v2 < bg->numBoulders) {
        *(int *)((char *)bg->boulderAges + v3) = *(int *)((char *)bg->boulderAges + v3) + 1;
        v2++;
        v3 += 4;
    }
    bg->boulderAges[t4] = 1;
}

// 0x80035130, size 0x44, line 1180
void xBoulderGenerator_GetLaunchPosition(xBoulderGenerator *a0, xVec3 *a1) {
    if (a0->isDirection) {
        ((VObj_1C_14_005A *)a0->objectPtr)->f14();
        return;
    }
    xVec3Copy(a1, (const xVec3 *)(*(int *)((char *)(xBoulderGenerator *)a0->objectPtr + 0x3c) + 80));
}

#ifdef NON_MATCHING
// 0x800351A0, size 0x4DC, line 1195. Compiles, but does not match the original code.
void xBoulderGenerator_EventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 pnt;
    xBase *v2;
    if (a3) {
        xBase *v1;
        if (((Sext::uid *)((char *)a3 + 0x10))->Get() != 0) {
            unsigned long long t1 = ((Sext::uid *)((char *)a3 + 0x10))->Get();
            xBase *t2 = zSceneFindObject(t1);
            xBase *toParamWidgetPtr;
            if (!t2) {
                unsigned long long t3 = ((Sext::uid *)((char *)a3 + 0x10))->Get();
                void *t4 = xSTFindAsset(t3, 0);
                toParamWidgetPtr = (xBase *)t4;
            } else {
                toParamWidgetPtr = t2;
            }
            v1 = toParamWidgetPtr;
        } else {
            v1 = 0;
        }
        v2 = v1;
    } else {
        v2 = 0;
    }
    switch (a2) {
    case 0x14db9cf0:
        xBoulderGenerator_GenBoulder((xBoulderGenerator *)a1);
        break;
    case 0x2700f1e1: {
        if ((unsigned int)*(int *)((char *)v2 + 0x8) != 0x49840000 && (unsigned int)*(int *)((char *)v2 + 0x8) != 0x49880000 && (unsigned int)*(int *)((char *)v2 + 0x8) != 0x49850000 && (unsigned int)*(int *)((char *)v2 + 0x8) != 0x499a0000) {
            if ((unsigned int)*(int *)((char *)v2 + 0x8) != 0x49810300) {
                if ((unsigned int)*(int *)((char *)v2 + 0x8) != 0x49a30000) {
                    if ((unsigned int)*(int *)((char *)v2 + 0x8) == 0x49950000) {
                        xVec3Copy__FP5xVec3PC5xVec3(&pnt, ((xMovePoint *)v2)->GetPos());
                        if (*(float *)((char *)a3 + 0x4) != 0.0f) {
                            pnt.x = *(float *)((char *)a3 + 0x4) * (2.0f * (xurand() - 0.5f)) + pnt.x;
                            pnt.y = *(float *)((char *)a3 + 0x4) * (2.0f * (xurand() - 0.5f)) + pnt.y;
                            pnt.z = *(float *)((char *)a3 + 0x4) * (2.0f * (xurand() - 0.5f)) + pnt.z;
                        }
                        xBoulderGenerator_Launch((xBoulderGenerator *)a1, &pnt, *(float *)a3);
                    }
                } else {
                    ((VObj_1C_14_9883 *)v2)->f14(&pnt);
                    if (*(float *)((char *)a3 + 0x4) != 0.0f) {
                        pnt.x = *(float *)((char *)a3 + 0x4) * (2.0f * (xurand() - 0.5f)) + pnt.x;
                        pnt.y = *(float *)((char *)a3 + 0x4) * (2.0f * (xurand() - 0.5f)) + pnt.y;
                        pnt.z = *(float *)((char *)a3 + 0x4) * (2.0f * (xurand() - 0.5f)) + pnt.z;
                    }
                    xBoulderGenerator_Launch((xBoulderGenerator *)a1, &pnt, *(float *)a3);
                }
            } else {
                xVec3 *t5 = zNPC::GetNPCPos((zNPCBase *)v2);
                if (t5) {
                    pnt.operator=(*t5);
                    if (*(float *)((char *)a3 + 0x4) != 0.0f) {
                        pnt.x = *(float *)((char *)a3 + 0x4) * (2.0f * (xurand() - 0.5f)) + pnt.x;
                        pnt.y = *(float *)((char *)a3 + 0x4) * (2.0f * (xurand() - 0.5f)) + pnt.y;
                        pnt.z = *(float *)((char *)a3 + 0x4) * (2.0f * (xurand() - 0.5f)) + pnt.z;
                    }
                    xBoulderGenerator_Launch((xBoulderGenerator *)a1, &pnt, *(float *)a3);
                }
            }
        } else {
            xVec3Copy__FP5xVec3PC5xVec3(&pnt, xEntGetPos__FPC4xEnt(v2));
            if (*(float *)((char *)a3 + 0x4) != 0.0f) {
                pnt.x = *(float *)((char *)a3 + 0x4) * (2.0f * (xurand() - 0.5f)) + pnt.x;
                pnt.y = *(float *)((char *)a3 + 0x4) * (2.0f * (xurand() - 0.5f)) + pnt.y;
                pnt.z = *(float *)((char *)a3 + 0x4) * (2.0f * (xurand() - 0.5f)) + pnt.z;
            }
            xBoulderGenerator_Launch((xBoulderGenerator *)a1, &pnt, *(float *)a3);
        }
        break;
    }
    case 0x158b0eb:
        pnt.x = *(float *)a3;
        pnt.y = *(float *)((char *)a3 + 0x4);
        pnt.z = *(float *)((char *)a3 + 0x8);
        xBoulderGenerator_Launch((xBoulderGenerator *)a1, &pnt, *(float *)((char *)a3 + 0xc));
        break;
    case 0x7aa9d27e: {
        xVec3Copy__FP5xVec3PC5xVec3(&pnt, (void *)(*(int *)((char *)v2 + 0x3c) + 80));
        int t6 = *(int *)((char *)v2 + 0x58);
        AddScale__5xVec3FRC5xVec3f(&pnt, ((xEntFrame *)t6)->getDpos(), *(float *)a3 * *(float *)((char *)a3 + 0x4) / globals.update_dt);
        if (*(float *)((char *)a3 + 0x8) != 0.0f) {
            pnt.x = *(float *)((char *)a3 + 0x8) * (2.0f * (xurand() - 0.5f)) + pnt.x;
            pnt.y = *(float *)((char *)a3 + 0x8) * (2.0f * (xurand() - 0.5f)) + pnt.y;
            pnt.z = *(float *)((char *)a3 + 0x8) * (2.0f * (xurand() - 0.5f)) + pnt.z;
        }
        xBoulderGenerator_Launch((xBoulderGenerator *)a1, &pnt, *(float *)a3);
        break;
    }
    case 0x389e01c0:
    case 0xa8b93047:
        xBoulderGenerator_Reset((xBoulderGenerator *)a1);
        break;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800356B0, size 0x44C, line 1309. Compiles, but does not match the original code.
void xBoulderGenerator_GenBoulder(xBoulderGenerator *bg) {
    int t1 = GetBoulderForGenerating(bg);
    int i = t1;
    xEntBoulder *b = bg->boulderList[t1];
    xEnt *genEnt = (xEnt *)bg->objectPtr;
    if (b != (xEntBoulder *)genEnt || !(int)xEntIsVisible__FPC4xEnt(b)) {
        xEntBoulder_Reset(b, globals.sceneCur);
        b->update = (void (*)(xEnt *, xScene *, float))xEntBoulder_Update;
        xVec3 launchPosition;
        xBoulderGenerator_GetLaunchPosition(bg, &launchPosition);
        if (bg->isDirection) {
            xVec3Copy__FP5xVec3PC5xVec3(&b->frame->mat.pos, &launchPosition);
        } else {
            xVec3Copy__FP5xVec3PC5xVec3(&b->frame->mat.pos, &launchPosition);
            if (!(b->asset->modelInstance.modelPrototypeID != genEnt->asset->modelInstance.modelPrototypeID)) {
                xMat3x3Copy__FP7xMat3x3PC7xMat3x3(b->frame, &genEnt->model->Mat);
                xMat3x3Copy__FP7xMat3x3PC7xMat3x3(&b->model->Mat, &genEnt->model->Mat);
            }
        }
        if (((const xBoulderGenerator *)bg)->bgasset->flags & 1 && !bg->isDirection) {
            xVec3 worldOffset;
            xMat3x3RMulVec__FP5xVec3PC7xMat3x3PC5xVec3(&worldOffset, &genEnt->model->Mat, &((const xBoulderGenerator *)bg)->bgasset->offset);
            xVec3AddTo__FP5xVec3PC5xVec3(&b->frame->mat.pos, &worldOffset);
        } else {
            xVec3AddTo__FP5xVec3PC5xVec3(&b->frame->mat.pos, &bg->bgasset->offset);
        }
        if (bg->bgasset->offsetRand != 0.0f) {
            float t2 = xurand();
            b->frame->mat.pos.x = bg->bgasset->offsetRand * (2.0f * (t2 - 0.5f)) + b->frame->mat.pos.x;
            float t3 = xurand();
            b->frame->mat.pos.y = bg->bgasset->offsetRand * (2.0f * (t3 - 0.5f)) + b->frame->mat.pos.y;
            float t4 = xurand();
            b->frame->mat.pos.z = bg->bgasset->offsetRand * (2.0f * (t4 - 0.5f)) + b->frame->mat.pos.z;
        }
        xVec3Copy__FP5xVec3PC5xVec3(&b->rotVec, &bg->initaxis);
        if (bg->bgasset->flags & 1 && !bg->isDirection) {
            xMat3x3RMulVec__FP5xVec3PC7xMat3x3PC5xVec3(&b->rotVec, &genEnt->model->Mat, &b->rotVec);
            xVec3Normalize__FP5xVec3PC5xVec3(&b->rotVec, &b->rotVec);
        }
        b->angVel = bg->angvel;
    }
    if (bg->lengthOfInitVel > 1e-05f && bg->bgasset->velAngleRand > 1e-05f) {
        float t5 = xurand();
        float p1c = t5 - 0.5f;
        float t6 = xurand();
        float p2c = t6 - 0.5f;
        float t7 = xsqrt__Ff(p1c * p1c + p2c * p2c);
        float nf = 1.0f / t7;
        if (nf < 1e-05f) {
            p1c = 1.0f;
            p2c = 0.0f;
        } else {
            p1c *= nf;
            p2c *= nf;
        }
        xVec3 perpRand;
        xVec3SMul__FP5xVec3PC5xVec3f(&perpRand, &bg->perp1, p1c);
        AddScale__5xVec3FRC5xVec3f(&perpRand, &bg->perp2, p2c);
        float t8 = xurand();
        float randAng = bg->bgasset->velAngleRand * (t8 - 0.5f);
        randAng = 0.017453292f * randAng;
        float t9 = xcos__Ff(randAng);
        p1c = t9;
        float t10 = xsin__Ff(randAng);
        randAng = t10;
        xVec3SMul__FP5xVec3PC5xVec3f(&b->vel, &bg->initvel, p1c);
        AddScale__5xVec3FRC5xVec3f(&b->vel, &perpRand, randAng);
    } else {
        xVec3Copy__FP5xVec3PC5xVec3(&b->vel, &bg->initvel);
    }
    if (bg->bgasset->velMagRand > 1e-05f) {
        if (bg->lengthOfInitVel > 1e-05f) {
            float t11 = xurand();
            float sclMag = bg->bgasset->velMagRand * t11 + 1.0f;
            xVec3SMulBy__FP5xVec3f(&b->vel, sclMag);
        } else {
            float t12 = xurand();
            b->vel.x = bg->bgasset->velMagRand * (2.0f * (t12 - 0.5f));
            float t13 = xurand();
            b->vel.y = bg->bgasset->velMagRand * (2.0f * (t13 - 0.5f));
            float t14 = xurand();
            b->vel.z = bg->bgasset->velMagRand * (2.0f * (t14 - 0.5f));
        }
    }
    if (bg->bgasset->flags & 1 && !bg->isDirection) {
        xMat3x3RMulVec__FP5xVec3PC7xMat3x3PC5xVec3(&b->vel, &genEnt->model->Mat, &b->vel);
    }
    BoulderGen_GiveBirth(bg, i);
}
#endif
