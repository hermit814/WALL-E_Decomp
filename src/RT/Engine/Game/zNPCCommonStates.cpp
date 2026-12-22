#ifdef NON_MATCHING
// 0x800F9530, size 0x21C, line 112. Compiles, but does not match the original code.
void zNPCActionAnim::StartOnNPC(zNPCEntity *a0, bool a1) {
    if (this->enabled) {
        if (!a1) {
            xModelInstance *t1 = a0->model;
            int v3;
            if (t1 && t1->Anim && t1->Anim->Single && t1->Anim->Single->State && t1->Anim->Single->State->Data) {
                int v2;
                if (t1->Anim->Single->State->Flags & 112) {
                    v2 = 0;
                } else {
                    int v1;
                    if (t1->Anim->Single->Time >= t1->Anim->Single->State->Data->Duration && 0.0f == t1->Anim->Single->CurrentSpeed) {
                        v1 = 1;
                    } else {
                        v1 = 0;
                    }
                    v2 = v1;
                }
                v3 = v2;
            } else {
                v3 = 0;
            }
            if (!v3) {
                unsigned int v4;
                if (t1 && t1->Anim && t1->Anim->Single && t1->Anim->Single->State) {
                    v4 = t1->Anim->Single->State->ID;
                } else {
                    v4 = 0;
                }
                if (this->animStateID != v4) {
                    if (this->backupAnimStateID) {
                        unsigned int t2 = this->animStateID;
                        int v6;
                        if (a0->model && a0->model->Anim && a0->model->Anim->Table) {
                            xAnimState *t3 = xAnimTableGetStateID(a0->model->Anim->Table, t2);
                            int v5;
                            if (t3 && !(t3->UserFlags & 0x40000000)) {
                                v5 = 1;
                            } else {
                                v5 = 0;
                            }
                            v6 = v5;
                        } else {
                            v6 = 0;
                        }
                        if (v6) {
                            zNPCEntity::SetAnimState((unsigned int)a0, this->blendTime, this->animStartTime, (xModelInstance *)this->animStateID, 0);
                        } else {
                            zNPCEntity::SetAnimState((unsigned int)a0, this->blendTime, this->animStartTime, (xModelInstance *)this->backupAnimStateID, 0);
                            this->animStateID = this->backupAnimStateID;
                        }
                    } else {
                        zNPCEntity::SetAnimState((unsigned int)a0, this->blendTime, this->animStartTime, (xModelInstance *)this->animStateID, 0);
                    }
                    if (a0->model && a0->model->Anim && a0->model->Anim->Single) {
                        a0->model->Anim->Single->BilinearLerp[0] = 1.0f;
                    }
                }
            } else {
                if (this->backupAnimStateID) {
                    unsigned int t4 = this->animStateID;
                    int v8;
                    if (a0->model && a0->model->Anim && a0->model->Anim->Table) {
                        xAnimState *t5 = xAnimTableGetStateID(a0->model->Anim->Table, t4);
                        int v7;
                        if (t5 && !(t5->UserFlags & 0x40000000)) {
                            v7 = 1;
                        } else {
                            v7 = 0;
                        }
                        v8 = v7;
                    } else {
                        v8 = 0;
                    }
                    if (v8) {
                        zNPCEntity::SetAnimState((unsigned int)a0, this->blendTime, this->animStartTime, (xModelInstance *)this->animStateID, 0);
                    } else {
                        zNPCEntity::SetAnimState((unsigned int)a0, this->blendTime, this->animStartTime, (xModelInstance *)this->backupAnimStateID, 0);
                        this->animStateID = this->backupAnimStateID;
                    }
                } else {
                    zNPCEntity::SetAnimState((unsigned int)a0, this->blendTime, this->animStartTime, (xModelInstance *)this->animStateID, 0);
                }
                if (a0->model && a0->model->Anim && a0->model->Anim->Single) {
                    a0->model->Anim->Single->BilinearLerp[0] = 1.0f;
                }
            }
        } else {
            if (this->backupAnimStateID) {
                unsigned int t6 = this->animStateID;
                int v10;
                if (a0->model && a0->model->Anim && a0->model->Anim->Table) {
                    xAnimState *t7 = xAnimTableGetStateID(a0->model->Anim->Table, t6);
                    int v9;
                    if (t7 && !(t7->UserFlags & 0x40000000)) {
                        v9 = 1;
                    } else {
                        v9 = 0;
                    }
                    v10 = v9;
                } else {
                    v10 = 0;
                }
                if (v10) {
                    zNPCEntity::SetAnimState((unsigned int)a0, this->blendTime, this->animStartTime, (xModelInstance *)this->animStateID, 0);
                } else {
                    zNPCEntity::SetAnimState((unsigned int)a0, this->blendTime, this->animStartTime, (xModelInstance *)this->backupAnimStateID, 0);
                    this->animStateID = this->backupAnimStateID;
                }
            } else {
                zNPCEntity::SetAnimState((unsigned int)a0, this->blendTime, this->animStartTime, (xModelInstance *)this->animStateID, 0);
            }
            if (a0->model && a0->model->Anim && a0->model->Anim->Single) {
                a0->model->Anim->Single->BilinearLerp[0] = 1.0f;
            }
        }
    }
}
#endif

