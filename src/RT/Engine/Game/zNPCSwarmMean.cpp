// 0x8013EFF0, size 0xCC, line 93
// TODO: void zNPCSwarmMean::Type::CreateAnimTable(xAnimTable *)

#ifdef NON_MATCHING
// 0x8013F0C0, size 0x15C, line 100. Compiles, but does not match the original code.
void zNPCSwarmMean::Type::InitTypeParameters() {
    zNPCSwarmMean::sMothEntParams.collisionChkBy = zNPCSwarmMean::sMothEntParams.collisionChkBy & 239;
    zNPCSwarmMean::sStinkBugEntParams.modelScaleMultiplier = 1.0f;
    zNPCSwarmMean::sStinkBugEntParams.collisionChkBy = zNPCSwarmMean::sStinkBugEntParams.collisionChkBy & 239;
    zNPCSwarmMean::sStinkBugEntParams.collisionType = (eNPCEntityCollType)0;
    zNPCSwarmMean::sMothEntParams.modelScaleMultiplier = 2.0f;
    zNPCSwarmMean::sMothEntParams.collisionType = (eNPCEntityCollType)0;
    zNPCSwarmMean::sAntEntParams.modelScaleMultiplier = 2.0f;
    zNPCSwarmMean::sAntEntParams.collisionChkBy = zNPCSwarmMean::sAntEntParams.collisionChkBy & 239;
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
#endif

// 0x8013F220, size 0x8, line 169
int zNPCSwarmMean::GetNumberOfChildren() {
    return this->numberOfSwarmers;
}

// 0x8013F230, size 0x10, line 176
xBase *zNPCSwarmMean::GetChild(int a0) {
    return this->entities[a0];
}

#ifdef NON_MATCHING
// 0x8013F240, size 0x5C, line 197. Compiles, but does not match the original code.
void zNPCSwarmMean::NPCGetsDamage(const zNPCGetsDamageInfo &a0) {
    int t1;
    zNPCEntity *t2;
    int v1;
    zNPCSwarmMean *v2;
    if (a0.hitReaction != 3) {
        return;
    }
    t1 = this->numberOfSwarmers;
    t2 = a0.npcEntity;
    if (t1 > 0) {
        v1 = 0;
        v2 = this;
        for (int i3 = 0; i3 < t1; i3++) {
            if (v2->entities[0] == t2) {
                goto lab6_1;
            }
            v1++;
            v2 = (zNPCSwarmMean *)((char *)v2 + 0x4);
        }
        v1 = -1;
        lab6_1:;
        if (v1 == -1) {
            return;
        }
        this->KillMember(v1, 0);
        return;
    } else {
        if (-1 == -1) {
            return;
        }
        this->KillMember(-1, 0);
        return;
    }
}
#endif

// 0x8013F2A0, size 0x4, line 213
void zNPCSwarmMean::NPCGivesDamage(const zNPCGivesDamageInfo &a0) {
}

// 0x8013F2B0, size 0x9E0, line 229
// TODO: void zNPCSwarmMean::Initialize(const zNPCStatus *)
//   locals: Sext::SwarmMean *npcassSwarm; zNPCEntityParams *entParams; xBase *b; int i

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

// 0x8013FE30, size 0x244, line 394
// TODO: void zNPCSwarmMean::SystemEvent(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: int childNumToKill; zNPCSteeringFlocking *compSteering; int to_param_widget_id; EventActionEnt *params

// 0x80140080, size 0x49C, line 526
// TODO: bool zNPCSwarmMean::Activate(const zNPCStatus *)
//   locals: Sext::SwarmMean *swarmAsset; zNPCSteeringFlocking *compSteering; float maxHeight; float minHeight; int i; int 
//           swarmerToSwap; int temp

#ifdef NON_MATCHING
// 0x80140560, size 0xB0, line 626. Compiles, but does not match the original code.
bool zNPCSwarmMean::CheckSceneSetupValidity() {
    if (this->CheckWallNetValidity(true)) {
        if ((int)this->npcAsset->SpawnType >= 3) {
        }
        zCharacterAsset *t1 = this->characterAsset;
        if (t1->ModelInstance.modelPrototypeID != 0) {
            World::ModelPrototypeEntity *t2 = xOGRenderHelper::GetModelPrototypeEntity((World::ModelInstanceAsset *)t1);
            bool v1;
            if (t2 == 0) {
                v1 = false;
            } else {
                bool wallNetValid;
                if (t2->collmeshBlob == 0) {
                    wallNetValid = false;
                } else {
                    wallNetValid = true;
                }
                v1 = wallNetValid;
            }
            if (v1) {
                return true;
            }
            return false;
        }
        return false;
    }
    return false;
}
#endif

// 0x80140610, size 0x284, line 667
// TODO: void zNPCSwarmMean::Deactivate(zNPCStatus *)
//   locals: int i

// 0x801408A0, size 0x410, line 686
// TODO: void zNPCSwarmMean::UpdateAllChildren(float)
//   locals: Sext::SwarmMean *swarmAsset; zPlayerContainer *players; int i; float playerDist2; float minPlayerDist2; xVec3 
//           *playerPos; zCommonPlayer *player; zCombatDamageInfo combatDamageInfo

#ifdef NON_MATCHING
// 0x80140CC0, size 0x92C, line 802. Compiles, but does not match the original code.
void zNPCSwarmMean::UpdateExtraModels(unsigned int a0, int a1, float a2) {
    xVec3 tmp3;
    xVec3 tmp4;
    xVec3 tmp5;
    xVec3 tmp6;
    xVec3 dPos;
    xMat3x3 tmp1;
    xMat3x3 tmp2;
    xMat3x3 rotateMat;
    xMat4x3 modelMat2;
    xMat4x3 modelMat1;
    float t6;
    zNPCEntity *t1;
    float t12;
    float t22;
    zNPCExtraModel *t51;
    zNPCExtraModel *t60;
    zNPCExtraModel *t72;
    zNPCExtraModel *t81;
    float t2;
    float t3;
    double t4;
    float t5;
    float t7;
    float t8;
    float t9;
    float t10;
    float t13;
    float t14;
    float t17;
    float t18;
    double t19;
    xEntFrame *t20;
    float t21;
    float t23;
    float t24;
    float t25;
    float t26;
    float t27;
    float t28;
    xEntFrame *t29;
    float t30;
    float t31;
    float t32;
    float t33;
    float t34;
    float t35;
    float t36;
    float t37;
    zNPCExtraModel *t38;
    float t39;
    float t40;
    float t41;
    zNPCExtraModel *t42;
    float t43;
    float t44;
    float t45;
    float t46;
    float t47;
    float t48;
    double t49;
    float t50;
    double t52;
    float t53;
    float t54;
    double t55;
    float t56;
    float t57;
    float t58;
    float t59;
    double t61;
    float t62;
    float t63;
    double t64;
    float t65;
    float t66;
    float t67;
    float t68;
    float t69;
    double t70;
    float t71;
    double t73;
    float t74;
    float t75;
    double t76;
    float t77;
    float t78;
    float t79;
    float t80;
    double t82;
    float t83;
    float t84;
    double t85;
    float t86;
    float t87;
    float t88;
    t1 = this->entities[a1];
    t2 = t1->frame->mat.at.z;
    t3 = t1->frame->mat.at.x;
    t4 = atan2(t3, t2);
    t5 = (float)t4;
    t6 = xAngleClampFast(t5);
    t7 = t1->frame->mat.pos.z - t1->frame->oldmat.pos.z;
    t8 = t1->frame->mat.pos.x - t1->frame->oldmat.pos.x;
    t9 = t7 * t7;
    t10 = t1->frame->mat.pos.y - t1->frame->oldmat.pos.y;
    dPos.x = t8;
    t12 = t8 * t8 + t9;
    dPos.y = t10;
    dPos.z = t7;
    t13 = xrsqrt(t12);
    t14 = t12 * t13;
    if (a0 > 1) {
        if (a0 != 3) {
            if (a0 == 2) {
                t17 = this->moveAccumulator[a1] + a2;
                this->moveAccumulator[a1] = t17;
                if (t17 > 0.25f) {
                    this->moveAccumulator[a1] = this->moveAccumulator[a1] - 0.25f;
                }
                t18 = 6.2831855f * this->moveAccumulator[a1] / 0.25f;
                t19 = sin(t18);
                t20 = t1->frame;
                t21 = *(int *)t20;
                t22 = 0.75f * (float)t19;
                *(int *)((char *)&modelMat1 + 0x4) = *(int *)((char *)t20 + 0x4);
                *((int *)&modelMat1) = t21;
                *(int *)((char *)&modelMat1 + 0x8) = *(int *)((char *)t20 + 0x8);
                modelMat1.flags = t20->mat.flags;
                t23 = *(int *)((char *)t20 + 0x10);
                *(int *)((char *)&modelMat1 + 0x14) = *(int *)((char *)t20 + 0x14);
                *(int *)((char *)&modelMat1 + 0x10) = t23;
                *(int *)((char *)&modelMat1 + 0x18) = *(int *)((char *)t20 + 0x18);
                modelMat1.pad1 = t20->mat.pad1;
                t24 = *(int *)((char *)t20 + 0x20);
                *(int *)((char *)&modelMat1 + 0x24) = *(int *)((char *)t20 + 0x24);
                *(int *)((char *)&modelMat1 + 0x20) = t24;
                t25 = modelMat1.at.y;
                *(int *)((char *)&modelMat1 + 0x28) = *(int *)((char *)t20 + 0x28);
                t26 = modelMat1.at.x;
                modelMat1.pad2 = t20->mat.pad2;
                t27 = modelMat1.at.z;
                t28 = *(int *)((char *)t20 + 0x30);
                *(int *)((char *)&modelMat1 + 0x34) = *(int *)((char *)t20 + 0x34);
                *(int *)((char *)&modelMat1 + 0x30) = t28;
                *(int *)((char *)&modelMat1 + 0x38) = *(int *)((char *)t20 + 0x38);
                modelMat1.pad3 = t20->mat.pad3;
                t29 = t1->frame;
                t30 = *(int *)t29;
                *(int *)((char *)&modelMat2 + 0x4) = *(int *)((char *)t29 + 0x4);
                *((int *)&modelMat2) = t30;
                *(int *)((char *)&modelMat2 + 0x8) = *(int *)((char *)t29 + 0x8);
                modelMat2.flags = t29->mat.flags;
                t31 = *(int *)((char *)t29 + 0x10);
                *(int *)((char *)&modelMat2 + 0x14) = *(int *)((char *)t29 + 0x14);
                *(int *)((char *)&modelMat2 + 0x10) = t31;
                *(int *)((char *)&modelMat2 + 0x18) = *(int *)((char *)t29 + 0x18);
                modelMat2.pad1 = t29->mat.pad1;
                t32 = *(int *)((char *)t29 + 0x20);
                *(int *)((char *)&modelMat2 + 0x24) = *(int *)((char *)t29 + 0x24);
                *(int *)((char *)&modelMat2 + 0x20) = t32;
                *(int *)((char *)&modelMat2 + 0x28) = *(int *)((char *)t29 + 0x28);
                modelMat2.pad2 = t29->mat.pad2;
                t33 = *(int *)((char *)t29 + 0x30);
                *(int *)((char *)&modelMat2 + 0x34) = *(int *)((char *)t29 + 0x34);
                *(int *)((char *)&modelMat2 + 0x30) = t33;
                *(int *)((char *)&modelMat2 + 0x38) = *(int *)((char *)t29 + 0x38);
                modelMat2.pad3 = t29->mat.pad3;
                xMat3x3RotC(&tmp2, t26, t25, t27, t22);
                xMat3x3Mul(&modelMat1, &modelMat1, &tmp2);
                xMat3x3RotC(&tmp1, modelMat2.at.x, modelMat2.at.y, modelMat2.at.z, -t22);
                xMat3x3Mul(&modelMat2, &modelMat2, &tmp1);
                xMat3x3RotX(&rotateMat, -0.5f);
                t34 = *(int *)((char *)&rotateMat + 0x4);
                *(int *)((char *)t1 + 0xc0) = *((int *)&rotateMat);
                *(int *)((char *)t1 + 0xc4) = t34;
                *(int *)((char *)t1 + 0xc8) = *(int *)((char *)&rotateMat + 0x8);
                t1->modelOnlyMat.flags = rotateMat.flags;
                t35 = *(int *)((char *)&rotateMat + 0x14);
                *(int *)((char *)t1 + 0xd0) = *(int *)((char *)&rotateMat + 0x10);
                *(int *)((char *)t1 + 0xd4) = t35;
                *(int *)((char *)t1 + 0xd8) = *(int *)((char *)&rotateMat + 0x18);
                t1->modelOnlyMat.pad1 = rotateMat.pad1;
                t36 = *(int *)((char *)&rotateMat + 0x24);
                *(int *)((char *)t1 + 0xe0) = *(int *)((char *)&rotateMat + 0x20);
                *(int *)((char *)t1 + 0xe4) = t36;
                *(int *)((char *)t1 + 0xe8) = *(int *)((char *)&rotateMat + 0x28);
                t1->modelOnlyMat.pad2 = rotateMat.pad2;
                t1->modelOnlyMatSet = true;
                xMat3x3Mul(&modelMat1, &rotateMat, &modelMat1);
                xMat3x3Mul(&modelMat2, &rotateMat, &modelMat2);
                t37 = *(int *)((char *)&modelMat1 + 0x4);
                t38 = this->extraModel1[a1];
                *(int *)((char *)t38 + 0x8) = *((int *)&modelMat1);
                *(int *)((char *)t38 + 0xc) = t37;
                *(int *)((char *)t38 + 0x10) = *(int *)((char *)&modelMat1 + 0x8);
                t38->curMatrix.flags = modelMat1.flags;
                t39 = *(int *)((char *)&modelMat1 + 0x14);
                *(int *)((char *)t38 + 0x18) = *(int *)((char *)&modelMat1 + 0x10);
                *(int *)((char *)t38 + 0x1c) = t39;
                *(int *)((char *)t38 + 0x20) = *(int *)((char *)&modelMat1 + 0x18);
                t38->curMatrix.pad1 = modelMat1.pad1;
                t40 = *(int *)((char *)&modelMat1 + 0x24);
                *(int *)((char *)t38 + 0x28) = *(int *)((char *)&modelMat1 + 0x20);
                *(int *)((char *)t38 + 0x2c) = t40;
                *(int *)((char *)t38 + 0x30) = *(int *)((char *)&modelMat1 + 0x28);
                t38->curMatrix.pad2 = modelMat1.pad2;
                t41 = *(int *)((char *)&modelMat1 + 0x34);
                *(int *)((char *)t38 + 0x38) = *(int *)((char *)&modelMat1 + 0x30);
                *(int *)((char *)t38 + 0x3c) = t41;
                *(int *)((char *)t38 + 0x40) = *(int *)((char *)&modelMat1 + 0x38);
                t38->curMatrix.pad3 = modelMat1.pad3;
                t42 = this->extraModel2[a1];
                t43 = *(int *)((char *)&modelMat2 + 0x4);
                *(int *)((char *)t42 + 0x8) = *((int *)&modelMat2);
                *(int *)((char *)t42 + 0xc) = t43;
                *(int *)((char *)t42 + 0x10) = *(int *)((char *)&modelMat2 + 0x8);
                t42->curMatrix.flags = modelMat2.flags;
                t44 = *(int *)((char *)&modelMat2 + 0x14);
                *(int *)((char *)t42 + 0x18) = *(int *)((char *)&modelMat2 + 0x10);
                *(int *)((char *)t42 + 0x1c) = t44;
                *(int *)((char *)t42 + 0x20) = *(int *)((char *)&modelMat2 + 0x18);
                t42->curMatrix.pad1 = modelMat2.pad1;
                t45 = *(int *)((char *)&modelMat2 + 0x24);
                *(int *)((char *)t42 + 0x28) = *(int *)((char *)&modelMat2 + 0x20);
                *(int *)((char *)t42 + 0x2c) = t45;
                *(int *)((char *)t42 + 0x30) = *(int *)((char *)&modelMat2 + 0x28);
                t42->curMatrix.pad2 = modelMat2.pad2;
                t46 = *(int *)((char *)&modelMat2 + 0x34);
                *(int *)((char *)t42 + 0x38) = *(int *)((char *)&modelMat2 + 0x30);
                *(int *)((char *)t42 + 0x3c) = t46;
                *(int *)((char *)t42 + 0x40) = *(int *)((char *)&modelMat2 + 0x38);
                t42->curMatrix.pad3 = modelMat2.pad3;
            }
        } else {
            t47 = this->moveAccumulator[a1] + t14;
            this->moveAccumulator[a1] = t47;
            if (t47 > 0.5f) {
                this->moveAccumulator[a1] = this->moveAccumulator[a1] - 0.5f;
            }
            t48 = 6.2831855f * this->moveAccumulator[a1] / 0.5f;
            t49 = sin(t48);
            t50 = (float)t49;
            this->extraModel1[a1]->curMatrix = t1->frame->mat;
            this->extraModel2[a1]->curMatrix = t1->frame->mat;
            t51 = this->extraModel1[a1];
            t52 = sin(t6 + 0.15f * t50);
            t53 = (float)t52;
            t54 = t6 + 0.15f * t50;
            tmp6.y = 0.0f;
            tmp6.x = t53;
            t55 = cos(t54);
            t56 = (float)t55;
            t51->curMatrix.at.x = tmp6.x;
            t51->curMatrix.at.y = tmp6.y;
            t57 = tmp6.x;
            t58 = t6 - 0.15f * t50;
            t51->curMatrix.at.z = t56;
            t59 = -t57;
            t51->curMatrix.up = xVec3::m_UnitAxisY;
            t51->curMatrix.right.x = t56;
            t51->curMatrix.right.y = 0.0f;
            t51->curMatrix.right.z = t59;
            tmp6.z = t56;
            t60 = this->extraModel2[a1];
            t61 = sin(t58);
            t62 = (float)t61;
            t63 = t6 - 0.15f * t50;
            tmp5.y = 0.0f;
            tmp5.x = t62;
            t64 = cos(t63);
            t65 = (float)t64;
            t60->curMatrix.at.x = tmp5.x;
            t60->curMatrix.at.y = tmp5.y;
            t66 = tmp5.x;
            t60->curMatrix.at.z = t65;
            t67 = -t66;
            t60->curMatrix.up = xVec3::m_UnitAxisY;
            t60->curMatrix.right.x = t65;
            t60->curMatrix.right.y = 0.0f;
            tmp5.z = t65;
            t60->curMatrix.right.z = t67;
        }
    } else {
        t68 = this->moveAccumulator[a1] + t14;
        this->moveAccumulator[a1] = t68;
        if (t68 > 0.5f) {
            this->moveAccumulator[a1] = this->moveAccumulator[a1] - 0.5f;
        }
        t69 = 6.2831855f * this->moveAccumulator[a1] / 0.5f;
        t70 = sin(t69);
        t71 = (float)t70;
        this->extraModel1[a1]->curMatrix = t1->frame->mat;
        this->extraModel2[a1]->curMatrix = t1->frame->mat;
        t72 = this->extraModel1[a1];
        t73 = sin(t6 + 0.15f * t71);
        t74 = (float)t73;
        t75 = t6 + 0.15f * t71;
        tmp4.y = 0.0f;
        tmp4.x = t74;
        t76 = cos(t75);
        t77 = (float)t76;
        t72->curMatrix.at.x = tmp4.x;
        t72->curMatrix.at.y = tmp4.y;
        t78 = tmp4.x;
        t79 = t6 - 0.15f * t71;
        t72->curMatrix.at.z = t77;
        t80 = -t78;
        t72->curMatrix.up = xVec3::m_UnitAxisY;
        t72->curMatrix.right.x = t77;
        t72->curMatrix.right.y = 0.0f;
        t72->curMatrix.right.z = t80;
        tmp4.z = t77;
        t81 = this->extraModel2[a1];
        t82 = sin(t79);
        t83 = (float)t82;
        t84 = t6 - 0.15f * t71;
        tmp3.y = 0.0f;
        tmp3.x = t83;
        t85 = cos(t84);
        t86 = (float)t85;
        t81->curMatrix.at.x = tmp3.x;
        t81->curMatrix.at.y = tmp3.y;
        t87 = tmp3.x;
        t81->curMatrix.at.z = t86;
        t88 = -t87;
        t81->curMatrix.up = xVec3::m_UnitAxisY;
        t81->curMatrix.right.x = t86;
        t81->curMatrix.right.y = 0.0f;
        tmp3.z = t86;
        t81->curMatrix.right.z = t88;
    }
}
#endif

#ifdef NON_MATCHING
// 0x801415F0, size 0x294, line 878. Compiles, but does not match the original code.
void zNPCSwarmMean::Update(float a0) {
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
    zNPCSwarmMean::UpdateAllChildren(a0);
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

// 0x80141970, size 0x80, line 928
// TODO: unsigned int zNPCSwarmMean::GetNPCLODPositions(xVec3 *)
//   locals: xVec3 *spawnPos; xVec3 *flockCenter; unsigned int numberOfLODPositions; zNPCSteeringFlocking *steering

#ifdef NON_MATCHING
// 0x801419F0, size 0x7C, line 951. Compiles, but does not match the original code.
void zNPCSwarmMean::Render() {
    int i = 0;
    while (i < this->numberOfSwarmers) {
        if (this->memberStatus[i] > 0) {
            ((VObj_BC_6_663C *)&this->entities[i]->owner)->f6();
        }
        i++;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80141A70, size 0x124, line 989. Compiles, but does not match the original code.
int zNPCSwarmMean::GetRandomAliveChildNum() {
    int t1 = this->numberOfSwarmers;
    int v2 = 0;
    if (t1 > 0) {
        int i = 0;
        for (int i2 = 0; i2 < t1; i2++) {
            int v1;
            if (this->memberStatus[i] > 0) {
                v1 = i + 1;
            } else {
                v1 = i;
            }
            i = v1;
        }
        v2 = i;
    }
    if (v2 == 0) {
        return -1;
    }
    int t3 = this->numberOfSwarmers;
    int t4 = (int)((float)v2 * xrand_GenRandFloatLessThanOne());
    if (t3 > 0) {
        int v3 = 0;
        int randomChildNum = t4;
        for (int i5 = 0; i5 < t3; i5++) {
            int v4;
            if (this->memberStatus[v3] > 0) {
                if (randomChildNum == 0) {
                    return v3;
                }
                v4 = randomChildNum - 1;
            } else {
                v4 = randomChildNum;
            }
            v3++;
            randomChildNum = v4;
        }
        if (t3 > 0) {
            int v5 = 0;
            for (int i6 = 0; i6 < t3; i6++) {
                if (this->memberStatus[v5] > 0) {
                    return v5;
                }
                v5++;
            }
            return -1;
        }
        return -1;
    }
    if (t3 > 0) {
        int v6 = 0;
        for (int i7 = 0; i7 < t3; i7++) {
            if (this->memberStatus[v6] > 0) {
                return v6;
            }
            v6++;
        }
        return -1;
    }
    return -1;
}
#endif

// 0x80141BA0, size 0xE60, line 1072
// TODO: bool zNPCSwarmMean::SpawnNewMember()
//   locals: Sext::SwarmMean *swarmAsset; xMat4x3 npcSpawnMat; int randomAliveChildNum; xVec3 initialVel; xVec3 spawnLookDi
//           r; xVec3 spawnMoveDir; float horRange; xVec3 assetSpawnDir; xMovePoint *destMP

// 0x80142A00, size 0x4B0, line 1194
// TODO: void zNPCSwarmMean::KillMember(int, xBase *)
//   locals: int playerIdx; int i

// 0x80142EB0, size 0x51C, line 1249
// TODO: void zNPCSwarmMean::CreateRandomPopSpawnMat(xVec3 &, float, xMat4x3 &, const zWallNet *)
//   locals: Sext::SwarmMean *swarmAsset; xVec3 *spawnPos; unsigned int tries; float distFromCenter
