// 0x8013EFF0, size 0xCC, line 93
void zNPCSwarmMean::Type::CreateAnimTable(xAnimTable *table) {
    xAnimTableNewState(table, "SWARM_IDLE", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "SWARM_MOVE", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
}

// 0x8013F0C0, size 0x15C, line 100
void zNPCSwarmMean::Type::InitTypeParameters() {
    zNPCSwarmMean::sStinkBugEntParams.modelScaleMultiplier = 1.0f;
    zNPCSwarmMean::sStinkBugEntParams.collisionChkBy &= 239;
    zNPCSwarmMean::sStinkBugEntParams.collisionType = (eNPCEntityCollType)0;
    zNPCSwarmMean::sMothEntParams.modelScaleMultiplier = 2.0f;
    zNPCSwarmMean::sMothEntParams.collisionChkBy &= 239;
    zNPCSwarmMean::sMothEntParams.collisionType = (eNPCEntityCollType)0;
    zNPCSwarmMean::sAntEntParams.modelScaleMultiplier = 2.0f;
    zNPCSwarmMean::sAntEntParams.collisionChkBy &= 239;
    zNPCSwarmMean::sAntEntParams.collisionType = (eNPCEntityCollType)0;
    zNPCSwarmMean::sCombatParams.hitReactionTable = sSwarmCombatReactionTable;
    zNPCSwarmMean::sCombatParams.hitReactionTableCount = 3;
    zNPCSwarmMean::sGroundFlockingParams.alignmentOn = false;
    zNPCSwarmMean::sGroundFlockingParams.seperationNeighbourRadius = 3.0f;
    zNPCSwarmMean::sGroundFlockingParams.playerAvoidanceRadius = 5.0f;
    zNPCSwarmMean::sGroundFlockingParams.playerAvoidanceMultiplier = 0.0f;
    zNPCSwarmMean::sGroundFlockingParams.playerAvoianceOn = false;
    zNPCSwarmMean::sGroundFlockingParams.cohesionMultiplier = 1.0f;
    zNPCSwarmMean::sGroundFlockingParams.maxAcc = 50.0f;
    zNPCSwarmMean::sGroundFlockingParams.seekMultiplier = 0.7f;
    zNPCSwarmMean::sGroundFlockingParams.fleeMultiplier = 3.0f;
    zNPCSwarmMean::sGroundFlockingParams.fleeRadius = 10.0f;
    zNPCSwarmMean::sGroundFlockingParamsMiniGame.alignmentOn = false;
    zNPCSwarmMean::sGroundFlockingParamsMiniGame.seperationNeighbourRadius = 3.0f;
    zNPCSwarmMean::sGroundFlockingParamsMiniGame.playerAvoidanceRadius = 1.6f;
    zNPCSwarmMean::sGroundFlockingParamsMiniGame.playerAvoidanceMultiplier = 1.2f;
    zNPCSwarmMean::sGroundFlockingParamsMiniGame.playerAvoianceOn = true;
    zNPCSwarmMean::sGroundFlockingParamsMiniGame.cohesionOn = false;
    zNPCSwarmMean::sGroundFlockingParamsMiniGame.cohesionMultiplier = 1.0f;
    zNPCSwarmMean::sGroundFlockingParamsMiniGame.maxAcc = 50.0f;
    zNPCSwarmMean::sGroundFlockingParamsMiniGame.seekMultiplier = 0.7f;
    zNPCSwarmMean::sGroundFlockingParamsMiniGame.fleeMultiplier = 3.0f;
    zNPCSwarmMean::sGroundFlockingParamsMiniGame.fleeRadius = 10.0f;
    zNPCSwarmMean::sFlyingFlockingParams.alignmentOn = false;
    zNPCSwarmMean::sFlyingFlockingParams.seperationNeighbourRadius = 3.0f;
    zNPCSwarmMean::sFlyingFlockingParams.playerAvoidanceRadius = 5.0f;
    zNPCSwarmMean::sFlyingFlockingParams.playerAvoidanceMultiplier = 0.0f;
    zNPCSwarmMean::sFlyingFlockingParams.playerAvoianceOn = false;
    zNPCSwarmMean::sFlyingFlockingParams.cohesionMultiplier = 1.0f;
    zNPCSwarmMean::sFlyingFlockingParams.maxAcc = 50.0f;
    zNPCSwarmMean::sFlyingFlockingParams.seekMultiplier = 0.7f;
    zNPCSwarmMean::sFlyingFlockingParams.fleeMultiplier = 3.0f;
    zNPCSwarmMean::sFlyingFlockingParams.fleeRadius = 10.0f;
    zNPCSwarmMean::sFlyingFlockingParams.gravityOn = false;
}

// 0x8013F220, size 0x8, line 169
int zNPCSwarmMean::GetNumberOfChildren() {
    return this->numberOfSwarmers;
}

// 0x8013F230, size 0x10, line 176
xBase *zNPCSwarmMean::GetChild(int a0) {
    return this->entities[a0];
}

// 0x8013F240, size 0x5C, line 197
static inline int NPCGetsDamage_1(zNPCSwarmMean *self, zNPCEntity *t1) {
    int v1;
    for (v1 = 0; v1 < self->numberOfSwarmers; v1++) {
        if (self->entities[v1] == t1) {
            return v1;
        }
    }
    return -1;
}
void zNPCSwarmMean::NPCGetsDamage(const zNPCGetsDamageInfo &a0) {
    int v2;
    if (a0.hitReaction != 3) {
        return;
    }
    v2 = NPCGetsDamage_1(this, a0.npcEntity);
    if (v2 == -1) {
        return;
    }
    this->KillMember(v2, 0);
}

// 0x8013F2A0, size 0x4, line 213
void zNPCSwarmMean::NPCGivesDamage(const zNPCGivesDamageInfo &a0) {
}

#ifdef NON_MATCHING
// 0x8013F2B0, size 0x9E0, line 229. Compiles, but does not match the original code.
void zNPCSwarmMean::Initialize(const zNPCStatus *a0) {
    Sext::SwarmMean *npcassSwarm;
    npcassSwarm = (Sext::SwarmMean *)this->npcAsset;
    zCharacterAsset *t1 = this->characterAsset;
    unsigned long long t2 = this->npcAsset->WallNet.internalUid;
    this->npcWallNet = 0;
    if (t2 != 0) {
        xBase *t3 = zSceneFindObject(t2);
        if (t3 && t3->baseType == 0x49c50000) {
            this->npcWallNet = (zWallNet *)t3;
        }
    }
    int i;
    i = 4;
    zNPCSwarmMean *v4 = this;
    for (int i4 = 0; i4 < i; i4++) {
        v4->memberStatus[0] = -1;
        ((xVec3 *)v4->moveAccumulator)->assign(0.0f);
        v4->memberStatus[1] = -1;
        v4->memberStatus[2] = -1;
        v4->memberStatus[3] = -1;
        v4->extraCarryObjectNum[0] = -1;
        v4->extraCarryObjectNum[1] = -1;
        v4->extraCarryObjectNum[2] = -1;
        ((xVec3 *)&v4->moveAccumulator[3])->assign(0.0f);
        v4->memberStatus[4] = -1;
        v4->memberStatus[5] = -1;
        v4->memberStatus[6] = -1;
        v4->extraCarryObjectNum[3] = -1;
        v4->extraCarryObjectNum[4] = -1;
        v4->extraCarryObjectNum[5] = -1;
        ((xVec3 *)&v4->moveAccumulator[6])->assign(0.0f);
        v4->memberStatus[7] = -1;
        v4->memberStatus[8] = -1;
        v4->memberStatus[9] = -1;
        v4->extraCarryObjectNum[6] = -1;
        v4->extraCarryObjectNum[7] = -1;
        v4->extraCarryObjectNum[8] = -1;
        ((xVec3 *)&v4->moveAccumulator[9])->assign(0.0f);
        v4->memberStatus[10] = -1;
        v4->memberStatus[11] = -1;
        v4->memberStatus[12] = -1;
        v4->extraCarryObjectNum[9] = -1;
        v4->extraCarryObjectNum[10] = -1;
        v4->extraCarryObjectNum[11] = -1;
        ((xVec3 *)&v4->moveAccumulator[12])->assign(0.0f);
        v4->memberStatus[13] = -1;
        v4->memberStatus[14] = -1;
        v4->memberStatus[15] = -1;
        v4->moveAccumulator[15] = 0.0f;
        v4->extraCarryObjectNum[12] = -1;
        v4->extraCarryObjectNum[13] = -1;
        v4->extraCarryObjectNum[14] = -1;
        v4->extraCarryObjectNum[15] = -1;
        v4 = (zNPCSwarmMean *)&v4->npcAsset;
    }
    this->numberOfSwarmers = npcassSwarm->MemberNumber;
    zNPCEntityParams *entParams;
    switch (npcassSwarm->SwarmVariant) {
    default: {
        entParams = &zNPCSwarmMean::sAntEntParams;
        break;
    }
    case 0:
    case 1: {
        entParams = &zNPCSwarmMean::sStinkBugEntParams;
        break;
    }
    case 2: {
        entParams = &zNPCSwarmMean::sMothEntParams;
        break;
    }
    }
    int i_2 = 0;
    float t5 = xVec3::m_Null.x;
    float t6 = xVec3::m_Null.y;
    float t7 = xVec3::m_Null.z;
    float t8 = xVec3::m_Ones.x;
    float t9 = xVec3::m_Ones.y;
    float t10 = xVec3::m_Ones.z;
    zNPCSwarmMean *v5;
    void *v6;
    void *v7;
    void *v8;
    void *v9;
    int v10;
    int v11;
    xVec3 tmp2;
    xVec3 tmp3;
    for (v5 = this; i_2 < this->numberOfSwarmers; i_2++) {
        void *t11 = zNPCManager::factory.AllocMemStatic(560);
        if (!t11) {
            v6 = 0;
        } else {
            if (t11) {
                *(int *)((char *)(zNPCEntityParams *)t11 + 0xb8) = 0;
                *(int *)((char *)(zNPCEntityParams *)t11 + 0x1c) = (int)__vt__10zNPCEntity;
                *(int *)((char *)(zNPCEntityParams *)t11 + 0xbc) = (int)(__vt__10zNPCEntity + 9);
                ((xVec3 *)((char *)(zNPCEntityParams *)t11 + 0xf0))->assign(t5, t6, t7);
                ((xVec3 *)((char *)(zNPCEntityParams *)t11 + 0xfc))->assign(t8, t9, t10);
                *(int *)((char *)(zNPCEntityParams *)t11 + 0x108) = 0;
                *(unsigned char *)((char *)(zNPCEntityParams *)t11 + 0x118) = 0;
                *(int *)((char *)(zNPCEntityParams *)t11 + 0x15c) = 0;
                *(int *)((char *)(zNPCEntityParams *)t11 + 0x134) = 0;
                *(unsigned char *)((char *)(zNPCEntityParams *)t11 + 0x22c) = 0;
                *(unsigned char *)((char *)(zNPCEntityParams *)t11 + 0x22d) = 0;
                *(int *)((char *)(zNPCEntityParams *)t11 + 0x154) = 0;
                *(int *)((char *)(zNPCEntityParams *)t11 + 0x158) = 0;
                *(int *)((char *)(zNPCEntityParams *)t11 + 0xc0) = *(int *)&g_I3;
                *(int *)((char *)(zNPCEntityParams *)t11 + 0xc4) = *(int *)((char *)&g_I3 + 0x4);
                *(int *)((char *)(zNPCEntityParams *)t11 + 0xc8) = *(int *)((char *)&g_I3 + 0x8);
                *(int *)((char *)(zNPCEntityParams *)t11 + 0xcc) = g_I3.flags;
                *(int *)((char *)(zNPCEntityParams *)t11 + 0xd0) = *(int *)((char *)&g_I3 + 0x10);
                *(int *)((char *)(zNPCEntityParams *)t11 + 0xd4) = *(int *)((char *)&g_I3 + 0x14);
                *(int *)((char *)(zNPCEntityParams *)t11 + 0xd8) = *(int *)((char *)&g_I3 + 0x18);
                *(int *)((char *)(zNPCEntityParams *)t11 + 0xdc) = g_I3.pad1;
                *(int *)((char *)(zNPCEntityParams *)t11 + 0xe0) = *(int *)((char *)&g_I3 + 0x20);
                *(int *)((char *)(zNPCEntityParams *)t11 + 0xe4) = *(int *)((char *)&g_I3 + 0x24);
                *(int *)((char *)(zNPCEntityParams *)t11 + 0xe8) = *(int *)((char *)&g_I3 + 0x28);
                *(int *)((char *)(zNPCEntityParams *)t11 + 0xec) = g_I3.pad2;
                *(unsigned char *)((char *)(zNPCEntityParams *)t11 + 0x22e) = 0;
            }
            v6 = t11;
        }
        v5->entities[0] = (zNPCEntity *)v6;
        void *t12 = zNPCManager::factory.AllocMemStatic(172);
        if (!t12) {
            v7 = 0;
        } else {
            if (t12) {
                ((zNPCEntityParams *)t12)->modelScaleMultiplier = 0.0f;
                ((zNPCEntityParams *)t12)->collisionType = (eNPCEntityCollType)__vt__14zNPCExtraModel;
                *(unsigned char *)((char *)(zNPCEntityParams *)t12 + 0xaa) = 0;
                *(unsigned char *)((char *)(zNPCEntityParams *)t12 + 0xa9) = 0;
                *(unsigned char *)((char *)(zNPCEntityParams *)t12 + 0xa8) = 0;
            }
            v7 = t12;
        }
        v5->extraModel1[0] = (zNPCExtraModel *)v7;
        void *t13 = zNPCManager::factory.AllocMemStatic(172);
        if (!t13) {
            v8 = 0;
        } else {
            if (t13) {
                ((zNPCEntityParams *)t13)->modelScaleMultiplier = 0.0f;
                ((zNPCEntityParams *)t13)->collisionType = (eNPCEntityCollType)__vt__14zNPCExtraModel;
                *(unsigned char *)((char *)(zNPCEntityParams *)t13 + 0xaa) = 0;
                *(unsigned char *)((char *)(zNPCEntityParams *)t13 + 0xa9) = 0;
                *(unsigned char *)((char *)(zNPCEntityParams *)t13 + 0xa8) = 0;
            }
            v8 = t13;
        }
        v5->extraModel2[0] = (zNPCExtraModel *)v8;
        void *t14 = zNPCManager::factory.AllocMemStatic(60);
        if (!t14) {
            v9 = 0;
        } else {
            if (t14) {
                ((zNPCEntityParams *)t14)->modelScaleMultiplier = 0.0f;
                ((zNPCEntityParams *)t14)->collisionType = (eNPCEntityCollType)__vt__6zNPCFX;
                ((zNPCEntityParams *)t14)->cpMass = 0.0f;
                ((zNPCEntityParams *)t14)->beforeAnimMatricesFn = 0;
                ((zNPCEntityParams *)t14)->model = 0;
            }
            v9 = t14;
        }
        v5->entFXs[0] = (zNPCFX *)v9;
        v5->memberStatus[0] = 0;
        ((VObj_1C_19_6EA4 *)v5->entities[0])->f19(entParams);
        v5->entities[0]->owner = this;
        ((VObj_4_0_E8EA *)&v5->entities[0]->owner)->f0(0);
        ((VObj_1C_21_663C *)v5->entities[0])->f21();
        zNPCEntity *t15 = v5->entities[0];
        if (t15->enabled) {
            hkpShapePhantom *t16 = t15->pPhantomObject;
            if (t16) {
                xHavok_RemoveFromSimWorldPhantom(t16);
                t15->pPhantomObject = 0;
            }
            hkpCharacterProxy *t17 = t15->pCharacterProxy;
            if (t17) {
                if (*(unsigned short *)((char *)t17 + 0x4)) {
                    short t18 = *(short *)((char *)t17 + 0x6);
                    *(unsigned short *)((char *)t17 + 0x6) = t18 - 1;
                    if (!(short)(t18 - 1) && t17) {
                        ((VObj_0_0_E8EA *)t17)->f0(1);
                    }
                }
                t15->pCharacterProxy = 0;
            }
            hkpRigidBody *t19 = t15->pRigidBody;
            if (t19) {
                xHavok_RemoveFromSimWorld(t19);
                t15->pRigidBody = 0;
            }
            if (t15->visible) {
                if ((t15->flags & 5) == 1) {
                    t15->flags = (*(unsigned int *)((char *)t15 + 0x2c) >> 24) & 254;
                    xModelInstance *t20 = t15->model;
                    if (t20) {
                        xModelHide(t20);
                    }
                    void (*t21)(xEnt *) = t15->visUpdate;
                    if (t21) {
                        t21(t15);
                    }
                }
                xOGRenderHelper::ModelHelperInfo *t22 = t15->modelHelperInfo;
                if (t22) {
                    World::ModelInstanceArticle *t23 = t22->modelArticle;
                    Graphics::Scene *t24 = World::WorldPrivate::primaryScene;
                    v10 = 0;
                    for (v11 = 0; v11 < t23->model.renderableCount; v11++) {
                        int t25 = *(int *)((char *)t23->model.renderables + v10);
                        if (*(int *)((char *)t25 + 0xcc)) {
                            *(int *)((char *)t25 + 0xcc) = 0;
                            void (Graphics::Scene::*fn12)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                            (t24->*fn12)((Graphics::Renderable *)*(int *)((char *)t23->model.renderables + v10));
                        }
                        v10 += 4;
                    }
                }
                t15->visible = false;
            }
            t15->baseFlags &= 65534;
            xAnimVFX_RemovePairs(t15);
            xAnimSFX_RemovePairs(t15);
            t15->enabled = false;
        }
        if (t1->ExtraModels.count >= 1) {
            zNPCExtraModel *t26 = v5->extraModel1[0];
            tmp3.assign(entParams->modelScaleMultiplier);
            t26->modelInstanceAsset = (World::ModelInstanceAsset *)t1->ExtraModels.data._p;
            if (&g_I3) {
                xMat4x3Copy(&t26->initialMatrix, &g_I3);
                t26->matSet = true;
            } else {
                t26->matSet = false;
            }
            t26->initialScale.assign(tmp3.x, tmp3.y, tmp3.z);
            t26->scaleSet = true;
            v5->extraModel1[0]->owner = this;
            ((VObj_4_0_E8EA *)v5->extraModel1[0])->f0(0);
            ((VObj_4_3_663C *)v5->extraModel1[0])->f3();
        }
        if (t1->ExtraModels.count >= 2) {
            zNPCExtraModel *t27 = v5->extraModel2[0];
            tmp2.assign(entParams->modelScaleMultiplier);
            t27->modelInstanceAsset = (World::ModelInstanceAsset *)(t1->ExtraModels.data._p + 64);
            if (&g_I3) {
                xMat4x3Copy(&t27->initialMatrix, &g_I3);
                t27->matSet = true;
            } else {
                t27->matSet = false;
            }
            t27->initialScale.assign(tmp2.x, tmp2.y, tmp2.z);
            t27->scaleSet = true;
            v5->extraModel2[0]->owner = this;
            ((VObj_4_0_E8EA *)v5->extraModel2[0])->f0(0);
            ((VObj_4_3_663C *)v5->extraModel2[0])->f3();
        }
        v5->entFXs[0]->owner = this;
        ((VObj_4_0_E8EA *)v5->entFXs[0])->f0(0);
        ((VObj_4_3_663C *)v5->entFXs[0])->f3();
        v5->entFXs[0]->customEnt = v5->entities[0];
        v5 = (zNPCSwarmMean *)((char *)v5 + 0x4);
    }
    this->extraCarryObjects[0] = 0;
    this->extraCarryObjects[1] = 0;
    this->extraCarryObjects[2] = 0;
    this->extraCarryObjects[3] = 0;
    this->extraCarryObjects[4] = 0;
    this->extraCarryObjects[5] = 0;
    this->extraCarryObjects[6] = 0;
    this->extraCarryObjects[7] = 0;
    if (npcassSwarm->SwarmVariant == 3) {
        unsigned int t28 = t1->ExtraModels.count - 2;
        this->numberOfExtraCarryObjects = t28;
        unsigned int v13;
        if ((int)t28 < 8) {
            v13 = t28;
        } else {
            v13 = 8;
        }
        this->numberOfExtraCarryObjects = v13;
        int i_3 = 0;
        zNPCSwarmMean *v14;
        void *v15;
        xVec3 tmp1;
        for (v14 = this; i_3 < this->numberOfExtraCarryObjects; i_3++, v14 = (zNPCSwarmMean *)((char *)v14 + 0x4)) {
            void *t29 = zNPCManager::factory.AllocMemStatic(172);
            if (!t29) {
                v15 = 0;
            } else {
                if (t29) {
                    ((zNPCEntityParams *)t29)->modelScaleMultiplier = 0.0f;
                    ((zNPCEntityParams *)t29)->collisionType = (eNPCEntityCollType)__vt__14zNPCExtraModel;
                    *(unsigned char *)((char *)(zNPCEntityParams *)t29 + 0xaa) = 0;
                    *(unsigned char *)((char *)(zNPCEntityParams *)t29 + 0xa9) = 0;
                    *(unsigned char *)((char *)(zNPCEntityParams *)t29 + 0xa8) = 0;
                }
                v15 = t29;
            }
            v14->extraCarryObjects[0] = (zNPCExtraModel *)v15;
            tmp1.assign(entParams->modelScaleMultiplier);
            *(int *)((char *)(zNPCEntityParams *)v15 + 0xa4) = t1->ExtraModels.data._p + ((i_3 + 2) << 6);
            if (&g_I3) {
                *(int *)((char *)(zNPCEntityParams *)v15 + 0x48) = *(int *)&g_I3;
                *(int *)((char *)(zNPCEntityParams *)v15 + 0x4c) = *(int *)((char *)&g_I3 + 0x4);
                *(int *)((char *)(zNPCEntityParams *)v15 + 0x50) = *(int *)((char *)&g_I3 + 0x8);
                *(int *)((char *)(zNPCEntityParams *)v15 + 0x54) = g_I3.flags;
                *(int *)((char *)(zNPCEntityParams *)v15 + 0x58) = *(int *)((char *)&g_I3 + 0x10);
                *(int *)((char *)(zNPCEntityParams *)v15 + 0x5c) = *(int *)((char *)&g_I3 + 0x14);
                *(int *)((char *)(zNPCEntityParams *)v15 + 0x60) = *(int *)((char *)&g_I3 + 0x18);
                *(int *)((char *)(zNPCEntityParams *)v15 + 0x64) = g_I3.pad1;
                *(int *)((char *)(zNPCEntityParams *)v15 + 0x68) = *(int *)((char *)&g_I3 + 0x20);
                *(int *)((char *)(zNPCEntityParams *)v15 + 0x6c) = *(int *)((char *)&g_I3 + 0x24);
                *(int *)((char *)(zNPCEntityParams *)v15 + 0x70) = *(int *)((char *)&g_I3 + 0x28);
                *(int *)((char *)(zNPCEntityParams *)v15 + 0x74) = g_I3.pad2;
                *(int *)((char *)(zNPCEntityParams *)v15 + 0x78) = *(int *)((char *)&g_I3 + 0x30);
                *(int *)((char *)(zNPCEntityParams *)v15 + 0x7c) = *(int *)((char *)&g_I3 + 0x34);
                *(int *)((char *)(zNPCEntityParams *)v15 + 0x80) = *(int *)((char *)&g_I3 + 0x38);
                *(int *)((char *)(zNPCEntityParams *)v15 + 0x84) = g_I3.pad3;
                *(unsigned char *)((char *)(zNPCEntityParams *)v15 + 0xa8) = 1;
            } else {
                *(unsigned char *)((char *)(zNPCEntityParams *)v15 + 0xa8) = 0;
            }
            ((xVec3 *)((char *)(zNPCEntityParams *)v15 + 0x94))->assign(tmp1.x, tmp1.y, tmp1.z);
            *(unsigned char *)((char *)(zNPCEntityParams *)v15 + 0xa9) = 1;
            v14->extraCarryObjects[0]->owner = this;
            ((VObj_4_0_E8EA *)v14->extraCarryObjects[0])->f0(0);
            ((VObj_4_3_663C *)v14->extraCarryObjects[0])->f3();
        }
    } else {
        this->numberOfExtraCarryObjects = 0;
    }
    this->initialized = true;
}
#endif

// 0x8013FC90, size 0x198, line 351
void zNPCSwarmMean::Uninitialize(zNPCStatus *npcStatus) {
    int t1;
    int t2;
    int t3;
    int t5;
    int t4;
    zNPCSwarmMean *v1;
    zNPCSwarmMean *v3;
    int i;
    int v2;
    v1 = this;
    i = 0;
    while (i < *(int *)((char *)this + 0x7a0)) {
        t1 = *(int *)((char *)v1 + 0x780);
        if (t1) {
            if (*(int *)t1) {
                ((VObj_4_1_E672 *)t1)->f1(npcStatus);
                *(int *)t1 = 0;
            }
            *(int *)((char *)v1 + 0x780) = 0;
        }
        v1 = (zNPCSwarmMean *)((char *)v1 + 0x4);
        i++;
    }
    v2 = 0;
    v3 = this;
    while (v2 < *(int *)((char *)this + 0x77c)) {
        t2 = *(int *)((char *)v3 + 0x37c);
        if (t2) {
            if (*(int *)t2) {
                ((VObj_4_1_E672 *)t2)->f1(npcStatus);
                *(int *)t2 = 0;
            }
            *(int *)((char *)v3 + 0x37c) = 0;
        }
        t3 = *(int *)((char *)v3 + 0x27c);
        if (t3) {
            if (*(int *)t3) {
                ((VObj_4_1_E672 *)t3)->f1(npcStatus);
                *(int *)t3 = 0;
            }
            *(int *)((char *)v3 + 0x27c) = 0;
        }
        t4 = *(int *)((char *)v3 + 0x17c);
        if (t4) {
            if (*(int *)t4) {
                ((VObj_4_1_E672 *)t4)->f1(npcStatus);
                *(int *)t4 = 0;
            }
            *(int *)((char *)v3 + 0x17c) = 0;
        }
        if (*(int *)((char *)v3 + 0x7c)) {
            t5 = *(int *)((char *)v3 + 0x7c) + 184;
            if (*(int *)((char *)*(int *)((char *)v3 + 0x7c) + 0xb8)) {
                ((VObj_4_1_E672 *)t5)->f1(npcStatus);
                *(int *)t5 = 0;
            }
            *(int *)((char *)v3 + 0x7c) = 0;
        }
        v3 = (zNPCSwarmMean *)((char *)v3 + 0x4);
        v2++;
    }
    *(unsigned char *)((char *)this + 0x7b9) = 0;
}

#ifdef NON_MATCHING
// 0x8013FE30, size 0x244, line 394. Compiles, but does not match the original code.
static inline int SystemEvent_1(zNPCSwarmMean *self, xBase *a1) {
    int childNumToKill;
    for (childNumToKill = 0; childNumToKill < self->numberOfSwarmers; childNumToKill++) {
        if (self->entities[childNumToKill] == (zNPCEntity *)a1) {
            return childNumToKill;
        }
    }
    childNumToKill = -1;
    return childNumToKill;
}
void zNPCSwarmMean::SystemEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    int childNumToKill;
    int t1;
    int to_param_widget_id;
    zNPCSteeringFlocking *compSteering;
    int to_param_widget_id_2;
    zNPCSteeringFlocking *compSteering_2;
    int to_param_widget_id_3;
    zNPCSteeringFlocking *compSteering_3;
    int to_param_widget_id_4;
    zNPCSteeringFlocking *compSteering_4;
    zNPCSteeringFlocking *compSteering_5;
    zNPCSteeringFlocking *compSteering_6;
    switch ((int)a2) {
    case -171902091:
        this->SpawnNewMember();
        break;
    case -1184300136: {
        if (a1 && a1->baseType == 0x49810280) {
            childNumToKill = SystemEvent_1(this, a1);
            if (childNumToKill == -1) {
                return;
            }
            this->KillMember(childNumToKill, 0);
            return;
        }
        t1 = this->GetRandomAliveChildNum();
        childNumToKill = t1;
        if (t1 == -1) {
            return;
        }
        this->KillMember(childNumToKill, 0);
        return;
    }
    case 1344317701: {
        to_param_widget_id = 0;
        if (a3) {
            to_param_widget_id = (unsigned int)((EventActionEnt *)a3)->paramWidgetAssetID.internalUid;
        }
        compSteering = (zNPCSteeringFlocking *)this->npcSteeringOld;
        if (!compSteering) {
            return;
        }
        compSteering->SetAttrReplStatus((long long)to_param_widget_id, true, true);
        return;
    }
    case -323110788: {
        to_param_widget_id_2 = 0;
        if (a3) {
            to_param_widget_id_2 = (unsigned int)((EventActionEnt *)a3)->paramWidgetAssetID.internalUid;
        }
        compSteering_2 = (zNPCSteeringFlocking *)this->npcSteeringOld;
        if (!compSteering_2) {
            return;
        }
        compSteering_2->SetAttrReplStatus((long long)to_param_widget_id_2, true, false);
        return;
    }
    case 1020745972: {
        to_param_widget_id_3 = 0;
        if (a3) {
            to_param_widget_id_3 = (unsigned int)((EventActionEnt *)a3)->paramWidgetAssetID.internalUid;
        }
        compSteering_3 = (zNPCSteeringFlocking *)this->npcSteeringOld;
        if (!compSteering_3) {
            return;
        }
        compSteering_3->SetAttrReplStatus((long long)to_param_widget_id_3, false, true);
        return;
    }
    case 2067797921: {
        to_param_widget_id_4 = 0;
        if (a3) {
            to_param_widget_id_4 = (unsigned int)((EventActionEnt *)a3)->paramWidgetAssetID.internalUid;
        }
        compSteering_4 = (zNPCSteeringFlocking *)this->npcSteeringOld;
        if (!compSteering_4) {
            return;
        }
        compSteering_4->SetAttrReplStatus((long long)to_param_widget_id_4, false, false);
        return;
    }
    case 615264694: {
        compSteering_5 = (zNPCSteeringFlocking *)this->npcSteeringOld;
        if (!compSteering_5) {
            return;
        }
        compSteering_5->SetExtraAttractor((xEnt *)a0, true);
        return;
    }
    case -824714: {
        compSteering_6 = (zNPCSteeringFlocking *)this->npcSteeringOld;
        if (!compSteering_6) {
            return;
        }
        compSteering_6->SetExtraAttractor((xEnt *)a0, false);
        return;
    }
    default:
        this->zNPCBase::SystemEvent(a0, a1, a2, a3);
        break;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80140080, size 0x49C, line 526. Compiles, but does not match the original code.
bool zNPCSwarmMean::Activate(const zNPCStatus *npcStatus) {
    void *t1 = zNPCManager::factory.AllocMem(6268, (eFactoryMemType)9);
    void *v2;
    if (!t1) {
        v2 = 0;
    } else {
        void *v1;
        if (t1) {
            void *t2 = __ct__20zNPCSteeringFlockingFv(t1);
            v1 = t2;
        } else {
            v1 = t1;
        }
        v2 = v1;
    }
    this->npcSteeringOld = (zNPCSteeringOld *)v2;
    void *t3 = zNPCManager::factory.AllocMem(28, (eFactoryMemType)7);
    void *v3;
    if (!t3) {
        v3 = 0;
    } else {
        v3 = t3;
        if (t3) {
            *(int *)t3 = 0;
            *(int *)((char *)t3 + 0x4) = (int)__vt__10zNPCCombat;
            *(int *)((char *)t3 + 0x10) = (int)__vt__27zNPCCombatCollisionListener;
        }
    }
    this->npcCombat = (zNPCCombat *)v3;
    zNPCSteeringOld *t4 = this->npcSteeringOld;
    if (!t4 || !v3) {
        this->BaseDeactivate();
        return false;
    }
    t4->owner = this;
    t4->Attached(npcStatus);
    this->npcCombat->SetParameters(&zNPCSwarmMean::sCombatParams);
    this->npcCombat->owner = this;
    this->npcCombat->Attached(npcStatus);
    Sext::NPCAsset *t5 = this->npcAsset;
    this->memberSpawnTimeAcc = 0.0f;
    float t6 = ((Sext::SwarmMean *)t5)->SpawnPeriod;
    this->avgMemberSpawnPeriod = t6;
    float t7 = (float)floor(4.0);
    float v4;
    if (4.0f == t7) {
        unsigned int t8 = (unsigned int)t7;
        v4 = t6 * zRandDist_Gamma_Int(t8) / 4.0f;
    } else if (0.0f == t7) {
        v4 = t6 * zRandDist_Gamma_Frac(4.0f) / 4.0f;
    } else {
        float t9 = 4.0f - t7;
        float t10 = zRandDist_Gamma_Frac(t9);
        unsigned int t11 = (unsigned int)t7;
        v4 = t6 * (zRandDist_Gamma_Int(t11) + t10) / 4.0f;
    }
    float v5 = t6 * 5.0f;
    if (v4 < v5) {
        v5 = v4;
    }
    float v6;
    if (t6 / 5.0f > v5) {
        v6 = t6 / 5.0f;
    } else {
        float v7;
        if (v4 < t6 * 5.0f) {
            v7 = v4;
        } else {
            v7 = t6 * 5.0f;
        }
        v6 = v7;
    }
    this->nextMemberSpawnPeriod = v6;
    this->remainingSpawns = this->numberOfSwarmers;
    zNPCSteeringFlocking *compSteering = (zNPCSteeringFlocking *)this->npcSteeringOld;
    switch ((int)((Sext::SwarmMean *)t5)->SwarmVariant) {
    case 2: {
        float minHeight = t5->EntAsset.Pos.y - ((Sext::SwarmMean *)t5)->Moth.HeightDown;
        float maxHeight = t5->EntAsset.Pos.y + ((Sext::SwarmMean *)t5)->Moth.HeightUp;
        compSteering->isFlying = 1;
        compSteering->flockingHeightMax = maxHeight;
        compSteering->flockingHeightMin = minHeight;
        compSteering->SetSteeringParams(&zNPCSwarmMean::sFlyingFlockingParams);
        break;
    }
    case 0:
    case 3:
        compSteering->SetSteeringParams(&zNPCSwarmMean::sGroundFlockingParams);
        break;
    case 1:
        compSteering->SetSteeringParams(&zNPCSwarmMean::sGroundFlockingParamsMiniGame);
        break;
    }
    if ((int)((Sext::SwarmMean *)t5)->AttractorsList.count) {
        compSteering->SetAttractorsList((Sext::SwarmMean::SwarmAttractorRepeller *)((Sext::SwarmMean *)t5)->AttractorsList.data._p, ((Sext::SwarmMean *)t5)->AttractorsList.count);
    }
    if ((int)((Sext::SwarmMean *)t5)->RepellersList.count) {
        compSteering->SetRepellersList((Sext::SwarmMean::SwarmAttractorRepeller *)((Sext::SwarmMean *)t5)->RepellersList.data._p, ((Sext::SwarmMean *)t5)->RepellersList.count);
    }
    if (((Sext::SwarmMean *)t5)->SwarmVariant == 3 && this->numberOfExtraCarryObjects > 0) {
        int i = 0;
        while (i < ((Sext::SwarmMean *)t5)->Ant.NumberOfMembersCarryingObject) {
            float t12 = (float)this->numberOfExtraCarryObjects;
            char *v8;
            *(int *)((char *)v8 + 0x67c) = (int)(t12 * xrand_GenRandFloatLessThanOne());
            v8 = ((char *)this + i * 4);
            i++;
        }
        if (i < 64) {
            if ((unsigned int)(64 - i) >> 3) {
                int v9 = i << 2;
                int i1;
                for (i1 = 0; i1 < (unsigned int)(64 - i) >> 3; i1++) {
                    *(int *)((char *)this + v9 + 0x67c) = -1;
                    *(int *)((char *)this + (v9 + 4) + 0x67c) = -1;
                    *(int *)((char *)this + (v9 + 4 + 4) + 0x67c) = -1;
                    *(int *)((char *)this + (v9 + 4 + 4 + 4) + 0x67c) = -1;
                    *(int *)((char *)this + (v9 + 4 + 4 + 4 + 4) + 0x67c) = -1;
                    *(int *)((char *)this + (v9 + 4 + 4 + 4 + 4 + 4) + 0x67c) = -1;
                    *(int *)((char *)this + (v9 + 4 + 4 + 4 + 4 + 4 + 4) + 0x67c) = -1;
                    *(int *)((char *)this + (v9 + 4 + 4 + 4 + 4 + 4 + 4 + 4) + 0x67c) = -1;
                    v9 = v9 + 4 + 4 + 4 + 4 + 4 + 4 + 4 + 4;
                }
                if ((64 - i) & 7) {
                    int v10 = v9;
                    int i2;
                    for (i2 = 0; i2 < ((64 - i) & 7); i2++) {
                        *(int *)((char *)this + v10 + 0x67c) = -1;
                        v10 += 4;
                    }
                }
            } else {
                int v11 = i << 2;
                int i3;
                for (i3 = 0; i3 < 64 - i; i3++) {
                    *(int *)((char *)this + v11 + 0x67c) = -1;
                    v11 += 4;
                }
            }
        }
        int v12 = 0;
        while (v12 < this->numberOfSwarmers) {
            xrand_GenRandFloatLessThanOne();
            int t13 = this->extraCarryObjectNum[v12];
            this->extraCarryObjectNum[v12] = this->extraCarryObjectNum[this->numberOfExtraCarryObjects ^ 0x80000000];
            this->extraCarryObjectNum[this->numberOfExtraCarryObjects ^ 0x80000000] = t13;
            v12++;
        }
    }
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x80140560, size 0xB0, line 626. Compiles, but does not match the original code.
bool zNPCSwarmMean::CheckSceneSetupValidity() {
int d__ __attribute__((aligned(16))); (void)d__;
    bool v4;
    if (!this->CheckWallNetValidity(true)) {
        v4 = false;
    } else {
        if ((int)this->npcAsset->SpawnType >= 3) {
        }
        zCharacterAsset *t1 = this->characterAsset;
        bool v3;
        if (!(t1->ModelInstance.modelPrototypeID != 0)) {
            v3 = false;
        } else {
            World::ModelPrototypeEntity *t2 = xOGRenderHelper::GetModelPrototypeEntity((World::ModelInstanceAsset *)t1);
            bool v1;
            if (!t2) {
                v1 = false;
            } else {
                bool wallNetValid;
                if (!t2->collmeshBlob) {
                    wallNetValid = false;
                } else {
                    wallNetValid = true;
                }
                v1 = wallNetValid;
            }
            bool v2;
            if (!v1) {
                v2 = false;
            } else {
                v2 = true;
            }
            v3 = v2;
        }
        v4 = v3;
    }
    return v4;
}
#endif

#ifdef NON_MATCHING
// 0x80140610, size 0x284, line 667. Compiles, but does not match the original code.
void zNPCSwarmMean::Deactivate(zNPCStatus *npcStatus) {
    World::ModelInstanceArticle *t10;
    zNPCEntity *t1;
    zNPCFX *v6;
    Graphics::Scene *t9;
    zNPCFX *t12;
    int v3;
    unsigned int v5;
    zNPCSwarmMean *v1;
    int v2;
    zNPCInfoNode *v7;
    int i;
    zNPCInfoNode *v8;
    hkpShapePhantom *t2;
    hkpCharacterProxy *t3;
    short t4;
    hkpRigidBody *t5;
    xModelInstance *t6;
    void (*t7)(xEnt *);
    xOGRenderHelper::ModelHelperInfo *t8;
    int t11;
    zNPCFXNode *t13;
    if (this->initialized) {
        i = 0;
        for (v1 = this; i < this->numberOfSwarmers; i++, v1 = (zNPCSwarmMean *)((char *)v1 + 0x4)) {
            t1 = v1->entities[0];
            if (t1->enabled) {
                t2 = t1->pPhantomObject;
                if (t2) {
                    xHavok_RemoveFromSimWorldPhantom(t2);
                    t1->pPhantomObject = 0;
                }
                t3 = t1->pCharacterProxy;
                if (t3) {
                    if (*(unsigned short *)((char *)t3 + 0x4)) {
                        t4 = *(short *)((char *)t3 + 0x6);
                        *(unsigned short *)((char *)t3 + 0x6) = t4 - 1;
                        if (!(short)(t4 - 1) && t3) {
                            ((VObj_0_0_E8EA *)t3)->f0(1);
                        }
                    }
                    t1->pCharacterProxy = 0;
                }
                t5 = t1->pRigidBody;
                if (t5) {
                    xHavok_RemoveFromSimWorld(t5);
                    t1->pRigidBody = 0;
                }
                if (t1->visible) {
                    if ((t1->flags & 5) == 1) {
                        t1->flags = (*(unsigned int *)((char *)t1 + 0x2c) >> 24) & 254;
                        t6 = t1->model;
                        if (t6) {
                            xModelHide(t6);
                        }
                        t7 = t1->visUpdate;
                        if (t7) {
                            t7(t1);
                        }
                    }
                    t8 = t1->modelHelperInfo;
                    if (t8) {
                        t9 = World::WorldPrivate::primaryScene;
                        t10 = t8->modelArticle;
                        v2 = 0;
                        for (v3 = 0; v3 < t10->model.renderableCount; v3++) {
                            t11 = *(int *)((char *)t10->model.renderables + v2);
                            if (*(int *)((char *)t11 + 0xcc)) {
                                *(int *)((char *)t11 + 0xcc) = 0;
                                void (Graphics::Scene::*fn4)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                                (t9->*fn4)((Graphics::Renderable *)*(int *)((char *)t10->model.renderables + v2));
                            }
                            v2 += 4;
                        }
                    }
                    t1->visible = false;
                }
                t1->baseFlags &= 65534;
                xAnimVFX_RemovePairs(t1);
                xAnimSFX_RemovePairs(t1);
                t1->enabled = false;
            }
            v1->memberStatus[0] = 0;
            t12 = v1->entFXs[0];
            v5 = 0;
            for (v6 = t12; v5 < t12->numberOfFXs; v6 = (zNPCFX *)((char *)v6 + 0x4)) {
                t13 = v6->FXs[0];
                if (t13) {
                    ((VObj_8_4_663C *)t13)->f4();
                    t12->isRunning[v5] = false;
                }
                v5++;
            }
        }
        this->hasFX = false;
        v7 = this->npcInfoNodesFront;
        while (v7) {
            v8 = v7;
            v7 = v7->next;
            ((VObj_C_1_663C *)v8)->f1();
            zNPCManager::factory.DeallocMem(v8);
        }
        this->npcInfoNodesFront = 0;
        this->DetachAllComponents(npcStatus);
    }
}
#endif

#ifdef NON_MATCHING
// 0x801408A0, size 0x410, line 686. Compiles, but does not match the original code.
void zNPCSwarmMean::UpdateAllChildren(float dt) {
    float t5;
    float t10;
    int i;
    int i_2;
    float t9;
    Sext::SwarmMean *swarmAsset;
    int i_3;
    zPlayerContainer *players;
    float t1;
    int i_4;
    float t2;
    float v1;
    unsigned int t3;
    float t4;
    unsigned int t6;
    float v2;
    float t7;
    float v3;
    float t8;
    float v4;
    zCommonPlayer *player;
    float minPlayerDist2;
    float playerDist2;
    int i_5;
    xEntFrame *t11;
    if (this->numberOfSwarmers > 0) {
        swarmAsset = (Sext::SwarmMean *)this->npcAsset;
        i = 0;
        for (; i < this->numberOfSwarmers; i++) {
            if (this->memberStatus[i] > 0) {
                ((VObj_1C_24_6488 *)this->entities[i])->f24(dt);
            }
        }
        if (this->remainingSpawns > 0) {
            this->memberSpawnTimeAcc += dt;
            while (this->memberSpawnTimeAcc - this->nextMemberSpawnPeriod >= 0.0f && this->remainingSpawns > 0) {
                this->SpawnNewMember();
                this->remainingSpawns--;
                this->memberSpawnTimeAcc -= this->nextMemberSpawnPeriod;
                t1 = this->avgMemberSpawnPeriod;
                t2 = (float)floor(4.0);
                if (4.0f == t2) {
                    t3 = (unsigned int)t2;
                    v1 = t1 * zRandDist_Gamma_Int(t3) / 4.0f;
                } else if (0.0f == t2) {
                    v1 = t1 * zRandDist_Gamma_Frac(4.0f) / 4.0f;
                } else {
                    t4 = 4.0f - t2;
                    t5 = zRandDist_Gamma_Frac(t4);
                    t6 = (unsigned int)t2;
                    v1 = t1 * (zRandDist_Gamma_Int(t6) + t5) / 4.0f;
                }
                v2 = t1 * 5.0f;
                if (v1 < v2) {
                    v2 = v1;
                }
                t7 = t1 / 5.0f;
                if (t7 > v2) {
                    v3 = t7;
                } else {
                    t8 = t1 * 5.0f;
                    v4 = xmin(v1, t8);
                    v3 = v4;
                }
                this->nextMemberSpawnPeriod = v3;
            }
        }
        ((VObj_4_12_F394 *)this->npcSteeringOld)->f12(this->entities, this->memberStatus, this->numberOfSwarmers, dt);
        i_2 = 0;
        for (; i_2 < this->numberOfSwarmers; i_2++) {
            if (this->memberStatus[i_2] > 0) {
                this->UpdateExtraModels(swarmAsset->SwarmVariant, i_2, dt);
            }
        }
        i_3 = 0;
        for (; i_3 < this->numberOfSwarmers; i_3++) {
            if (this->memberStatus[i_3] > 0) {
                ((VObj_1C_25_6488 *)this->entities[i_3])->f25(dt);
                ((VObj_4_5_6488 *)this->entFXs[i_3])->f5(dt);
            }
        }
        players = &xglobals->players;
        i_4 = 0;
        zCombatDamageInfo combatDamageInfo;
        swarmAsset = 0;
        t9 = xVec3::m_Null.x;
        t10 = xVec3::m_Null.y;
        dt = xVec3::m_Null.z;
        for (; i_4 < players->numPlayers; i_4++) {
            player = (zCommonPlayer *)players->playerArray[i_4];
            t11 = player->frame;
            minPlayerDist2 = 3.4028235e+38f;
            for (i_5 = 0; i_5 < this->numberOfSwarmers; i_5++) {
                if (this->memberStatus[i_5] > 0) {
                    playerDist2 = t11->mat.pos.Distance2(this->entities[i_5]->frame->mat.pos);
                    if (playerDist2 < minPlayerDist2) {
                        minPlayerDist2 = playerDist2;
                    }
                }
            }
            if (minPlayerDist2 < 1.0f) {
                combatDamageInfo.flags = (int)swarmAsset;
                combatDamageInfo.from = this;
                combatDamageInfo.damage = 1.0f;
                combatDamageInfo.source = (zHitSource)11;
                combatDamageInfo.target = (zHitTarget)swarmAsset;
                combatDamageInfo.knockback.assign(t9, t10, dt);
                combatDamageInfo.direction.assign(t9, t10, dt);
                ((VObj_1C_34_AAD3 *)player)->f34(&combatDamageInfo);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80140CC0, size 0x92C, line 802. Compiles, but does not match the original code.
void zNPCSwarmMean::UpdateExtraModels(unsigned int swarmType, int a1, float dt) {
    zNPCEntity *t1 = this->entities[a1];
    float t2 = t1->frame->mat.at.z;
    float t3 = t1->frame->mat.at.x;
    float t4 = (float)atan2(t3, t2);
    float t5 = xAngleClampFast(t4);
    xVec3 dPos;
    dPos.Sub(t1->frame->mat.pos, t1->frame->oldmat.pos);
    float dPosLength = xrsqrt(t1->frame->oldmat.pos.Distance2XZ(t1->frame->mat.pos));
    float t6 = t1->frame->oldmat.pos.Distance2XZ(t1->frame->mat.pos) * dPosLength;
    switch (swarmType) {
    case 3: {
        dPosLength = this->moveAccumulator[a1] + t6;
        this->moveAccumulator[a1] = dPosLength;
        if (dPosLength > 0.5f) {
            this->moveAccumulator[a1] = this->moveAccumulator[a1] - 0.5f;
        }
        float t7 = 6.2831855f * this->moveAccumulator[a1] / 0.5f;
        xMat4x3Copy(&this->extraModel1[a1]->curMatrix, (const xMat4x3 *)t1->frame);
        float yawDiff = 0.15f * xsin(t7);
        float t8 = t5 + yawDiff;
        xMat4x3Copy(&this->extraModel2[a1]->curMatrix, (const xMat4x3 *)t1->frame);
        zNPCExtraModel *t9 = this->extraModel1[a1];
        float t10 = xsin(t8);
        float t11 = t5 + yawDiff;
        float t12 = xcos(t11);
        t9->curMatrix.at.assign(t10, 0.0f, t12);
        float t13 = t5 - yawDiff;
        xVec3Copy(&t9->curMatrix.up, &xVec3::m_UnitAxisY);
        ((xVec3 *)&t9->curMatrix)->assign(t12, 0.0f, -t10);
        zNPCExtraModel *t14 = this->extraModel2[a1];
        float t15 = xsin(t13);
        float t16 = t5 - yawDiff;
        float t17 = xcos(t16);
        t14->curMatrix.at.assign(t15, 0.0f, t17);
        xVec3Copy(&t14->curMatrix.up, &xVec3::m_UnitAxisY);
        ((xVec3 *)&t14->curMatrix)->assign(t17, 0.0f, -t15);
        break;
    }
    case 0:
    case 1: {
        dPosLength = this->moveAccumulator[a1] + t6;
        this->moveAccumulator[a1] = dPosLength;
        if (dPosLength > 0.5f) {
            this->moveAccumulator[a1] = this->moveAccumulator[a1] - 0.5f;
        }
        float t18 = 6.2831855f * this->moveAccumulator[a1] / 0.5f;
        xMat4x3Copy(&this->extraModel1[a1]->curMatrix, (const xMat4x3 *)t1->frame);
        float yawDiff_2 = 0.15f * xsin(t18);
        float t19 = t5 + yawDiff_2;
        xMat4x3Copy(&this->extraModel2[a1]->curMatrix, (const xMat4x3 *)t1->frame);
        zNPCExtraModel *t20 = this->extraModel1[a1];
        float t21 = xsin(t19);
        float t22 = t5 + yawDiff_2;
        float t23 = xcos(t22);
        t20->curMatrix.at.assign(t21, 0.0f, t23);
        float t24 = t5 - yawDiff_2;
        xVec3Copy(&t20->curMatrix.up, &xVec3::m_UnitAxisY);
        ((xVec3 *)&t20->curMatrix)->assign(t23, 0.0f, -t21);
        zNPCExtraModel *t25 = this->extraModel2[a1];
        float t26 = xsin(t24);
        float t27 = t5 - yawDiff_2;
        float t28 = xcos(t27);
        t25->curMatrix.at.assign(t26, 0.0f, t28);
        xVec3Copy(&t25->curMatrix.up, &xVec3::m_UnitAxisY);
        ((xVec3 *)&t25->curMatrix)->assign(t28, 0.0f, -t26);
        break;
    }
    case 2: {
        dPosLength = this->moveAccumulator[a1] + dt;
        this->moveAccumulator[a1] = dPosLength;
        if (dPosLength > 0.25f) {
            this->moveAccumulator[a1] = this->moveAccumulator[a1] - 0.25f;
        }
        float t29 = 6.2831855f * this->moveAccumulator[a1] / 0.25f;
        float yawDiff_3 = 0.75f * xsin(t29);
        xMat4x3 modelMat1;
        xMat4x3 modelMat2;
        modelMat1 = t1->frame->mat;
        modelMat2 = t1->frame->mat;
        xMat3x3 tmp2;
        xMat3x3Rot(&tmp2, &modelMat1.at, yawDiff_3);
        xMat3x3Mul(&modelMat1, &modelMat1, &tmp2);
        xMat3x3 tmp1;
        xMat3x3Rot(&tmp1, &modelMat2.at, -yawDiff_3);
        xMat3x3Mul(&modelMat2, &modelMat2, &tmp1);
        xMat3x3 rotateMat;
        xMat3x3RotX(&rotateMat, -0.5f);
        xVec3Copy((xVec3 *)&t1->modelOnlyMat, (const xVec3 *)&rotateMat);
        t1->modelOnlyMat.flags = rotateMat.flags;
        xVec3Copy(&t1->modelOnlyMat.up, &rotateMat.up);
        t1->modelOnlyMat.pad1 = rotateMat.pad1;
        xVec3Copy(&t1->modelOnlyMat.at, &rotateMat.at);
        t1->modelOnlyMat.pad2 = rotateMat.pad2;
        t1->modelOnlyMatSet = true;
        xMat3x3Mul(&modelMat1, &rotateMat, &modelMat1);
        xMat3x3Mul(&modelMat2, &rotateMat, &modelMat2);
        xMat4x3Copy(&this->extraModel1[a1]->curMatrix, &modelMat1);
        xMat4x3Copy(&this->extraModel2[a1]->curMatrix, &modelMat2);
        break;
    }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801415F0, size 0x294, line 878. Compiles, but does not match the original code.
void zNPCSwarmMean::Update(float a0) {
int d__ __attribute__((aligned(16))); (void)d__;
    xMat3x3 tmp1;
    xMat3x3 tmp2;
    zNPCSwarmMean *v3;
    int i;
    int t1;
    int t2;
    xMat3x3 *v4;
    xMat3x3 *v6;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float t9;
    float t10;
    int v5;
    int t11;
    int t12;
    int t13;
    int t14;
    int t15;
    int t16;
    this->UpdateAllChildren(a0);
    i = 0;
    v3 = this;
    while (i < *(int *)((char *)this + 0x77c)) {
        if (*(int *)((char *)v3 + 0x47c) > 0) {
            t1 = *(int *)((char *)v3 + 0x7c);
            if (*(int *)((char *)t1 + 0x138)) {
                t2 = *(int *)((char *)t1 + 0x3c) + 32;
                if (*(float *)((char *)*(int *)((char *)t1 + 0x3c) + 0x70) > 0.0f) {
                    t3 = *(float *)((char *)t2 + 0x8) * *(float *)((char *)*(int *)((char *)t1 + 0x3c) + 0x70);
                    t4 = *(float *)((char *)t2 + 0x4) * *(float *)((char *)*(int *)((char *)t1 + 0x3c) + 0x70);
                    t5 = *(float *)((char *)*(int *)((char *)t1 + 0x3c) + 0x78);
                    t6 = *(float *)((char *)*(int *)((char *)t1 + 0x3c) + 0x74);
                    tmp1.right.x = *(float *)t2 * *(float *)((char *)*(int *)((char *)t1 + 0x3c) + 0x70);
                    tmp1.right.y = t4;
                    tmp1.right.z = t3;
                    t7 = *(float *)((char *)t2 + 0x14) * t6;
                    t8 = *(float *)((char *)t2 + 0x10) * t6;
                    tmp1.up.z = *(float *)((char *)t2 + 0x18) * t6;
                    tmp1.up.x = t8;
                    tmp1.up.y = t7;
                    t9 = *(float *)((char *)t2 + 0x24) * t5;
                    t10 = *(float *)((char *)t2 + 0x20) * t5;
                    tmp1.at.z = *(float *)((char *)t2 + 0x28) * t5;
                    tmp1.at.x = t10;
                    tmp1.at.y = t9;
                    v4 = &tmp1;
                } else {
                    v4 = (xMat3x3 *)t2;
                }
                if (*(unsigned char *)((char *)t1 + 0x22e)) {
                    v5 = t1 + 192;
                } else {
                    v5 = 0;
                }
                if (v5) {
                    xMat3x3Mul(&tmp2, (const xMat3x3 *)v5, v4);
                    v6 = &tmp2;
                } else {
                    v6 = v4;
                }
                ((xOGRenderHelper::HelperInfo *)*(int *)((char *)t1 + 0x14c))->SetPos((World::ModelInstanceArticle *)*(int *)((char *)*(int *)((char *)t1 + 0x14c) + 0x28), *(const xMat4x3 *)v6);
            }
            ((VObj_4_6_663C *)*(int *)((char *)v3 + 0x17c))->f6();
            ((VObj_4_6_663C *)*(int *)((char *)v3 + 0x27c))->f6();
            if (*(int *)((char *)v3 + 0x67c) >= 1 && *(int *)((char *)v3 + 0x67c) < *(int *)((char *)this + 0x7a0)) {
                t11 = *(int *)((char *)*(int *)((char *)v3 + 0x7c) + 0x58);
                t12 = *(int *)((char *)this + *(int *)((char *)v3 + 0x67c) * 4 + 0x780);
                t13 = *(int *)((char *)t11 + 0x4);
                *(int *)((char *)t12 + 0x8) = *(int *)t11;
                *(int *)((char *)t12 + 0xc) = t13;
                *(int *)((char *)t12 + 0x10) = *(int *)((char *)t11 + 0x8);
                *(int *)((char *)t12 + 0x14) = *(int *)((char *)t11 + 0xc);
                t14 = *(int *)((char *)t11 + 0x14);
                *(int *)((char *)t12 + 0x18) = *(int *)((char *)t11 + 0x10);
                *(int *)((char *)t12 + 0x1c) = t14;
                *(int *)((char *)t12 + 0x20) = *(int *)((char *)t11 + 0x18);
                *(int *)((char *)t12 + 0x24) = *(int *)((char *)t11 + 0x1c);
                t15 = *(int *)((char *)t11 + 0x24);
                *(int *)((char *)t12 + 0x28) = *(int *)((char *)t11 + 0x20);
                *(int *)((char *)t12 + 0x2c) = t15;
                *(int *)((char *)t12 + 0x30) = *(int *)((char *)t11 + 0x28);
                *(int *)((char *)t12 + 0x34) = *(int *)((char *)t11 + 0x2c);
                t16 = *(int *)((char *)t11 + 0x34);
                *(int *)((char *)t12 + 0x38) = *(int *)((char *)t11 + 0x30);
                *(int *)((char *)t12 + 0x3c) = t16;
                *(int *)((char *)t12 + 0x40) = *(int *)((char *)t11 + 0x38);
                *(int *)((char *)t12 + 0x44) = *(int *)((char *)t11 + 0x3c);
                *(float *)((char *)*(int *)((char *)this + *(int *)((char *)v3 + 0x67c) * 4 + 0x780) + 0x3c) = *(float *)((char *)*(int *)((char *)this + *(int *)((char *)v3 + 0x67c) * 4 + 0x780) + 0x3c) + 0.6f;
                ((VObj_4_6_663C *)*(int *)((char *)this + *(int *)((char *)v3 + 0x67c) * 4 + 0x780))->f6();
            }
        }
        i++;
        v3 = (zNPCSwarmMean *)((char *)v3 + 0x4);
    }
}
#endif

// 0x80141890, size 0x6C, line 914
void zNPCSwarmMean::Paused() {
    int i = 0;
    while (i < this->numberOfSwarmers) {
        this->entFXs[i]->Paused();
        i++;
    }
}

// 0x80141900, size 0x6C, line 921
void zNPCSwarmMean::Resumed() {
    int i = 0;
    while (i < this->numberOfSwarmers) {
        this->entFXs[i]->Resumed();
        i++;
    }
}

#ifdef NON_MATCHING
// 0x80141970, size 0x80, line 928. Compiles, but does not match the original code.
unsigned int zNPCSwarmMean::GetNPCLODPositions(xVec3 *a0) {
    Sext::NPCAsset *t1 = this->npcAsset;
    xVec3 *flockCenter = 0;
    if (this->npcSteeringOld) {
        if (((zNPCSteeringFlocking *)this->npcSteeringOld)->flockCenterValid) {
            flockCenter = (xVec3 *)((char *)this->npcSteeringOld + 0x54);
        } else {
            flockCenter = 0;
        }
    }
    unsigned int numberOfLODPositions;
    numberOfLODPositions = 1;
    a0[0].x = t1->EntAsset.Pos.x;
    a0[0].y = t1->EntAsset.Pos.y;
    a0[0].z = t1->EntAsset.Pos.z;
    if (!flockCenter) {
        return numberOfLODPositions;
    }
    unsigned int v1 = numberOfLODPositions * 12;
    numberOfLODPositions = 2;
    *(float *)((char *)a0 + v1) = flockCenter->x;
    *(float *)((char *)a0 + v1 + 0x4) = flockCenter->y;
    *(float *)((char *)a0 + v1 + 0x8) = flockCenter->z;
    return numberOfLODPositions;
}
#endif

// 0x801419F0, size 0x7C, line 951
void zNPCSwarmMean::Render() {
    int i = 0;
    for (; i < this->numberOfSwarmers; i++) {
        if (this->memberStatus[i] > 0) {
            ((VObj_4_6_663C *)&this->entities[i]->owner)->f6();
        }
    }
}

// 0x80141A70, size 0x124, line 989
static inline int GetRandomAliveChildNum_inl1(int t1, int t2, zNPCSwarmMean *t3) {
    t2 = 0;
    int i = 0;
    while (i < t3->numberOfSwarmers) {
        if (t3->memberStatus[i] > 0) {
            t2++;
        }
        i++;
    }
    if (!t2) {
        t2 = t1;
        return t1;
    }
    float t4 = (float)t2;
    t2 = (int)(t4 * xrand_GenRandFloatLessThanOne());
    i = 0;
    for (; i < t3->numberOfSwarmers; i++) {
        if (t3->memberStatus[i] > 0) {
            if (!t2) {
                t2 = i;
                return t2;
            }
            t2--;
        } else {
            continue;
        }
    }
    i = 0;
    for (; i < t3->numberOfSwarmers; i++) {
        if (t3->memberStatus[i] > 0) {
            return i;
        }
    }
    i = t1;
    return i;
}
int zNPCSwarmMean::GetRandomAliveChildNum() {
    short i_2;
    return GetRandomAliveChildNum_inl1(-1, i_2, this);
}

#ifdef NON_MATCHING
// 0x80141BA0, size 0xE60, line 1072. Compiles, but does not match the original code.
static inline int SpawnNewMember_1(zNPCSwarmMean *self) {
    int v5;
    for (v5 = 0; v5 < self->numberOfSwarmers; v5++) {
        if (self->memberStatus[v5] <= 0) {
            return v5;
        }
    }
    return -1;
}
bool zNPCSwarmMean::SpawnNewMember() {
    xMat3x3 tmp1;
    xMat3x3 tmp2;
    xVec3 tmp3;
    xVec3 tmp4;
    int t3;
    int t48;
    int t118;
    char *v33;
    char *v8;
    int v9;
    int v11;
    int v13;
    int v15;
    int v17;
    int v19;
    int v21;
    int v23;
    int v25;
    int v27;
    int v29;
    int v31;
    float t105;
    int v34;
    int v6;
    int v7;
    int t8;
    int t13;
    int t21;
    int t28;
    int t35;
    int t42;
    int t58;
    int t65;
    int t73;
    int t80;
    int t87;
    int t94;
    float t103;
    float t113;
    int t123;
    float horRange;
    float t111;
    Graphics::Scene *t7;
    Graphics::Scene *t12;
    Graphics::Scene *t20;
    Graphics::Scene *t27;
    Graphics::Scene *t34;
    Graphics::Scene *t41;
    Graphics::Scene *t57;
    Graphics::Scene *t64;
    Graphics::Scene *t72;
    Graphics::Scene *t79;
    Graphics::Scene *t86;
    Graphics::Scene *t93;
    Graphics::Scene *t122;
    Sext::SwarmMean *swarmAsset;
    bool v36;
    int t1;
    float t2;
    int t4;
    int t5;
    int t6;
    int t9;
    unsigned short t10;
    int t11;
    int t14;
    int t15;
    unsigned short t16;
    unsigned short t17;
    int t18;
    int t19;
    int t22;
    int t23;
    unsigned short t24;
    unsigned short t25;
    int t26;
    int t29;
    int t30;
    unsigned short t31;
    unsigned short t32;
    int t33;
    int t36;
    int t37;
    unsigned short t38;
    unsigned short t39;
    int t40;
    int t43;
    int t44;
    unsigned short t45;
    unsigned short t46;
    unsigned short t47;
    unsigned char t49;
    unsigned char t50;
    int t51;
    int t52;
    unsigned short t53;
    int t54;
    int t55;
    int t56;
    int t59;
    int t60;
    unsigned short t61;
    unsigned short t62;
    int t63;
    int t66;
    int t67;
    unsigned short t68;
    unsigned short t69;
    int t70;
    int t71;
    int t74;
    int t75;
    unsigned short t76;
    unsigned short t77;
    int t78;
    int t81;
    int t82;
    unsigned short t83;
    unsigned short t84;
    int t85;
    int t88;
    int t89;
    unsigned short t90;
    unsigned short t91;
    int t92;
    int t95;
    int t96;
    unsigned short t97;
    unsigned short t98;
    unsigned short t99;
    unsigned long long t100;
    xBase *t101;
    float t102;
    float t104;
    float t106;
    float t107;
    float t108;
    float t109;
    float t110;
    float t112;
    float t114;
    float t115;
    float t116;
    float t117;
    int t119;
    int t120;
    int t121;
    int t124;
    swarmAsset = (Sext::SwarmMean *)this->npcAsset;
    v6 = SpawnNewMember_1(this);
    if (v6 == -1) {
        v36 = false;
    } else {
        switch (swarmAsset->SpawnType) {
        default: {
            xMat4x3 npcSpawnMat;
            this->CreateRandomPopSpawnMat(*(xVec3 *)&swarmAsset->EntAsset.Pos, swarmAsset->SpawnSwarmPop.SpawnRadius, npcSpawnMat, this->npcWallNet);
            v7 = v6 << 2;
            v8 = ((char *)this + v7);
            *(int *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) = *((int *)&npcSpawnMat);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x4) = *(int *)((char *)&npcSpawnMat + 0x4);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x8) = *(int *)((char *)&npcSpawnMat + 0x8);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xc) = npcSpawnMat.flags;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x10) = *(int *)((char *)&npcSpawnMat + 0x10);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x14) = *(int *)((char *)&npcSpawnMat + 0x14);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x18) = *(int *)((char *)&npcSpawnMat + 0x18);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x1c) = npcSpawnMat.pad1;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x20) = *(int *)((char *)&npcSpawnMat + 0x20);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x24) = *(int *)((char *)&npcSpawnMat + 0x24);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x28) = *(int *)((char *)&npcSpawnMat + 0x28);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x2c) = npcSpawnMat.pad2;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x30) = *(int *)((char *)&npcSpawnMat + 0x30);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x34) = *(int *)((char *)&npcSpawnMat + 0x34);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x38) = *(int *)((char *)&npcSpawnMat + 0x38);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x3c) = npcSpawnMat.pad3;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x40) = *((int *)&npcSpawnMat);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x44) = *(int *)((char *)&npcSpawnMat + 0x4);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x48) = *(int *)((char *)&npcSpawnMat + 0x8);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x4c) = npcSpawnMat.flags;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x50) = *(int *)((char *)&npcSpawnMat + 0x10);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x54) = *(int *)((char *)&npcSpawnMat + 0x14);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x58) = *(int *)((char *)&npcSpawnMat + 0x18);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x5c) = npcSpawnMat.pad1;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x60) = *(int *)((char *)&npcSpawnMat + 0x20);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x64) = *(int *)((char *)&npcSpawnMat + 0x24);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x68) = *(int *)((char *)&npcSpawnMat + 0x28);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x6c) = npcSpawnMat.pad2;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x70) = *(int *)((char *)&npcSpawnMat + 0x30);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x74) = *(int *)((char *)&npcSpawnMat + 0x34);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x78) = *(int *)((char *)&npcSpawnMat + 0x38);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x7c) = npcSpawnMat.pad3;
            xVec3Copy((xVec3 *)(*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 216), &xVec3::m_Null);
            xVec3Copy((xVec3 *)(*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 188), &xVec3::m_Null);
            xVec3Copy((xVec3 *)(*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 200), &xVec3::m_Null);
            xVec3Copy((xVec3 *)(*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 128), &xVec3::m_Null);
            v33 = v8 + 124;
            break;
        }
        case 4: {
            t1 = this->GetRandomAliveChildNum();
            if (t1 == -1) {
                xMat4x3 npcSpawnMat_2;
                npcSpawnMat_2.pos.assign(swarmAsset->EntAsset.Pos.x, swarmAsset->EntAsset.Pos.y, swarmAsset->EntAsset.Pos.z);
                t2 = xrand_GenRandFloat();
                xMat3x3Euler(&npcSpawnMat_2, t2 * 6.2831855f + (1.0f - t2) * 0.0f, 0.0f, 0.0f);
                v7 = v6 << 2;
                v8 = ((char *)this + v7);
                *(int *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) = *((int *)&npcSpawnMat_2);
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x4) = *(int *)((char *)&npcSpawnMat_2 + 0x4);
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x8) = *(int *)((char *)&npcSpawnMat_2 + 0x8);
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xc) = npcSpawnMat_2.flags;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x10) = *(int *)((char *)&npcSpawnMat_2 + 0x10);
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x14) = *(int *)((char *)&npcSpawnMat_2 + 0x14);
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x18) = *(int *)((char *)&npcSpawnMat_2 + 0x18);
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x1c) = npcSpawnMat_2.pad1;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x20) = *(int *)((char *)&npcSpawnMat_2 + 0x20);
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x24) = *(int *)((char *)&npcSpawnMat_2 + 0x24);
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x28) = *(int *)((char *)&npcSpawnMat_2 + 0x28);
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x2c) = npcSpawnMat_2.pad2;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x30) = *(int *)((char *)&npcSpawnMat_2 + 0x30);
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x34) = *(int *)((char *)&npcSpawnMat_2 + 0x34);
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x38) = *(int *)((char *)&npcSpawnMat_2 + 0x38);
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x3c) = npcSpawnMat_2.pad3;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x40) = *((int *)&npcSpawnMat_2);
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x44) = *(int *)((char *)&npcSpawnMat_2 + 0x4);
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x48) = *(int *)((char *)&npcSpawnMat_2 + 0x8);
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x4c) = npcSpawnMat_2.flags;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x50) = *(int *)((char *)&npcSpawnMat_2 + 0x10);
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x54) = *(int *)((char *)&npcSpawnMat_2 + 0x14);
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x58) = *(int *)((char *)&npcSpawnMat_2 + 0x18);
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x5c) = npcSpawnMat_2.pad1;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x60) = *(int *)((char *)&npcSpawnMat_2 + 0x20);
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x64) = *(int *)((char *)&npcSpawnMat_2 + 0x24);
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x68) = *(int *)((char *)&npcSpawnMat_2 + 0x28);
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x6c) = npcSpawnMat_2.pad2;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x70) = *(int *)((char *)&npcSpawnMat_2 + 0x30);
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x74) = *(int *)((char *)&npcSpawnMat_2 + 0x34);
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x78) = *(int *)((char *)&npcSpawnMat_2 + 0x38);
                *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x7c) = npcSpawnMat_2.pad3;
                xVec3Copy((xVec3 *)(*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 216), &xVec3::m_Null);
                xVec3Copy((xVec3 *)(*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 188), &xVec3::m_Null);
                xVec3Copy((xVec3 *)(*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 200), &xVec3::m_Null);
                xVec3Copy((xVec3 *)(*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 128), &xVec3::m_Null);
                ((zNPCFX *)*(int *)((char *)this + v7 + 0x37c))->RunFX((Sext::CharacterAssets::FXType)1);
                *(int *)((char *)this + v7 + 0x47c) = 1;
                t3 = *(int *)((char *)v8 + 0x7c);
                if (!*(unsigned char *)((char *)t3 + 0x22c)) {
                    if (!*(unsigned char *)((char *)t3 + 0x22d)) {
                        if ((((unsigned int)*(int *)((char *)t3 + 0x2c) >> 24) & 5) != 1) {
                            *(int *)((char *)t3 + 0x2c) = (*(int *)((char *)t3 + 0x2c) & 0xffffff) | (((((unsigned int)*(int *)((char *)t3 + 0x2c) >> 24) | 1) & 0xff) << 24);
                            if (!(*(unsigned short *)((char *)t3 + 0xe) & 512)) {
                                t4 = *(int *)((char *)t3 + 0x3c);
                                if (t4) {
                                    xModelShow((xModelInstance *)t4);
                                    t5 = *(int *)((char *)t3 + 0x38);
                                    if (t5) {
                                        ((void (*)(int))t5)(t3);
                                        t6 = *(int *)((char *)t3 + 0x14c);
                                        if (t6) {
                                            t7 = World::WorldPrivate::primaryScene;
                                            t8 = *(int *)((char *)t6 + 0x28);
                                            for (swarmAsset = 0, v9 = 0; v9 < *(unsigned short *)((char *)t8 + 0x70); swarmAsset = (Sext::SwarmMean *)((char *)swarmAsset + 0x4), v9++) {
                                                t9 = *(int *)((char *)swarmAsset + *(int *)((char *)t8 + 0x60));
                                                if ((unsigned int)*(int *)((char *)t9 + 0xcc) != (unsigned int)t7) {
                                                    *(Graphics::Scene **)((char *)t9 + 0xcc) = t7;
                                                    void (Graphics::Scene::*fn10)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                                                    (t7->*fn10)((Graphics::Renderable *)*(int *)((char *)swarmAsset + *(int *)((char *)t8 + 0x60)));
                                                }
                                            }
                                            *(unsigned char *)((char *)t3 + 0x22d) = 1;
                                            *(unsigned short *)((char *)t3 + 0xe) |= 1;
                                            ((zNPCEntity *)t3)->EnableCollision();
                                            *(unsigned char *)((char *)t3 + 0x22c) = 1;
                                            return true;
                                        }
                                        *(unsigned char *)((char *)t3 + 0x22d) = 1;
                                        t10 = *(unsigned short *)((char *)t3 + 0xe);
                                        *(unsigned short *)((char *)t3 + 0xe) |= 1;
                                        ((zNPCEntity *)t3)->EnableCollision();
                                        *(unsigned char *)((char *)t3 + 0x22c) = 1;
                                        return true;
                                    }
                                    t11 = *(int *)((char *)t3 + 0x14c);
                                    if (t11) {
                                        t12 = World::WorldPrivate::primaryScene;
                                        t13 = *(int *)((char *)t11 + 0x28);
                                        for (swarmAsset = 0, v11 = 0; v11 < *(unsigned short *)((char *)t13 + 0x70); swarmAsset = (Sext::SwarmMean *)((char *)swarmAsset + 0x4), v11++) {
                                            t14 = *(int *)((char *)swarmAsset + *(int *)((char *)t13 + 0x60));
                                            t15 = *(int *)((char *)t14 + 0xcc);
                                            if ((unsigned int)t15 != (unsigned int)t12) {
                                                *(Graphics::Scene **)((char *)t14 + 0xcc) = t12;
                                                void (Graphics::Scene::*fn12)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                                                (t12->*fn12)((Graphics::Renderable *)*(int *)((char *)swarmAsset + *(int *)((char *)t13 + 0x60)));
                                            }
                                        }
                                        *(unsigned char *)((char *)t3 + 0x22d) = 1;
                                        t16 = *(unsigned short *)((char *)t3 + 0xe);
                                        *(unsigned short *)((char *)t3 + 0xe) |= 1;
                                        ((zNPCEntity *)t3)->EnableCollision();
                                        *(unsigned char *)((char *)t3 + 0x22c) = 1;
                                        return true;
                                    }
                                    *(unsigned char *)((char *)t3 + 0x22d) = 1;
                                    t17 = *(unsigned short *)((char *)t3 + 0xe);
                                    *(unsigned short *)((char *)t3 + 0xe) |= 1;
                                    ((zNPCEntity *)t3)->EnableCollision();
                                    *(unsigned char *)((char *)t3 + 0x22c) = 1;
                                    return true;
                                }
                                t18 = *(int *)((char *)t3 + 0x38);
                                if (t18) {
                                    ((void (*)(int))t18)(t3);
                                    t19 = *(int *)((char *)t3 + 0x14c);
                                    if (t19) {
                                        t20 = World::WorldPrivate::primaryScene;
                                        t21 = *(int *)((char *)t19 + 0x28);
                                        for (swarmAsset = 0, v13 = 0; v13 < *(unsigned short *)((char *)t21 + 0x70); swarmAsset = (Sext::SwarmMean *)((char *)swarmAsset + 0x4), v13++) {
                                            t22 = *(int *)((char *)swarmAsset + *(int *)((char *)t21 + 0x60));
                                            t23 = *(int *)((char *)t22 + 0xcc);
                                            if ((unsigned int)t23 != (unsigned int)t20) {
                                                *(Graphics::Scene **)((char *)t22 + 0xcc) = t20;
                                                void (Graphics::Scene::*fn14)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                                                (t20->*fn14)((Graphics::Renderable *)*(int *)((char *)swarmAsset + *(int *)((char *)t21 + 0x60)));
                                            }
                                        }
                                        *(unsigned char *)((char *)t3 + 0x22d) = 1;
                                        t24 = *(unsigned short *)((char *)t3 + 0xe);
                                        *(unsigned short *)((char *)t3 + 0xe) |= 1;
                                        ((zNPCEntity *)t3)->EnableCollision();
                                        *(unsigned char *)((char *)t3 + 0x22c) = 1;
                                        return true;
                                    }
                                    *(unsigned char *)((char *)t3 + 0x22d) = 1;
                                    t25 = *(unsigned short *)((char *)t3 + 0xe);
                                    *(unsigned short *)((char *)t3 + 0xe) |= 1;
                                    ((zNPCEntity *)t3)->EnableCollision();
                                    *(unsigned char *)((char *)t3 + 0x22c) = 1;
                                    return true;
                                }
                                t26 = *(int *)((char *)t3 + 0x14c);
                                if (t26) {
                                    t27 = World::WorldPrivate::primaryScene;
                                    t28 = *(int *)((char *)t26 + 0x28);
                                    for (swarmAsset = 0, v15 = 0; v15 < *(unsigned short *)((char *)t28 + 0x70); swarmAsset = (Sext::SwarmMean *)((char *)swarmAsset + 0x4), v15++) {
                                        t29 = *(int *)((char *)swarmAsset + *(int *)((char *)t28 + 0x60));
                                        t30 = *(int *)((char *)t29 + 0xcc);
                                        if ((unsigned int)t30 != (unsigned int)t27) {
                                            *(Graphics::Scene **)((char *)t29 + 0xcc) = t27;
                                            void (Graphics::Scene::*fn16)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                                            (t27->*fn16)((Graphics::Renderable *)*(int *)((char *)swarmAsset + *(int *)((char *)t28 + 0x60)));
                                        }
                                    }
                                    *(unsigned char *)((char *)t3 + 0x22d) = 1;
                                    t31 = *(unsigned short *)((char *)t3 + 0xe);
                                    *(unsigned short *)((char *)t3 + 0xe) |= 1;
                                    ((zNPCEntity *)t3)->EnableCollision();
                                    *(unsigned char *)((char *)t3 + 0x22c) = 1;
                                    return true;
                                }
                                *(unsigned char *)((char *)t3 + 0x22d) = 1;
                                t32 = *(unsigned short *)((char *)t3 + 0xe);
                                *(unsigned short *)((char *)t3 + 0xe) |= 1;
                                ((zNPCEntity *)t3)->EnableCollision();
                                *(unsigned char *)((char *)t3 + 0x22c) = 1;
                                return true;
                            }
                            t33 = *(int *)((char *)t3 + 0x14c);
                            if (t33) {
                                t34 = World::WorldPrivate::primaryScene;
                                t35 = *(int *)((char *)t33 + 0x28);
                                for (swarmAsset = 0, v17 = 0; v17 < *(unsigned short *)((char *)t35 + 0x70); swarmAsset = (Sext::SwarmMean *)((char *)swarmAsset + 0x4), v17++) {
                                    t36 = *(int *)((char *)swarmAsset + *(int *)((char *)t35 + 0x60));
                                    t37 = *(int *)((char *)t36 + 0xcc);
                                    if ((unsigned int)t37 != (unsigned int)t34) {
                                        *(Graphics::Scene **)((char *)t36 + 0xcc) = t34;
                                        void (Graphics::Scene::*fn18)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                                        (t34->*fn18)((Graphics::Renderable *)*(int *)((char *)swarmAsset + *(int *)((char *)t35 + 0x60)));
                                    }
                                }
                                *(unsigned char *)((char *)t3 + 0x22d) = 1;
                                t38 = *(unsigned short *)((char *)t3 + 0xe);
                                *(unsigned short *)((char *)t3 + 0xe) |= 1;
                                ((zNPCEntity *)t3)->EnableCollision();
                                *(unsigned char *)((char *)t3 + 0x22c) = 1;
                                return true;
                            }
                            *(unsigned char *)((char *)t3 + 0x22d) = 1;
                            t39 = *(unsigned short *)((char *)t3 + 0xe);
                            *(unsigned short *)((char *)t3 + 0xe) |= 1;
                            ((zNPCEntity *)t3)->EnableCollision();
                            *(unsigned char *)((char *)t3 + 0x22c) = 1;
                            return true;
                        }
                        t40 = *(int *)((char *)t3 + 0x14c);
                        if (t40) {
                            t41 = World::WorldPrivate::primaryScene;
                            t42 = *(int *)((char *)t40 + 0x28);
                            for (swarmAsset = 0, v19 = 0; v19 < *(unsigned short *)((char *)t42 + 0x70); swarmAsset = (Sext::SwarmMean *)((char *)swarmAsset + 0x4), v19++) {
                                t43 = *(int *)((char *)swarmAsset + *(int *)((char *)t42 + 0x60));
                                t44 = *(int *)((char *)t43 + 0xcc);
                                if ((unsigned int)t44 != (unsigned int)t41) {
                                    *(Graphics::Scene **)((char *)t43 + 0xcc) = t41;
                                    void (Graphics::Scene::*fn20)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                                    (t41->*fn20)((Graphics::Renderable *)*(int *)((char *)swarmAsset + *(int *)((char *)t42 + 0x60)));
                                }
                            }
                            *(unsigned char *)((char *)t3 + 0x22d) = 1;
                            t45 = *(unsigned short *)((char *)t3 + 0xe);
                            *(unsigned short *)((char *)t3 + 0xe) |= 1;
                            ((zNPCEntity *)t3)->EnableCollision();
                            *(unsigned char *)((char *)t3 + 0x22c) = 1;
                            return true;
                        }
                        *(unsigned char *)((char *)t3 + 0x22d) = 1;
                        t46 = *(unsigned short *)((char *)t3 + 0xe);
                        *(unsigned short *)((char *)t3 + 0xe) |= 1;
                        ((zNPCEntity *)t3)->EnableCollision();
                        *(unsigned char *)((char *)t3 + 0x22c) = 1;
                        return true;
                    }
                    t47 = *(unsigned short *)((char *)t3 + 0xe);
                    *(unsigned short *)((char *)t3 + 0xe) |= 1;
                    ((zNPCEntity *)t3)->EnableCollision();
                    *(unsigned char *)((char *)t3 + 0x22c) = 1;
                    return true;
                }
                return true;
            }
            v7 = v6 << 2;
            v8 = ((char *)this + v7);
            *(int *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) = *(int *)this->entities[t1]->frame;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x4) = *(int *)((char *)this->entities[t1]->frame + 0x4);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x8) = *(int *)((char *)this->entities[t1]->frame + 0x8);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xc) = this->entities[t1]->frame->mat.flags;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x10) = *(int *)((char *)this->entities[t1]->frame + 0x10);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x14) = *(int *)((char *)this->entities[t1]->frame + 0x14);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x18) = *(int *)((char *)this->entities[t1]->frame + 0x18);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x1c) = this->entities[t1]->frame->mat.pad1;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x20) = *(int *)((char *)this->entities[t1]->frame + 0x20);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x24) = *(int *)((char *)this->entities[t1]->frame + 0x24);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x28) = *(int *)((char *)this->entities[t1]->frame + 0x28);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x2c) = this->entities[t1]->frame->mat.pad2;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x30) = *(int *)((char *)this->entities[t1]->frame + 0x30);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x34) = *(int *)((char *)this->entities[t1]->frame + 0x34);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x38) = *(int *)((char *)this->entities[t1]->frame + 0x38);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x3c) = this->entities[t1]->frame->mat.pad3;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x40) = *(int *)((char *)this->entities[t1]->frame + 0x40);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x44) = *(int *)((char *)this->entities[t1]->frame + 0x44);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x48) = *(int *)((char *)this->entities[t1]->frame + 0x48);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x4c) = this->entities[t1]->frame->oldmat.flags;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x50) = *(int *)((char *)this->entities[t1]->frame + 0x50);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x54) = *(int *)((char *)this->entities[t1]->frame + 0x54);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x58) = *(int *)((char *)this->entities[t1]->frame + 0x58);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x5c) = this->entities[t1]->frame->oldmat.pad1;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x60) = *(int *)((char *)this->entities[t1]->frame + 0x60);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x64) = *(int *)((char *)this->entities[t1]->frame + 0x64);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x68) = *(int *)((char *)this->entities[t1]->frame + 0x68);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x6c) = this->entities[t1]->frame->oldmat.pad2;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x70) = *(int *)((char *)this->entities[t1]->frame + 0x70);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x74) = *(int *)((char *)this->entities[t1]->frame + 0x74);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x78) = *(int *)((char *)this->entities[t1]->frame + 0x78);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x7c) = this->entities[t1]->frame->oldmat.pad3;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x80) = *(int *)((char *)this->entities[t1]->frame + 0x80);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x84) = *(int *)((char *)this->entities[t1]->frame + 0x84);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x88) = *(int *)((char *)this->entities[t1]->frame + 0x88);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x8c) = *(int *)((char *)this->entities[t1]->frame + 0x8c);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x90) = *(int *)((char *)this->entities[t1]->frame + 0x90);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x94) = *(int *)((char *)this->entities[t1]->frame + 0x94);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x98) = *(int *)((char *)this->entities[t1]->frame + 0x98);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x9c) = *(int *)((char *)this->entities[t1]->frame + 0x9c);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xa0) = *(int *)((char *)this->entities[t1]->frame + 0xa0);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xa4) = *(int *)((char *)this->entities[t1]->frame + 0xa4);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xa8) = *(int *)((char *)this->entities[t1]->frame + 0xa8);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xac) = *(int *)((char *)this->entities[t1]->frame + 0xac);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xb0) = *(int *)((char *)this->entities[t1]->frame + 0xb0);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xb4) = *(int *)((char *)this->entities[t1]->frame + 0xb4);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xb8) = *(int *)((char *)this->entities[t1]->frame + 0xb8);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xbc) = *(int *)((char *)this->entities[t1]->frame + 0xbc);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xc0) = *(int *)((char *)this->entities[t1]->frame + 0xc0);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xc4) = *(int *)((char *)this->entities[t1]->frame + 0xc4);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xc8) = *(int *)((char *)this->entities[t1]->frame + 0xc8);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xcc) = *(int *)((char *)this->entities[t1]->frame + 0xcc);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xd0) = *(int *)((char *)this->entities[t1]->frame + 0xd0);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xd4) = this->entities[t1]->frame->mode;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xd8) = *(int *)((char *)this->entities[t1]->frame + 0xd8);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xdc) = *(int *)((char *)this->entities[t1]->frame + 0xdc);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xe0) = *(int *)((char *)this->entities[t1]->frame + 0xe0);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xe4) = *(int *)((char *)this->entities[t1]->frame + 0xe4);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xe8) = *(int *)((char *)this->entities[t1]->frame + 0xe8);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xec) = *(int *)((char *)this->entities[t1]->frame + 0xec);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xf0) = this->entities[t1]->frame->accumRelMat.flags;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xf4) = *(int *)((char *)this->entities[t1]->frame + 0xf4);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xf8) = *(int *)((char *)this->entities[t1]->frame + 0xf8);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xfc) = *(int *)((char *)this->entities[t1]->frame + 0xfc);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x100) = this->entities[t1]->frame->accumRelMat.pad1;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x104) = *(int *)((char *)this->entities[t1]->frame + 0x104);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x108) = *(int *)((char *)this->entities[t1]->frame + 0x108);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x10c) = *(int *)((char *)this->entities[t1]->frame + 0x10c);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x110) = this->entities[t1]->frame->accumRelMat.pad2;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x114) = *(int *)((char *)this->entities[t1]->frame + 0x114);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x118) = *(int *)((char *)this->entities[t1]->frame + 0x118);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x11c) = *(int *)((char *)this->entities[t1]->frame + 0x11c);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x120) = this->entities[t1]->frame->accumRelMat.pad3;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x3c) + 0x20) = *(int *)this->entities[t1]->frame;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x3c) + 0x24) = *(int *)((char *)this->entities[t1]->frame + 0x4);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x3c) + 0x28) = *(int *)((char *)this->entities[t1]->frame + 0x8);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x3c) + 0x2c) = this->entities[t1]->frame->mat.flags;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x3c) + 0x30) = *(int *)((char *)this->entities[t1]->frame + 0x10);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x3c) + 0x34) = *(int *)((char *)this->entities[t1]->frame + 0x14);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x3c) + 0x38) = *(int *)((char *)this->entities[t1]->frame + 0x18);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x3c) + 0x3c) = this->entities[t1]->frame->mat.pad1;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x3c) + 0x40) = *(int *)((char *)this->entities[t1]->frame + 0x20);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x3c) + 0x44) = *(int *)((char *)this->entities[t1]->frame + 0x24);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x3c) + 0x48) = *(int *)((char *)this->entities[t1]->frame + 0x28);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x3c) + 0x4c) = this->entities[t1]->frame->mat.pad2;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x3c) + 0x50) = *(int *)((char *)this->entities[t1]->frame + 0x30);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x3c) + 0x54) = *(int *)((char *)this->entities[t1]->frame + 0x34);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x3c) + 0x58) = *(int *)((char *)this->entities[t1]->frame + 0x38);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x3c) + 0x5c) = this->entities[t1]->frame->mat.pad3;
            ((zNPCFX *)*(int *)((char *)this + v7 + 0x37c))->RunFX((Sext::CharacterAssets::FXType)1);
            *(int *)((char *)this + v7 + 0x47c) = 1;
            t48 = *(int *)((char *)v8 + 0x7c);
            t49 = *(unsigned char *)((char *)t48 + 0x22c);
            if (!t49) {
                t50 = *(unsigned char *)((char *)t48 + 0x22d);
                if (!t50) {
                    t51 = *(int *)((char *)t48 + 0x2c);
                    if ((((unsigned int)t51 >> 24) & 5) != 1) {
                        t52 = *(int *)((char *)t48 + 0x2c);
                        *(int *)((char *)t48 + 0x2c) = (t52 & 0xffffff) | (((((unsigned int)t52 >> 24) | 1) & 0xff) << 24);
                        t53 = *(unsigned short *)((char *)t48 + 0xe);
                        if (!(t53 & 512)) {
                            t54 = *(int *)((char *)t48 + 0x3c);
                            if (t54) {
                                xModelShow((xModelInstance *)t54);
                                t55 = *(int *)((char *)t48 + 0x38);
                                if (t55) {
                                    ((void (*)(int))t55)(t48);
                                    t56 = *(int *)((char *)t48 + 0x14c);
                                    if (t56) {
                                        t57 = World::WorldPrivate::primaryScene;
                                        t58 = *(int *)((char *)t56 + 0x28);
                                        for (swarmAsset = 0, v21 = 0; v21 < *(unsigned short *)((char *)t58 + 0x70); swarmAsset = (Sext::SwarmMean *)((char *)swarmAsset + 0x4), v21++) {
                                            t59 = *(int *)((char *)swarmAsset + *(int *)((char *)t58 + 0x60));
                                            t60 = *(int *)((char *)t59 + 0xcc);
                                            if ((unsigned int)t60 != (unsigned int)t57) {
                                                *(Graphics::Scene **)((char *)t59 + 0xcc) = t57;
                                                void (Graphics::Scene::*fn22)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                                                (t57->*fn22)((Graphics::Renderable *)*(int *)((char *)swarmAsset + *(int *)((char *)t58 + 0x60)));
                                            }
                                        }
                                        *(unsigned char *)((char *)t48 + 0x22d) = 1;
                                        t61 = *(unsigned short *)((char *)t48 + 0xe);
                                        *(unsigned short *)((char *)t48 + 0xe) |= 1;
                                        ((zNPCEntity *)t48)->EnableCollision();
                                        *(unsigned char *)((char *)t48 + 0x22c) = 1;
                                        return true;
                                    }
                                    *(unsigned char *)((char *)t48 + 0x22d) = 1;
                                    t62 = *(unsigned short *)((char *)t48 + 0xe);
                                    *(unsigned short *)((char *)t48 + 0xe) |= 1;
                                    ((zNPCEntity *)t48)->EnableCollision();
                                    *(unsigned char *)((char *)t48 + 0x22c) = 1;
                                    return true;
                                }
                                t63 = *(int *)((char *)t48 + 0x14c);
                                if (t63) {
                                    t64 = World::WorldPrivate::primaryScene;
                                    t65 = *(int *)((char *)t63 + 0x28);
                                    for (swarmAsset = 0, v23 = 0; v23 < *(unsigned short *)((char *)t65 + 0x70); swarmAsset = (Sext::SwarmMean *)((char *)swarmAsset + 0x4), v23++) {
                                        t66 = *(int *)((char *)swarmAsset + *(int *)((char *)t65 + 0x60));
                                        t67 = *(int *)((char *)t66 + 0xcc);
                                        if ((unsigned int)t67 != (unsigned int)t64) {
                                            *(Graphics::Scene **)((char *)t66 + 0xcc) = t64;
                                            void (Graphics::Scene::*fn24)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                                            (t64->*fn24)((Graphics::Renderable *)*(int *)((char *)swarmAsset + *(int *)((char *)t65 + 0x60)));
                                        }
                                    }
                                    *(unsigned char *)((char *)t48 + 0x22d) = 1;
                                    t68 = *(unsigned short *)((char *)t48 + 0xe);
                                    *(unsigned short *)((char *)t48 + 0xe) |= 1;
                                    ((zNPCEntity *)t48)->EnableCollision();
                                    *(unsigned char *)((char *)t48 + 0x22c) = 1;
                                    return true;
                                }
                                *(unsigned char *)((char *)t48 + 0x22d) = 1;
                                t69 = *(unsigned short *)((char *)t48 + 0xe);
                                *(unsigned short *)((char *)t48 + 0xe) |= 1;
                                ((zNPCEntity *)t48)->EnableCollision();
                                *(unsigned char *)((char *)t48 + 0x22c) = 1;
                                return true;
                            }
                            t70 = *(int *)((char *)t48 + 0x38);
                            if (t70) {
                                ((void (*)(int))t70)(t48);
                                t71 = *(int *)((char *)t48 + 0x14c);
                                if (t71) {
                                    t72 = World::WorldPrivate::primaryScene;
                                    t73 = *(int *)((char *)t71 + 0x28);
                                    for (swarmAsset = 0, v25 = 0; v25 < *(unsigned short *)((char *)t73 + 0x70); swarmAsset = (Sext::SwarmMean *)((char *)swarmAsset + 0x4), v25++) {
                                        t74 = *(int *)((char *)swarmAsset + *(int *)((char *)t73 + 0x60));
                                        t75 = *(int *)((char *)t74 + 0xcc);
                                        if ((unsigned int)t75 != (unsigned int)t72) {
                                            *(Graphics::Scene **)((char *)t74 + 0xcc) = t72;
                                            void (Graphics::Scene::*fn26)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                                            (t72->*fn26)((Graphics::Renderable *)*(int *)((char *)swarmAsset + *(int *)((char *)t73 + 0x60)));
                                        }
                                    }
                                    *(unsigned char *)((char *)t48 + 0x22d) = 1;
                                    t76 = *(unsigned short *)((char *)t48 + 0xe);
                                    *(unsigned short *)((char *)t48 + 0xe) |= 1;
                                    ((zNPCEntity *)t48)->EnableCollision();
                                    *(unsigned char *)((char *)t48 + 0x22c) = 1;
                                    return true;
                                }
                                *(unsigned char *)((char *)t48 + 0x22d) = 1;
                                t77 = *(unsigned short *)((char *)t48 + 0xe);
                                *(unsigned short *)((char *)t48 + 0xe) |= 1;
                                ((zNPCEntity *)t48)->EnableCollision();
                                *(unsigned char *)((char *)t48 + 0x22c) = 1;
                                return true;
                            }
                            t78 = *(int *)((char *)t48 + 0x14c);
                            if (t78) {
                                t79 = World::WorldPrivate::primaryScene;
                                t80 = *(int *)((char *)t78 + 0x28);
                                for (swarmAsset = 0, v27 = 0; v27 < *(unsigned short *)((char *)t80 + 0x70); swarmAsset = (Sext::SwarmMean *)((char *)swarmAsset + 0x4), v27++) {
                                    t81 = *(int *)((char *)swarmAsset + *(int *)((char *)t80 + 0x60));
                                    t82 = *(int *)((char *)t81 + 0xcc);
                                    if ((unsigned int)t82 != (unsigned int)t79) {
                                        *(Graphics::Scene **)((char *)t81 + 0xcc) = t79;
                                        void (Graphics::Scene::*fn28)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                                        (t79->*fn28)((Graphics::Renderable *)*(int *)((char *)swarmAsset + *(int *)((char *)t80 + 0x60)));
                                    }
                                }
                                *(unsigned char *)((char *)t48 + 0x22d) = 1;
                                t83 = *(unsigned short *)((char *)t48 + 0xe);
                                *(unsigned short *)((char *)t48 + 0xe) |= 1;
                                ((zNPCEntity *)t48)->EnableCollision();
                                *(unsigned char *)((char *)t48 + 0x22c) = 1;
                                return true;
                            }
                            *(unsigned char *)((char *)t48 + 0x22d) = 1;
                            t84 = *(unsigned short *)((char *)t48 + 0xe);
                            *(unsigned short *)((char *)t48 + 0xe) |= 1;
                            ((zNPCEntity *)t48)->EnableCollision();
                            *(unsigned char *)((char *)t48 + 0x22c) = 1;
                            return true;
                        }
                        t85 = *(int *)((char *)t48 + 0x14c);
                        if (t85) {
                            t86 = World::WorldPrivate::primaryScene;
                            t87 = *(int *)((char *)t85 + 0x28);
                            for (swarmAsset = 0, v29 = 0; v29 < *(unsigned short *)((char *)t87 + 0x70); swarmAsset = (Sext::SwarmMean *)((char *)swarmAsset + 0x4), v29++) {
                                t88 = *(int *)((char *)swarmAsset + *(int *)((char *)t87 + 0x60));
                                t89 = *(int *)((char *)t88 + 0xcc);
                                if ((unsigned int)t89 != (unsigned int)t86) {
                                    *(Graphics::Scene **)((char *)t88 + 0xcc) = t86;
                                    void (Graphics::Scene::*fn30)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                                    (t86->*fn30)((Graphics::Renderable *)*(int *)((char *)swarmAsset + *(int *)((char *)t87 + 0x60)));
                                }
                            }
                            *(unsigned char *)((char *)t48 + 0x22d) = 1;
                            t90 = *(unsigned short *)((char *)t48 + 0xe);
                            *(unsigned short *)((char *)t48 + 0xe) |= 1;
                            ((zNPCEntity *)t48)->EnableCollision();
                            *(unsigned char *)((char *)t48 + 0x22c) = 1;
                            return true;
                        }
                        *(unsigned char *)((char *)t48 + 0x22d) = 1;
                        t91 = *(unsigned short *)((char *)t48 + 0xe);
                        *(unsigned short *)((char *)t48 + 0xe) |= 1;
                        ((zNPCEntity *)t48)->EnableCollision();
                        *(unsigned char *)((char *)t48 + 0x22c) = 1;
                        return true;
                    }
                    t92 = *(int *)((char *)t48 + 0x14c);
                    if (t92) {
                        t93 = World::WorldPrivate::primaryScene;
                        t94 = *(int *)((char *)t92 + 0x28);
                        for (swarmAsset = 0, v31 = 0; v31 < *(unsigned short *)((char *)t94 + 0x70); swarmAsset = (Sext::SwarmMean *)((char *)swarmAsset + 0x4), v31++) {
                            t95 = *(int *)((char *)swarmAsset + *(int *)((char *)t94 + 0x60));
                            t96 = *(int *)((char *)t95 + 0xcc);
                            if ((unsigned int)t96 != (unsigned int)t93) {
                                *(Graphics::Scene **)((char *)t95 + 0xcc) = t93;
                                void (Graphics::Scene::*fn32)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                                (t93->*fn32)((Graphics::Renderable *)*(int *)((char *)swarmAsset + *(int *)((char *)t94 + 0x60)));
                            }
                        }
                        *(unsigned char *)((char *)t48 + 0x22d) = 1;
                        t97 = *(unsigned short *)((char *)t48 + 0xe);
                        *(unsigned short *)((char *)t48 + 0xe) |= 1;
                        ((zNPCEntity *)t48)->EnableCollision();
                        *(unsigned char *)((char *)t48 + 0x22c) = 1;
                        return true;
                    }
                    *(unsigned char *)((char *)t48 + 0x22d) = 1;
                    t98 = *(unsigned short *)((char *)t48 + 0xe);
                    *(unsigned short *)((char *)t48 + 0xe) |= 1;
                    ((zNPCEntity *)t48)->EnableCollision();
                    *(unsigned char *)((char *)t48 + 0x22c) = 1;
                    return true;
                }
                t99 = *(unsigned short *)((char *)t48 + 0xe);
                *(unsigned short *)((char *)t48 + 0xe) |= 1;
                ((zNPCEntity *)t48)->EnableCollision();
                *(unsigned char *)((char *)t48 + 0x22c) = 1;
                return true;
            }
            return true;
        }
        case 5: {
            t100 = swarmAsset->SpawnPop.pad.internalUid;
            xVec3 assetSpawnDir;
            if (!(t100 != 0)) {
                horRange = 6.2831855f;
                assetSpawnDir.assign(xVec3::m_UnitAxisZ.x, xVec3::m_UnitAxisZ.y, xVec3::m_UnitAxisZ.z);
            } else {
                t101 = zSceneFindObject(t100);
                if (!t101) {
                    horRange = 6.2831855f;
                    assetSpawnDir.assign(xVec3::m_UnitAxisZ.x, xVec3::m_UnitAxisZ.y, xVec3::m_UnitAxisZ.z);
                } else {
                    assetSpawnDir.x = *(float *)*(int *)((char *)(zNPCSwarmMean *)t101 + 0x24) - swarmAsset->EntAsset.Pos.x;
                    assetSpawnDir.z = *(float *)((char *)*(int *)((char *)(zNPCSwarmMean *)t101 + 0x24) + 0x8) - swarmAsset->EntAsset.Pos.z;
                    assetSpawnDir.y = 0.0f;
                    if (Math::sqrt((*(float *)((char *)*(int *)((char *)(zNPCSwarmMean *)t101 + 0x24) + 0x8) - swarmAsset->EntAsset.Pos.z) * (*(float *)((char *)*(int *)((char *)(zNPCSwarmMean *)t101 + 0x24) + 0x8) - swarmAsset->EntAsset.Pos.z) + ((*(float *)*(int *)((char *)(zNPCSwarmMean *)t101 + 0x24) - swarmAsset->EntAsset.Pos.x) * (*(float *)*(int *)((char *)(zNPCSwarmMean *)t101 + 0x24) - swarmAsset->EntAsset.Pos.x) + 0.0f * 0.0f)) < 1e-05f) {
                        assetSpawnDir.assign(xVec3::m_UnitAxisZ.x, xVec3::m_UnitAxisZ.y, xVec3::m_UnitAxisZ.z);
                    } else {
                        assetSpawnDir.operator/=(Math::sqrt((*(float *)((char *)*(int *)((char *)(zNPCSwarmMean *)t101 + 0x24) + 0x8) - swarmAsset->EntAsset.Pos.z) * (*(float *)((char *)*(int *)((char *)(zNPCSwarmMean *)t101 + 0x24) + 0x8) - swarmAsset->EntAsset.Pos.z) + ((*(float *)*(int *)((char *)(zNPCSwarmMean *)t101 + 0x24) - swarmAsset->EntAsset.Pos.x) * (*(float *)*(int *)((char *)(zNPCSwarmMean *)t101 + 0x24) - swarmAsset->EntAsset.Pos.x) + 0.0f * 0.0f)));
                    }
                    horRange = 0.50265485f;
                }
            }
            xVec3 spawnMoveDir;
            if (swarmAsset->SwarmVariant == 2) {
                t102 = xrand_GenRandFloat();
                t103 = t102 * (0.5f * horRange) + (1.0f - t102) * (0.5f * -horRange);
                t104 = xrand_GenRandFloat();
                t105 = t104 * 0.25132743f + (1.0f - t104) * -0.25132743f;
                t106 = xsin(t103);
                t107 = xcos(t103);
                t108 = xsin(t105);
                t109 = xcos(t105);
                tmp4.y = -t108;
                tmp4.x = t106 * t109;
                tmp4.z = t107 * t109;
                xMat3x3LookVec5(tmp2, assetSpawnDir.x, assetSpawnDir.y, assetSpawnDir.z, xVec3::m_UnitAxisY);
                xMat3x3RMulVec(&spawnMoveDir, &tmp2, &tmp4);
            } else {
                t110 = xrand_GenRandFloat();
                t111 = t110 * (0.5f * horRange) + (1.0f - t110) * (0.5f * -horRange);
                t112 = xrand_GenRandFloat();
                t113 = t112 * 0.0f + (1.0f - t112) * 0.0f;
                t114 = xsin(t111);
                t115 = xcos(t111);
                t116 = xsin(t113);
                t117 = xcos(t113);
                tmp3.y = -t116;
                tmp3.x = t114 * t117;
                tmp3.z = t115 * t117;
                xMat3x3LookVec5(tmp1, assetSpawnDir.x, assetSpawnDir.y, assetSpawnDir.z, xVec3::m_UnitAxisY);
                xMat3x3RMulVec(&spawnMoveDir, &tmp1, &tmp3);
            }
            xVec3 spawnLookDir;
            spawnLookDir.assign(spawnMoveDir.x, 0.0f, spawnMoveDir.z);
            if (Math::sqrt(spawnMoveDir.z * spawnMoveDir.z + (spawnMoveDir.x * spawnMoveDir.x + 0.0f * 0.0f)) < 1e-05f) {
                spawnLookDir.assign(xVec3::m_UnitAxisX.x, xVec3::m_UnitAxisX.y, xVec3::m_UnitAxisX.z);
            } else {
                spawnLookDir.operator/=(Math::sqrt(spawnMoveDir.z * spawnMoveDir.z + (spawnMoveDir.x * spawnMoveDir.x + 0.0f * 0.0f)));
            }
            xMat4x3 npcSpawnMat_3;
            npcSpawnMat_3.pos.assign(swarmAsset->EntAsset.Pos.x, swarmAsset->EntAsset.Pos.y, swarmAsset->EntAsset.Pos.z);
            xMat3x3LookVec5(npcSpawnMat_3, spawnLookDir.x, spawnLookDir.y, spawnLookDir.z, xVec3::m_UnitAxisY);
            v7 = v6 << 2;
            v8 = ((char *)this + v7);
            *(int *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) = *((int *)&npcSpawnMat_3);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x4) = *(int *)((char *)&npcSpawnMat_3 + 0x4);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x8) = *(int *)((char *)&npcSpawnMat_3 + 0x8);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0xc) = npcSpawnMat_3.flags;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x10) = *(int *)((char *)&npcSpawnMat_3 + 0x10);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x14) = *(int *)((char *)&npcSpawnMat_3 + 0x14);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x18) = *(int *)((char *)&npcSpawnMat_3 + 0x18);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x1c) = npcSpawnMat_3.pad1;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x20) = *(int *)((char *)&npcSpawnMat_3 + 0x20);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x24) = *(int *)((char *)&npcSpawnMat_3 + 0x24);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x28) = *(int *)((char *)&npcSpawnMat_3 + 0x28);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x2c) = npcSpawnMat_3.pad2;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x30) = *(int *)((char *)&npcSpawnMat_3 + 0x30);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x34) = *(int *)((char *)&npcSpawnMat_3 + 0x34);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x38) = *(int *)((char *)&npcSpawnMat_3 + 0x38);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x3c) = npcSpawnMat_3.pad3;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x40) = *((int *)&npcSpawnMat_3);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x44) = *(int *)((char *)&npcSpawnMat_3 + 0x4);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x48) = *(int *)((char *)&npcSpawnMat_3 + 0x8);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x4c) = npcSpawnMat_3.flags;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x50) = *(int *)((char *)&npcSpawnMat_3 + 0x10);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x54) = *(int *)((char *)&npcSpawnMat_3 + 0x14);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x58) = *(int *)((char *)&npcSpawnMat_3 + 0x18);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x5c) = npcSpawnMat_3.pad1;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x60) = *(int *)((char *)&npcSpawnMat_3 + 0x20);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x64) = *(int *)((char *)&npcSpawnMat_3 + 0x24);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x68) = *(int *)((char *)&npcSpawnMat_3 + 0x28);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x6c) = npcSpawnMat_3.pad2;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x70) = *(int *)((char *)&npcSpawnMat_3 + 0x30);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x74) = *(int *)((char *)&npcSpawnMat_3 + 0x34);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x78) = *(int *)((char *)&npcSpawnMat_3 + 0x38);
            *(int *)((char *)*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 0x7c) = npcSpawnMat_3.pad3;
            xVec3Copy((xVec3 *)(*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 216), &xVec3::m_Null);
            xVec3Copy((xVec3 *)(*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 188), &xVec3::m_Null);
            xVec3Copy((xVec3 *)(*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 200), &xVec3::m_Null);
            xVec3Copy((xVec3 *)(*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 128), &xVec3::m_Null);
            xVec3 initialVel;
            ((xVec3 *)(*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 200))->Scale(spawnMoveDir, 2.0f * zNPCSwarmMean::sGroundFlockingParams.maxSpeedXZ);
            initialVel.Scale(spawnMoveDir, 2.0f * zNPCSwarmMean::sGroundFlockingParams.maxSpeedXZ);
            ((xVec3 *)(*(int *)((char *)*(int *)((char *)v8 + 0x7c) + 0x58) + 128))->Scale(spawnMoveDir, 2.0f * zNPCSwarmMean::sGroundFlockingParams.maxSpeedXZ);
            v33 = v8 + 124;
            break;
        }
        }
        ((zNPCFX *)*(int *)((char *)this + v7 + 0x37c))->RunFX((Sext::CharacterAssets::FXType)1);
        *(int *)((char *)this + v7 + 0x47c) = 1;
        t118 = *(int *)v33;
        if (!*(unsigned char *)((char *)t118 + 0x22c)) {
            if (!*(unsigned char *)((char *)t118 + 0x22d)) {
                if ((((unsigned int)*(int *)((char *)t118 + 0x2c) >> 24) & 5) != 1) {
                    *(int *)((char *)t118 + 0x2c) = (*(int *)((char *)t118 + 0x2c) & 0xffffff) | (((((unsigned int)*(int *)((char *)t118 + 0x2c) >> 24) | 1) & 0xff) << 24);
                    if (!(*(unsigned short *)((char *)t118 + 0xe) & 512)) {
                        t119 = *(int *)((char *)t118 + 0x3c);
                        if (t119) {
                            xModelShow((xModelInstance *)t119);
                        }
                        t120 = *(int *)((char *)t118 + 0x38);
                        if (t120) {
                            ((void (*)(int))t120)(t118);
                        }
                    }
                }
                t121 = *(int *)((char *)t118 + 0x14c);
                if (t121) {
                    t122 = World::WorldPrivate::primaryScene;
                    t123 = *(int *)((char *)t121 + 0x28);
                    for (swarmAsset = 0, v34 = 0; v34 < *(unsigned short *)((char *)t123 + 0x70); swarmAsset = (Sext::SwarmMean *)((char *)swarmAsset + 0x4), v34++) {
                        t124 = *(int *)((char *)swarmAsset + *(int *)((char *)t123 + 0x60));
                        if ((unsigned int)*(int *)((char *)t124 + 0xcc) != (unsigned int)t122) {
                            *(Graphics::Scene **)((char *)t124 + 0xcc) = t122;
                            void (Graphics::Scene::*fn35)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                            (t122->*fn35)((Graphics::Renderable *)*(int *)((char *)swarmAsset + *(int *)((char *)t123 + 0x60)));
                        }
                    }
                }
                *(unsigned char *)((char *)t118 + 0x22d) = 1;
            }
            *(unsigned short *)((char *)t118 + 0xe) |= 1;
            ((zNPCEntity *)t118)->EnableCollision();
            *(unsigned char *)((char *)t118 + 0x22c) = 1;
        }
        v36 = true;
    }
    return v36;
}
#endif

