// 0x80115EE0, size 0x200, line 50
// TODO: void zAnimPlayState::CheckTransitions(zNPCBase *, eCheckTrasitionStatus)

// 0x801160E0, size 0x2C, line 59
// TODO: void zAnimPlayState::Activate(zNPCBase *)

// 0x80116110, size 0x10C, line 165
// TODO: void zGenericAnimStateWSteering::Enter(zNPCBase *)

#ifdef NON_MATCHING
// 0x80116260, size 0x98, line 190. Compiles, but does not match the original code.
void zGenericAnimStateWSteering::Activate(zNPCBase *a0) {
    zNPCEntity *t1 = a0->npcEntity;
    if (this->stateFlags & 1) {
        zNPCEntity::SetAnimState((unsigned int)t1, this->blendTime, this->animStartTime, (xModelInstance *)this->animStateID, 0);
    }
    if (this->stateFlags & 128 && t1->model && t1->model->Anim && t1->model->Anim->Single) {
        t1->model->Anim->Single->BilinearLerp[0] = 1.0f;
    }
}
#endif

// 0x80116300, size 0x214, line 205
// TODO: void zGenericAnimStateWSteering::Update(zNPCBase *, float)
//   locals: float leanAmt; float turnRate

// 0x80116530, size 0x4CC, line 233
// TODO: void zGenericMoveToState::CheckTransitions(zNPCBase *, eCheckTrasitionStatus)
//   locals: float boundR; bool destinationReachable; xVec3 *currentDestination

// 0x80116A20, size 0x380, line 325
// TODO: void zGenericAlignState::Enter(zNPCBase *)
//   locals: float distance

// 0x80116DA0, size 0x518, line 366
// TODO: void zGenericAlignState::Update(zNPCBase *, float)
//   locals: float distance; float turnRangeCheck

// 0x801172C0, size 0x6F4, line 404
// TODO: void zGenericAlignState::CheckTransitions(zNPCBase *, eCheckTrasitionStatus)
//   locals: bool destinationReachable; xVec3 *currentDestination; float curDist2; float boundR

// 0x801179C0, size 0x774, line 483
// TODO: void zGenericMoveToRangeState::CheckTransitions(zNPCBase *, eCheckTrasitionStatus)
//   locals: float boundR; float checkDist; bool destinationReachable; xVec3 *wantedDestinationPos; xVec3 *currentDestinati
//           on

// 0x80118140, size 0x124, line 566
// TODO: void zGenericStopState::CheckTransitions(zNPCBase *, eCheckTrasitionStatus)

// 0x80118270, size 0x44C, line 583
// TODO: void zGenericTurnState::CheckTransitions(zNPCBase *, eCheckTrasitionStatus)

// 0x801186C0, size 0x3C0, line 615
// TODO: void zGenericOneShotAnimationState::Update(zNPCBase *, float)

// 0x80118A80, size 0x34, line 637
void zGenericNShotAnimationState::Enter(zNPCBase *a0) {
    this->zGenericAnimStateWSteering::Enter(a0);
    this->curRepeats = 0;
}

// 0x80118AC0, size 0x3F4, line 644
// TODO: void zGenericNShotAnimationState::Update(zNPCBase *, float)

// 0x80118EC0, size 0x10, line 678
void zGenericTimerState::Enter(zNPCBase *a0) {
    this->stateTime = 0.0f;
    this->zGenericAnimStateWSteering::Enter(a0);
}

// 0x80118ED0, size 0x220, line 685
// TODO: void zGenericTimerState::Update(zNPCBase *, float)

// 0x801190F0, size 0x120, line 692
// TODO: void zGenericTimerState::CheckTransitions(zNPCBase *, eCheckTrasitionStatus)

// 0x80119210, size 0x29C, line 709
// TODO: void zGenericFleeState::CheckTransitions(zNPCBase *, eCheckTrasitionStatus)
//   locals: float realFleeDist; xVec3 *checkPos

// 0x801194B0, size 0x254, line 768
// TODO: void zGenericSequencerState::Enter(zNPCBase *)

