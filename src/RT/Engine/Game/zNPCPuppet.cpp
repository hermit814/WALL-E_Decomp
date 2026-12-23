// 0x80129A90, size 0x7B4, line 20
void zNPCPuppet::Type::CreateAnimTable(xAnimTable *table) {
    xAnimTableNewState(table, "SPAWN", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "WALK", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "HIT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "JUMP_LAUNCH", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "JUMP_FLY", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "JUMP_LAND", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_0", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "FIDGET_COMMON_0", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "FIDGET_RARE_0", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_1", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "FIDGET_COMMON_1", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "FIDGET_RARE_1", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_2", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "FIDGET_COMMON_2", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "FIDGET_RARE_2", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IDLE_3", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "FIDGET_COMMON_3", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "FIDGET_RARE_3", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "CUSTOM_0", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "CUSTOM_1", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "CUSTOM_2", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "CUSTOM_3", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "CUSTOM_4", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "CUSTOM_5", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "CUSTOM_6", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "CUSTOM_7", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "CUSTOM_8", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "CUSTOM_9", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
}

// 0x8012A250, size 0xD4, line 57
// TODO: void zNPCPuppet::Type::InitTypeParameters()

// 0x8012A330, size 0x1C, line 66
void zNPCPuppet::Initialize(const zNPCStatus *a0) {
    ((VObj_1C_19_6EA4 *)*(int *)((char *)this + 0x58))->f19(&zNPCPuppet::sEntParams);
}

// 0x8012A350, size 0x64, line 72
// TODO: bool zNPCPuppet::Activate(const zNPCStatus *)

// 0x8012A3C0, size 0x30, line 80
bool zNPCPuppet::CheckSceneSetupValidity() {
    zCharacterAsset *t1 = this->characterAsset;
    return t1->GetAnimationSetBrainType() == 20;
}

// 0x8012A3F0, size 0x140, line 94
void zNPCPuppet::Update(float dt) {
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

// 0x8012A530, size 0x24, line 108
void zNPCPuppet::Render() {
    if (!*(int *)((char *)this + 0x58)) {
        return;
    }
    ((VObj_4_6_663C *)(*(int *)((char *)this + 0x58) + 184))->f6();
}

// 0x8012A560, size 0xC8, line 129
zNPCStateResult zNPCPuppetMainState::ControlUpdate(float a0) {
    if (this->queryAnimEndSet) {
        zNPCBase *t1 = this->npcBase;
        float v1;
        if (!(t1->npcEntity->model && t1->npcEntity->model->Anim && t1->npcEntity->model->Anim->Single && t1->npcEntity->model->Anim->Single->State)) {
            v1 = 0.0f;
        } else {
            v1 = t1->npcEntity->model->Anim->Single->Time;
        }
        if (v1 < this->prevAnimTime) {
            zEntEvent(0, 0, t1, 0x8f751d76, 0, (ForceEvent)1);
            this->queryAnimEndSet = false;
        }
        this->prevAnimTime = v1;
    }
    return zNPCStateResult::NotDone;
}

#ifdef NON_MATCHING
// 0x8012A630, size 0x398, line 146. Compiles, but does not match the original code.
static inline int Enter_l1(zNPCPuppetMainState *self, int v1) {
    zNPCEntity *t1 = self->npcBase->npcEntity;
    if (t1->model && t1->model->Anim && t1->model->Anim->Table) {
        unsigned int t2 = xStrHash("SPAWN");
        xAnimTable *t3 = t1->model->Anim->Table;
        xAnimState *t4 = xAnimTableGetStateID(t3, t2);
        if (t4 && !(t4->UserFlags & 0x40000000)) {
            v1 = 1;
        }
    } else {
        v1 = 0;
    }
    return v1;
}
zNPCStateResult zNPCPuppetMainState::Enter() {
    this->speed = *(int *)((char *)(Sext::Charger *)this->npcBase->npcAsset + 0x180);
    int v1 = 0;
    this->curIdleAnimNum = v1;
    this->queryAnimEndSet = v1;
    this->prevAnimTime = 0.0f;
    v1 = Enter_l1(this, v1);
    if (v1) {
        zNPCOneShotAnimAction *v2 = zNPCCreate<zNPCOneShotAnimAction>();
        v2->actionAnim.Init("SPAWN", 0.2f, 0.0f);
        return this->PushChild(v2, 0);
    }
    zNPCIdleWithFidgetControl *v3 = zNPCCreate<zNPCIdleWithFidgetControl>();
    *(int *)((char *)v3 + v3->animNumber * 4 + 0x20) = 3;
    *(int *)((char *)v3 + v3->animNumber * 4 + 0x30) = xStrHash("IDLE");
    *(float *)((char *)v3 + v3->animNumber * 4 + 0x40) = 0.2f;
    unsigned int t5 = v3->animNumber;
    v3->animNumber++;
    *(int *)((char *)v3 + v3->animNumber * 4 + 0x20) = 3;
    *(int *)((char *)v3 + v3->animNumber * 4 + 0x30) = xStrHash("FIDGET_COMMON");
    *(float *)((char *)v3 + v3->animNumber * 4 + 0x40) = 0.2f;
    unsigned int t6 = v3->animNumber;
    v3->animNumber++;
    *(int *)((char *)v3 + v3->animNumber * 4 + 0x20) = 3;
    *(int *)((char *)v3 + v3->animNumber * 4 + 0x30) = xStrHash("FIDGET_RARE");
    *(float *)((char *)v3 + v3->animNumber * 4 + 0x40) = 0.2f;
    v3->animNumber++;
    v3->animNameConcatNumber = this->curIdleAnimNum;
    xVec3 *t7 = this->lookAt;
    if (t7) {
        int loc_8[3];
        int t8 = loc_8[0];
        *(int *)((char *)v3->oneShotAnimAction + 0x20) = 8;
        int t9 = loc_8[1];
        zNPCOneShotAnimAction *t10 = v3->oneShotAnimAction;
        int t11 = loc_8[2];
        *(int *)((char *)t10 + 0x24) = t8;
        *(int *)((char *)t10 + 0x28) = t9;
        *(int *)((char *)t10 + 0x2c) = t11;
        *(xVec3 **)((char *)t10 + 0x30) = t7;
    }
    return this->PushChild(v3, 1);
}
#endif

#ifdef NON_MATCHING
// 0x8012A9D0, size 0xA20, line 169. Compiles, but does not match the original code.
zNPCStateResult zNPCPuppetMainState::ChildDone(zNPCState *childState, int a1, zNPCStateResult a2) {
    if (zNPCStateResult::ControlForced.data == a2.data) {
        int t1 = zNPCStateResult::NotDone.data;
        return zNPCStateResult::NotDone;
    }
    switch (a1) {
    case 0: {
        zEntEvent(0, 0, this->npcBase, 0xb9fda962, 0, (ForceEvent)1);
        if (this->GetCurChildState()) {
            return zNPCStateResult::NotDone;
        }
        zNPCIdleWithFidgetControl *v1 = zNPCCreate<zNPCIdleWithFidgetControl>();
        *(int *)((char *)v1 + v1->animNumber * 4 + 0x20) = 3;
        *(int *)((char *)v1 + v1->animNumber * 4 + 0x30) = xStrHash("IDLE");
        *(float *)((char *)v1 + v1->animNumber * 4 + 0x40) = 0.2f;
        unsigned int t2 = v1->animNumber;
        v1->animNumber++;
        *(int *)((char *)v1 + v1->animNumber * 4 + 0x20) = 3;
        *(int *)((char *)v1 + v1->animNumber * 4 + 0x30) = xStrHash("FIDGET_COMMON");
        *(float *)((char *)v1 + v1->animNumber * 4 + 0x40) = 0.2f;
        unsigned int t3 = v1->animNumber;
        v1->animNumber++;
        *(int *)((char *)v1 + v1->animNumber * 4 + 0x20) = 3;
        *(int *)((char *)v1 + v1->animNumber * 4 + 0x30) = xStrHash("FIDGET_RARE");
        *(float *)((char *)v1 + v1->animNumber * 4 + 0x40) = 0.2f;
        v1->animNumber++;
        v1->animNameConcatNumber = this->curIdleAnimNum;
        if (this->lookAt) {
            *(int *)((char *)v1->oneShotAnimAction + 0x20) = 8;
            int loc_48[3];
            *(int *)((char *)v1->oneShotAnimAction + 0x24) = loc_48[0];
            *(int *)((char *)v1->oneShotAnimAction + 0x28) = loc_48[1];
            *(int *)((char *)v1->oneShotAnimAction + 0x2c) = loc_48[2];
            *(xVec3 **)((char *)v1->oneShotAnimAction + 0x30) = this->lookAt;
        }
        return this->PushChild(v1, 1);
    }
    case 3: {
        zEntEvent(0, 0, this->npcBase, 0x49431c40, 0, (ForceEvent)1);
        if (this->GetCurChildState()) {
            return zNPCStateResult::NotDone;
        }
        zNPCIdleWithFidgetControl *v2 = zNPCCreate<zNPCIdleWithFidgetControl>();
        *(int *)((char *)v2 + v2->animNumber * 4 + 0x20) = 3;
        *(int *)((char *)v2 + v2->animNumber * 4 + 0x30) = xStrHash("IDLE");
        *(float *)((char *)v2 + v2->animNumber * 4 + 0x40) = 0.2f;
        unsigned int t4 = v2->animNumber;
        v2->animNumber++;
        *(int *)((char *)v2 + v2->animNumber * 4 + 0x20) = 3;
        *(int *)((char *)v2 + v2->animNumber * 4 + 0x30) = xStrHash("FIDGET_COMMON");
        *(float *)((char *)v2 + v2->animNumber * 4 + 0x40) = 0.2f;
        unsigned int t5 = v2->animNumber;
        v2->animNumber++;
        *(int *)((char *)v2 + v2->animNumber * 4 + 0x20) = 3;
        *(int *)((char *)v2 + v2->animNumber * 4 + 0x30) = xStrHash("FIDGET_RARE");
        *(float *)((char *)v2 + v2->animNumber * 4 + 0x40) = 0.2f;
        v2->animNumber++;
        v2->animNameConcatNumber = this->curIdleAnimNum;
        if (this->lookAt) {
            *(int *)((char *)v2->oneShotAnimAction + 0x20) = 8;
            int loc_38[3];
            *(int *)((char *)v2->oneShotAnimAction + 0x24) = loc_38[0];
            *(int *)((char *)v2->oneShotAnimAction + 0x28) = loc_38[1];
            *(int *)((char *)v2->oneShotAnimAction + 0x2c) = loc_38[2];
            *(xVec3 **)((char *)v2->oneShotAnimAction + 0x30) = this->lookAt;
        }
        return this->PushChild(v2, 1);
    }
    case 2: {
        zEntEvent(0, 0, this->npcBase, 0xbb691e08, 0, (ForceEvent)1);
        if (((zNPCPuppetMainState *)childState)->children.stack) {
            zEntEvent(0, 0, (xBase *)((zNPCPuppetMainState *)childState)->children.stack, 0x870bb3a3, 0, (ForceEvent)1);
        }
        if (this->GetCurChildState()) {
            return zNPCStateResult::NotDone;
        }
        zNPCIdleWithFidgetControl *v3 = zNPCCreate<zNPCIdleWithFidgetControl>();
        *(int *)((char *)v3 + v3->animNumber * 4 + 0x20) = 3;
        *(int *)((char *)v3 + v3->animNumber * 4 + 0x30) = xStrHash("IDLE");
        *(float *)((char *)v3 + v3->animNumber * 4 + 0x40) = 0.2f;
        unsigned int t6 = v3->animNumber;
        v3->animNumber++;
        *(int *)((char *)v3 + v3->animNumber * 4 + 0x20) = 3;
        *(int *)((char *)v3 + v3->animNumber * 4 + 0x30) = xStrHash("FIDGET_COMMON");
        *(float *)((char *)v3 + v3->animNumber * 4 + 0x40) = 0.2f;
        unsigned int t7 = v3->animNumber;
        v3->animNumber++;
        *(int *)((char *)v3 + v3->animNumber * 4 + 0x20) = 3;
        *(int *)((char *)v3 + v3->animNumber * 4 + 0x30) = xStrHash("FIDGET_RARE");
        *(float *)((char *)v3 + v3->animNumber * 4 + 0x40) = 0.2f;
        v3->animNumber++;
        v3->animNameConcatNumber = this->curIdleAnimNum;
        if (this->lookAt) {
            *(int *)((char *)v3->oneShotAnimAction + 0x20) = 8;
            int loc_28[3];
            *(int *)((char *)v3->oneShotAnimAction + 0x24) = loc_28[0];
            *(int *)((char *)v3->oneShotAnimAction + 0x28) = loc_28[1];
            *(int *)((char *)v3->oneShotAnimAction + 0x2c) = loc_28[2];
            *(xVec3 **)((char *)v3->oneShotAnimAction + 0x30) = this->lookAt;
        }
        return this->PushChild(v3, 1);
    }
    case 5: {
        zEntEvent(0, 0, this->npcBase, 0xb403d3d7, 0, (ForceEvent)1);
        if (((zNPCPuppetMainState *)childState)->children.buffer[2].value.state) {
            zEntEvent(0, 0, (xBase *)((zNPCPuppetMainState *)childState)->children.buffer[2].value.state, 0xb403d3d7, 0, (ForceEvent)1);
        }
        if (this->GetCurChildState()) {
            return zNPCStateResult::NotDone;
        }
        zNPCIdleWithFidgetControl *v4 = zNPCCreate<zNPCIdleWithFidgetControl>();
        *(int *)((char *)v4 + v4->animNumber * 4 + 0x20) = 3;
        *(int *)((char *)v4 + v4->animNumber * 4 + 0x30) = xStrHash("IDLE");
        *(float *)((char *)v4 + v4->animNumber * 4 + 0x40) = 0.2f;
        unsigned int t8 = v4->animNumber;
        v4->animNumber++;
        *(int *)((char *)v4 + v4->animNumber * 4 + 0x20) = 3;
        *(int *)((char *)v4 + v4->animNumber * 4 + 0x30) = xStrHash("FIDGET_COMMON");
        *(float *)((char *)v4 + v4->animNumber * 4 + 0x40) = 0.2f;
        unsigned int t9 = v4->animNumber;
        v4->animNumber++;
        *(int *)((char *)v4 + v4->animNumber * 4 + 0x20) = 3;
        *(int *)((char *)v4 + v4->animNumber * 4 + 0x30) = xStrHash("FIDGET_RARE");
        *(float *)((char *)v4 + v4->animNumber * 4 + 0x40) = 0.2f;
        v4->animNumber++;
        v4->animNameConcatNumber = this->curIdleAnimNum;
        if (this->lookAt) {
            *(int *)((char *)v4->oneShotAnimAction + 0x20) = 8;
            int loc_18[3];
            *(int *)((char *)v4->oneShotAnimAction + 0x24) = loc_18[0];
            *(int *)((char *)v4->oneShotAnimAction + 0x28) = loc_18[1];
            *(int *)((char *)v4->oneShotAnimAction + 0x2c) = loc_18[2];
            *(xVec3 **)((char *)v4->oneShotAnimAction + 0x30) = this->lookAt;
        }
        return this->PushChild(v4, 1);
    }
    case 4: {
        zEntEvent(0, 0, this->npcBase, 0x758eab40, 0, (ForceEvent)1);
        if (this->GetCurChildState()) {
            return zNPCStateResult::NotDone;
        }
        zNPCIdleWithFidgetControl *v5 = zNPCCreate<zNPCIdleWithFidgetControl>();
        *(int *)((char *)v5 + v5->animNumber * 4 + 0x20) = 3;
        *(int *)((char *)v5 + v5->animNumber * 4 + 0x30) = xStrHash("IDLE");
        *(float *)((char *)v5 + v5->animNumber * 4 + 0x40) = 0.2f;
        unsigned int t10 = v5->animNumber;
        v5->animNumber++;
        *(int *)((char *)v5 + v5->animNumber * 4 + 0x20) = 3;
        *(int *)((char *)v5 + v5->animNumber * 4 + 0x30) = xStrHash("FIDGET_COMMON");
        *(float *)((char *)v5 + v5->animNumber * 4 + 0x40) = 0.2f;
        unsigned int t11 = v5->animNumber;
        v5->animNumber++;
        *(int *)((char *)v5 + v5->animNumber * 4 + 0x20) = 3;
        *(int *)((char *)v5 + v5->animNumber * 4 + 0x30) = xStrHash("FIDGET_RARE");
        *(float *)((char *)v5 + v5->animNumber * 4 + 0x40) = 0.2f;
        v5->animNumber++;
        v5->animNameConcatNumber = this->curIdleAnimNum;
        if (this->lookAt) {
            *(int *)((char *)v5->oneShotAnimAction + 0x20) = 8;
            int loc_8[3];
            *(int *)((char *)v5->oneShotAnimAction + 0x24) = loc_8[0];
            *(int *)((char *)v5->oneShotAnimAction + 0x28) = loc_8[1];
            *(int *)((char *)v5->oneShotAnimAction + 0x2c) = loc_8[2];
            *(xVec3 **)((char *)v5->oneShotAnimAction + 0x30) = this->lookAt;
        }
        return this->PushChild(v5, 1);
    }
    default: {
        int t12 = zNPCStateResult::NotDone.data;
        break;
    }
    }
    return zNPCStateResult::NotDone;
}
#endif

// 0x8012B3F0, size 0xE74, line 251
// TODO: zNPCStateResult zNPCPuppetMainState::EventProc(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: xBase *toParamWidgetPtr; EventActionPlayCustomAnim *params; zNPCFollowMPPathControl *followMPState; EventActio
//           nFollowPath *params; zNPCGetsDamageInfo npcDamageInfo; EventActionMovePoint *params; EventActionEnt *params

// 0x8012C270, size 0x1AC, line 385
zNPCStateResult zNPCPuppetMainState::NPCGetsDamage(const zNPCGetsDamageInfo &a0) {
    if (this->GetCurChildID() == 4) {
        int t1 = zNPCStateResult::NotDone.data;
        return zNPCStateResult::NotDone;
    }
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
        *(int *)((char *)v1 + 0x10) = (int)__vt__16zNPCDamageAction;
    }
    ((VObj_10_3_663C *)v1)->f3();
    *(const char **)((char *)v1 + 0x48) = "HIT";
    *(int *)((char *)v1 + 0x4c) = xStrHash("HIT");
    *(float *)((char *)v1 + 0x54) = 0.2f;
    *(float *)((char *)v1 + 0x58) = 0.0f;
    *(int *)((char *)v1 + 0x50) = 0;
    zNPCStateResult t3 = this->PushChild((zNPCState *)v1, 4);
    return t3;
}

#ifdef NON_MATCHING
// 0x8012C420, size 0x224, line 475. Compiles, but does not match the original code.
zNPCStateResult zNPCPuppetMainState::ApplyLookAt(const xVec3 *lookAt) {
    this->lookAt = (xVec3 *)lookAt;
    int t1 = ((VObj_10_17_005A *)this)->f17();
    switch ((unsigned int)t1) {
    case -1: {
        int t2 = zNPCStateResult::NotDone.data;
        return zNPCStateResult::NotDone;
    }
    case 0:
    case 4:
    case 5: {
        int t3 = zNPCStateResult::NotDone.data;
        return zNPCStateResult::NotDone;
    }
    case 1: {
        int t4 = ((VObj_10_16_005A *)this)->f16();
        if (lookAt) {
            zNPCSteeringDest dest;
            *(int *)((char *)*(int *)((char *)t4 + 0x1c) + 0x20) = 8;
            *(int *)((char *)*(int *)((char *)t4 + 0x1c) + 0x24) = *((int *)&dest);
            *(int *)((char *)*(int *)((char *)t4 + 0x1c) + 0x28) = *(int *)((char *)&dest + 0x4);
            *(int *)((char *)*(int *)((char *)t4 + 0x1c) + 0x2c) = *(int *)((char *)&dest + 0x8);
            *(const xVec3 **)((char *)*(int *)((char *)t4 + 0x1c) + 0x30) = lookAt;
        } else {
            *(int *)((char *)*(int *)((char *)t4 + 0x1c) + 0x20) = 0;
        }
        int t5 = zNPCStateResult::NotDone.data;
        return zNPCStateResult::NotDone;
    }
    case 2: {
        int t6 = ((VObj_10_16_005A *)this)->f16();
        if (lookAt) {
            int t7 = *(int *)((char *)t6 + 0x1c);
            zNPCFollowMPPathControl *moveState;
            zNPCSteeringDest dest_2;
            int t8 = ((VObj_10_13_005A *)t7)->f13();
            *(int *)((char *)t8 + 0x8) = 8;
            int t9 = *(int *)((char *)t6 + 0x1c);
            int t10 = ((VObj_10_13_005A *)t9)->f13();
            *(int *)((char *)t10 + 0xc) = *((int *)&dest_2);
            *(int *)((char *)t10 + 0x10) = *(int *)((char *)&dest_2 + 0x4);
            moveState = (zNPCFollowMPPathControl *)*(int *)((char *)&dest_2 + 0x8);
            *(zNPCFollowMPPathControl **)((char *)t10 + 0x14) = moveState;
            *(const xVec3 **)((char *)t10 + 0x18) = lookAt;
            *(int *)((char *)*(int *)((char *)t6 + 0x20) + 0x20) = 8;
            *(int *)((char *)*(int *)((char *)t6 + 0x20) + 0x24) = *((int *)&dest_2);
            *(int *)((char *)*(int *)((char *)t6 + 0x20) + 0x28) = *(int *)((char *)&dest_2 + 0x4);
            *(zNPCFollowMPPathControl **)((char *)*(int *)((char *)t6 + 0x20) + 0x2c) = moveState;
            *(const xVec3 **)((char *)*(int *)((char *)t6 + 0x20) + 0x30) = lookAt;
        } else {
            int t11 = *(int *)((char *)t6 + 0x1c);
            int t12 = ((VObj_10_13_005A *)t11)->f13();
            *(int *)((char *)t12 + 0x8) = 2;
            *(int *)((char *)*(int *)((char *)t6 + 0x20) + 0x20) = 0;
        }
        int t13 = zNPCStateResult::NotDone.data;
        return zNPCStateResult::NotDone;
    }
    case 3: {
        int t14 = ((VObj_10_16_005A *)this)->f16();
        if (lookAt) {
            zNPCSteeringDest dest_3;
            *(int *)((char *)t14 + 0x20) = 8;
            *(int *)((char *)t14 + 0x24) = *((int *)&dest_3);
            *(int *)((char *)t14 + 0x28) = *(int *)((char *)&dest_3 + 0x4);
            *(int *)((char *)t14 + 0x2c) = *(int *)((char *)&dest_3 + 0x8);
            *(const xVec3 **)((char *)t14 + 0x30) = lookAt;
        } else {
            *(int *)((char *)t14 + 0x20) = 0;
        }
        int t15 = zNPCStateResult::NotDone.data;
        return zNPCStateResult::NotDone;
    }
    default: {
        int t16 = zNPCStateResult::NotDone.data;
        return zNPCStateResult::NotDone;
    }
    }
}
#endif
