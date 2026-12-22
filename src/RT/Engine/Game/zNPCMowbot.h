#ifdef NON_MATCHING
// 0x801517F0, size 0xD8, line 80. Compiles, but does not match the original code.
zNPCState *zNPCMowbotMainState::_Creator::Create() {
    void *t1 = zNPCManager::factory.AllocMem(112, (eFactoryMemType)1);
    void *v2 = 0;
    if (t1) {
        if (t1) {
            *(int *)((char *)t1 + 0x8) = 0;
            void *t2 = ((char *)t1 + 0x2c);
            *(int *)((char *)t1 + 0x10) = (int)__vt__18zNPCPushPopControl;
            void *t3 = ((char *)t1 + 0x20);
            void *t4 = ((char *)t1 + 0x18);
            *(int *)((char *)t1 + 0x14) = 0;
            void *t5 = ((char *)t1 + 0x5c);
            *(void **)((char *)t1 + 0x1c) = t3;
            *(int *)((char *)t1 + 0x18) = 0;
            *(void **)((char *)t1 + 0x20) = t4;
            *(int *)((char *)t1 + 0x24) = 0;
            *(void **)((char *)t1 + 0x28) = t2;
            void *v1 = t2;
            while (v1 != t5) {
                void *t6 = ((char *)v1 + 0x10);
                *(void **)((char *)v1 + 0x4) = t6;
                void *t7 = ((char *)v1 + 0x10);
                v1 = t7;
            }
            *(int *)((char *)t1 + 0x60) = 0;
            *(int *)((char *)t1 + 0x10) = (int)__vt__19zNPCMowbotMainState;
        }
        v2 = t1;
    }
    ((VObj_10_3_663C *)v2)->f3();
    return (zNPCState *)v2;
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
        float t6 = this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle;
        float v2;
        if (t6 < 1e-05f) {
            v2 = 1e-05f;
        } else {
            v2 = t6;
        }
        float v9;
        if (t5 > 0.0f) {
            float t7 = (t5 - this->actionAnim.leanMinAngle) / v2;
            float v3;
            if (t7 < 1.0f) {
                v3 = t7;
            } else {
                v3 = 1.0f;
            }
            float v5;
            if (0.0f > v3) {
                v5 = 0.0f;
            } else {
                float v4;
                if (t7 < 1.0f) {
                    v4 = t7;
                } else {
                    v4 = 1.0f;
                }
                v5 = v4;
            }
            v9 = v5;
        } else {
            float t8 = (t5 + this->actionAnim.leanMinAngle) / v2;
            float v6;
            if (t8 < 0.0f) {
                v6 = t8;
            } else {
                v6 = 0.0f;
            }
            float v8;
            if (-1.0f > v6) {
                v8 = -1.0f;
            } else {
                float v7;
                if (t8 < 0.0f) {
                    v7 = t8;
                } else {
                    v7 = 0.0f;
                }
                v8 = v7;
            }
            v9 = v8;
        }
        if (t4->model && t4->model->Anim && t4->model->Anim->Single) {
            t4->model->Anim->Single->BilinearLerp[0] = 1.0f + v9;
        }
    }
    int v11;
    if (this->timer.curTime < 0.0f) {
        v11 = 0;
    } else {
        float t9 = this->timer.curTime - dt;
        this->timer.curTime = t9;
        int v10;
        if (t9 < 0.0f) {
            this->timer.curTime = 0.0f;
            v10 = 2;
        } else {
            v10 = 1;
        }
        v11 = v10;
    }
    if (v11 == 2) {
        int t10 = zNPCStateResult::TimerDone.data;
    } else {
        zNPCEntity *t11 = this->npcBase->npcEntity;
        int v15;
        if (t11->model && t11->model->Anim && t11->model->Anim->Single && t11->model->Anim->Single->State && t11->model->Anim->Single->State->Data) {
            int v14;
            if (this->actionAnim.animStateID && this->actionAnim.animStateID != t11->model->Anim->Single->State->ID) {
                v14 = 0;
            } else {
                int v13;
                if (t11->model->Anim->Single->State->Flags & 112) {
                    v13 = 0;
                } else {
                    int v12;
                    if (t11->model->Anim->Single->Time >= t11->model->Anim->Single->State->Data->Duration && 0.0f == t11->model->Anim->Single->CurrentSpeed) {
                        v12 = 1;
                    } else {
                        v12 = 0;
                    }
                    v13 = v12;
                }
                v14 = v13;
            }
            v15 = v14;
        } else {
            v15 = 0;
        }
        if (v15) {
            int t12 = zNPCStateResult::AnimDone.data;
            return zNPCStateResult::AnimDone;
        } else {
            if (t11->frame->vel.z * t11->frame->vel.z + (t11->frame->vel.x * t11->frame->vel.x + t11->frame->vel.y * t11->frame->vel.y) < this->stuckRangeMultiplier.stuckVel2) {
                float t13 = this->stuckRangeMultiplier.multiplierRate * dt + this->stuckRangeMultiplier.curMultiplier;
                float v16;
                if (t13 < this->stuckRangeMultiplier.maxMultiplier) {
                    v16 = t13;
                } else {
                    v16 = this->stuckRangeMultiplier.maxMultiplier;
                }
                this->stuckRangeMultiplier.curMultiplier = v16;
            } else {
                this->stuckRangeMultiplier.curMultiplier = 1.0f;
            }
            if (this->popWhenArrived) {
                zNPCSteeringMoveToControl *t14 = this->SteeringControl();
                zWallNetPosition *v18;
                if (t14->wallNetDestination.isValid) {
                    zWallNetPosition *v17;
                    if (t14->wallNetDestination.isWantedModified) {
                        v17 = &t14->wallNetDestination.modifiedDestination;
                    } else {
                        v17 = (zWallNetPosition *)&t14->wallNetDestination;
                    }
                    v18 = v17;
                } else {
                    xVec3 *t15 = t14->destination.pDest;
                    v18 = (zWallNetPosition *)t15;
                }
                zNPCEntity *t16 = this->npcBase->npcEntity;
                float t17 = v18->curPos.z - t16->frame->mat.pos.z;
                float t18 = v18->curPos.x - t16->frame->mat.pos.x;
                float t19 = t18 * t18 + t17 * t17;
                float v19;
                if (t16->npcBound.extent.x > t16->npcBound.extent.z) {
                    v19 = t16->npcBound.extent.x;
                } else {
                    v19 = t16->npcBound.extent.z;
                }
                float v21;
                if (t16->npcBound.extent.y > v19) {
                    v21 = v19;
                } else {
                    float v20;
                    if (t16->npcBound.extent.x < t16->npcBound.extent.z) {
                        v20 = t16->npcBound.extent.x;
                    } else {
                        v20 = t16->npcBound.extent.z;
                    }
                    v21 = v20;
                }
                if (t19 < this->arriveRangeMultiplier2 * (v21 * v21) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier)) {
                    return zNPCStateResult::Arrived;
                } else {
                    return zNPCStateResult::NotDone;
                }
            } else {
                int t20 = zNPCStateResult::NotDone.data;
            }
            return zNPCStateResult::NotDone;
        }
    }
    return zNPCStateResult::TimerDone;
}
#endif