#ifdef NON_MATCHING
// 0x80142A00, size 0x4B0, line 1194. Compiles, but does not match the original code.
void zNPCSwarmMean::KillMember(int a0, xBase *killedBy) {
    World::ModelInstanceArticle *t4;
    int v1;
    Graphics::Scene *t3;
    zNPCEntity *t1;
    zNPCFX *t6;
    OneLiner *t7;
    OneLiner *v5;
    unsigned int v3;
    hkpCharacterProxy *t2;
    Graphics::Renderable3D *t5;
    int playerIdx;
    int i;
    int v4;
    bool v6;
    this->memberStatus[a0] = 0;
    t1 = this->entities[a0];
    if (t1->enabled) {
        if (t1->pPhantomObject) {
            xHavok_RemoveFromSimWorldPhantom(t1->pPhantomObject);
            t1->pPhantomObject = 0;
        }
        t2 = t1->pCharacterProxy;
        if (t2) {
            if (t2->m_memSizeAndFlags) {
                t2->m_referenceCount--;
                if (!t2->m_referenceCount && t2) {
                    delete t2;
                }
            }
            t1->pCharacterProxy = 0;
        }
        if (t1->pRigidBody) {
            xHavok_RemoveFromSimWorld(t1->pRigidBody);
            t1->pRigidBody = 0;
        }
        if (t1->visible) {
            if (xEntIsVisible(t1)) {
                t1->flags = (*(unsigned int *)((char *)t1 + 0x2c) >> 24) & 254;
                if (t1->model) {
                    xModelHide(t1->model);
                }
                if (t1->visUpdate) {
                    t1->visUpdate(t1);
                }
            }
            if (t1->modelHelperInfo) {
                t3 = World::WorldPrivate::primaryScene;
                t4 = t1->modelHelperInfo->modelArticle;
                for (v1 = 0; v1 < t4->model.renderableCount; v1++) {
                    if (t4->model.renderables[v1]->showScene) {
                        t4->model.renderables[v1]->showScene = 0;
                        t5 = t4->model.renderables[v1];
                        void (Graphics::Scene::*fn2)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                        (t3->*fn2)(t5);
                    }
                }
            }
            t1->visible = false;
        }
        t1->baseFlags &= 65534;
        xAnimVFX_RemovePairs(t1);
        xAnimSFX_RemovePairs(t1);
        t1->enabled = false;
    }
    t6 = this->entFXs[a0];
    for (v3 = 0; v3 < t6->numberOfFXs; v3++) {
        if (t6->FXs[v3] && t6->FXs[v3]->fxType == 1) {
            t6->FXs[v3]->Stop();
            t6->isRunning[v3] = false;
        }
    }
    this->entFXs[a0]->RunFX((Sext::CharacterAssets::FXType)3);
    zEntEvent(this, 0x72b4a55b);
    if (killedBy) {
        playerIdx = -1;
        i = 0;
        v4 = playerIdx;
        for (; i < xglobals->players.numPlayers; i++) {
            if (killedBy == (xBase *)xglobals->players.playerArray[i]) {
                playerIdx = i;
                v4 = playerIdx;
                break;
            }
        }
        switch (v4) {
        case 0:
            zEntEvent(this, 0xdfc57d03);
        case 1:
            zEntEvent(this, 0xdfc57d04);
        case 2:
            zEntEvent(this, 0xdfc57d05);
        case 3:
            zEntEvent(this, 0xdfc57d06);
        default: {
            t7 = gOneLinerSystem.pEventOneLinerList;
            for (v5 = t7; v5; v5 = v5->pNext) {
                if (!strcmp(v5->eventName, "killed_enemy")) {
                    v5->pSfx = zOneLinerSystem::pEventSfx;
                    goto lab52_4;
                }
            }
            v5 = 0;
            lab52_4:;
            if (!globals.EnableOneLiner) {
                v6 = false;
            } else if (v5 && v5->pSfx) {
                if (gOneLinerSystem.pCurLine) {
                    if (v5->priority >= gOneLinerSystem.pCurLine->priority && gOneLinerSystem.pCurLine != v5) {
                        v6 = v5->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                    } else {
                        v6 = false;
                    }
                } else {
                    v6 = v5->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                }
            } else {
                v6 = false;
            }
            if (v6) {
                if (gOneLinerSystem.pCurLine) {
                    if (gOneLinerSystem.pCurLine->pSfx->zsa.IsPlaying()) {
                        gOneLinerSystem.pCurLine->pSfx->zsa.Stop(false);
                    }
                }
                gOneLinerSystem.pCurLine = v5;
                v5->pSfx->zsa.Play(0, -1, v5->eventName);
            }
            break;
        }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80142EB0, size 0x51C, line 1249. Compiles, but does not match the original code.
void zNPCSwarmMean::CreateRandomPopSpawnMat(xVec3 &pos, float radius, xMat4x3 &spawnMat, const zWallNet *wallNet) {
    Sext::SwarmMean *swarmAsset;
    unsigned int tries;
    float t7;
    float t4;
    float t6;
    float t1;
    float t2;
    float t3;
    float distFromCenter;
    float t5;
    float t8;
    int v1;
    bool v2;
    unsigned char v3;
    int v4;
    int i;
    int v5;
    int v6;
    bool v7;
    unsigned char v8;
    int v9;
    int i1;
    float t9;
    float t10;
    float t11;
    swarmAsset = (Sext::SwarmMean *)this->npcAsset;
    tries = 0;
    do {
        t1 = xrand_GenRandFloat();
        spawnMat.pos.x = t1 * 1.0f + (1.0f - t1) / -1.0f;
        spawnMat.pos.y = 0.0f;
        t2 = xrand_GenRandFloat();
        spawnMat.pos.z = t2 * 1.0f + (1.0f - t2) / -1.0f;
        if (spawnMat.pos.normalize() < 1e-05f) {
            spawnMat.pos.assign(xVec3::m_UnitAxisX.x, xVec3::m_UnitAxisX.y, xVec3::m_UnitAxisX.z);
        }
        t3 = xrand_GenRandFloat();
        distFromCenter = (1.0f - t3) * 0.0f;
        t4 = t3 * radius + distFromCenter;
        t5 = xrand_GenRandFloat();
        spawnMat.pos.Scale(t5 * t4 + (1.0f - t5) * 0.0f);
        if (swarmAsset->SwarmVariant == 2) {
            t6 = swarmAsset->Moth.HeightUp;
            t7 = -swarmAsset->Moth.HeightDown;
            t8 = xrand_GenRandFloat();
            spawnMat.pos.y = t8 * t6 + (1.0f - t8) * t7;
        }
        spawnMat.pos.Add(pos);
        if (wallNet) {
            if (!wallNet->wallNetAsset->numBounds) {
                v1 = 0;
            } else {
                v2 = false;
                v3 = wallNet->wallNetAsset->bounds->firstVertex;
                v4 = wallNet->wallNetAsset->bounds->firstVertex + wallNet->wallNetAsset->bounds->verticesNum - 1;
                for (i = 0; i < wallNet->wallNetAsset->bounds->firstVertex + wallNet->wallNetAsset->bounds->verticesNum - 1 + 1 - wallNet->wallNetAsset->bounds->firstVertex; i++) {
                    if (wallNet->wallNetAsset->vertices[v3].z <= spawnMat.pos.z) {
                        if (spawnMat.pos.z < wallNet->wallNetAsset->vertices[v4].z && spawnMat.pos.x <= (wallNet->wallNetAsset->vertices[v4].x - wallNet->wallNetAsset->vertices[v3].x) * (spawnMat.pos.z - wallNet->wallNetAsset->vertices[v3].z) / (wallNet->wallNetAsset->vertices[v4].z - wallNet->wallNetAsset->vertices[v3].z) + wallNet->wallNetAsset->vertices[v3].x) {
                            v2 = v2 == 0;
                        }
                    } else if (wallNet->wallNetAsset->vertices[v4].z <= spawnMat.pos.z && spawnMat.pos.x <= (wallNet->wallNetAsset->vertices[v4].x - wallNet->wallNetAsset->vertices[v3].x) * (spawnMat.pos.z - wallNet->wallNetAsset->vertices[v3].z) / (wallNet->wallNetAsset->vertices[v4].z - wallNet->wallNetAsset->vertices[v3].z) + wallNet->wallNetAsset->vertices[v3].x) {
                        v2 = v2 == 0;
                    }
                    v4 = v3;
                    v3++;
                }
                if (!v2) {
                    v1 = 0;
                } else {
                    for (v5 = 1, v6 = 4; v5 < wallNet->wallNetAsset->numBounds; v6 += 4, v5++) {
                        v7 = false;
                        v8 = *(unsigned char *)((char *)wallNet->wallNetAsset->bounds + v6);
                        v9 = *(unsigned char *)((char *)wallNet->wallNetAsset->bounds + v6) + *(unsigned char *)((char *)wallNet->wallNetAsset->bounds + v6 + 0x1) - 1;
                        for (i1 = 0; i1 < *(unsigned char *)((char *)wallNet->wallNetAsset->bounds + v6) + *(unsigned char *)((char *)wallNet->wallNetAsset->bounds + v6 + 0x1) - 1 + 1 - *(unsigned char *)((char *)wallNet->wallNetAsset->bounds + v6); i1++) {
                            if (wallNet->wallNetAsset->vertices[v8].z <= spawnMat.pos.z) {
                                if (spawnMat.pos.z < wallNet->wallNetAsset->vertices[v9].z && spawnMat.pos.x <= (wallNet->wallNetAsset->vertices[v9].x - wallNet->wallNetAsset->vertices[v8].x) * (spawnMat.pos.z - wallNet->wallNetAsset->vertices[v8].z) / (wallNet->wallNetAsset->vertices[v9].z - wallNet->wallNetAsset->vertices[v8].z) + wallNet->wallNetAsset->vertices[v8].x) {
                                    v7 = v7 == 0;
                                }
                            } else if (wallNet->wallNetAsset->vertices[v9].z <= spawnMat.pos.z && spawnMat.pos.x <= (wallNet->wallNetAsset->vertices[v9].x - wallNet->wallNetAsset->vertices[v8].x) * (spawnMat.pos.z - wallNet->wallNetAsset->vertices[v8].z) / (wallNet->wallNetAsset->vertices[v9].z - wallNet->wallNetAsset->vertices[v8].z) + wallNet->wallNetAsset->vertices[v8].x) {
                                v7 = v7 == 0;
                            }
                            v9 = v8;
                            v8++;
                        }
                        if (v7) {
                            v1 = 0;
                            goto lab35_3;
                        }
                    }
                    v1 = 1;
                    lab35_3:;
                }
            }
            if (v1) {
                goto lab38_1;
            }
        }
        tries++;
    } while (tries <= 3);
    spawnMat.pos.assign(pos.x, pos.y, pos.z);
    t9 = pos.y;
    t10 = pos.z;
    lab38_1:;
    t11 = xrand_GenRandFloat();
    xMat3x3Euler(&spawnMat, t11 * 6.2831855f + (1.0f - t11) * 0.0f, 0.0f, 0.0f);
}
#endif