// 0x800F9750, size 0x120, line 277
// TODO: zNPCStateResult zNPCTeleportState::Enter()

// 0x800F9870, size 0x2F4, line 284
// TODO: zNPCStateResult zNPCTeleportState::Update(float)
//   locals: xVec3 *destPos; float boundR; int numNPCs; zNPCBase **npcs; int i; zNPCEntity *npcEnt; float limit; float othe
//           rBoundR; float dist2

// 0x800F9B90, size 0x130, line 316
// TODO: void zNPCTeleportState::Exit()

// 0x800F9CC0, size 0xBC, line 328
// TODO: void zNPCNoMoveAction::Activate()

// 0x800F9D80, size 0x27C, line 337
// TODO: zNPCStateResult zNPCNoMoveAction::ActionUpdate(float)

// 0x800FA000, size 0x6C, line 353
// TODO: void zNPCNoMoveAction::Deactivate()

// 0x800FA070, size 0xC4, line 361
// TODO: void zNPCNoMoveLoop::Activate()

// 0x800FA140, size 0x33C, line 370
// TODO: zNPCStateResult zNPCNoMoveLoop::ActionUpdate(float)

// 0x800FA480, size 0xBC, line 393
// TODO: void zNPCIdleAction::Activate()

// 0x800FA540, size 0x1BC, line 402
// TODO: zNPCStateResult zNPCIdleAction::ActionUpdate(float)

// 0x800FA700, size 0x6C, line 414
// TODO: void zNPCIdleAction::Deactivate()

// 0x800FA770, size 0xBC, line 422
// TODO: void zNPCOneShotAnimAction::Activate()

// 0x800FA840, size 0x21C, line 431
// TODO: zNPCStateResult zNPCOneShotAnimAction::ActionUpdate(float)

// 0x800FAA60, size 0x6C, line 443
// TODO: void zNPCOneShotAnimAction::Deactivate()

// 0x800FAAD0, size 0x1C, line 451
// TODO: zNPCStateResult zNPCDamageAction::Enter()

// 0x800FAB10, size 0x5C, line 461
// TODO: void zNPCDamageAction::Exit()

// 0x800FAB80, size 0x290, line 489
// TODO: void zNPCLookoutAction::Activate()
//   locals: xVec3 initialDir

// 0x800FAE10, size 0x298, line 525
// TODO: zNPCStateResult zNPCLookoutAction::ActionUpdate(float)

// 0x800FB0B0, size 0x1F8, line 558
// TODO: zNPCStateResult zNPCMoveToAction::Enter()

