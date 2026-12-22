// 0x80129A90, size 0x7B4, line 20
// TODO: void zNPCPuppet::Type::CreateAnimTable(xAnimTable *)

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

// 0x8012A630, size 0x398, line 146
// TODO: zNPCStateResult zNPCPuppetMainState::Enter()

// 0x8012A9D0, size 0xA20, line 169
// TODO: zNPCStateResult zNPCPuppetMainState::ChildDone(zNPCState *, int, zNPCStateResult)

// 0x8012B3F0, size 0xE74, line 251
// TODO: zNPCStateResult zNPCPuppetMainState::EventProc(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: xBase *toParamWidgetPtr; EventActionPlayCustomAnim *params; zNPCFollowMPPathControl *followMPState; EventActio
//           nFollowPath *params; zNPCGetsDamageInfo npcDamageInfo; EventActionMovePoint *params; EventActionEnt *params

// 0x8012C270, size 0x1AC, line 385
// TODO: zNPCStateResult zNPCPuppetMainState::NPCGetsDamage(const zNPCGetsDamageInfo &)

// 0x8012C420, size 0x224, line 475
// TODO: zNPCStateResult zNPCPuppetMainState::ApplyLookAt(const xVec3 *)
//   locals: int currentStateID; zNPCIdleWithFidgetControl *idleState; zNPCSteeringDest dest; zNPCFollowMPPathControl *move
//           State; zNPCOneShotAnimAction *custAnimState
