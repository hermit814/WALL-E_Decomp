// 0x80147670, size 0x890, line 64
// TODO: void zZeroPointFireAction::Activate()

// 0x80147F00, size 0x51C, line 106
// TODO: void zZeroPointFireAction::Deactivate()

#ifdef NON_MATCHING
// 0x80148420, size 0x5E8, line 128. Compiles, but does not match the original code.
zNPCStateResult zZeroPointFireAction::ActionUpdate(float dt) {
    xVec3 beamEnd;
    xVec3 targetRelativePosition;
    zCombatDamageInfo combatDamageInfo;
    float t19;
    float t3;
    float t4;
    float v1;
    float t5;
    int t6;
    int t7;
    int t8;
    int t9;
    float t10;
    float t11;
    float t12;
    int t13;
    float t14;
    float t15;
    int t16;
    float t17;
    float t18;
    float t20;
    float t21;
    float t22;
    float t23;
    float t24;
    float t25;
    float t26;
    float t27;
    float t28;
    float t29;
    float t30;
    float t31;
    float t32;
    float t33;
    float t34;
    float t35;
    float t36;
    float t37;
    int t38;
    int t39;
    int t40;
    float t41;
    float t42;
    float normalDistanceSquared;
    float v8;
    float t43;
    float v2;
    float v4;
    float v3;
    float t44;
    float v5;
    float v7;
    float v6;
    int v10;
    float t45;
    int v9;
    int t46;
    int v14;
    int v13;
    int v12;
    int v11;
    int t47;
    float t48;
    float t49;
    float v15;
    float v22;
    float t50;
    float v16;
    float v18;
    float v17;
    float t51;
    float v19;
    float v21;
    float v20;
    float t52;
    int t53;
    t3 = *(float *)((char *)this + 0xe4);
    t4 = *(float *)((char *)this + 0xe0) * dt + *(float *)((char *)this + 0x100);
    *(float *)((char *)this + 0x100) = t4;
    if (t4 < t3) {
        v1 = t4;
    } else {
        v1 = t3;
    }
    t5 = *(float *)((char *)this + 0xe0);
    *(float *)((char *)this + 0x100) = v1;
    if (t5 <= 0.0f) {
        *(float *)((char *)this + 0x100) = *(float *)((char *)this + 0xe4);
    }
    t6 = *(int *)((char *)this + 0xf0);
    t7 = *(int *)((char *)this + 0xf4);
    t8 = *(int *)((char *)t6 + 0x3c);
    t9 = *(int *)((char *)this + 0xf8);
    *(int *)((char *)&targetRelativePosition + 0x4) = *(int *)((char *)t8 + 0x54);
    t10 = targetRelativePosition.y;
    t11 = *(float *)((char *)this + 0xd8);
    *((int *)&targetRelativePosition) = *(int *)((char *)t8 + 0x50);
    t12 = t10 - t11;
    t13 = *(int *)((char *)t8 + 0x58);
    t14 = *(float *)((char *)this + 0xd4);
    t15 = t12 * *(float *)((char *)this + 0xf8);
    t16 = *(int *)((char *)this + 0xfc);
    t17 = targetRelativePosition.x - t14;
    t18 = *(float *)((char *)this + 0xf4);
    *((int *)&beamEnd) = t7;
    t19 = *(float *)((char *)this + 0x100);
    *(int *)((char *)&targetRelativePosition + 0x8) = t13;
    t20 = t17 * t18 + t15;
    t21 = beamEnd.x;
    *(int *)((char *)&beamEnd + 0x4) = t9;
    t22 = t21 * t19;
    t23 = targetRelativePosition.z;
    *(int *)((char *)&beamEnd + 0x8) = t16;
    t24 = t22 + t14;
    t25 = t23 - *(float *)((char *)this + 0xdc);
    t26 = beamEnd.y * t19;
    t27 = beamEnd.z * t19;
    t28 = t26 + t11;
    t29 = t25 * *(float *)((char *)this + 0xfc) + t20;
    t30 = *(float *)((char *)this + 0xb8);
    t31 = t27 + *(float *)((char *)this + 0xdc);
    t32 = t24 - *(float *)((char *)this + 0xb0);
    t33 = t28 - *(float *)((char *)this + 0xb4);
    targetRelativePosition.x = t17;
    t34 = t31 - t30;
    targetRelativePosition.y = t12;
    targetRelativePosition.z = t25;
    beamEnd.x = t22;
    beamEnd.y = t26;
    beamEnd.z = t27;
    *(float *)((char *)this + 0xbc) = t24;
    *(float *)((char *)this + 0xc0) = t28;
    *(float *)((char *)this + 0xc4) = t31;
    *(float *)((char *)this + 0xc8) = t32;
    *(float *)((char *)this + 0xcc) = t33;
    *(float *)((char *)this + 0xd0) = t34;
    *(float *)((char *)this + 0xb0) = t24;
    *(float *)((char *)this + 0xb4) = t28;
    *(float *)((char *)this + 0xb8) = t31;
    if (t29 <= t19 && t25 * t25 + (t17 * t17 + t12 * t12) - t29 * t29 <= *(float *)((char *)this + 0xe8) * *(float *)((char *)this + 0xe8)) {
        if (!((zCommonPlayer *)t6)->GetZeroPointState()) {
            combatDamageInfo.flags = 0;
            combatDamageInfo.from = (xBase *)*(int *)this;
            t35 = xVec3::m_Null.x;
            t36 = xVec3::m_Null.y;
            t37 = xVec3::m_Null.z;
            combatDamageInfo.damage = *(float *)((char *)this + 0xec);
            combatDamageInfo.source = (zHitSource)11;
            combatDamageInfo.target = (zHitTarget)0;
            combatDamageInfo.knockback.x = t35;
            combatDamageInfo.knockback.y = t36;
            combatDamageInfo.knockback.z = t37;
            combatDamageInfo.hitLocation.x = t35;
            combatDamageInfo.hitLocation.y = t36;
            combatDamageInfo.hitLocation.z = t37;
            combatDamageInfo.direction.x = *(float *)((char *)this + 0xf4);
            combatDamageInfo.direction.y = *(float *)((char *)this + 0xf8);
            combatDamageInfo.direction.z = *(float *)((char *)this + 0xfc);
            ((VObj_1C_34_AAD3 *)*(int *)((char *)this + 0xf0))->f34(&combatDamageInfo);
            t38 = *(int *)((char *)&EngineOG::TheProjectShadowView + 0x22744);
            return *(zNPCStateResult *)&t38;
        } else {
            t39 = *(int *)((char *)&EngineOG::TheProjectShadowView + 0x22748);
            return *(zNPCStateResult *)&t39;
        }
    } else {
        if (*(float *)((char *)this + 0x100) < *(float *)((char *)this + 0xe4)) {
            ((zNPCSteering *)*(int *)((char *)*(int *)this + 0x60))->ApplySteering(dt);
            t40 = *(int *)((char *)*(int *)this + 0x58);
            t41 = *(float *)((char *)*(int *)((char *)*(int *)this + 0x60) + 0x94);
            if (*(unsigned char *)((char *)this + 0x61) && *(unsigned char *)((char *)this + 0x60)) {
                t42 = *(float *)((char *)this + 0x58) - *(float *)((char *)this + 0x5c);
                if (t42 < 1e-05f) {
                    normalDistanceSquared = 1e-05f;
                } else {
                    normalDistanceSquared = t42;
                }
                if (t41 > 0.0f) {
                    t43 = (t41 - *(float *)((char *)this + 0x5c)) / normalDistanceSquared;
                    if (t43 < 1.0f) {
                        v2 = t43;
                    } else {
                        v2 = 1.0f;
                    }
                    if (0.0f > v2) {
                        v4 = 0.0f;
                    } else {
                        if (t43 < 1.0f) {
                            v3 = t43;
                        } else {
                            v3 = 1.0f;
                        }
                        v4 = v3;
                    }
                    v8 = v4;
                } else {
                    t44 = (t41 + *(float *)((char *)this + 0x5c)) / normalDistanceSquared;
                    if (t44 < 0.0f) {
                        v5 = t44;
                    } else {
                        v5 = 0.0f;
                    }
                    if (-1.0f > v5) {
                        v7 = -1.0f;
                    } else {
                        if (t44 < 0.0f) {
                            v6 = t44;
                        } else {
                            v6 = 0.0f;
                        }
                        v7 = v6;
                    }
                    v8 = v7;
                }
                if (*(int *)((char *)t40 + 0x3c) && *(int *)((char *)*(int *)((char *)t40 + 0x3c) + 0x8) && *(int *)((char *)*(int *)((char *)*(int *)((char *)t40 + 0x3c) + 0x8) + 0x8)) {
                    *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t40 + 0x3c) + 0x8) + 0x8) + 0x10) = 1.0f + v8;
                }
            }
            if (*(float *)((char *)this + 0x64) < 0.0f) {
                v10 = 0;
            } else {
                t45 = *(float *)((char *)this + 0x64) - dt;
                *(float *)((char *)this + 0x64) = t45;
                if (t45 < 0.0f) {
                    *(float *)((char *)this + 0x64) = 0.0f;
                    v9 = 2;
                } else {
                    v9 = 1;
                }
                v10 = v9;
            }
            if (v10 == 2) {
                t46 = *(int *)((char *)&EngineOG::TheProjectShadowView + 0x22778);
            } else {
                if (*(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x3c) && *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x3c) + 0x8) && *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x3c) + 0x8) + 0x8) && *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x3c) + 0x8) + 0x8) + 0x4) && *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x3c) + 0x8) + 0x8) + 0x4) + 0x20)) {
                    if (*(int *)((char *)this + 0x48) && (unsigned int)*(int *)((char *)this + 0x48) != *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x3c) + 0x8) + 0x8) + 0x4) + 0x10)) {
                        v13 = 0;
                    } else {
                        if (*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x3c) + 0x8) + 0x8) + 0x4) + 0x14) & 112) {
                            v12 = 0;
                        } else {
                            if (*(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x3c) + 0x8) + 0x8) + 0x8) >= *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x3c) + 0x8) + 0x8) + 0x4) + 0x20) + 0x10) && 0.0f == *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x3c) + 0x8) + 0x8) + 0xc)) {
                                v11 = 1;
                            } else {
                                v11 = 0;
                            }
                            v12 = v11;
                        }
                        v13 = v12;
                    }
                    v14 = v13;
                } else {
                    v14 = 0;
                }
                if (v14) {
                    return *(zNPCStateResult *)&*(int *)((char *)&EngineOG::TheProjectShadowView + 0x22740);
                } else {
                    return *(zNPCStateResult *)&*(int *)((char *)&EngineOG::TheProjectShadowView + 0x2273c);
                }
            }
            return *(zNPCStateResult *)&t46;
        } else {
            ((zNPCSteering *)*(int *)((char *)*(int *)this + 0x60))->ApplySteering(dt);
            t47 = *(int *)((char *)*(int *)this + 0x58);
            t48 = *(float *)((char *)*(int *)((char *)*(int *)this + 0x60) + 0x94);
            if (*(unsigned char *)((char *)this + 0x61) && *(unsigned char *)((char *)this + 0x60)) {
                t49 = *(float *)((char *)this + 0x58) - *(float *)((char *)this + 0x5c);
                if (t49 < 1e-05f) {
                    v15 = 1e-05f;
                } else {
                    v15 = t49;
                }
                if (t48 > 0.0f) {
                    t50 = (t48 - *(float *)((char *)this + 0x5c)) / v15;
                    if (t50 < 1.0f) {
                        v16 = t50;
                    } else {
                        v16 = 1.0f;
                    }
                    if (0.0f > v16) {
                        v18 = 0.0f;
                    } else {
                        if (t50 < 1.0f) {
                            v17 = t50;
                        } else {
                            v17 = 1.0f;
                        }
                        v18 = v17;
                    }
                    v22 = v18;
                } else {
                    t51 = (t48 + *(float *)((char *)this + 0x5c)) / v15;
                    if (t51 < 0.0f) {
                        v19 = t51;
                    } else {
                        v19 = 0.0f;
                    }
                    if (-1.0f > v19) {
                        v21 = -1.0f;
                    } else {
                        if (t51 < 0.0f) {
                            v20 = t51;
                        } else {
                            v20 = 0.0f;
                        }
                        v21 = v20;
                    }
                    v22 = v21;
                }
                if (*(int *)((char *)t47 + 0x3c) && *(int *)((char *)*(int *)((char *)t47 + 0x3c) + 0x8) && *(int *)((char *)*(int *)((char *)*(int *)((char *)t47 + 0x3c) + 0x8) + 0x8)) {
                    *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t47 + 0x3c) + 0x8) + 0x8) + 0x10) = 1.0f + v22;
                }
            }
            if (*(float *)((char *)this + 0x64) >= 0.0f) {
                t52 = *(float *)((char *)this + 0x64) - dt;
                *(float *)((char *)this + 0x64) = t52;
                if (t52 < 0.0f) {
                    *(float *)((char *)this + 0x64) = 0.0f;
                }
            }
            t53 = *(int *)((char *)&EngineOG::TheProjectShadowView + 0x22748);
            return *(zNPCStateResult *)&t53;
        }
    }
}
#endif