// 0x800FB2B0, size 0xD4, line 582
// TODO: void zNPCMoveToAction::Activate()

// 0x800FB390, size 0xA8, line 590
// TODO: void zNPCMoveToAction::Exit()

// 0x800FB440, size 0x3C8, line 596
// TODO: zNPCStateResult zNPCMoveToAction::ActionUpdate(float)

// 0x800FB810, size 0x1B0, line 625
// TODO: zNPCStateResult zNPCSeekAction::Enter()

// 0x800FB9C0, size 0xBC, line 649
// TODO: void zNPCSeekAction::Activate()

// 0x800FBA80, size 0x94, line 657
// TODO: void zNPCSeekAction::Exit()

// 0x800FBB20, size 0x3B4, line 663
// TODO: zNPCStateResult zNPCSeekAction::ActionUpdate(float)

// 0x800FBEE0, size 0xAC, line 692
// TODO: zNPCStateResult zNPCWanderAction::Enter()

// 0x800FBF90, size 0xBC, line 700
// TODO: void zNPCWanderAction::Activate()

// 0x800FC050, size 0x94, line 708
// TODO: void zNPCWanderAction::Exit()

// 0x800FC0F0, size 0x27C, line 714
// TODO: zNPCStateResult zNPCWanderAction::ActionUpdate(float)

// 0x800FC370, size 0xBC, line 733
// TODO: void zNPCFleeAction::Activate()

// 0x800FC430, size 0x6C, line 741
// TODO: void zNPCFleeAction::Deactivate()

// 0x800FC4A0, size 0x27C, line 746
// TODO: zNPCStateResult zNPCFleeAction::ActionUpdate(float)

// 0x800FC720, size 0x154, line 765
// TODO: void zNPCIdleWithFidgetControl::Initialize()

// 0x800FC880, size 0x70, line 775
void zNPCIdleWithFidgetControl::Deinitialize() {
    zNPCOneShotAnimAction *t1 = this->oneShotAnimAction;
    int t2 = t1->refCount - 1;
    t1->refCount = t2;
    if (t2 <= 0) {
        t1->Deinitialize();
        zNPCManager::factory.DeallocMem(t1);
    }
    this->oneShotAnimAction = 0;
}

// 0x800FC900, size 0x104, line 791
// TODO: zNPCStateResult zNPCIdleWithFidgetControl::Enter()

// 0x800FCA10, size 0x1B0, line 803
// TODO: zNPCStateResult zNPCIdleWithFidgetControl::ChildDone(zNPCState *, int, zNPCStateResult)
//   locals: unsigned int curWeight; unsigned int animNumToPush; float blendTime

// 0x800FCBC0, size 0x18, line 852
// TODO: zNPCStateResult zNPCSequencerControl::Enter()

// 0x800FCBE0, size 0x50, line 860
// TODO: zNPCStateResult zNPCSequencerControl::ChildDone(zNPCState *, int, zNPCStateResult)
//   locals: unsigned int nextStateID

#ifdef NON_MATCHING
// 0x800FCC30, size 0x80, line 873. Compiles, but does not match the original code.
void zNPCSequencerControl::Deinitialize() {
    unsigned int i = 0;
    zNPCSequencerControl *v1 = this;
    while (i < this->sequencerStackSize) {
        zNPCState *t1 = v1->sequencerStack[0];
        int t2 = t1->refCount - 1;
        t1->refCount = t2;
        if (t2 <= 0) {
            t1->Deinitialize();
            zNPCManager::factory.DeallocMem(t1);
        }
        i = i + 1;
        v1 = (zNPCSequencerControl *)&v1->parent;
    }
}
#endif

// 0x800FCCB0, size 0x100, line 913
// TODO: zNPCStateResult zNPCActivePerceptionControl::Enter()