// 0x80119860, size 0x25C, line 786
// TODO: void zGenericSequencerState::Resume(zNPCBase *, eStatePopMsg, int)

// 0x80119AC0, size 0x478, line 826
// TODO: void zGenericDistanceSwitchState::Enter(zNPCBase *)
//   locals: float distance2; eDistanceLinguistic curDist

#ifdef NON_MATCHING
// 0x80119F90, size 0x1A0, line 857. Compiles, but does not match the original code.
void zGenericDistanceSwitchState::Resume(zNPCBase *a0, eStatePopMsg a1, int a2) {
    zNPCEntity *t1 = a0->GetEntity();
    float t2 = t1->GetDistance2(&this->toEnt->frame->mat.pos);
    eDistanceLinguistic t3 = this->lastDistance;
    eDistanceLinguistic t4 = zNPCHelper::FindDistanceLinguistic3(t2, t3, this->distanceArray);
    eDistanceLinguistic t6 = this->lastDistance;
    if (t4 == t6) {
        if (a2 != this->farToMediumTrans && a2 != this->closeToMediumTrans && a2 != this->mediumStateEnum) {
            if (a2 != this->mediumToCloseTrans && a2 != this->closeStateEnum) {
                this->PushState(this->farStateEnum);
            } else {
                this->PushState(this->closeStateEnum);
            }
        } else {
            this->PushState(this->mediumStateEnum);
        }
    } else {
        if (t4 != 1) {
            if (t4 != 2) {
                if (t4 == 3) {
                    int t7 = this->mediumToFarTrans;
                    if (t7 == -1) {
                        this->SwitchChild(this->farStateEnum);
                    } else {
                        this->SwitchChild(t7);
                    }
                }
            } else {
                if (t6 == 1) {
                    int t8 = this->closeToMediumTrans;
                    if (t8 == -1) {
                        this->SwitchChild(this->mediumStateEnum);
                    } else {
                        this->SwitchChild(t8);
                    }
                } else {
                    int t9 = this->farToMediumTrans;
                    if (t9 == -1) {
                        this->SwitchChild(this->mediumStateEnum);
                    } else {
                        this->SwitchChild(t9);
                    }
                }
            }
        } else {
            int t10 = this->mediumToCloseTrans;
            if (t10 == -1) {
                this->SwitchChild(this->closeStateEnum);
            } else {
                this->SwitchChild(t10);
            }
        }
        this->lastDistance = t4;
    }
}
#endif

// 0x8011A2F0, size 0xF40, line 926
// TODO: void zGenericDistanceSwitchState::UpdatePassive(zNPCBase *, float)
//   locals: float distance2; eDistanceLinguistic curDist

// 0x8011B230, size 0xC0, line 1031
// TODO: void zGenericJumpToDestState::Activate(zNPCBase *)

// 0x8011B2F0, size 0x3BC, line 1053
// TODO: void zGenericJumpToDestState::Update(zNPCBase *, float)
//   locals: eSteeringResultOld steeringResult

// 0x8011B6B0, size 0x3E0, line 1135
// TODO: float zGenericLookoutState::RandomizeALookoutAngle(float, float, bool, float *, float)
//   locals: float randomAngle; float localIgnoreAngle; float randAngle; float randBeta; float randomSideAngle

// 0x8011BA90, size 0x374, line 1226
// TODO: void zGenericLookoutState::Enter(zNPCBase *)
//   locals: float randomLookoutAngle

// 0x8011BE10, size 0x7D4, line 1267
// TODO: void zGenericLookoutState::Resume(zNPCBase *, eStatePopMsg, int)
//   locals: zGenericAnimStateWSteering *state; float lookEndTime; zGenericTimerState *state; float lastLookoutAngle; float
//            randomLookoutAngle

// 0x8011C5F0, size 0x18, line 1358
void zAnimSignalerFXInfoNode::Attached() {
    this->prevAnimtime = 0.0f;
    this->registeredAnimsNum = 0;
}

// 0x8011C610, size 0x17C, line 1365
// TODO: void zAnimSignalerFXInfoNode::Update(float)
//   locals: float curAnimTime; int i