#ifdef NON_MATCHING
// 0x80150FA0, size 0x418, line 225. Compiles, but does not match the original code.
zNPCStateResult zNPCMowbotGoToCubeState::ActionUpdate(float dt) {
    zProjectile *t1 = this->targetCube;
    if (!t1->CheckProjectileDeath()) {
        int v1;
        if (this->targetCube->m_dynamicData.playerOwner && this->targetCube->timeSinceThrow < 0.0f) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        if (v1) {
            int t2 = zNPCStateResult::Done.data;
            return zNPCStateResult::Done;
        } else {
            this->npcBase->npcSteering->ApplySteering(dt);
            zNPCEntity *t3 = this->npcBase->npcEntity;
            float t4 = this->npcBase->npcSteering->curTurnRate;
            if (this->actionAnim.enabled && this->actionAnim.usingLean) {
                float t5 = this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle;
                float v2;
                if (t5 < 1e-05f) {
                    v2 = 1e-05f;
                } else {
                    v2 = t5;
                }
                float v9;
                if (t4 > 0.0f) {
                    float t6 = (t4 - this->actionAnim.leanMinAngle) / v2;
                    float v3;
                    if (t6 < 1.0f) {
                        v3 = t6;
                    } else {
                        v3 = 1.0f;
                    }
                    float v5;
                    if (0.0f > v3) {
                        v5 = 0.0f;
                    } else {
                        float v4;
                        if (t6 < 1.0f) {
                            v4 = t6;
                        } else {
                            v4 = 1.0f;
                        }
                        v5 = v4;
                    }
                    v9 = v5;
                } else {
                    float t7 = (t4 + this->actionAnim.leanMinAngle) / v2;
                    float v6;
                    if (t7 < 0.0f) {
                        v6 = t7;
                    } else {
                        v6 = 0.0f;
                    }
                    float v8;
                    if (-1.0f > v6) {
                        v8 = -1.0f;
                    } else {
                        float v7;
                        if (t7 < 0.0f) {
                            v7 = t7;
                        } else {
                            v7 = 0.0f;
                        }
                        v8 = v7;
                    }
                    v9 = v8;
                }
                if (t3->model && t3->model->Anim && t3->model->Anim->Single) {
                    t3->model->Anim->Single->BilinearLerp[0] = 1.0f + v9;
                }
            }
            int v11;
            if (this->timer.curTime < 0.0f) {
                v11 = 0;
            } else {
                this->timer.curTime -= dt;
                int v10;
                if (this->timer.curTime < 0.0f) {
                    this->timer.curTime = 0.0f;
                    v10 = 2;
                } else {
                    v10 = 1;
                }
                v11 = v10;
            }
            if (v11 == 2) {
                int t8 = zNPCStateResult::TimerDone.data;
            } else {
                zNPCEntity *t9 = this->npcBase->npcEntity;
                int v15;
                if (t9->model && t9->model->Anim && t9->model->Anim->Single && t9->model->Anim->Single->State && t9->model->Anim->Single->State->Data) {
                    int v14;
                    if (this->actionAnim.animStateID && this->actionAnim.animStateID != t9->model->Anim->Single->State->ID) {
                        v14 = 0;
                    } else {
                        int v13;
                        if (t9->model->Anim->Single->State->Flags & 112) {
                            v13 = 0;
                        } else {
                            int v12;
                            if (t9->model->Anim->Single->Time >= t9->model->Anim->Single->State->Data->Duration && 0.0f == t9->model->Anim->Single->CurrentSpeed) {
                                v12 = 1;
                            } else {
                                v12 = 0;
                            }
                            v13 = v12;
                        }
                        v14 = v13;
                    }
                    v15 = v14;
                } else {
                    v15 = 0;
                }
                if (v15) {
                    int t10 = zNPCStateResult::AnimDone.data;
                    return zNPCStateResult::AnimDone;
                } else {
                    if (t9->frame->vel.z * t9->frame->vel.z + (t9->frame->vel.x * t9->frame->vel.x + t9->frame->vel.y * t9->frame->vel.y) < this->stuckRangeMultiplier.stuckVel2) {
                        float t11 = this->stuckRangeMultiplier.multiplierRate * dt + this->stuckRangeMultiplier.curMultiplier;
                        float v16;
                        if (t11 < this->stuckRangeMultiplier.maxMultiplier) {
                            v16 = t11;
                        } else {
                            v16 = this->stuckRangeMultiplier.maxMultiplier;
                        }
                        this->stuckRangeMultiplier.curMultiplier = v16;
                    } else {
                        this->stuckRangeMultiplier.curMultiplier = 1.0f;
                    }
                    if (this->popWhenArrived) {
                        zNPCSteeringMoveToControl *t12 = this->SteeringControl();
                        zWallNetPosition *v18;
                        if (t12->wallNetDestination.isValid) {
                            zWallNetPosition *v17;
                            if (t12->wallNetDestination.isWantedModified) {
                                v17 = &t12->wallNetDestination.modifiedDestination;
                            } else {
                                v17 = (zWallNetPosition *)&t12->wallNetDestination;
                            }
                            v18 = v17;
                        } else {
                            xVec3 *t13 = t12->destination.pDest;
                            v18 = (zWallNetPosition *)t13;
                        }
                        zNPCEntity *t14 = this->npcBase->npcEntity;
                        float t15 = v18->curPos.z - t14->frame->mat.pos.z;
                        float t16 = v18->curPos.x - t14->frame->mat.pos.x;
                        float t17 = t16 * t16 + t15 * t15;
                        float v19;
                        if (t14->npcBound.extent.x > t14->npcBound.extent.z) {
                            v19 = t14->npcBound.extent.x;
                        } else {
                            v19 = t14->npcBound.extent.z;
                        }
                        float v21;
                        if (t14->npcBound.extent.y > v19) {
                            v21 = v19;
                        } else {
                            float v20;
                            if (t14->npcBound.extent.x < t14->npcBound.extent.z) {
                                v20 = t14->npcBound.extent.x;
                            } else {
                                v20 = t14->npcBound.extent.z;
                            }
                            v21 = v20;
                        }
                        if (t17 < this->arriveRangeMultiplier2 * (v21 * v21) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier)) {
                            return zNPCStateResult::Arrived;
                        } else {
                            return zNPCStateResult::NotDone;
                        }
                    } else {
                        int t18 = zNPCStateResult::NotDone.data;
                    }
                    return zNPCStateResult::NotDone;
                }
            }
            return zNPCStateResult::TimerDone;
        }
    } else {
        int t19 = zNPCStateResult::Done.data;
    }
    return zNPCStateResult::Done;
}
#endif