#ifdef NON_MATCHING
// 0x800FCDB0, size 0xD8, line 927. Compiles, but does not match the original code.
void zNPCActivePerceptionControl::Deinitialize() {
    unsigned int i = 0;
    zNPCActivePerceptionControl *v1 = this;
    while (i < this->numberOfChecks) {
        zNPCState *t1 = v1->checks[0].command.stateToPush;
        if (t1) {
            int t2 = t1->refCount - 1;
            t1->refCount = t2;
            if (t2 <= 0) {
                t1->Deinitialize();
                zNPCManager::factory.DeallocMem(t1);
            }
        }
        i = i + 1;
        v1 = (zNPCActivePerceptionControl *)&v1->child;
    }
    zNPCState *t3 = this->initialState;
    this->numberOfChecks = 0;
    if (t3) {
        int t4 = t3->refCount - 1;
        t3->refCount = t4;
        if (t4 <= 0) {
            t3->Deinitialize();
            zNPCManager::factory.DeallocMem(t3);
        }
        this->initialState = 0;
    }
}
#endif

// 0x800FCE90, size 0x154, line 944
// TODO: zNPCStateResult zNPCActivePerceptionControl::ControlUpdate(float)

// 0x800FCFF0, size 0x110, line 960
// TODO: zNPCStateResult zNPCActivePerceptionControl::ChildDone(zNPCState *, int, zNPCStateResult)

// 0x800FD100, size 0x60, line 988
// TODO: void zNPCShootLaserControl::Deinitialize()
//   locals: unsigned int i

// 0x800FD160, size 0x1C0, line 996
// TODO: zNPCStateResult zNPCShootLaserControl::ControlUpdate(float)
//   locals: unsigned int i

// 0x800FD320, size 0x518, line 1032
// TODO: void zNPCShootLaserControl::Calculate(unsigned int)
//   locals: ShootInfo *curShootInfo; zRunEntLaser *laser; xVec3 *destPos; xVec3 destVel; xVec3 shootStartPos; xVec3 toTarg
//           et; xVec3 toTargetRight; float horOffset; float verOffset; xVec3 destOffset; float timeToShoot

// 0x800FD840, size 0x24, line 1118
// TODO: zNPCStateResult zNPCShootLaserControl::Enter()

// 0x800FD870, size 0x8, line 1146
// TODO: zNPCStateResult zNPCShootLaserControl::ChildDone(zNPCState *, int, zNPCStateResult)

// 0x800FD880, size 0xCC, line 1151
// TODO: void zNPCShootLaserControl::Exit()
//   locals: unsigned int i

// 0x800FD950, size 0x33C, line 1174
// TODO: void zNPCFollowMPPathControl::Initialize()

// 0x800FDC90, size 0xB0, line 1191
void zNPCFollowMPPathControl::Deinitialize() {
    zNPCMoveToAction *t1 = this->moveToAction;
    int t2 = t1->refCount - 1;
    t1->refCount = t2;
    if (t2 <= 0) {
        t1->Deinitialize();
        zNPCManager::factory.DeallocMem(t1);
    }
    this->moveToAction = 0;
    zNPCIdleAction *t3 = this->idleAction;
    int t4 = t3->refCount - 1;
    t3->refCount = t4;
    if (t4 <= 0) {
        t3->Deinitialize();
        zNPCManager::factory.DeallocMem(t3);
    }
    this->idleAction = 0;
}

// 0x800FDD40, size 0x2C0, line 1233
// TODO: zNPCStateResult zNPCFollowMPPathControl::Enter()
//   locals: zNPCInfoNodePathInfo *pathInfo; zNPCInfoNodeMovePointSave *mpSaveNode

// 0x800FE000, size 0x190, line 1289
// TODO: zNPCStateResult zNPCFollowMPPathControl::ChildDone(zNPCState *, int, zNPCStateResult)

// 0x800FE190, size 0x188, line 1315
// TODO: void zNPCFollowMPPathControl::Exit()
//   locals: zNPCInfoNodeMovePointSave *mpSaveNode