// 0x80148A10, size 0x9C4, line 202
// TODO: void zZeroPointPullAction::Activate()
//   locals: xVec3 endFacing; float angle

// 0x801493E0, size 0x55C, line 280
// TODO: void zZeroPointPullAction::Deactivate()

#ifdef NON_MATCHING
// 0x80149940, size 0x5D4, line 305. Compiles, but does not match the original code.
zNPCStateResult zZeroPointPullAction::ActionUpdate(float dt) {
    xQuat currentFacing;
    xMat3x3 tmp1;
    xMat4x3 newTransform;
    xEntFrame *t1 = this->info.target->frame;
    float t3 = this->currentDistance - this->info.velocity * dt;
    float n23 = xVec3::m_Null.x;
    float n25 = xVec3::m_Null.x;
    float n24 = xVec3::m_Null.y;
    float n26 = xVec3::m_Null.y;
    t1->vel.x = n23;
    float t4 = xVec3::m_Null.z;
    t1->vel.y = n24;
    t1->vel.z = t4;
    xEntFrame *t5 = this->info.target->frame;
    t5->dpos.x = n25;
    t5->dpos.y = n26;
    t5->dpos.z = t4;
    if (t3 > 0.0f) {
        float t6 = t3 / this->totalDistance;
        float n28 = this->pullOffset.x * t3 + this->info.pullPoint.x;
        float n29 = this->pullOffset.y * t3 + this->info.pullPoint.y;
        float n30 = this->pullOffset.z * t3 + this->info.pullPoint.z;
        float n27 = t3;
        this->currentDistance = n27;
        this->vfx.newPos.x = n28;
        this->vfx.newPos.y = n29;
        this->vfx.newPos.z = n30;
        xQuatSlerp(&currentFacing, &this->endOrientation, &this->startOrientation, t6);
        xQuatToMat(&currentFacing, &newTransform);
        newTransform.pos.x = this->vfx.newPos.x;
        newTransform.pos.y = this->vfx.newPos.y;
        newTransform.pos.z = this->vfx.newPos.z;
        zCommonPlayer *t7 = this->info.target;
        t7->SetPlayerTransform(&newTransform, 0, 0);
        xEntFrame *t8 = t7->frame;
        if (t8->rot.axis.y < 0.0f) {
            float n31 = -t8->rot.axis.x;
            float n32 = -t8->rot.axis.y;
            float n33 = -t8->rot.axis.z;
            float n34 = -t7->frame->rot.angle;
            t8->rot.axis.x = n31;
            t8->rot.axis.y = n32;
            t8->rot.axis.z = n33;
            xEntFrame *t9 = t7->frame;
            t9->rot.angle = n34;
        }
        float n38 = this->vfx.newPos.x;
        float n39 = this->vfx.newPos.y;
        float n35 = this->vfx.newPos.x - this->vfx.oldPos.x;
        float n40 = this->vfx.newPos.z;
        float n36 = this->vfx.newPos.y - this->vfx.oldPos.y;
        float n37 = this->vfx.newPos.z - this->vfx.oldPos.z;
        this->vfx.dpos.x = n35;
        zNPCBase *t10 = this->npcBase;
        this->vfx.dpos.y = n36;
        this->vfx.dpos.z = n37;
        this->vfx.oldPos.x = n38;
        this->vfx.oldPos.y = n39;
        this->vfx.oldPos.z = n40;
        t10->npcSteering->ApplySteering(dt);
        zNPCEntity *t11 = this->npcBase->npcEntity;
        float t12 = this->npcBase->npcSteering->curTurnRate;
        if (this->actionAnim.enabled && this->actionAnim.usingLean) {
            float t13 = this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle;
            float fraction;
            if (t13 < 1e-05f) {
                fraction = 1e-05f;
            } else {
                fraction = t13;
            }
            float v8;
            if (t12 > 0.0f) {
                float t14 = (t12 - this->actionAnim.leanMinAngle) / fraction;
                float v2;
                if (t14 < 1.0f) {
                    v2 = t14;
                } else {
                    v2 = 1.0f;
                }
                float v4;
                if (0.0f > v2) {
                    v4 = 0.0f;
                } else {
                    float v3;
                    if (t14 < 1.0f) {
                        v3 = t14;
                    } else {
                        v3 = 1.0f;
                    }
                    v4 = v3;
                }
                v8 = v4;
            } else {
                float t15 = (t12 + this->actionAnim.leanMinAngle) / fraction;
                float v5;
                if (t15 < 0.0f) {
                    v5 = t15;
                } else {
                    v5 = 0.0f;
                }
                float v7;
                if (-1.0f > v5) {
                    v7 = -1.0f;
                } else {
                    float v6;
                    if (t15 < 0.0f) {
                        v6 = t15;
                    } else {
                        v6 = 0.0f;
                    }
                    v7 = v6;
                }
                v8 = v7;
            }
            if (t11->model && t11->model->Anim && t11->model->Anim->Single) {
                t11->model->Anim->Single->BilinearLerp[0] = 1.0f + v8;
            }
        }
        int v10;
        if (this->timer.curTime < 0.0f) {
            v10 = 0;
        } else {
            float t16 = this->timer.curTime - dt;
            this->timer.curTime = t16;
            int v9;
            if (t16 < 0.0f) {
                this->timer.curTime = 0.0f;
                v9 = 2;
            } else {
                v9 = 1;
            }
            v10 = v9;
        }
        if (v10 == 2) {
            int t17 = zNPCStateResult::TimerDone.data;
        } else {
            int v14;
            if (this->npcBase->npcEntity->model && this->npcBase->npcEntity->model->Anim && this->npcBase->npcEntity->model->Anim->Single && this->npcBase->npcEntity->model->Anim->Single->State && this->npcBase->npcEntity->model->Anim->Single->State->Data) {
                int v13;
                if (this->actionAnim.animStateID && this->actionAnim.animStateID != this->npcBase->npcEntity->model->Anim->Single->State->ID) {
                    v13 = 0;
                } else {
                    int v12;
                    if (this->npcBase->npcEntity->model->Anim->Single->State->Flags & 112) {
                        v12 = 0;
                    } else {
                        int v11;
                        if (this->npcBase->npcEntity->model->Anim->Single->Time >= this->npcBase->npcEntity->model->Anim->Single->State->Data->Duration && 0.0f == this->npcBase->npcEntity->model->Anim->Single->CurrentSpeed) {
                            v11 = 1;
                        } else {
                            v11 = 0;
                        }
                        v12 = v11;
                    }
                    v13 = v12;
                }
                v14 = v13;
            } else {
                v14 = 0;
            }
            if (v14) {
                return zNPCStateResult::Done;
            } else {
                return zNPCStateResult::NotDone;
            }
        }
        return zNPCStateResult::TimerDone;
    } else {
        xQuatToMat(&this->endOrientation, &tmp1);
        zCommonPlayer *t18 = this->info.target;
        t18->SetPlayerTransform((const xMat4x3 *)&tmp1, 0, 0);
        xEntFrame *t19 = t18->frame;
        if (t19->rot.axis.y < 0.0f) {
            float n41 = -t19->rot.axis.x;
            float n42 = -t19->rot.axis.y;
            float n43 = -t19->rot.axis.z;
            float n44 = -t18->frame->rot.angle;
            t19->rot.axis.x = n41;
            t19->rot.axis.y = n42;
            t19->rot.axis.z = n43;
            xEntFrame *t20 = t18->frame;
            t20->rot.angle = n44;
        }
        this->npcBase->npcSteering->ApplySteering(dt);
        zNPCEntity *t21 = this->npcBase->npcEntity;
        float t22 = this->npcBase->npcSteering->curTurnRate;
        if (this->actionAnim.enabled && this->actionAnim.usingLean) {
            float t23 = this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle;
            float v15;
            if (t23 < 1e-05f) {
                v15 = 1e-05f;
            } else {
                v15 = t23;
            }
            float v22;
            if (t22 > 0.0f) {
                float t24 = (t22 - this->actionAnim.leanMinAngle) / v15;
                float v16;
                if (t24 < 1.0f) {
                    v16 = t24;
                } else {
                    v16 = 1.0f;
                }
                float v18;
                if (0.0f > v16) {
                    v18 = 0.0f;
                } else {
                    float v17;
                    if (t24 < 1.0f) {
                        v17 = t24;
                    } else {
                        v17 = 1.0f;
                    }
                    v18 = v17;
                }
                v22 = v18;
            } else {
                float t25 = (t22 + this->actionAnim.leanMinAngle) / v15;
                float v19;
                if (t25 < 0.0f) {
                    v19 = t25;
                } else {
                    v19 = 0.0f;
                }
                float v21;
                if (-1.0f > v19) {
                    v21 = -1.0f;
                } else {
                    float v20;
                    if (t25 < 0.0f) {
                        v20 = t25;
                    } else {
                        v20 = 0.0f;
                    }
                    v21 = v20;
                }
                v22 = v21;
            }
            if (t21->model && t21->model->Anim && t21->model->Anim->Single) {
                t21->model->Anim->Single->BilinearLerp[0] = 1.0f + v22;
            }
        }
        if (this->timer.curTime >= 0.0f) {
            float t26 = this->timer.curTime - dt;
            this->timer.curTime = t26;
            if (t26 < 0.0f) {
                this->timer.curTime = 0.0f;
            }
        }
        int t27 = zNPCStateResult::Success.data;
        return zNPCStateResult::Success;
    }
}
#endif

