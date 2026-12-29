// 0x800F0B20, size 0x660, line 54
void zNPCAxiomHuman::Type::CreateAnimTable(xAnimTable *table) {
    xAnimTableNewState(table, "MOVE", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "FREAKED_MOVE", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DAMAGED_MOVE", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DAMAGED_FREAKED_MOVE", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "AWED_MOVE", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "HIT_FRONT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "HIT_LEFT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "HIT_RIGHT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DAMAGED_HIT_FRONT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DAMAGED_HIT_LEFT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DAMAGED_HIT_RIGHT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DEATH_FRONT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DEATH_LEFT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DEATH_RIGHT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "FLIP_FRONT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "FLIP_LEFT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "FLIP_RIGHT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "GET_UP_FRONT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "GET_UP_LEFT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "GET_UP_RIGHT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "GET_UP_SUCKUP_FRONT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "GET_UP_SUCKUP_LEFT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "GET_UP_SUCKUP_RIGHT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
}

// 0x800F1180, size 0xFC, line 111
// TODO: void zNPCAxiomHuman::Type::InitTypeParameters()

// 0x800F1280, size 0x18, line 124
void zNPCAxiomHuman::Type::ScenePrepare() {
    zNPCAxiomHuman::hitPlayer = false;
    zNPCAxiomHuman::knockedOverCount = 0;
}

// 0x800F12B0, size 0x1C, line 139
void zNPCAxiomHuman::Initialize(const zNPCStatus *a0) {
    ((VObj_1C_19_6EA4 *)*(int *)((char *)this + 0x58))->f19(&zNPCAxiomHuman::sEntParams);
}

// 0x800F12D0, size 0x100, line 144
// TODO: bool zNPCAxiomHuman::Activate(const zNPCStatus *)

// 0x800F13D0, size 0x2D0, line 155
// TODO: bool zNPCAxiomHuman::CheckSceneSetupValidity()
//   locals: bool wallNetValid

// 0x800F16B0, size 0x140, line 182
void zNPCAxiomHuman::Update(float dt) {
    if (*(int *)((char *)this + 0x54)) {
        ((VObj_4_4_663C *)*(int *)((char *)this + 0x54))->f4();
    }
    if (*(int *)((char *)this + 0x58)) {
        ((VObj_1C_24_6488 *)*(int *)((char *)this + 0x58))->f24(dt);
    }
    if (*(int *)((char *)this + 0x5c)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x5c))->f4(dt);
    }
    if (*(int *)((char *)this + 0x60)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x60))->f4(dt);
    }
    if (*(int *)((char *)this + 0x64)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x64))->f4(dt);
    }
    if (*(int *)((char *)this + 0x68)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x68))->f4(dt);
    }
    if (*(int *)((char *)this + 0x6c)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x6c))->f4(dt);
    }
    if (*(int *)((char *)this + 0x54)) {
        ((VObj_4_10_6488 *)*(int *)((char *)this + 0x54))->f10(dt);
    }
    this->PostUpdateAllComponents(dt);
}

// 0x800F17F0, size 0x24, line 195
void zNPCAxiomHuman::Render() {
    if (!*(int *)((char *)this + 0x58)) {
        return;
    }
    ((VObj_4_6_663C *)(*(int *)((char *)this + 0x58) + 184))->f6();
}

// 0x800F1820, size 0x34, line 203
unsigned int zNPCAxiomHuman::GetVariant() {
    switch (((Sext::AxiomHuman *)this->npcAsset)->AxiomHumanType) {
    case 0:
        return 0;
    case 1:
        return 1;
    default:
        return 0;
    }
}

// 0x800F1860, size 0x174, line 225
zNPCStateResult zNPCHumanMainState::ControlUpdate(float a0) {
    zCommonPlayer::HitType__v2 hitType = this->lastFrameHit;
    this->lastFrameHit = (zCommonPlayer::HitType__v2)0;
    float v2 = xmax(this->hitPlayerTimer - sTimeElapsed, 0.0f);
    this->hitPlayerTimer = v2;
    if (hitType) {
        if ((float)(double)v2 <= 0.0f) {
            if (!this->npcBase->GetVariant()) {
                bool countHit = true;
                switch (this->GetCurChildID()) {
                case 0:
                case 1:
                case 3:
                case 4:
                case 5:
                    switch (hitType) {
                    case (zCommonPlayer::HitType__v2)1:
                        this->hitCount++;
                        break;
                    case (zCommonPlayer::HitType__v2)2:
                        if ((this->hitCount & 1 ^ (unsigned int)this->hitCount >> 31) - ((unsigned int)this->hitCount >> 31U)) {
                            countHit = false;
                        } else {
                            this->hitCount++;
                        }
                        break;
                    }
                    if (countHit) {
                        return this->PopChild((zNPCState *)this->GetCurChildState(), zNPCStateResult::ControlForced);
                    }
                    break;
                }
            }
        }
    }
    return zNPCStateResult::NotDone;
}

#ifdef NON_MATCHING
// 0x800F1A60, size 0x13C, line 277. Compiles, but does not match the original code.
zNPCStateResult zNPCHumanMainState::Enter() {
    if (this) {
    }
    this->npcBase->npcEntity->RegisterCollisionListener(static_cast<zNPCCollisionListener *>(this));
    this->lastFrameHit = (zCommonPlayer::HitType__v2)0;
    this->hitPlayerTimer = 0.0f;
    this->hitCount = 0;
    this->awed = false;
    int t1 = (int)(8.0f * xrand_GenRandFloatLessThanOne()) + 1;
    World::xOGEntity *t2 = this->npcBase->npcEntity->worldEntity;
    World::xOGEntityWithModel *ngEntity = (World::xOGEntityWithModel *)t2;
    if ((unsigned short)((VObj_4_15_005A *)t2)->f15() != 8) {
        zNPCStateResult t3 = this->PushMoveStateFirstTime(0);
        return t3;
    }
    int i = 1;
    for (; i < 8; i++) {
        if (i == t1) {
            ((VObj_4_13_E8EA *)ngEntity)->f13(i);
        } else {
            ((VObj_4_14_E8EA *)ngEntity)->f14(i);
        }
    }
    zNPCStateResult t4 = this->PushMoveStateFirstTime(0);
    return t4;
}
#endif

// 0x800F1BB0, size 0x184, line 304
// TODO: void zNPCHumanMainState::Exit()