// 0x800FE320, size 0x21C, line 1364
// TODO: xMovePoint * zNPCFollowNPCOnPathControl::SearchNextMP(xMovePoint *, xMovePoint *, float, float &)
//   locals: xMovePoint *bestPath; float bestPathLength; float longestPath; int i; float seperationDistance; xVec3 seperati
//           on; float childPathLength

// 0x800FE540, size 0x2B4, line 1424
// TODO: zNPCStateResult zNPCFollowNPCOnPathControl::Enter()
//   locals: zNPCInfoNodePathInfo *pathInfo

// 0x800FE800, size 0x404, line 1446
// TODO: zNPCStateResult zNPCFollowNPCOnPathControl::ActionUpdate(float)

// 0x800FEC10, size 0x3BC, line 1479
// TODO: void zNPCFollowNPCOnPathControl::GetCurPathTangent(xVec3 &)
//   locals: float tanLength

#ifdef NON_MATCHING
// 0x800FEFD0, size 0x1D8, line 1517. Compiles, but does not match the original code.
void zNPCFollowNPCOnPathControl::UpdateOrientation() {
    xVec3 pathDir;
    if (this->destNPC) {
        xEntFrame *t1 = this->destNPC->npcEntity->frame;
        if (t1->vel.z * t1->vel.z + (t1->vel.x * t1->vel.x + t1->vel.y * t1->vel.y) < 0.25f && this->npcBase->npcEntity->frame->vel.z * this->npcBase->npcEntity->frame->vel.z + (this->npcBase->npcEntity->frame->vel.x * this->npcBase->npcEntity->frame->vel.x + this->npcBase->npcEntity->frame->vel.y * this->npcBase->npcEntity->frame->vel.y) < 0.25f) {
            this->SteeringControl()->headingCalcType = (eHeadingCalcType)8;
            this->SteeringControl()->customHeading.pDest = &t1->mat.pos;
        } else {
            this->SteeringControl()->headingCalcType = (eHeadingCalcType)2;
        }
    } else {
        if (this->npcBase->npcEntity->frame->vel.z * this->npcBase->npcEntity->frame->vel.z + (this->npcBase->npcEntity->frame->vel.x * this->npcBase->npcEntity->frame->vel.x + this->npcBase->npcEntity->frame->vel.y * this->npcBase->npcEntity->frame->vel.y) < 0.25f && this->lastMovePoint) {
            xVec3 *t2 = this->lastMovePoint->pos;
            xVec3 *t3 = this->curMovePoint->pos;
            float t4 = t3->y;
            float t5 = t2->y;
            float t6 = t3->z;
            float t7 = t2->z;
            float t8 = t4 - t5;
            float t9 = t6 - t7;
            pathDir.x = t3->x - t2->x;
            pathDir.y = t8;
            pathDir.z = t9;
            this->SteeringControl()->headingCalcType = (eHeadingCalcType)7;
            zNPCSteeringMoveToControl *t10 = this->SteeringControl();
            t10->customHeading.pDest = (xVec3 *)&t10->customHeading;
            t10->customHeading.dest.x = pathDir.x;
            t10->customHeading.dest.y = pathDir.y;
            t10->customHeading.dest.z = pathDir.z;
        } else {
            this->SteeringControl()->headingCalcType = (eHeadingCalcType)2;
        }
    }
}
#endif

// 0x800FF1B0, size 0x64C, line 1556
// TODO: bool zNPCFollowNPCOnPathControl::UpdateDestinationWithFollowPoint()
//   locals: xMovePointPathPoint destNPCPathPoint; xVec3 destNPCPathPos; float destNPCPathDist2; float destNPCBoundR; float
//            searchDistance; xVec3 dest; xVec3 tan; float lastLegLength; xVec3 seperation; xVec3 curNPCFollowPos

// 0x800FF800, size 0x3B4, line 1691
// TODO: void zNPCFollowNPCOnPathControl::UpdateDestination()
//   locals: xMovePoint *nextMP; bool foundRealNext; float boundXZ; float dist2; float searchDistance; float destNPCPathDis
//           t2; xVec3 destNPCPathPos; xMovePointPathPoint destNPCPathPoint

