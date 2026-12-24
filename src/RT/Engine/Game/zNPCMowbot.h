#ifdef NON_MATCHING
// 0x801517F0, size 0xD8, line 80. Compiles, but does not match the original code.
zNPCState *zNPCMowbotMainState::_Creator::Create() {
    zNPCMowbotMainState *v1 = zNPCCreate<zNPCMowbotMainState>();
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x801513C0, size 0x42C, line 210. Compiles, but does not match the original code.
zNPCStateResult zNPCMowbotCantReachState::ActionUpdate(float dt) {
    zNPCPerception *t1 = this->npcBase->npcPerception;
    int t2 = t1->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true);
    xEnt *v1;
    if (t2 < 0) {
        v1 = 0;
    } else {
        v1 = t1->targets[t2].targetEnt;
    }
    zNPCSteeringMoveToControl *t3 = this->SteeringControl();
    t3->destination.pDest = &v1->frame->mat.pos;
    this->npcBase->npcSteering->ApplySteering(dt);
    zNPCEntity *t4 = this->npcBase->npcEntity;
    float t5 = this->npcBase->npcSteering->curTurnRate;
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float v5 = this->actionAnim.FindLeanAmt(t5);
        if (t4->model && t4->model->Anim && t4->model->Anim->Single) {
            t4->model->Anim->Single->BilinearLerp[0] = 1.0f + v5;
        }
        float v2;
    }
    int v8 = this->timer.Update(dt);
    if (v8 == 2) {
        return zNPCStateResult::TimerDone;
    }
    unsigned int t6 = this->actionAnim.animStateID;
    int v9;
    if (this->npcBase->npcEntity->model && this->npcBase->npcEntity->model->Anim && this->npcBase->npcEntity->model->Anim->Single && this->npcBase->npcEntity->model->Anim->Single->State && this->npcBase->npcEntity->model->Anim->Single->State->Data) {
        if ((int)t6 && t6 != this->npcBase->npcEntity->model->Anim->Single->State->ID) {
            v9 = 0;
        } else if (this->npcBase->npcEntity->model->Anim->Single->State->Flags & 112) {
            v9 = 0;
        } else {
            v9 = 0;
            if (this->npcBase->npcEntity->model->Anim->Single->Time >= this->npcBase->npcEntity->model->Anim->Single->State->Data->Duration && 0.0f == this->npcBase->npcEntity->model->Anim->Single->CurrentSpeed) {
                v9 = 1;
            }
        }
    } else {
        v9 = 0;
    }
    if (v9) {
        return zNPCStateResult::AnimDone;
    }
    if (this->npcBase->npcEntity->frame->vel.dot(this->npcBase->npcEntity->frame->vel) < this->stuckRangeMultiplier.stuckVel2) {
        xminfast(this->stuckRangeMultiplier.curMultiplier, this->stuckRangeMultiplier.multiplierRate * dt + this->stuckRangeMultiplier.curMultiplier, this->stuckRangeMultiplier.maxMultiplier);
    } else {
        this->stuckRangeMultiplier.curMultiplier = 1.0f;
    }
    if (this->popWhenArrived) {
        zNPCSteeringMoveToControl *t7 = this->SteeringControl();
        zWallNetPosition *v11;
        if (t7->wallNetDestination.isValid) {
            if (t7->wallNetDestination.isWantedModified) {
                v11 = &t7->wallNetDestination.modifiedDestination;
            } else {
                v11 = (zWallNetPosition *)&t7->wallNetDestination;
            }
        } else {
            v11 = (zWallNetPosition *)t7->destination.pDest;
        }
        float v12 = xmax(((const zNPCEntity *)this->npcBase->npcEntity)->npcBound.extent.x, ((const zNPCEntity *)this->npcBase->npcEntity)->npcBound.extent.z);
        float v13;
        if (this->npcBase->npcEntity->npcBound.extent.y > v12) {
            v13 = v12;
        } else {
            v13 = xmin(this->npcBase->npcEntity->npcBound.extent.x, this->npcBase->npcEntity->npcBound.extent.z);
        }
        if (this->npcBase->npcEntity->frame->mat.pos.Distance2XZ(v11->curPos) < this->arriveRangeMultiplier2 * (v13 * v13) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier)) {
            return zNPCStateResult::Arrived;
        }
    }
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x80150FA0, size 0x418, line 225. Compiles, but does not match the original code.
zNPCStateResult zNPCMowbotGoToCubeState::ActionUpdate(float dt) {
    if (this->targetCube->CheckProjectileDeath()) {
        return zNPCStateResult::Done;
    }
    int v1 = 0;
    if (this->targetCube->m_dynamicData.playerOwner && this->targetCube->timeSinceThrow < 0.0f) {
        v1 = 1;
    }
    if (v1) {
        return zNPCStateResult::Done;
    }
    this->npcBase->npcSteering->ApplySteering(dt);
    zNPCEntity *t1 = this->npcBase->npcEntity;
    float t2 = this->npcBase->npcSteering->curTurnRate;
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float v5 = this->actionAnim.FindLeanAmt(t2);
        if (t1->model && t1->model->Anim && t1->model->Anim->Single) {
            t1->model->Anim->Single->BilinearLerp[0] = 1.0f + v5;
        }
        float v2;
    }
    int v8 = this->timer.Update(dt);
    if (v8 == 2) {
        return zNPCStateResult::TimerDone;
    }
    unsigned int t3 = this->actionAnim.animStateID;
    int v9;
    if (this->npcBase->npcEntity->model && this->npcBase->npcEntity->model->Anim && this->npcBase->npcEntity->model->Anim->Single && this->npcBase->npcEntity->model->Anim->Single->State && this->npcBase->npcEntity->model->Anim->Single->State->Data) {
        if ((int)t3 && t3 != this->npcBase->npcEntity->model->Anim->Single->State->ID) {
            v9 = 0;
        } else if (this->npcBase->npcEntity->model->Anim->Single->State->Flags & 112) {
            v9 = 0;
        } else {
            v9 = 0;
            if (this->npcBase->npcEntity->model->Anim->Single->Time >= this->npcBase->npcEntity->model->Anim->Single->State->Data->Duration && 0.0f == this->npcBase->npcEntity->model->Anim->Single->CurrentSpeed) {
                v9 = 1;
            }
        }
    } else {
        v9 = 0;
    }
    if (v9) {
        return zNPCStateResult::AnimDone;
    }
    if (this->npcBase->npcEntity->frame->vel.dot(this->npcBase->npcEntity->frame->vel) < this->stuckRangeMultiplier.stuckVel2) {
        xminfast(this->stuckRangeMultiplier.curMultiplier, this->stuckRangeMultiplier.multiplierRate * dt + this->stuckRangeMultiplier.curMultiplier, this->stuckRangeMultiplier.maxMultiplier);
    } else {
        this->stuckRangeMultiplier.curMultiplier = 1.0f;
    }
    if (this->popWhenArrived) {
        zNPCSteeringMoveToControl *t4 = this->SteeringControl();
        zWallNetPosition *v11;
        if (t4->wallNetDestination.isValid) {
            if (t4->wallNetDestination.isWantedModified) {
                v11 = &t4->wallNetDestination.modifiedDestination;
            } else {
                v11 = (zWallNetPosition *)&t4->wallNetDestination;
            }
        } else {
            v11 = (zWallNetPosition *)t4->destination.pDest;
        }
        float v12 = xmax(((const zNPCEntity *)this->npcBase->npcEntity)->npcBound.extent.x, ((const zNPCEntity *)this->npcBase->npcEntity)->npcBound.extent.z);
        float v13;
        if (this->npcBase->npcEntity->npcBound.extent.y > v12) {
            v13 = v12;
        } else {
            v13 = xmin(this->npcBase->npcEntity->npcBound.extent.x, this->npcBase->npcEntity->npcBound.extent.z);
        }
        if (this->npcBase->npcEntity->frame->mat.pos.Distance2XZ(v11->curPos) < this->arriveRangeMultiplier2 * (v13 * v13) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier)) {
            return zNPCStateResult::Arrived;
        }
    }
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x80150B90, size 0x404, line 243. Compiles, but does not match the original code.
zNPCStateResult zNPCMowbotCleanCubeState::ActionUpdate(float dt) {
    if (this->targetCube->CheckProjectileDeath()) {
        return zNPCStateResult::Done;
    }
    int v1 = 0;
    if (this->targetCube->m_dynamicData.playerOwner && this->targetCube->timeSinceThrow < 0.0f) {
        v1 = 1;
    }
    if (v1) {
        return zNPCStateResult::Done;
    }
    this->npcBase->npcSteering->ApplySteering(dt);
    zNPCEntity *t1 = this->npcBase->npcEntity;
    float t2 = this->npcBase->npcSteering->curTurnRate;
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float v5 = this->actionAnim.FindLeanAmt(t2);
        if (t1->model && t1->model->Anim && t1->model->Anim->Single) {
            t1->model->Anim->Single->BilinearLerp[0] = 1.0f + v5;
        }
        float v2;
    }
    int v8 = this->timer.Update(dt);
    if (v8 == 2) {
        return zNPCStateResult::TimerDone;
    }
    unsigned int t3 = this->actionAnim.animStateID;
    int v9;
    if (this->npcBase->npcEntity->model && this->npcBase->npcEntity->model->Anim && this->npcBase->npcEntity->model->Anim->Single && this->npcBase->npcEntity->model->Anim->Single->State && this->npcBase->npcEntity->model->Anim->Single->State->Data) {
        if ((int)t3 && t3 != this->npcBase->npcEntity->model->Anim->Single->State->ID) {
            v9 = 0;
        } else if (this->npcBase->npcEntity->model->Anim->Single->State->Flags & 112) {
            v9 = 0;
        } else {
            v9 = 0;
            if (this->npcBase->npcEntity->model->Anim->Single->Time >= this->npcBase->npcEntity->model->Anim->Single->State->Data->Duration && 0.0f == this->npcBase->npcEntity->model->Anim->Single->CurrentSpeed) {
                v9 = 1;
            }
        }
    } else {
        v9 = 0;
    }
    if (v9) {
        return zNPCStateResult::AnimDone;
    }
    if (this->npcBase->npcEntity->frame->vel.dot(this->npcBase->npcEntity->frame->vel) < this->stuckRangeMultiplier.stuckVel2) {
        xminfast(this->stuckRangeMultiplier.curMultiplier, this->stuckRangeMultiplier.multiplierRate * dt + this->stuckRangeMultiplier.curMultiplier, this->stuckRangeMultiplier.maxMultiplier);
    } else {
        this->stuckRangeMultiplier.curMultiplier = 1.0f;
    }
    if (this->popWhenArrived) {
        zWallNetPosition *v11;
        if (this->moveToControl.wallNetDestination.isValid) {
            if (this->moveToControl.wallNetDestination.isWantedModified) {
                v11 = &this->moveToControl.wallNetDestination.modifiedDestination;
            } else {
                v11 = (zWallNetPosition *)&this->moveToControl.wallNetDestination;
            }
        } else {
            v11 = (zWallNetPosition *)this->moveToControl.destination.pDest;
        }
        float v12 = xmax(((const zNPCEntity *)this->npcBase->npcEntity)->npcBound.extent.x, ((const zNPCEntity *)this->npcBase->npcEntity)->npcBound.extent.z);
        float v13;
        if (this->npcBase->npcEntity->npcBound.extent.y > v12) {
            v13 = v12;
        } else {
            v13 = xmin(this->npcBase->npcEntity->npcBound.extent.x, this->npcBase->npcEntity->npcBound.extent.z);
        }
        if (this->npcBase->npcEntity->frame->mat.pos.Distance2XZ(v11->curPos) < this->arriveRangeMultiplier2 * (v13 * v13) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier)) {
            return zNPCStateResult::Arrived;
        }
    }
    return zNPCStateResult::NotDone;
}
#endif