#ifdef NON_MATCHING
// 0x80150B90, size 0x404, line 243. Compiles, but does not match the original code.
zNPCStateResult zNPCMowbotCleanCubeState::ActionUpdate(float dt) {
    zProjectile *t1 = this->targetCube;
    if (!t1->CheckProjectileDeath()) {
        int v1;
        if (this->targetCube->m_dynamicData.playerOwner && this->targetCube->timeSinceThrow < 0.0f) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        if (v1) {
            int t2 = zNPCStateResult::Done.data;
            return zNPCStateResult::Done;
        } else {
            this->npcBase->npcSteering->ApplySteering(dt);
            zNPCEntity *t3 = this->npcBase->npcEntity;
            float t4 = this->npcBase->npcSteering->curTurnRate;
            if (this->actionAnim.enabled && this->actionAnim.usingLean) {
                float t5 = this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle;
                float v2;
                if (t5 < 1e-05f) {
                    v2 = 1e-05f;
                } else {
                    v2 = t5;
                }
                float v9;
                if (t4 > 0.0f) {
                    float t6 = (t4 - this->actionAnim.leanMinAngle) / v2;
                    float v3;
                    if (t6 < 1.0f) {
                        v3 = t6;
                    } else {
                        v3 = 1.0f;
                    }
                    float v5;
                    if (0.0f > v3) {
                        v5 = 0.0f;
                    } else {
                        float v4;
                        if (t6 < 1.0f) {
                            v4 = t6;
                        } else {
                            v4 = 1.0f;
                        }
                        v5 = v4;
                    }
                    v9 = v5;
                } else {
                    float t7 = (t4 + this->actionAnim.leanMinAngle) / v2;
                    float v6;
                    if (t7 < 0.0f) {
                        v6 = t7;
                    } else {
                        v6 = 0.0f;
                    }
                    float v8;
                    if (-1.0f > v6) {
                        v8 = -1.0f;
                    } else {
                        float v7;
                        if (t7 < 0.0f) {
                            v7 = t7;
                        } else {
                            v7 = 0.0f;
                        }
                        v8 = v7;
                    }
                    v9 = v8;
                }
                if (t3->model && t3->model->Anim && t3->model->Anim->Single) {
                    t3->model->Anim->Single->BilinearLerp[0] = 1.0f + v9;
                }
            }
            int v11;
            if (this->timer.curTime < 0.0f) {
                v11 = 0;
            } else {
                this->timer.curTime -= dt;
                int v10;
                if (this->timer.curTime < 0.0f) {
                    this->timer.curTime = 0.0f;
                    v10 = 2;
                } else {
                    v10 = 1;
                }
                v11 = v10;
            }
            if (v11 == 2) {
                int t8 = zNPCStateResult::TimerDone.data;
            } else {
                zNPCEntity *t9 = this->npcBase->npcEntity;
                int v15;
                if (t9->model && t9->model->Anim && t9->model->Anim->Single && t9->model->Anim->Single->State && t9->model->Anim->Single->State->Data) {
                    int v14;
                    if (this->actionAnim.animStateID && this->actionAnim.animStateID != t9->model->Anim->Single->State->ID) {
                        v14 = 0;
                    } else {
                        int v13;
                        if (t9->model->Anim->Single->State->Flags & 112) {
                            v13 = 0;
                        } else {
                            int v12;
                            if (t9->model->Anim->Single->Time >= t9->model->Anim->Single->State->Data->Duration && 0.0f == t9->model->Anim->Single->CurrentSpeed) {
                                v12 = 1;
                            } else {
                                v12 = 0;
                            }
                            v13 = v12;
                        }
                        v14 = v13;
                    }
                    v15 = v14;
                } else {
                    v15 = 0;
                }
                if (v15) {
                    int t10 = zNPCStateResult::AnimDone.data;
                    return zNPCStateResult::AnimDone;
                } else {
                    if (t9->frame->vel.z * t9->frame->vel.z + (t9->frame->vel.x * t9->frame->vel.x + t9->frame->vel.y * t9->frame->vel.y) < this->stuckRangeMultiplier.stuckVel2) {
                        float t11 = this->stuckRangeMultiplier.multiplierRate * dt + this->stuckRangeMultiplier.curMultiplier;
                        float v16;
                        if (t11 < this->stuckRangeMultiplier.maxMultiplier) {
                            v16 = t11;
                        } else {
                            v16 = this->stuckRangeMultiplier.maxMultiplier;
                        }
                        this->stuckRangeMultiplier.curMultiplier = v16;
                    } else {
                        this->stuckRangeMultiplier.curMultiplier = 1.0f;
                    }
                    if (this->popWhenArrived) {
                        zWallNetPosition *v18;
                        if (this->moveToControl.wallNetDestination.isValid) {
                            zWallNetPosition *v17;
                            if (this->moveToControl.wallNetDestination.isWantedModified) {
                                v17 = &this->moveToControl.wallNetDestination.modifiedDestination;
                            } else {
                                v17 = (zWallNetPosition *)&this->moveToControl.wallNetDestination;
                            }
                            v18 = v17;
                        } else {
                            xVec3 *t12 = this->moveToControl.destination.pDest;
                            v18 = (zWallNetPosition *)t12;
                        }
                        zNPCEntity *t13 = this->npcBase->npcEntity;
                        float t14 = v18->curPos.z - t13->frame->mat.pos.z;
                        float t15 = v18->curPos.x - t13->frame->mat.pos.x;
                        float t16 = t15 * t15 + t14 * t14;
                        float v19;
                        if (t13->npcBound.extent.x > t13->npcBound.extent.z) {
                            v19 = t13->npcBound.extent.x;
                        } else {
                            v19 = t13->npcBound.extent.z;
                        }
                        float v21;
                        if (t13->npcBound.extent.y > v19) {
                            v21 = v19;
                        } else {
                            float v20;
                            if (t13->npcBound.extent.x < t13->npcBound.extent.z) {
                                v20 = t13->npcBound.extent.x;
                            } else {
                                v20 = t13->npcBound.extent.z;
                            }
                            v21 = v20;
                        }
                        if (t16 < this->arriveRangeMultiplier2 * (v21 * v21) * (this->stuckRangeMultiplier.curMultiplier * this->stuckRangeMultiplier.curMultiplier)) {
                            return zNPCStateResult::Arrived;
                        } else {
                            return zNPCStateResult::NotDone;
                        }
                    } else {
                        int t17 = zNPCStateResult::NotDone.data;
                    }
                    return zNPCStateResult::NotDone;
                }
            }
            return zNPCStateResult::TimerDone;
        }
    } else {
        int t18 = zNPCStateResult::Done.data;
    }
    return zNPCStateResult::Done;
}
#endif