// 0x800FFBC0, size 0xE8, line 1777
// TODO: void zNPCFollowNPCOnPathControl::Exit()

// 0x800FFCB0, size 0x2BC, line 1791
// TODO: zNPCStateResult zNPCFollowEntControl::Enter()

// 0x800FFF70, size 0x548, line 1807
// TODO: zNPCStateResult zNPCFollowEntControl::ActionUpdate(float)

// 0x801004C0, size 0x244, line 1852
// TODO: void zNPCFollowEntWithFidgetControl::Initialize()

// 0x80100710, size 0x70, line 1862
void zNPCFollowEntWithFidgetControl::Deinitialize() {
    zNPCFollowEntControl *t1 = this->followEntControl;
    int t2 = t1->refCount - 1;
    t1->refCount = t2;
    if (t2 <= 0) {
        t1->Deinitialize();
        zNPCManager::factory.DeallocMem(t1);
    }
    this->followEntControl = 0;
}

// 0x80100780, size 0x104, line 1883
// TODO: zNPCStateResult zNPCFollowEntWithFidgetControl::Enter()

// 0x80100890, size 0x1B0, line 1895
// TODO: zNPCStateResult zNPCFollowEntWithFidgetControl::ChildDone(zNPCState *, int, zNPCStateResult)
//   locals: unsigned int curWeight; unsigned int animNumToPush; float blendTime

// 0x80100A40, size 0x30C, line 1933
// TODO: zNPCStateResult zNPCFollowPlayerControl::Enter()
//   locals: xVec3 dest

// 0x80100D60, size 0x60C, line 1957
// TODO: zNPCStateResult zNPCFollowPlayerControl::ActionUpdate(float)
//   locals: xVec3 drivenByVel

// 0x80101370, size 0x384, line 2032
// TODO: void zNPCFollowPlayerControl::GetDesiredDestination(xVec3 &, bool)
//   locals: xVec3 npcPos; xVec3 playerPos; xVec3 playerToNPC; float dist; float newDist

// 0x80101700, size 0x3F4, line 2088
// TODO: void zNPCFollowPlayerControl::AvoidLOS(xVec3 &, const xVec3 &, float)
//   locals: float avoidAngle; xVec3 playerAt; float cosLOS; float cosRight; float cosLeft; float playerCrossDotUp; xVec3 p
//           layerAtCross; xVec3 rightBorder; xVec3 leftBorder

// 0x80101B00, size 0x400, line 2156
// TODO: void zNPCFollowPlayerControl::AvoidCamera(xVec3 &, const xVec3 &, float)
//   locals: float avoidAngle; xVec3 playerPos; xVec3 playerToCam; float cosCam; float cosRight; float cosLeft; xVec3 right
//           Border; xVec3 leftBorder

// 0x80101F10, size 0x3D4, line 2229
// TODO: void zNPCFollowPlayerWithFidgetControl::Initialize()

// 0x801022F0, size 0x70, line 2239
void zNPCFollowPlayerWithFidgetControl::Deinitialize() {
    zNPCFollowPlayerControl *t1 = this->followPlayerControl;
    int t2 = t1->refCount - 1;
    t1->refCount = t2;
    if (t2 <= 0) {
        t1->Deinitialize();
        zNPCManager::factory.DeallocMem(t1);
    }
    this->followPlayerControl = 0;
}

// 0x80102360, size 0x104, line 2260
// TODO: zNPCStateResult zNPCFollowPlayerWithFidgetControl::Enter()

// 0x80102470, size 0x1B0, line 2272
// TODO: zNPCStateResult zNPCFollowPlayerWithFidgetControl::ChildDone(zNPCState *, int, zNPCStateResult)
//   locals: unsigned int curWeight; unsigned int animNumToPush; float blendTime