#ifdef NON_MATCHING
// 0x800F1D40, size 0x208, line 310. Compiles, but does not match the original code.
zNPCStateResult zNPCHumanMainState::ChildDone(zNPCState *a0, int a1, zNPCStateResult a2) {
    switch (a1) {
    case 0:
        switch (DoneMsg__15zNPCStateResultFv(&a2)) {
        case 10:
            return this->PushFreakedOutMoveState(1);
        case 1:
            return this->PushSomeHitState();
        case 5:
            return this->PushTeleportState(9);
        default:
            return zNPCStateResult::NotDone;
        }
        break;
    case 1:
        switch (DoneMsg__15zNPCStateResultFv(&a2)) {
        case 11:
            return this->PushMoveState(0);
        case 1:
            return this->PushSomeHitState();
        case 5:
            return this->PushTeleportState(9);
        default:
            return zNPCStateResult::NotDone;
        }
        break;
    case 2:
        return this->PushBackupState();
    case 3:
        switch (DoneMsg__15zNPCStateResultFv(&a2)) {
        case 14:
            return this->PushMoveState(4);
        case 1:
            return this->PushSomeHitState();
        default:
            return zNPCStateResult::NotDone;
        }
        break;
    case 4:
        switch (DoneMsg__15zNPCStateResultFv(&a2)) {
        case 10:
            return this->PushFreakedOutMoveState(5);
        case 1:
            return this->PushSomeHitState();
        case 5:
            return this->PushTeleportState(9);
        default:
            return zNPCStateResult::NotDone;
        }
        break;
    case 5:
        switch (DoneMsg__15zNPCStateResultFv(&a2)) {
        case 11:
            return this->PushMoveState(4);
        case 1:
            return this->PushSomeHitState();
        case 5:
            return this->PushTeleportState(9);
        default:
            return zNPCStateResult::NotDone;
        }
        break;
    case 6:
        return this->PushGetUpState();
    case 7:
        return this->PushMoveState(4);
    case 8:
        ((zNPCCollisionListener *)((char *)this + 0x6c))->NPCBase()->Remove();
        return zNPCStateResult::NotDone;
    case 9:
        return this->PushMoveStateFirstTime(0);
    }
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x800F1F90, size 0x2E8, line 388. Compiles, but does not match the original code.
zNPCStateResult zNPCHumanMainState::PushMoveStateFirstTime(int id) {
    Sext::AxiomHuman *npcassAxiomHuman = (Sext::AxiomHuman *)this->npcBase->npcAsset;
    void *t1 = zNPCManager::factory.AllocMem(48, (eFactoryMemType)1);
    void *v1;
    if (!t1) {
        v1 = 0;
    } else {
        v1 = t1;
        if (t1) {
            ((Sext::AxiomHuman *)t1)->baseType = 0;
            ((Sext::AxiomHuman *)t1)->type = (unsigned int)__vt__23zNPCFollowMPPathControl;
        }
    }
    ((VObj_10_3_663C *)v1)->f3();
    unsigned long long t2 = npcassAxiomHuman->PatrolNetworkMovepoint.internalUid;
    if (!(t2 != 0)) {
        *(int *)((char *)v1 + 0x24) = 0;
    } else {
        xBase *t3 = zSceneFindObject(t2);
        *(xBase **)((char *)v1 + 0x24) = t3;
        if (t3 && t3->baseType != 0x49950000) {
            *(int *)((char *)v1 + 0x24) = 0;
        }
    }
    *(unsigned char *)((char *)(Sext::AxiomHuman *)v1 + 0x2c) = 1;
    *(unsigned char *)((char *)(Sext::AxiomHuman *)v1 + 0x2e) = 1;
    *(unsigned char *)((char *)(Sext::AxiomHuman *)v1 + 0x2d) = 1;
    ((zNPCActionAnim *)(((Sext::AxiomHuman *)v1)->padda2 + 500))->Init("MOVE", 0.2f, 0.0f);
    npcassAxiomHuman = (Sext::AxiomHuman *)((Sext::AxiomHuman *)v1)->padda2;
    *(float *)((char *)npcassAxiomHuman + 0x220) = 20.0f;
    *(float *)((char *)npcassAxiomHuman + 0x21c) = 10.0f;
    zNPCBase *t4 = this->npcBase;
    if (!t4->GetVariant()) {
        int t5 = ((VObj_10_13_005A *)npcassAxiomHuman)->f13();
        *(float *)((char *)t5 + 0x1c) = 8.0f;
    } else {
        *(float *)((char *)((VObj_10_13_005A *)npcassAxiomHuman)->f13() + 0x1c) = 10.0f;
    }
    int t6 = ((VObj_10_13_005A *)npcassAxiomHuman)->f13();
    *(int *)((char *)t6 + 0x8) = 2;
    zNPCBase *t7 = this->npcBase;
    if (!t7->GetVariant()) {
        void *t8 = zNPCManager::factory.AllocMem(196, (eFactoryMemType)1);
        if (!t8) {
            npcassAxiomHuman = 0;
        } else {
            npcassAxiomHuman = (Sext::AxiomHuman *)t8;
            if (t8) {
                ((Sext::AxiomHuman *)t8)->baseType = 0;
                ((Sext::AxiomHuman *)t8)->type = (unsigned int)__vt__27zNPCActivePerceptionControl;
                ((Sext::AxiomHuman *)t8)->EntAsset.ModelInstance.modelSwapInfo = 0;
                *(int *)((char *)t8 + 0xc0) = 0;
            }
        }
        ((VObj_10_3_663C *)npcassAxiomHuman)->f3();
        ((Sext::AxiomHuman *)v1)->baseType++;
        *(int *)((char *)npcassAxiomHuman + (int)npcassAxiomHuman->EntAsset.ModelInstance.modelSwapInfo * 20 + 0x1c) = 0;
        *(int *)((char *)npcassAxiomHuman + (int)npcassAxiomHuman->EntAsset.ModelInstance.modelSwapInfo * 20 + 0x20) = zNPCStateResult::Visible.data;
        *(int *)((char *)npcassAxiomHuman + (int)npcassAxiomHuman->EntAsset.ModelInstance.modelSwapInfo * 20 + 0x24) = 1;
        *(int *)((char *)npcassAxiomHuman + (int)npcassAxiomHuman->EntAsset.ModelInstance.modelSwapInfo * 20 + 0x28) = 3;
        *(unsigned char *)((char *)npcassAxiomHuman + (int)npcassAxiomHuman->EntAsset.ModelInstance.modelSwapInfo * 20 + 0x2c) = 1;
        npcassAxiomHuman->EntAsset.ModelInstance.modelSwapInfo = (void *)((char *)npcassAxiomHuman->EntAsset.ModelInstance.modelSwapInfo + 0x1);
        zNPCStateResult t9 = this->PushChild((zNPCState *)npcassAxiomHuman, id);
        return t9;
    }
    zNPCStateResult t10 = this->PushChild((zNPCState *)v1, id);
    return t10;
}
#endif

#ifdef NON_MATCHING
// 0x800F2310, size 0x314, line 427. Compiles, but does not match the original code.
zNPCStateResult zNPCHumanMainState::PushTeleportState(int id) {
    Sext::AxiomHuman *npcassAxiomHuman = (Sext::AxiomHuman *)this->npcBase->npcAsset;
    this->lastFrameHit = (zCommonPlayer::HitType__v2)0;
    this->hitCount = 0;
    this->awed = false;
    void *t1 = zNPCManager::factory.AllocMem(92, (eFactoryMemType)1);
    void *v3;
    if (!t1) {
        v3 = 0;
    } else {
        v3 = t1;
        if (t1) {
            ((Sext::AxiomHuman *)t1)->baseType = 0;
            ((Sext::AxiomHuman *)t1)->type = (unsigned int)__vt__17zNPCTeleportState;
            ((Sext::AxiomHuman *)t1)->EntAsset.Pos.z = 0.0f;
            ((Sext::AxiomHuman *)t1)->EntAsset.Scale.x = 0.25f;
        }
    }
    ((VObj_10_3_663C *)v3)->f3();
    unsigned long long t2 = npcassAxiomHuman->PatrolNetworkMovepoint.internalUid;
    xBase *t3 = zSceneFindObject(t2);
    if (t3 && t3->baseType == 0x49950000) {
        xMovePoint *tmp1;
        ((xMovePoint *)t3)->GetRandomChildren(&tmp1, 0, 0);
        if (tmp1) {
            xVec3 tmp2;
            tmp2.x = tmp1->pos->x - *(float *)*(int *)((char *)(zNPCAxiomHuman *)t3 + 0x24);
            tmp2.z = tmp1->pos->z - *(float *)((char *)*(int *)((char *)(zNPCAxiomHuman *)t3 + 0x24) + 0x8);
            tmp2.y = 0.0f;
            if (Math::sqrt((tmp1->pos->z - *(float *)((char *)*(int *)((char *)(zNPCAxiomHuman *)t3 + 0x24) + 0x8)) * (tmp1->pos->z - *(float *)((char *)*(int *)((char *)(zNPCAxiomHuman *)t3 + 0x24) + 0x8)) + ((tmp1->pos->x - *(float *)*(int *)((char *)(zNPCAxiomHuman *)t3 + 0x24)) * (tmp1->pos->x - *(float *)*(int *)((char *)(zNPCAxiomHuman *)t3 + 0x24)) + 0.0f * 0.0f)) < 1e-05f) {
                tmp2.assign(xVec3::m_UnitAxisZ.x, xVec3::m_UnitAxisZ.y, xVec3::m_UnitAxisZ.z);
            } else {
                tmp2.Scale(xinvsqrt((tmp1->pos->z - *(float *)((char *)*(int *)((char *)(zNPCAxiomHuman *)t3 + 0x24) + 0x8)) * (tmp1->pos->z - *(float *)((char *)*(int *)((char *)(zNPCAxiomHuman *)t3 + 0x24) + 0x8)) + ((tmp1->pos->x - *(float *)*(int *)((char *)(zNPCAxiomHuman *)t3 + 0x24)) * (tmp1->pos->x - *(float *)*(int *)((char *)(zNPCAxiomHuman *)t3 + 0x24)) + 0.0f * 0.0f)));
            }
            ((xVec3 *)((char *)(Sext::AxiomHuman *)v3 + 0x34))->assign(tmp2.x, tmp2.y, tmp2.z);
            *(float *)((char *)v3 + 0x24) = xVec3::m_UnitAxisY.x;
            *(float *)((char *)(Sext::AxiomHuman *)v3 + 0x28) = xVec3::m_UnitAxisY.y;
            *(float *)((char *)(Sext::AxiomHuman *)v3 + 0x2c) = xVec3::m_UnitAxisY.z;
            *(float *)((char *)(Sext::AxiomHuman *)v3 + 0x14) = tmp2.z;
            *(float *)((char *)(Sext::AxiomHuman *)v3 + 0x18) = 0.0f;
            *(float *)((char *)(Sext::AxiomHuman *)v3 + 0x1c) = -tmp2.x;
            ((xVec3 *)&((Sext::AxiomHuman *)v3)->EntAsset.Orientation.pitch)->assign(*(float *)*(int *)((char *)(zNPCAxiomHuman *)t3 + 0x24), *(float *)((char *)*(int *)((char *)(zNPCAxiomHuman *)t3 + 0x24) + 0x4), *(float *)((char *)*(int *)((char *)(zNPCAxiomHuman *)t3 + 0x24) + 0x8));
            ((Sext::AxiomHuman *)v3)->EntAsset.Pos.z = 0.0f;
        } else {
            ((xVec3 *)((char *)(Sext::AxiomHuman *)v3 + 0x34))->assign(xVec3::m_UnitAxisZ.x, xVec3::m_UnitAxisZ.y, xVec3::m_UnitAxisZ.z);
            *(float *)((char *)v3 + 0x24) = xVec3::m_UnitAxisY.x;
            *(float *)((char *)(Sext::AxiomHuman *)v3 + 0x28) = xVec3::m_UnitAxisY.y;
            *(float *)((char *)(Sext::AxiomHuman *)v3 + 0x2c) = xVec3::m_UnitAxisY.z;
            *(float *)((char *)(Sext::AxiomHuman *)v3 + 0x14) = xVec3::m_UnitAxisZ.z;
            *(float *)((char *)(Sext::AxiomHuman *)v3 + 0x18) = 0.0f;
            *(float *)((char *)(Sext::AxiomHuman *)v3 + 0x1c) = -xVec3::m_UnitAxisZ.x;
            ((xVec3 *)&((Sext::AxiomHuman *)v3)->EntAsset.Orientation.pitch)->assign(*(float *)*(int *)((char *)(zNPCAxiomHuman *)t3 + 0x24), *(float *)((char *)*(int *)((char *)(zNPCAxiomHuman *)t3 + 0x24) + 0x4), *(float *)((char *)*(int *)((char *)(zNPCAxiomHuman *)t3 + 0x24) + 0x8));
            ((Sext::AxiomHuman *)v3)->EntAsset.Pos.z = 0.0f;
        }
        *(int *)((char *)(Sext::AxiomHuman *)v3 + 0x54) = (int)t3;
    }
    ((Sext::AxiomHuman *)v3)->EntAsset.Scale.x = 1.0f;
    return this->PushChild((zNPCState *)v3, id);
}
#endif

#ifdef NON_MATCHING
// 0x800F2640, size 0x368, line 443. Compiles, but does not match the original code.
zNPCStateResult zNPCHumanMainState::PushMoveState(int id) {
int d__ __attribute__((aligned(16))); (void)d__;
    Sext::NPCAsset *t1 = this->npcBase->npcAsset;
    void *t2 = zNPCManager::factory.AllocMem(48, (eFactoryMemType)1);
    void *v1;
    if (!t2) {
        v1 = 0;
    } else {
        if (t2) {
            *(int *)((char *)t2 + 0x8) = 0;
            *(int *)((char *)t2 + 0x10) = (int)__vt__23zNPCFollowMPPathControl;
        }
        v1 = t2;
    }
    ((VObj_10_3_663C *)v1)->f3();
    if (!(*(unsigned long long *)((char *)t1 + 0x188) != 0)) {
        *(int *)((char *)v1 + 0x24) = 0;
    } else {
        xBase *t3 = zSceneFindObject(*(unsigned long long *)((char *)t1 + 0x188));
        *(xBase **)((char *)v1 + 0x24) = t3;
        if (t3 && t3->baseType != 0x49950000) {
            *(int *)((char *)v1 + 0x24) = 0;
        }
    }
    *(unsigned char *)((char *)v1 + 0x2e) = 1;
    *(unsigned char *)((char *)v1 + 0x2d) = 1;
    if (this->awed) {
        int t4 = *(int *)((char *)v1 + 0x1c);
        *(char **)((char *)t4 + 0x1f4) = "AWED_MOVE";
        unsigned int t5 = xStrHash("AWED_MOVE");
        *(int *)((char *)t4 + 0x1f8) = t5;
        *(float *)((char *)t4 + 0x200) = 0.2f;
        *(float *)((char *)t4 + 0x204) = 0.0f;
        *(int *)((char *)t4 + 0x1fc) = 0;
    } else {
        if (!id) {
            int t6 = *(int *)((char *)v1 + 0x1c);
            *(char **)((char *)t6 + 0x1f4) = "MOVE";
            unsigned int t7 = xStrHash("MOVE");
            *(int *)((char *)t6 + 0x1f8) = t7;
            *(float *)((char *)t6 + 0x200) = 0.2f;
            *(float *)((char *)t6 + 0x204) = 0.0f;
            *(int *)((char *)t6 + 0x1fc) = 0;
        } else {
            int t8 = *(int *)((char *)v1 + 0x1c);
            *(char **)((char *)t8 + 0x1f4) = "DAMAGED_MOVE";
            unsigned int t9 = xStrHash("DAMAGED_MOVE");
            *(int *)((char *)t8 + 0x1f8) = t9;
            *(float *)((char *)t8 + 0x200) = 0.2f;
            *(float *)((char *)t8 + 0x204) = 0.0f;
            *(int *)((char *)t8 + 0x1fc) = 0;
        }
    }
    int t10 = *(int *)((char *)v1 + 0x1c);
    *(float *)((char *)t10 + 0x220) = 20.0f;
    *(float *)((char *)t10 + 0x21c) = 10.0f;
    zNPCBase *t11 = this->npcBase;
    unsigned int t12 = t11->GetVariant();
    if (!(int)t12) {
        int t13 = ((VObj_10_13_005A *)t10)->f13();
        *(float *)((char *)t13 + 0x1c) = 8.0f;
    } else {
        int t14 = ((VObj_10_13_005A *)t10)->f13();
        *(float *)((char *)t14 + 0x1c) = 10.0f;
    }
    int t15 = ((VObj_10_13_005A *)t10)->f13();
    *(int *)((char *)t15 + 0x8) = 2;
    zNPCBase *t16 = this->npcBase;
    unsigned int t17 = t16->GetVariant();
    if (!(int)t17) {
        void *t18 = zNPCManager::factory.AllocMem(196, (eFactoryMemType)1);
        void *v2;
        if (!t18) {
            v2 = 0;
        } else {
            if (t18) {
                *(int *)((char *)t18 + 0x8) = 0;
                *(int *)((char *)t18 + 0x10) = (int)__vt__27zNPCActivePerceptionControl;
                *(int *)((char *)t18 + 0xbc) = 0;
                *(int *)((char *)t18 + 0xc0) = 0;
            }
            v2 = t18;
        }
        ((VObj_10_3_663C *)v2)->f3();
        *(void **)((char *)v2 + 0xc0) = v1;
        *(int *)((char *)v1 + 0x8) = *(int *)((char *)v1 + 0x8) + 1;
        int t19 = *(int *)((char *)v2 + 0xbc);
        int t20 = zNPCStateResult::Visible.data;
        *(int *)((char *)v2 + t19 * 20 + 0x1c) = 0;
        *(int *)((char *)v2 + t19 * 20 + 0x20) = t20;
        *(int *)((char *)v2 + *(int *)((char *)v2 + 0xbc) * 20 + 0x24) = 1;
        *(int *)((char *)v2 + *(int *)((char *)v2 + 0xbc) * 20 + 0x28) = 3;
        *(unsigned char *)((char *)v2 + *(int *)((char *)v2 + 0xbc) * 20 + 0x2c) = 1;
        *(int *)((char *)v2 + 0xbc) = *(int *)((char *)v2 + 0xbc) + 1;
        zNPCStateResult t21 = this->PushChild((zNPCState *)v2, id);
        return t21;
    } else {
        zNPCStateResult t22 = this->PushChild((zNPCState *)v1, id);
        return t22;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800F29B0, size 0x32C, line 487. Compiles, but does not match the original code.
zNPCStateResult zNPCHumanMainState::PushFreakedOutMoveState(int id) {
int d__ __attribute__((aligned(16))); (void)d__;
    Sext::NPCAsset *t1 = this->npcBase->npcAsset;
    void *t2 = zNPCManager::factory.AllocMem(48, (eFactoryMemType)1);
    void *v1;
    if (!t2) {
        v1 = 0;
    } else {
        if (t2) {
            *(int *)((char *)t2 + 0x8) = 0;
            *(int *)((char *)t2 + 0x10) = (int)__vt__23zNPCFollowMPPathControl;
        }
        v1 = t2;
    }
    ((VObj_10_3_663C *)v1)->f3();
    if (!(*(unsigned long long *)((char *)t1 + 0x188) != 0)) {
        *(int *)((char *)v1 + 0x24) = 0;
    } else {
        xBase *t3 = zSceneFindObject(*(unsigned long long *)((char *)t1 + 0x188));
        *(xBase **)((char *)v1 + 0x24) = t3;
        if (t3 && t3->baseType != 0x49950000) {
            *(int *)((char *)v1 + 0x24) = 0;
        }
    }
    *(unsigned char *)((char *)v1 + 0x2e) = 1;
    *(unsigned char *)((char *)v1 + 0x2d) = 1;
    if (id == 1) {
        int t4 = *(int *)((char *)v1 + 0x1c);
        *(char **)((char *)t4 + 0x1f4) = "FREAKED_MOVE";
        unsigned int t5 = xStrHash("FREAKED_MOVE");
        *(int *)((char *)t4 + 0x1f8) = t5;
        *(float *)((char *)t4 + 0x200) = 0.2f;
        *(float *)((char *)t4 + 0x204) = 0.0f;
        *(int *)((char *)t4 + 0x1fc) = 0;
    } else {
        int t6 = *(int *)((char *)v1 + 0x1c);
        *(char **)((char *)t6 + 0x1f4) = "DAMAGED_FREAKED_MOVE";
        unsigned int t7 = xStrHash("DAMAGED_FREAKED_MOVE");
        *(int *)((char *)t6 + 0x1f8) = t7;
        *(float *)((char *)t6 + 0x200) = 0.2f;
        *(float *)((char *)t6 + 0x204) = 0.0f;
        *(int *)((char *)t6 + 0x1fc) = 0;
    }
    int t8 = *(int *)((char *)v1 + 0x1c);
    int t9 = ((VObj_10_13_005A *)t8)->f13();
    *(float *)((char *)t9 + 0x38) = 200.0f;
    *(float *)((char *)t9 + 0x3c) = 1.2f;
    *(float *)((char *)t9 + 0x40) = 40.0f;
    *(float *)((char *)t9 + 0x184) = 200.0f;
    *(float *)((char *)t9 + 0x188) = 200.0f;
    *(float *)((char *)t9 + 0x18c) = 200.0f;
    *(int *)((char *)t9 + 0x190) = 1;
    *(float *)((char *)t9 + 0x194) = 200.0f;
    *(float *)((char *)t8 + 0x220) = 20.0f;
    *(float *)((char *)t8 + 0x21c) = 10.0f;
    int t10 = ((VObj_10_13_005A *)t8)->f13();
    *(int *)((char *)t10 + 0x8) = 2;
    zNPCBase *t11 = this->npcBase;
    unsigned int t12 = t11->GetVariant();
    if (!(int)t12) {
        int t13 = ((VObj_10_13_005A *)t8)->f13();
        *(float *)((char *)t13 + 0x1c) = 8.0f;
    } else {
        int t14 = ((VObj_10_13_005A *)t8)->f13();
        *(float *)((char *)t14 + 0x1c) = 10.0f;
    }
    void *t15 = zNPCManager::factory.AllocMem(196, (eFactoryMemType)1);
    void *v2;
    if (!t15) {
        v2 = 0;
    } else {
        if (t15) {
            *(int *)((char *)t15 + 0x8) = 0;
            *(int *)((char *)t15 + 0x10) = (int)__vt__27zNPCActivePerceptionControl;
            *(int *)((char *)t15 + 0xbc) = 0;
            *(int *)((char *)t15 + 0xc0) = 0;
        }
        v2 = t15;
    }
    ((VObj_10_3_663C *)v2)->f3();
    *(void **)((char *)v2 + 0xc0) = v1;
    *(int *)((char *)v1 + 0x8) = *(int *)((char *)v1 + 0x8) + 1;
    int t16 = *(int *)((char *)v2 + 0xbc);
    int t17 = zNPCStateResult::NotVisible.data;
    *(int *)((char *)v2 + t16 * 20 + 0x1c) = 0;
    *(int *)((char *)v2 + t16 * 20 + 0x20) = t17;
    *(int *)((char *)v2 + *(int *)((char *)v2 + 0xbc) * 20 + 0x24) = 1;
    *(int *)((char *)v2 + *(int *)((char *)v2 + 0xbc) * 20 + 0x28) = 3;
    *(unsigned char *)((char *)v2 + *(int *)((char *)v2 + 0xbc) * 20 + 0x2c) = 0;
    *(int *)((char *)v2 + 0xbc) = *(int *)((char *)v2 + 0xbc) + 1;
    zNPCStateResult t18 = this->PushChild((zNPCState *)v2, id);
    return t18;
}
#endif

// 0x800F2D00, size 0x210, line 532
zNPCStateResult zNPCHumanMainState::PushBackupState() {
    void *t1 = zNPCManager::factory.AllocMem(200, (eFactoryMemType)1);
    void *v1 = t1;
    if (!t1) {
        v1 = 0;
    } else if (t1) {
        *(int *)((char *)t1 + 0x8) = 0;
        *(unsigned char *)((char *)t1 + 0x14) = 0;
        *(int *)((char *)t1 + 0x10) = (int)__vt__14zNPCFleeAction;
        *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
        *(int *)((char *)t1 + 0x30) = 0;
        *(int *)((char *)t1 + 0x18) = 0;
        *(int *)((char *)t1 + 0x1c) = 0;
        *(int *)((char *)t1 + 0x20) = 1;
        *(float *)((char *)t1 + 0x34) = 8.0f;
        *(unsigned char *)((char *)t1 + 0x38) |= 224;
        *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringFleeControl;
        *(float *)((char *)t1 + 0x44) = xVec3::m_UnitAxisZ.x;
        *(float *)((char *)t1 + 0x48) = xVec3::m_UnitAxisZ.y;
        *(float *)((char *)t1 + 0x4c) = xVec3::m_UnitAxisZ.z;
        *(float *)((char *)t1 + 0x50) = 5.0f;
        *(float *)((char *)t1 + 0x54) = 0.5f;
        *(float *)((char *)t1 + 0x58) = 10.0f;
        *(unsigned char *)((char *)t1 + 0x5c) = 1;
        *(float *)((char *)t1 + 0x60) = 24.0f;
        *(float *)((char *)t1 + 0x64) = 1.0f;
        *(float *)((char *)t1 + 0x68) = 0.0f;
        *(unsigned char *)((char *)t1 + 0x6c) = 1;
        *(int *)((char *)t1 + 0x7c) = 0;
        *(float *)((char *)t1 + 0x90) = 16.0f;
        *(float *)((char *)t1 + 0x80) = 16.0f;
        *(float *)((char *)t1 + 0x84) = 16.0f;
        *(float *)((char *)t1 + 0x88) = 16.0f;
        *(int *)((char *)t1 + 0x8c) = 1;
        *(float *)((char *)t1 + 0xb0) = 0.2f;
        *(float *)((char *)t1 + 0xb4) = 0.0f;
        *(unsigned char *)((char *)t1 + 0xc0) = 0;
        *(unsigned char *)((char *)t1 + 0xc1) = 1;
        *(float *)((char *)t1 + 0xc4) = -1.0f;
        *(const char **)((char *)t1 + 0xa4) = zNPCFleeAction___ct();
        *(int *)((char *)v1 + 0xa8) = xStrHash(zNPCFleeAction___ct());
        *(float *)((char *)v1 + 0xb0) = 0.2f;
        *(float *)((char *)v1 + 0xb4) = 0.0f;
        *(int *)((char *)v1 + 0xac) = 0;
        *(int *)((char *)v1 + 0x20) = 3;
    }
    ((VObj_10_3_663C *)v1)->f3();
    *(const char **)((char *)v1 + 0xa4) = "DAMAGED_FREAKED_MOVE";
    *(int *)((char *)v1 + 0xa8) = xStrHash("DAMAGED_FREAKED_MOVE");
    *(float *)((char *)v1 + 0xb0) = 0.2f;
    *(float *)((char *)v1 + 0xb4) = 0.0f;
    *(int *)((char *)v1 + 0xac) = 0;
    *(xVec3 **)((char *)v1 + 0x7c) = &this->npcBase->npcPerception->targets[0].targetEnt->frame->mat.pos;
    *(float *)((char *)v1 + 0xc4) = 2.0f;
    return this->PushChild((zNPCState *)v1, 3);
}

// 0x800F2F50, size 0x274, line 541
zNPCStateResult zNPCHumanMainState::PushSomeHitState() {
    if (((this->hitCount & 1) ^ ((unsigned int)this->hitCount >> 31)) - ((unsigned int)this->hitCount >> 31)) {
        zNPCStateResult t1 = this->PushDamagedHitState();
        return t1;
    }
    this->awed = true;
    zNPCAxiomHuman::knockedOverCount++;
    void *t2 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
    void *v1 = t2;
    if (!t2) {
        v1 = 0;
    } else if (t2) {
        *(int *)((char *)t2 + 0x8) = 0;
        *(unsigned char *)((char *)t2 + 0x14) = 0;
        *(int *)((char *)t2 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
        *(int *)((char *)t2 + 0x40) = (int)__vt__19zNPCSteeringControl;
        *(int *)((char *)t2 + 0x30) = 0;
        *(int *)((char *)t2 + 0x18) = 0;
        *(int *)((char *)t2 + 0x1c) = 0;
        *(int *)((char *)t2 + 0x20) = 1;
        *(float *)((char *)t2 + 0x34) = 8.0f;
        *(unsigned char *)((char *)t2 + 0x38) |= 224;
        *(int *)((char *)t2 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
        *(float *)((char *)t2 + 0x44) = 10.0f;
        *(float *)((char *)t2 + 0x54) = 0.2f;
        *(float *)((char *)t2 + 0x58) = 0.0f;
        *(unsigned char *)((char *)t2 + 0x64) = 0;
        *(unsigned char *)((char *)t2 + 0x65) = 1;
        *(const char **)((char *)t2 + 0x48) = zNPCOneShotAnimAction___ct();
        *(int *)((char *)v1 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
        *(float *)((char *)v1 + 0x54) = 0.2f;
        *(float *)((char *)v1 + 0x58) = 0.0f;
        *(int *)((char *)v1 + 0x50) = 0;
        *(int *)((char *)v1 + 0x20) = 0;
    }
    ((VObj_10_3_663C *)v1)->f3();
    zNPCPerception *t3 = this->npcBase->npcPerception;
    eTargetBearing t4 = t3->GetTargetBearing(0, 0.85f, -1.1f);
    this->hitBearing = t4;
    switch (t4) {
    case (eTargetBearing)0:
        *(const char **)((char *)v1 + 0x48) = "FLIP_FRONT";
        *(int *)((char *)v1 + 0x4c) = xStrHash("FLIP_FRONT");
        *(float *)((char *)v1 + 0x54) = 0.2f;
        *(float *)((char *)v1 + 0x58) = 0.0f;
        *(int *)((char *)v1 + 0x50) = 0;
        break;
    case (eTargetBearing)1:
        *(const char **)((char *)v1 + 0x48) = "FLIP_LEFT";
        *(int *)((char *)v1 + 0x4c) = xStrHash("FLIP_LEFT");
        *(float *)((char *)v1 + 0x54) = 0.2f;
        *(float *)((char *)v1 + 0x58) = 0.0f;
        *(int *)((char *)v1 + 0x50) = 0;
        break;
    case (eTargetBearing)2:
        *(const char **)((char *)v1 + 0x48) = "FLIP_RIGHT";
        *(int *)((char *)v1 + 0x4c) = xStrHash("FLIP_RIGHT");
        *(float *)((char *)v1 + 0x54) = 0.2f;
        *(float *)((char *)v1 + 0x58) = 0.0f;
        *(int *)((char *)v1 + 0x50) = 0;
        break;
    default:
        *(const char **)((char *)v1 + 0x48) = "FLIP_FRONT";
        *(int *)((char *)v1 + 0x4c) = xStrHash("FLIP_FRONT");
        *(float *)((char *)v1 + 0x54) = 0.2f;
        *(float *)((char *)v1 + 0x58) = 0.0f;
        *(int *)((char *)v1 + 0x50) = 0;
        break;
    }
    zNPCStateResult t5 = this->PushChild((zNPCState *)v1, 6);
    return t5;
}

// 0x800F31D0, size 0x354, line 552
zNPCStateResult zNPCHumanMainState::PushDamagedHitState() {
    void *t1 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
    void *v1 = t1;
    if (!t1) {
        v1 = 0;
    } else if (t1) {
        *(int *)((char *)t1 + 0x8) = 0;
        *(unsigned char *)((char *)t1 + 0x14) = 0;
        *(int *)((char *)t1 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
        *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
        *(int *)((char *)t1 + 0x30) = 0;
        *(int *)((char *)t1 + 0x18) = 0;
        *(int *)((char *)t1 + 0x1c) = 0;
        *(int *)((char *)t1 + 0x20) = 1;
        *(float *)((char *)t1 + 0x34) = 8.0f;
        *(unsigned char *)((char *)t1 + 0x38) |= 224;
        *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
        *(float *)((char *)t1 + 0x44) = 10.0f;
        *(float *)((char *)t1 + 0x54) = 0.2f;
        *(float *)((char *)t1 + 0x58) = 0.0f;
        *(unsigned char *)((char *)t1 + 0x64) = 0;
        *(unsigned char *)((char *)t1 + 0x65) = 1;
        *(const char **)((char *)t1 + 0x48) = zNPCOneShotAnimAction___ct();
        *(int *)((char *)v1 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
        *(float *)((char *)v1 + 0x54) = 0.2f;
        *(float *)((char *)v1 + 0x58) = 0.0f;
        *(int *)((char *)v1 + 0x50) = 0;
        *(int *)((char *)v1 + 0x20) = 0;
    }
    ((VObj_10_3_663C *)v1)->f3();
    zNPCPerception *t2 = this->npcBase->npcPerception;
    switch (t2->GetTargetBearing(0, 0.85f, -1.1f)) {
    case (eTargetBearing)0:
        if (this->hitCount > 0) {
            *(const char **)((char *)v1 + 0x48) = "DAMAGED_HIT_FRONT";
            *(int *)((char *)v1 + 0x4c) = xStrHash("DAMAGED_HIT_FRONT");
            *(float *)((char *)v1 + 0x54) = 0.2f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
        } else {
            *(const char **)((char *)v1 + 0x48) = "HIT_FRONT";
            *(int *)((char *)v1 + 0x4c) = xStrHash("HIT_FRONT");
            *(float *)((char *)v1 + 0x54) = 0.2f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
        }
        break;
    case (eTargetBearing)1:
        if (this->hitCount > 0) {
            *(const char **)((char *)v1 + 0x48) = "DAMAGED_HIT_LEFT";
            *(int *)((char *)v1 + 0x4c) = xStrHash("DAMAGED_HIT_LEFT");
            *(float *)((char *)v1 + 0x54) = 0.2f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
        } else {
            *(const char **)((char *)v1 + 0x48) = "HIT_LEFT";
            *(int *)((char *)v1 + 0x4c) = xStrHash("HIT_LEFT");
            *(float *)((char *)v1 + 0x54) = 0.2f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
        }
        break;
    case (eTargetBearing)2:
        if (this->hitCount > 0) {
            *(const char **)((char *)v1 + 0x48) = "DAMAGED_HIT_RIGHT";
            *(int *)((char *)v1 + 0x4c) = xStrHash("DAMAGED_HIT_RIGHT");
            *(float *)((char *)v1 + 0x54) = 0.2f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
        } else {
            *(const char **)((char *)v1 + 0x48) = "HIT_RIGHT";
            *(int *)((char *)v1 + 0x4c) = xStrHash("HIT_RIGHT");
            *(float *)((char *)v1 + 0x54) = 0.2f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
        }
        break;
    case (eTargetBearing)3:
        if (this->hitCount > 0) {
            *(const char **)((char *)v1 + 0x48) = "DAMAGED_HIT_FRONT";
            *(int *)((char *)v1 + 0x4c) = xStrHash("DAMAGED_HIT_FRONT");
            *(float *)((char *)v1 + 0x54) = 0.2f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
        } else {
            *(const char **)((char *)v1 + 0x48) = "HIT_FRONT";
            *(int *)((char *)v1 + 0x4c) = xStrHash("HIT_FRONT");
            *(float *)((char *)v1 + 0x54) = 0.2f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
        }
        break;
    }
    return this->PushChild((zNPCState *)v1, 2);
}

#ifdef NON_MATCHING
// 0x800F3670, size 0x338, line 652. Compiles, but does not match the original code.
zNPCStateResult zNPCHumanMainState::PushGetUpState() {
int d__ __attribute__((aligned(16))); (void)d__;
    void *t1 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
    void *v1;
    if (!t1) {
        v1 = 0;
    } else {
        if (t1) {
            *(int *)((char *)t1 + 0x8) = 0;
            *(unsigned char *)((char *)t1 + 0x14) = 0;
            *(int *)((char *)t1 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
            *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
            *(int *)((char *)t1 + 0x30) = 0;
            *(int *)((char *)t1 + 0x18) = 0;
            *(int *)((char *)t1 + 0x1c) = 0;
            *(int *)((char *)t1 + 0x20) = 1;
            *(float *)((char *)t1 + 0x34) = 8.0f;
            *(unsigned char *)((char *)t1 + 0x38) = *(unsigned char *)((char *)t1 + 0x38) | 224;
            *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
            *(float *)((char *)t1 + 0x44) = 10.0f;
            *(float *)((char *)t1 + 0x54) = 0.2f;
            *(float *)((char *)t1 + 0x58) = 0.0f;
            *(unsigned char *)((char *)t1 + 0x64) = 0;
            *(unsigned char *)((char *)t1 + 0x65) = 1;
            *(char **)((char *)t1 + 0x48) = zNPCOneShotAnimAction___ct();
            *(int *)((char *)t1 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
            *(float *)((char *)t1 + 0x54) = 0.2f;
            *(float *)((char *)t1 + 0x58) = 0.0f;
            *(int *)((char *)t1 + 0x50) = 0;
            *(int *)((char *)t1 + 0x20) = 0;
        }
        v1 = t1;
    }
    ((VObj_10_3_663C *)v1)->f3();
    switch (this->hitBearing) {
    case (eTargetBearing)0:
        if (xrand_GenRandFloat() < 0.5f) {
            *(char **)((char *)v1 + 0x48) = "GET_UP_SUCKUP_FRONT";
            *(int *)((char *)v1 + 0x4c) = xStrHash("GET_UP_SUCKUP_FRONT");
            *(float *)((char *)v1 + 0x54) = 0.2f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
        } else {
            *(char **)((char *)v1 + 0x48) = "GET_UP_FRONT";
            *(int *)((char *)v1 + 0x4c) = xStrHash("GET_UP_FRONT");
            *(float *)((char *)v1 + 0x54) = 0.2f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
        }
        break;
    case (eTargetBearing)1:
        if (xrand_GenRandFloat() < 0.5f) {
            *(char **)((char *)v1 + 0x48) = "GET_UP_SUCKUP_LEFT";
            *(int *)((char *)v1 + 0x4c) = xStrHash("GET_UP_SUCKUP_LEFT");
            *(float *)((char *)v1 + 0x54) = 0.0f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
        } else {
            *(char **)((char *)v1 + 0x48) = "GET_UP_LEFT";
            *(int *)((char *)v1 + 0x4c) = xStrHash("GET_UP_LEFT");
            *(float *)((char *)v1 + 0x54) = 0.0f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
        }
        break;
    case (eTargetBearing)2:
        if (xrand_GenRandFloat() < 0.5f) {
            *(char **)((char *)v1 + 0x48) = "GET_UP_SUCKUP_RIGHT";
            *(int *)((char *)v1 + 0x4c) = xStrHash("GET_UP_SUCKUP_RIGHT");
            *(float *)((char *)v1 + 0x54) = 0.0f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
        } else {
            *(char **)((char *)v1 + 0x48) = "GET_UP_RIGHT";
            *(int *)((char *)v1 + 0x4c) = xStrHash("GET_UP_RIGHT");
            *(float *)((char *)v1 + 0x54) = 0.0f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
        }
        break;
    default: {
        if (xrand_GenRandFloat() < 0.5f) {
            *(char **)((char *)v1 + 0x48) = "GET_UP_SUCKUP_FRONT";
            *(int *)((char *)v1 + 0x4c) = xStrHash("GET_UP_SUCKUP_FRONT");
            *(float *)((char *)v1 + 0x54) = 0.2f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
        } else {
            *(char **)((char *)v1 + 0x48) = "GET_UP_FRONT";
            *(int *)((char *)v1 + 0x4c) = xStrHash("GET_UP_FRONT");
            *(float *)((char *)v1 + 0x54) = 0.2f;
            *(float *)((char *)v1 + 0x58) = 0.0f;
            *(int *)((char *)v1 + 0x50) = 0;
        }
    }
    }
    return this->PushChild((zNPCState *)v1, 7);
}
#endif

// 0x800F39B0, size 0x94, line 698
void zNPCHumanMainState::characterInteractionCallback(hkpCharacterProxy *a0, hkpCharacterProxy *a1, const hkContactPoint &a2) {
    int t1 = *(int *)((char *)(a1)->getShapePhantom() + 0xc);
    if (t1) {
        int t2 = *(int *)((char *)t1 + 0x8);
        if ((unsigned int)t2 == 0x49840000) {
            if (!*(int *)((char *)t1 + 0x7a8)) {
                this->CollideWithPlayer((zPlayer *)t1);
                this->lastFrameHit = (zCommonPlayer::HitType__v2)1;
            }
        } else {
            if ((unsigned int)t2 == 0x49810280 && *(int *)*(int *)((char *)*(int *)((char *)t1 + 0xb8) + 0x3c) == 3) {
                this->lastFrameHit = (zCommonPlayer::HitType__v2)2;
            }
        }
    }
}

#ifdef NON_MATCHING
// 0x800F3A60, size 0x194, line 728. Compiles, but does not match the original code.
void zNPCHumanMainState::objectInteractionCallback(hkpCharacterProxy *a0, const hkpCharacterObjectInteractionEvent &a1, hkpCharacterObjectInteractionResult &a2) {
    hkpRigidBody *rb = a1.m_body;
    unsigned long t1 = rb->m_userData;
    if ((int)t1) {
        int t2 = *(int *)((char *)t1 + 0x8);
        if ((unsigned int)t2 == 0x49840000) {
            if (*(int *)((char *)t1 + 0x7a8) == 0) {
                hkVector4 knockback;
                knockback.operator=(a1.m_normal);
                *(float *)((char *)&knockback + 0xc) = 0.0f;
                float t3 = -5.0f * rb->m_motion.getMass();
                knockback.m_quad.m_a = ps_muls0(knockback.m_quad.m_a, t3);
                knockback.m_quad.m_b = ps_muls0(knockback.m_quad.m_b, t3);
                rb->activate();
                ((VObj_0_18_34C7 *)&rb->m_motion)->f18(&knockback);
                this->lastFrameHit = (zCommonPlayer::HitType__v2)1;
                this->CollideWithPlayer((zPlayer *)t1);
            }
        } else if ((unsigned int)t2 == 0x49810280) {
            if (*(int *)*(int *)((char *)*(int *)((char *)t1 + 0xb8) + 0x3c) == 3) {
                this->lastFrameHit = (zCommonPlayer::HitType__v2)2;
            }
        } else if ((unsigned int)t2 == 0x49bd0000) {
            zProjectile *projectile = ((zProjectileHavok *)t1)->GetOwnerProjectile();
            if (projectile) {
                int v1 = 0;
                if (projectile->m_dynamicData.playerOwner && projectile->timeSinceThrow < 0.0f) {
                    v1 = 1;
                }
                if (v1) {
                    this->CollideWithPlayer(projectile->GetPlayerOwner());
                    this->lastFrameHit = (zCommonPlayer::HitType__v2)1;
                }
            }
        }
    }
}
#endif

// 0x800F3C00, size 0x124, line 782
void zNPCHumanMainState::contactPointAddedCallback(const hkpRootCdPoint &a0) {
    zProjectile *projectile = 0;
    char *v1;
    if (a0.m_rootCollidableA->m_broadPhaseHandle.m_type == 1) {
        v1 = ((char *)a0.m_rootCollidableA + a0.m_rootCollidableA->m_ownerOffset);
    } else {
        v1 = 0;
    }
    if (v1 && *(int *)((char *)v1 + 0xc) && (unsigned int)*(int *)((char *)*(int *)((char *)v1 + 0xc) + 0x8) == 0x49bd0000) {
        projectile = ((zProjectileHavok *)*(int *)((char *)v1 + 0xc))->GetOwnerProjectile();
    } else {
        char *v2;
        if (a0.m_rootCollidableB->m_broadPhaseHandle.m_type == 1) {
            v2 = ((char *)a0.m_rootCollidableB + a0.m_rootCollidableB->m_ownerOffset);
        } else {
            v2 = 0;
        }
        if (v2 && *(int *)((char *)v2 + 0xc) && (unsigned int)*(int *)((char *)*(int *)((char *)v2 + 0xc) + 0x8) == 0x49bd0000) {
            projectile = ((zProjectileHavok *)*(int *)((char *)v2 + 0xc))->GetOwnerProjectile();
        }
    }
    if (projectile) {
        int v3 = 0;
        if (projectile->m_dynamicData.playerOwner && projectile->timeSinceThrow < 0.0f) {
            v3 = 1;
        }
        if (v3) {
            this->CollideWithPlayer(projectile->GetPlayerOwner());
            this->lastFrameHit = (zCommonPlayer::HitType__v2)1;
        }
    }
}

#ifdef NON_MATCHING
// 0x800F3D30, size 0x254, line 820. Compiles, but does not match the original code.
void zNPCHumanMainState::CollideWithPlayer(zPlayer *player) {
    xVec3 targetDir;
    zCombatDamageInfo combatDamageInfo;
    void *t1;
    float t7;
    float t6;
    float t13;
    float t16;
    float t5;
    float t8;
    float t12;
    float t15;
    float t10;
    float t14;
    xEntFrame *t2;
    float t4;
    float t9;
    zNPCBase *t11;
    xEntFrame *t3;
    float n1;
    float n2;
    float n3;
    float n4;
    float n5;
    float n6;
    float n7;
    float n10;
    float n8;
    float n11;
    float n9;
    float n12;
    if (this->hitPlayerTimer <= 0.0f) {
        this->hitPlayerTimer = 0.25f;
        t1 = (void *)&xVec3::m_UnitAxisZ;
        t2 = player->frame;
        t3 = this->npcBase->npcEntity->frame;
        t4 = t2->mat.pos.x - t3->mat.pos.x;
        t5 = t2->mat.pos.z - t3->mat.pos.z;
        targetDir.x = t4;
        t6 = t4 * t4 + 0.0f * 0.0f;
        targetDir.z = t5;
        t7 = t5 * t5 + t6;
        targetDir.y = 0.0f;
        t8 = t7 * xrsqrt(t7);
        if (t8 < 1e-05f) {
            n1 = *(float *)t1;
            n2 = *(float *)((char *)t1 + 0x4);
            n3 = *(float *)((char *)t1 + 0x8);
            targetDir.x = n1;
            targetDir.y = n2;
            targetDir.z = n3;
        } else {
            t9 = 1.0f / t8;
            n4 = targetDir.x * t9;
            n5 = targetDir.y * t9;
            n6 = targetDir.z * t9;
            targetDir.x = n4;
            targetDir.y = n5;
            targetDir.z = n6;
        }
        combatDamageInfo.flags = 0;
        t10 = targetDir.x;
        t11 = this->npcBase;
        combatDamageInfo.from = t11;
        t12 = targetDir.y * 0.1f;
        t13 = targetDir.z * 0.1f;
        targetDir.x = t10 * 0.1f;
        targetDir.y = t12;
        targetDir.z = t13;
        if (!(int)t11->GetVariant()) {
            combatDamageInfo.damage = 2.0f;
        } else {
            combatDamageInfo.damage = 4.0f;
        }
        t14 = targetDir.x;
        t15 = targetDir.y;
        t16 = targetDir.z;
        n7 = t14;
        n10 = t14;
        n8 = t15;
        n11 = t15;
        n9 = t16;
        n12 = t16;
        combatDamageInfo.source = (zHitSource)10;
        combatDamageInfo.target = (zHitTarget)0;
        combatDamageInfo.knockback.x = n7;
        combatDamageInfo.knockback.y = n8;
        combatDamageInfo.knockback.z = n9;
        combatDamageInfo.direction.x = n10;
        combatDamageInfo.direction.y = n11;
        combatDamageInfo.direction.z = n12;
        player->Damage(combatDamageInfo);
        zNPCAxiomHuman::hitPlayer = true;
        zEntEvent(0, 0, player, 0x93548797, 0, (ForceEvent)1);
    }
}
#endif