// 0x80149F20, size 0x6CC, line 367
// TODO: void zZeroPointHoldAction::Activate()

// 0x8014A5F0, size 0x55C, line 402
// TODO: void zZeroPointHoldAction::Deactivate()

#ifdef NON_MATCHING
// 0x8014AB50, size 0x418, line 427. Compiles, but does not match the original code.
zNPCStateResult zZeroPointHoldAction::ActionUpdate(float dt) {
    xMat4x3 newTransform;
    int t1 = *(int *)((char *)this + 0xe0);
    int t2 = *(int *)((char *)t1 + 0x58);
    int t3 = *(int *)t2;
    *(int *)((char *)&newTransform + 0x4) = *(int *)((char *)t2 + 0x4);
    *((int *)&newTransform) = t3;
    int t4 = *(int *)((char *)t2 + 0x8);
    newTransform.flags = *(int *)((char *)t2 + 0xc);
    *(int *)((char *)&newTransform + 0x8) = t4;
    int t5 = *(int *)((char *)t2 + 0x10);
    *(int *)((char *)&newTransform + 0x14) = *(int *)((char *)t2 + 0x14);
    *(int *)((char *)&newTransform + 0x10) = t5;
    int t6 = *(int *)((char *)t2 + 0x18);
    newTransform.pad1 = *(int *)((char *)t2 + 0x1c);
    *(int *)((char *)&newTransform + 0x18) = t6;
    int t7 = *(int *)((char *)t2 + 0x20);
    *(int *)((char *)&newTransform + 0x24) = *(int *)((char *)t2 + 0x24);
    *(int *)((char *)&newTransform + 0x20) = t7;
    int t8 = *(int *)((char *)t2 + 0x28);
    newTransform.pad2 = *(int *)((char *)t2 + 0x2c);
    *(int *)((char *)&newTransform + 0x28) = t8;
    int t9 = *(int *)((char *)t2 + 0x30);
    *(int *)((char *)&newTransform + 0x34) = *(int *)((char *)t2 + 0x34);
    *(int *)((char *)&newTransform + 0x30) = t9;
    int t10 = *(int *)((char *)t2 + 0x38);
    newTransform.pad3 = *(int *)((char *)t2 + 0x3c);
    *(int *)((char *)&newTransform + 0x38) = t10;
    newTransform.pos.x = *(float *)((char *)this + 0xd4);
    newTransform.pos.y = *(float *)((char *)this + 0xd8);
    newTransform.pos.z = *(float *)((char *)this + 0xdc);
    ((VObj_1C_93_E844 *)t1)->f93(&newTransform, 0, 0);
    int t11 = *(int *)((char *)t1 + 0x58);
    if (*(float *)((char *)t11 + 0xb0) < 0.0f) {
        *(float *)((char *)t11 + 0xac) = -(*(float *)((char *)t11 + 0xac));
        *(float *)((char *)t11 + 0xb0) = -(*(float *)((char *)t11 + 0xb0));
        *(float *)((char *)t11 + 0xb4) = -(*(float *)((char *)t11 + 0xb4));
        *(float *)((char *)*(int *)((char *)t1 + 0x58) + 0xb8) = -(*(float *)((char *)*(int *)((char *)t1 + 0x58) + 0xb8));
    }
    float t12 = *(float *)((char *)this + 0xd4) - *(float *)((char *)this + 0xb0);
    float t13 = *(float *)((char *)this + 0xdc);
    float t14 = *(float *)((char *)this + 0xb8);
    float t15 = *(float *)((char *)this + 0xd8) - *(float *)((char *)this + 0xb4);
    this->vfx.newPos = this->info.pos;
    float t16 = xVec3::m_Null.z;
    *(float *)((char *)this + 0xc8) = t12;
    float t17 = xVec3::m_Null.x;
    *(float *)((char *)this + 0xcc) = t15;
    *(float *)((char *)this + 0xd0) = t13 - t14;
    this->vfx.oldPos = this->info.pos;
    int t18 = *(int *)((char *)*(int *)((char *)this + 0xe0) + 0x58);
    *(float *)((char *)t18 + 0xc8) = t17;
    *(float *)((char *)t18 + 0xcc) = xVec3::m_Null.y;
    *(float *)((char *)t18 + 0xd0) = t16;
    int t19 = *(int *)((char *)*(int *)((char *)this + 0xe0) + 0x58);
    *(float *)((char *)t19 + 0xd8) = t17;
    *(float *)((char *)t19 + 0xdc) = xVec3::m_Null.y;
    *(float *)((char *)t19 + 0xe0) = t16;
    ((zNPCSteering *)*(int *)((char *)*(int *)this + 0x60))->ApplySteering(dt);
    int t20 = *(int *)((char *)*(int *)this + 0x58);
    float t21 = *(float *)((char *)*(int *)((char *)*(int *)this + 0x60) + 0x94);
    if (*(unsigned char *)((char *)this + 0x61) && *(unsigned char *)((char *)this + 0x60)) {
        float t22 = *(float *)((char *)this + 0x58) - *(float *)((char *)this + 0x5c);
        float v1;
        if (t22 < 1e-05f) {
            v1 = 1e-05f;
        } else {
            v1 = t22;
        }
        float v8;
        if (t21 > 0.0f) {
            float t23 = (t21 - *(float *)((char *)this + 0x5c)) / v1;
            float v2;
            if (t23 < 1.0f) {
                v2 = t23;
            } else {
                v2 = 1.0f;
            }
            float v4;
            if (0.0f > v2) {
                v4 = 0.0f;
            } else {
                float v3;
                if (t23 < 1.0f) {
                    v3 = t23;
                } else {
                    v3 = 1.0f;
                }
                v4 = v3;
            }
            v8 = v4;
        } else {
            float t24 = (t21 + *(float *)((char *)this + 0x5c)) / v1;
            float v5;
            if (t24 < 0.0f) {
                v5 = t24;
            } else {
                v5 = 0.0f;
            }
            float v7;
            if (-1.0f > v5) {
                v7 = -1.0f;
            } else {
                float v6;
                if (t24 < 0.0f) {
                    v6 = t24;
                } else {
                    v6 = 0.0f;
                }
                v7 = v6;
            }
            v8 = v7;
        }
        if (*(int *)((char *)t20 + 0x3c) && *(int *)((char *)*(int *)((char *)t20 + 0x3c) + 0x8) && *(int *)((char *)*(int *)((char *)*(int *)((char *)t20 + 0x3c) + 0x8) + 0x8)) {
            *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t20 + 0x3c) + 0x8) + 0x8) + 0x10) = 1.0f + v8;
        }
    }
    int v10;
    if (*(float *)((char *)this + 0x64) < 0.0f) {
        v10 = 0;
    } else {
        float t25 = *(float *)((char *)this + 0x64) - dt;
        *(float *)((char *)this + 0x64) = t25;
        int v9;
        if (t25 < 0.0f) {
            *(float *)((char *)this + 0x64) = 0.0f;
            v9 = 2;
        } else {
            v9 = 1;
        }
        v10 = v9;
    }
    if (v10 == 2) {
        int t26 = zNPCStateResult::TimerDone.data;
    } else {
        int v14;
        if (*(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x3c) && *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x3c) + 0x8) && *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x3c) + 0x8) + 0x8) && *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x3c) + 0x8) + 0x8) + 0x4) && *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x3c) + 0x8) + 0x8) + 0x4) + 0x20)) {
            int v13;
            if (*(int *)((char *)this + 0x48) && (unsigned int)*(int *)((char *)this + 0x48) != *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x3c) + 0x8) + 0x8) + 0x4) + 0x10)) {
                v13 = 0;
            } else {
                int v12;
                if (*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x3c) + 0x8) + 0x8) + 0x4) + 0x14) & 112) {
                    v12 = 0;
                } else {
                    int v11;
                    if (*(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x3c) + 0x8) + 0x8) + 0x8) >= *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x3c) + 0x8) + 0x8) + 0x4) + 0x20) + 0x10) && 0.0f == *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x3c) + 0x8) + 0x8) + 0xc)) {
                        v11 = 1;
                    } else {
                        v11 = 0;
                    }
                    v12 = v11;
                }
                v13 = v12;
            }
            v14 = v13;
        } else {
            v14 = 0;
        }
        if (v14) {
            return zNPCStateResult::Done;
        } else {
            return zNPCStateResult::NotDone;
        }
    }
    return zNPCStateResult::TimerDone;
}
#endif

// 0x8014AF70, size 0x6DC, line 456
// TODO: void zZeroPointThrowAction::Activate()

// 0x8014B650, size 0x52C, line 491
// TODO: void zZeroPointThrowAction::Deactivate()

// 0x8014BB80, size 0x6A0, line 515
// TODO: zNPCStateResult zZeroPointThrowAction::ActionUpdate(float)
//   locals: float directionConstant; float *yDir; xVec3 throwVelocity; bool inCube; hkVector4 impulse; hkpRigidBody *rigid
//           Body; xMat4x3 newTransform
