#ifdef NON_MATCHING
// 0x80115EE0, size 0x200, line 50. Compiles, but does not match the original code.
void zAnimPlayState::CheckTransitions(zNPCBase *a0, eCheckTrasitionStatus a1) {
    int v4;
    int v3;
    int v2;
    int v1;
    int t1;
    int t2;
    int t3;
    int t4;
    int v7;
    int v5;
    int v6;
    int v8;
    int v9;
    int v10;
    int t7;
    int t8;
    int t9;
    int t10;
    int t11;
    int v11;
    int v12;
    int v13;
    int t13;
    int t14;
    int t15;
    int t16;
    int t17;
    int t18;
    int t19;
    int v16;
    int v14;
    int v15;
    int v17;
    int v18;
    int v19;
    int t22;
    int t23;
    int t24;
    int t25;
    int t26;
    int v20;
    int v21;
    int v22;
    int t28;
    int t29;
    int t30;
    if (*(int *)((char *)a0 + 0x58)) {
        if (*(int *)((char *)*(int *)((char *)a0 + 0x58) + 0x3c) && *(int *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0x58) + 0x3c) + 0x8) && *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0x58) + 0x3c) + 0x8) + 0x8) && *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0x58) + 0x3c) + 0x8) + 0x8) + 0x4) && *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0x58) + 0x3c) + 0x8) + 0x8) + 0x4) + 0x20)) {
            if (*(int *)((char *)this + 0x18) && (unsigned int)*(int *)((char *)this + 0x18) != *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0x58) + 0x3c) + 0x8) + 0x8) + 0x4) + 0x10)) {
                v3 = 0;
            } else {
                if (*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0x58) + 0x3c) + 0x8) + 0x8) + 0x4) + 0x14) & 112) {
                    v2 = 0;
                } else {
                    if (*(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0x58) + 0x3c) + 0x8) + 0x8) + 0x8) >= *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0x58) + 0x3c) + 0x8) + 0x8) + 0x4) + 0x20) + 0x10) && 0.0f == *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0x58) + 0x3c) + 0x8) + 0x8) + 0xc)) {
                        v1 = 1;
                    } else {
                        v1 = 0;
                    }
                    v2 = v1;
                }
                v3 = v2;
            }
            v4 = v3;
        } else {
            v4 = 0;
        }
        if (!v4) {
            return;
        }
        t1 = *(int *)((char *)this + 0x4);
        t2 = *(int *)((char *)this + 0x1c);
        t3 = *(int *)((char *)t1 + 0x20);
        t4 = *(int *)this;
        if (t3 > 0) {
            v5 = 0;
            v6 = t4;
            for (int i5 = 0; i5 < t3; i5++) {
                if (v6 == *(int *)*(int *)((char *)*(int *)((char *)t1 + 0x24) + v5 * 4)) {
                    v6 = *(int *)((char *)*(int *)((char *)t1 + 0x24) + v5 * 4);
                    v7 = *(int *)((char *)t1 + 0x24);
                    goto lab21_1;
                }
                v5++;
            }
            v6 = *(int *)((char *)*(int *)((char *)t1 + 0x24) + (t3 - 1) * 4);
            v7 = *(int *)((char *)t1 + 0x24);
            lab21_1:;
            if (!v6) {
                return;
            }
            if (t3 > 0) {
                v8 = v7;
                v9 = t2;
                v10 = 0;
                for (int i6 = 0; i6 < t3; i6++) {
                    if (v9 == *(int *)*(int *)v8) {
                        v9 = *(int *)((char *)v7 + v10 * 4);
                        goto lab27_2;
                    }
                    v8 += 4;
                    v10++;
                }
                v9 = *(int *)((char *)v7 + (t3 - 1) * 4);
                lab27_2:;
                if (!v9) {
                    return;
                }
                if (*(int *)((char *)t1 + 0x10) >= *(int *)((char *)t1 + 0xc)) {
                    return;
                }
                *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0x8) = 0;
                *(int *)((char *)*(int *)((char *)t1 + 0x8) + *(int *)((char *)t1 + 0x18) * 16) = v6;
                *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0x4) = v9;
                *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0xc) = 0;
                t7 = *(int *)((char *)t1 + 0x18) + 1;
                *(int *)((char *)t1 + 0x18) = t7;
                if (t7 > *(int *)((char *)t1 + 0xc)) {
                    *(int *)((char *)t1 + 0x18) = 0;
                }
                *(int *)((char *)t1 + 0x10) = *(int *)((char *)t1 + 0x10) + 1;
                return;
            } else {
                t8 = *(int *)((char *)v7 + (t3 - 1) * 4);
                if (!t8) {
                    return;
                }
                if (*(int *)((char *)t1 + 0x10) >= *(int *)((char *)t1 + 0xc)) {
                    return;
                }
                *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0x8) = 0;
                *(int *)((char *)*(int *)((char *)t1 + 0x8) + *(int *)((char *)t1 + 0x18) * 16) = v6;
                *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0x4) = t8;
                *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0xc) = 0;
                t9 = *(int *)((char *)t1 + 0x18) + 1;
                *(int *)((char *)t1 + 0x18) = t9;
                if (t9 > *(int *)((char *)t1 + 0xc)) {
                    *(int *)((char *)t1 + 0x18) = 0;
                }
                *(int *)((char *)t1 + 0x10) = *(int *)((char *)t1 + 0x10) + 1;
                return;
            }
        } else {
            t10 = *(int *)((char *)t1 + 0x24);
            t11 = *(int *)((char *)t10 + (t3 - 1) * 4);
            if (!t11) {
                return;
            }
            if (t3 > 0) {
                v11 = t10;
                v12 = t2;
                v13 = 0;
                for (int i12 = 0; i12 < t3; i12++) {
                    if (v12 == *(int *)*(int *)v11) {
                        v12 = *(int *)((char *)t10 + v13 * 4);
                        goto lab27_3;
                    }
                    v11 += 4;
                    v13++;
                }
                v12 = *(int *)((char *)t10 + (t3 - 1) * 4);
                lab27_3:;
                if (!v12) {
                    return;
                }
                if (*(int *)((char *)t1 + 0x10) >= *(int *)((char *)t1 + 0xc)) {
                    return;
                }
                *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0x8) = 0;
                *(int *)((char *)*(int *)((char *)t1 + 0x8) + *(int *)((char *)t1 + 0x18) * 16) = t11;
                *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0x4) = v12;
                *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0xc) = 0;
                t13 = *(int *)((char *)t1 + 0x18) + 1;
                *(int *)((char *)t1 + 0x18) = t13;
                if (t13 > *(int *)((char *)t1 + 0xc)) {
                    *(int *)((char *)t1 + 0x18) = 0;
                }
                *(int *)((char *)t1 + 0x10) = *(int *)((char *)t1 + 0x10) + 1;
                return;
            } else {
                t14 = *(int *)((char *)t10 + (t3 - 1) * 4);
                if (!t14) {
                    return;
                }
                if (*(int *)((char *)t1 + 0x10) >= *(int *)((char *)t1 + 0xc)) {
                    return;
                }
                *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0x8) = 0;
                *(int *)((char *)*(int *)((char *)t1 + 0x8) + *(int *)((char *)t1 + 0x18) * 16) = t11;
                *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0x4) = t14;
                *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0xc) = 0;
                t15 = *(int *)((char *)t1 + 0x18) + 1;
                *(int *)((char *)t1 + 0x18) = t15;
                if (t15 > *(int *)((char *)t1 + 0xc)) {
                    *(int *)((char *)t1 + 0x18) = 0;
                }
                *(int *)((char *)t1 + 0x10) = *(int *)((char *)t1 + 0x10) + 1;
                return;
            }
        }
    } else {
        t16 = *(int *)((char *)this + 0x4);
        t17 = *(int *)((char *)this + 0x1c);
        t18 = *(int *)((char *)t16 + 0x20);
        t19 = *(int *)this;
        if (t18 > 0) {
            v14 = 0;
            v15 = t19;
            for (int i20 = 0; i20 < t18; i20++) {
                if (v15 == *(int *)*(int *)((char *)*(int *)((char *)t16 + 0x24) + v14 * 4)) {
                    v15 = *(int *)((char *)*(int *)((char *)t16 + 0x24) + v14 * 4);
                    v16 = *(int *)((char *)t16 + 0x24);
                    goto lab21_4;
                }
                v14++;
            }
            v15 = *(int *)((char *)*(int *)((char *)t16 + 0x24) + (t18 - 1) * 4);
            v16 = *(int *)((char *)t16 + 0x24);
            lab21_4:;
            if (!v15) {
                return;
            }
            if (t18 > 0) {
                v17 = v16;
                v18 = t17;
                v19 = 0;
                for (int i21 = 0; i21 < t18; i21++) {
                    if (v18 == *(int *)*(int *)v17) {
                        v18 = *(int *)((char *)v16 + v19 * 4);
                        goto lab27_5;
                    }
                    v17 += 4;
                    v19++;
                }
                v18 = *(int *)((char *)v16 + (t18 - 1) * 4);
                lab27_5:;
                if (!v18) {
                    return;
                }
                if (*(int *)((char *)t16 + 0x10) >= *(int *)((char *)t16 + 0xc)) {
                    return;
                }
                *(int *)((char *)(*(int *)((char *)t16 + 0x8) + (*(int *)((char *)t16 + 0x18) << 4)) + 0x8) = 0;
                *(int *)((char *)*(int *)((char *)t16 + 0x8) + *(int *)((char *)t16 + 0x18) * 16) = v15;
                *(int *)((char *)(*(int *)((char *)t16 + 0x8) + (*(int *)((char *)t16 + 0x18) << 4)) + 0x4) = v18;
                *(int *)((char *)(*(int *)((char *)t16 + 0x8) + (*(int *)((char *)t16 + 0x18) << 4)) + 0xc) = 0;
                t22 = *(int *)((char *)t16 + 0x18) + 1;
                *(int *)((char *)t16 + 0x18) = t22;
                if (t22 > *(int *)((char *)t16 + 0xc)) {
                    *(int *)((char *)t16 + 0x18) = 0;
                }
                *(int *)((char *)t16 + 0x10) = *(int *)((char *)t16 + 0x10) + 1;
                return;
            } else {
                t23 = *(int *)((char *)v16 + (t18 - 1) * 4);
                if (!t23) {
                    return;
                }
                if (*(int *)((char *)t16 + 0x10) >= *(int *)((char *)t16 + 0xc)) {
                    return;
                }
                *(int *)((char *)(*(int *)((char *)t16 + 0x8) + (*(int *)((char *)t16 + 0x18) << 4)) + 0x8) = 0;
                *(int *)((char *)*(int *)((char *)t16 + 0x8) + *(int *)((char *)t16 + 0x18) * 16) = v15;
                *(int *)((char *)(*(int *)((char *)t16 + 0x8) + (*(int *)((char *)t16 + 0x18) << 4)) + 0x4) = t23;
                *(int *)((char *)(*(int *)((char *)t16 + 0x8) + (*(int *)((char *)t16 + 0x18) << 4)) + 0xc) = 0;
                t24 = *(int *)((char *)t16 + 0x18) + 1;
                *(int *)((char *)t16 + 0x18) = t24;
                if (t24 > *(int *)((char *)t16 + 0xc)) {
                    *(int *)((char *)t16 + 0x18) = 0;
                }
                *(int *)((char *)t16 + 0x10) = *(int *)((char *)t16 + 0x10) + 1;
                return;
            }
        } else {
            t25 = *(int *)((char *)t16 + 0x24);
            t26 = *(int *)((char *)t25 + (t18 - 1) * 4);
            if (!t26) {
                return;
            }
            if (t18 > 0) {
                v20 = t25;
                v21 = t17;
                v22 = 0;
                for (int i27 = 0; i27 < t18; i27++) {
                    if (v21 == *(int *)*(int *)v20) {
                        v21 = *(int *)((char *)t25 + v22 * 4);
                        goto lab27_6;
                    }
                    v20 += 4;
                    v22++;
                }
                v21 = *(int *)((char *)t25 + (t18 - 1) * 4);
                lab27_6:;
                if (!v21) {
                    return;
                }
                if (*(int *)((char *)t16 + 0x10) >= *(int *)((char *)t16 + 0xc)) {
                    return;
                }
                *(int *)((char *)(*(int *)((char *)t16 + 0x8) + (*(int *)((char *)t16 + 0x18) << 4)) + 0x8) = 0;
                *(int *)((char *)*(int *)((char *)t16 + 0x8) + *(int *)((char *)t16 + 0x18) * 16) = t26;
                *(int *)((char *)(*(int *)((char *)t16 + 0x8) + (*(int *)((char *)t16 + 0x18) << 4)) + 0x4) = v21;
                *(int *)((char *)(*(int *)((char *)t16 + 0x8) + (*(int *)((char *)t16 + 0x18) << 4)) + 0xc) = 0;
                t28 = *(int *)((char *)t16 + 0x18) + 1;
                *(int *)((char *)t16 + 0x18) = t28;
                if (t28 > *(int *)((char *)t16 + 0xc)) {
                    *(int *)((char *)t16 + 0x18) = 0;
                }
                *(int *)((char *)t16 + 0x10) = *(int *)((char *)t16 + 0x10) + 1;
                return;
            } else {
                t29 = *(int *)((char *)t25 + (t18 - 1) * 4);
                if (!t29) {
                    return;
                }
                if (*(int *)((char *)t16 + 0x10) >= *(int *)((char *)t16 + 0xc)) {
                    return;
                }
                *(int *)((char *)(*(int *)((char *)t16 + 0x8) + (*(int *)((char *)t16 + 0x18) << 4)) + 0x8) = 0;
                *(int *)((char *)*(int *)((char *)t16 + 0x8) + *(int *)((char *)t16 + 0x18) * 16) = t26;
                *(int *)((char *)(*(int *)((char *)t16 + 0x8) + (*(int *)((char *)t16 + 0x18) << 4)) + 0x4) = t29;
                *(int *)((char *)(*(int *)((char *)t16 + 0x8) + (*(int *)((char *)t16 + 0x18) << 4)) + 0xc) = 0;
                t30 = *(int *)((char *)t16 + 0x18) + 1;
                *(int *)((char *)t16 + 0x18) = t30;
                if (t30 > *(int *)((char *)t16 + 0xc)) {
                    *(int *)((char *)t16 + 0x18) = 0;
                }
                *(int *)((char *)t16 + 0x10) = *(int *)((char *)t16 + 0x10) + 1;
                return;
            }
        }
    }
}
#endif

// 0x801160E0, size 0x2C, line 59
void zAnimPlayState::Activate(zNPCBase *a0) {
    if (!a0->npcEntity) {
        return;
    }
    a0->npcEntity->SetAnimState(*(int *)((char *)this + 0x18), 0.3f, 0, 0);
}

// 0x80116110, size 0x10C, line 165
void zGenericAnimStateWSteering::Enter(zNPCBase *a0) {
    if (this->steeringParams) {
        zNPCSteeringOld *t1 = a0->npcSteeringOld;
        t1->SetSteeringParams(this->steeringParams);
        unsigned int t2 = this->stateFlags;
        if (t2 & 4) {
            t1->SetDestination(&this->destination);
        } else {
            if (t2 & 16) {
                t1->SetDestination(this->pDestination);
            }
        }
        unsigned int t3 = this->stateFlags;
        if (t3 & 8) {
            t1->SetFacing(&this->facing);
        } else {
            if (t3 & 32) {
                t1->SetFacing(this->pFacing);
            }
        }
        if (this->stateFlags & 64) {
            t1->SetDestinationVel(this->pDestinationVel);
        }
    }
}

// 0x80116260, size 0x98, line 190
void zGenericAnimStateWSteering::Activate(zNPCBase *a0) {
    zNPCEntity *t1 = a0->npcEntity;
    if (this->stateFlags & 1) {
        t1->SetAnimState(this->animStateID, this->blendTime, this->animStartTime, 0, 0);
    }
    if (this->stateFlags & 128 && t1->model && t1->model->Anim && t1->model->Anim->Single) {
        t1->model->Anim->Single->BilinearLerp[0] = 1.0f;
    }
}

#ifdef NON_MATCHING
// 0x80116300, size 0x214, line 205. Compiles, but does not match the original code.
void zGenericAnimStateWSteering::Update(zNPCBase *owner, float dt) {
    if (this->steeringParams) {
        owner->npcSteeringOld->ApplySteering(owner->npcEntity, dt);
    }
    if (this->stateFlags & 128) {
        zNPCEntity *t1 = owner->npcEntity;
        float v4;
        if (dt < 1e-05f) {
            v4 = 0.0f;
        } else {
            xEntFrame *t2 = t1->frame;
            float t3 = t2->mat.at.z;
            float t4 = t2->mat.at.x;
            float t5 = t2->oldmat.at.x * t4 + t2->oldmat.at.z * t3;
            float t6 = t2->oldmat.right.x * t4 + t2->oldmat.right.z * t3;
            float leanAmt;
            if (1.0f == t5) {
                leanAmt = 0.0f;
            } else {
                float v1;
                if (t5 > 1.0f) {
                    v1 = 1.0f;
                } else {
                    v1 = t5;
                }
                float v2;
                if (v1 < -1.0f) {
                    v2 = -1.0f;
                } else {
                    v2 = v1;
                }
                float t7 = (float)acos(v2);
                float v3;
                if (t6 < 0.0f) {
                    v3 = t7 * -1.0f;
                } else {
                    v3 = t7;
                }
                leanAmt = v3 * (1.0f / dt);
            }
            v4 = leanAmt;
        }
        zGenericStatesLeanData *t8 = this->leanData;
        float t9 = -v4;
        float t10 = t8->leanMinTurnRate;
        float t11 = t8->leanMaxTurnRate - t10;
        float v5;
        if (t11 < 1e-05f) {
            v5 = 1e-05f;
        } else {
            v5 = t11;
        }
        float v11;
        if (t9 > 0.0f) {
            float t12 = (t9 - t10) / v5;
            float v6;
            if (t12 < 1.0f) {
                v6 = t12;
            } else {
                v6 = 1.0f;
            }
            float turnRate;
            if (0.0f > v6) {
                turnRate = 0.0f;
            } else {
                float v7;
                if (t12 < 1.0f) {
                    v7 = t12;
                } else {
                    v7 = 1.0f;
                }
                turnRate = v7;
            }
            v11 = turnRate;
        } else {
            float t13 = (t9 + t10) / v5;
            float v8;
            if (t13 < 0.0f) {
                v8 = t13;
            } else {
                v8 = 0.0f;
            }
            float v10;
            if (-1.0f > v8) {
                v10 = -1.0f;
            } else {
                float v9;
                if (t13 < 0.0f) {
                    v9 = t13;
                } else {
                    v9 = 0.0f;
                }
                v10 = v9;
            }
            v11 = v10;
        }
        xModelInstance *t14 = t1->model;
        if (t14 && t14->Anim && t14->Anim->Single) {
            t14->Anim->Single->BilinearLerp[0] = 1.0f + v11;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80116530, size 0x4CC, line 233. Compiles, but does not match the original code.
void zGenericMoveToState::CheckTransitions(zNPCBase *a0, eCheckTrasitionStatus a1) {
    float v1;
    bool t3;
    xEntFrame *t2;
    zNPCSteeringOld *t1;
    float t6;
    zNPCStateMachine *t7;
    zNPCStateMachine *t14;
    zNPCStateMachine *t21;
    zNPCStateMachine *t28;
    float t5;
    int t11;
    int t13;
    int t18;
    int t20;
    int t25;
    int t27;
    int t32;
    int t34;
    int v2;
    int v4;
    int v6;
    int v8;
    int t8;
    int t15;
    int t22;
    int t29;
    zNPCStateOld *v3;
    zNPCStateOld *t12;
    zNPCStateOld *v5;
    zNPCStateOld *t19;
    zNPCStateOld *v7;
    zNPCStateOld *t26;
    zNPCStateOld *v9;
    zNPCStateOld *t33;
    int t9;
    int t16;
    int t23;
    int t30;
    xVec3 *t4;
    t1 = a0->npcSteeringOld;
    t2 = a0->npcEntity->frame;
    if (a0->npcEntity->npcBound.extent.x > a0->npcEntity->npcBound.extent.z) {
        v1 = a0->npcEntity->npcBound.extent.x;
    } else {
        v1 = a0->npcEntity->npcBound.extent.z;
    }
    t3 = t1->IsDestinationReachable();
    t4 = t1->GetCurrentDestination();
    t5 = t4->z - t2->mat.pos.z;
    t6 = t4->x - t2->mat.pos.x;
    if (t6 * t6 + t5 * t5 < v1 * v1) {
        if (t3) {
            if (!a1) {
                t7 = this->stateMachine;
                t8 = this->stateEnum;
                t9 = t7->numberOfStates;
                if (t9 > 0) {
                    v2 = 0;
                    for (int i10 = 0; i10 < t9; i10++) {
                        if (t8 == t7->states[v2]->stateEnum) {
                            v3 = t7->states[v2];
                            goto lab12_1;
                        }
                        v2++;
                    }
                    v3 = t7->states[t9 - 1];
                    lab12_1:;
                    if (v3 && t7->eventsBuffer.poolUsed < t7->eventsBuffer.poolSize) {
                        t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                        t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].fromState = v3;
                        t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].toState = 0;
                        t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].popMsg = (eStatePopMsg)5;
                        t11 = t7->eventsBuffer.end + 1;
                        t7->eventsBuffer.end = t11;
                        if (t11 > t7->eventsBuffer.poolSize) {
                            t7->eventsBuffer.end = 0;
                        }
                        t7->eventsBuffer.poolUsed = t7->eventsBuffer.poolUsed + 1;
                    }
                    return;
                } else {
                    t12 = t7->states[t9 - 1];
                    if (t12 && t7->eventsBuffer.poolUsed < t7->eventsBuffer.poolSize) {
                        t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                        t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].fromState = t12;
                        t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].toState = 0;
                        t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].popMsg = (eStatePopMsg)5;
                        t13 = t7->eventsBuffer.end + 1;
                        t7->eventsBuffer.end = t13;
                        if (t13 > t7->eventsBuffer.poolSize) {
                            t7->eventsBuffer.end = 0;
                        }
                        t7->eventsBuffer.poolUsed = t7->eventsBuffer.poolUsed + 1;
                    }
                    return;
                }
            } else {
                t14 = this->stateMachine;
                t15 = this->stateEnum;
                t16 = t14->numberOfStates;
                if (t16 > 0) {
                    v4 = 0;
                    for (int i17 = 0; i17 < t16; i17++) {
                        if (t15 == t14->states[v4]->stateEnum) {
                            v5 = t14->states[v4];
                            goto lab22_2;
                        }
                        v4++;
                    }
                    v5 = t14->states[t16 - 1];
                    lab22_2:;
                    if (v5 && t14->eventsBuffer.poolUsed < t14->eventsBuffer.poolSize) {
                        t14->eventsBuffer.eventsPool[t14->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                        t14->eventsBuffer.eventsPool[t14->eventsBuffer.end].fromState = v5;
                        t14->eventsBuffer.eventsPool[t14->eventsBuffer.end].toState = 0;
                        t14->eventsBuffer.eventsPool[t14->eventsBuffer.end].popMsg = (eStatePopMsg)8;
                        t18 = t14->eventsBuffer.end + 1;
                        t14->eventsBuffer.end = t18;
                        if (t18 > t14->eventsBuffer.poolSize) {
                            t14->eventsBuffer.end = 0;
                        }
                        t14->eventsBuffer.poolUsed = t14->eventsBuffer.poolUsed + 1;
                    }
                    return;
                } else {
                    t19 = t14->states[t16 - 1];
                    if (t19 && t14->eventsBuffer.poolUsed < t14->eventsBuffer.poolSize) {
                        t14->eventsBuffer.eventsPool[t14->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                        t14->eventsBuffer.eventsPool[t14->eventsBuffer.end].fromState = t19;
                        t14->eventsBuffer.eventsPool[t14->eventsBuffer.end].toState = 0;
                        t14->eventsBuffer.eventsPool[t14->eventsBuffer.end].popMsg = (eStatePopMsg)8;
                        t20 = t14->eventsBuffer.end + 1;
                        t14->eventsBuffer.end = t20;
                        if (t20 > t14->eventsBuffer.poolSize) {
                            t14->eventsBuffer.end = 0;
                        }
                        t14->eventsBuffer.poolUsed = t14->eventsBuffer.poolUsed + 1;
                    }
                    return;
                }
            }
        } else {
            if (!a1) {
                t21 = this->stateMachine;
                t22 = this->stateEnum;
                t23 = t21->numberOfStates;
                if (t23 > 0) {
                    v6 = 0;
                    for (int i24 = 0; i24 < t23; i24++) {
                        if (t22 == t21->states[v6]->stateEnum) {
                            v7 = t21->states[v6];
                            goto lab33_3;
                        }
                        v6++;
                    }
                    v7 = t21->states[t23 - 1];
                    lab33_3:;
                    if (v7 && t21->eventsBuffer.poolUsed < t21->eventsBuffer.poolSize) {
                        t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                        t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].fromState = v7;
                        t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].toState = 0;
                        t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].popMsg = (eStatePopMsg)6;
                        t25 = t21->eventsBuffer.end + 1;
                        t21->eventsBuffer.end = t25;
                        if (t25 > t21->eventsBuffer.poolSize) {
                            t21->eventsBuffer.end = 0;
                        }
                        t21->eventsBuffer.poolUsed = t21->eventsBuffer.poolUsed + 1;
                    }
                    return;
                } else {
                    t26 = t21->states[t23 - 1];
                    if (t26 && t21->eventsBuffer.poolUsed < t21->eventsBuffer.poolSize) {
                        t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                        t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].fromState = t26;
                        t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].toState = 0;
                        t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].popMsg = (eStatePopMsg)6;
                        t27 = t21->eventsBuffer.end + 1;
                        t21->eventsBuffer.end = t27;
                        if (t27 > t21->eventsBuffer.poolSize) {
                            t21->eventsBuffer.end = 0;
                        }
                        t21->eventsBuffer.poolUsed = t21->eventsBuffer.poolUsed + 1;
                    }
                    return;
                }
            } else {
                t28 = this->stateMachine;
                t29 = this->stateEnum;
                t30 = t28->numberOfStates;
                if (t30 > 0) {
                    v8 = 0;
                    for (int i31 = 0; i31 < t30; i31++) {
                        if (t29 == t28->states[v8]->stateEnum) {
                            v9 = t28->states[v8];
                            goto lab43_4;
                        }
                        v8++;
                    }
                    v9 = t28->states[t30 - 1];
                    lab43_4:;
                    if (v9 && t28->eventsBuffer.poolUsed < t28->eventsBuffer.poolSize) {
                        t28->eventsBuffer.eventsPool[t28->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                        t28->eventsBuffer.eventsPool[t28->eventsBuffer.end].fromState = v9;
                        t28->eventsBuffer.eventsPool[t28->eventsBuffer.end].toState = 0;
                        t28->eventsBuffer.eventsPool[t28->eventsBuffer.end].popMsg = (eStatePopMsg)11;
                        t32 = t28->eventsBuffer.end + 1;
                        t28->eventsBuffer.end = t32;
                        if (t32 > t28->eventsBuffer.poolSize) {
                            t28->eventsBuffer.end = 0;
                        }
                        t28->eventsBuffer.poolUsed = t28->eventsBuffer.poolUsed + 1;
                    }
                    return;
                } else {
                    t33 = t28->states[t30 - 1];
                    if (t33 && t28->eventsBuffer.poolUsed < t28->eventsBuffer.poolSize) {
                        t28->eventsBuffer.eventsPool[t28->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                        t28->eventsBuffer.eventsPool[t28->eventsBuffer.end].fromState = t33;
                        t28->eventsBuffer.eventsPool[t28->eventsBuffer.end].toState = 0;
                        t28->eventsBuffer.eventsPool[t28->eventsBuffer.end].popMsg = (eStatePopMsg)11;
                        t34 = t28->eventsBuffer.end + 1;
                        t28->eventsBuffer.end = t34;
                        if (t34 > t28->eventsBuffer.poolSize) {
                            t28->eventsBuffer.end = 0;
                        }
                        t28->eventsBuffer.poolUsed = t28->eventsBuffer.poolUsed + 1;
                    }
                    return;
                }
            }
        }
    } else {
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80116A20, size 0x380, line 325. Compiles, but does not match the original code.
void zGenericAlignState::Enter(zNPCBase *owner) {
    xVec3 tmp1;
    zNPCSteeringOld *t1 = owner->npcSteeringOld;
    t1->SetSteeringParams(this->steeringParams);
    xEntFrame *t2 = owner->npcEntity->frame;
    float v2;
    if (this->stateFlags & 4) {
        float t3 = this->destination.y - t2->mat.pos.y;
        float t4 = this->destination.x - t2->mat.pos.x;
        float t5 = t3 * t3;
        float t6 = this->destination.z - t2->mat.pos.z;
        float n4 = t3;
        float n3 = t4;
        float n5 = t6;
        tmp1.x = n3;
        float t7 = t4 * t4 + t5;
        tmp1.y = n4;
        float t8 = t6 * t6 + t7;
        tmp1.z = n5;
        float t9 = t8 * xrsqrt(t8);
        if (t9 < 1e-05f) {
            float n6 = xVec3::m_UnitAxisX.x;
            float n7 = xVec3::m_UnitAxisX.y;
            float n8 = xVec3::m_UnitAxisX.z;
            tmp1.x = n6;
            tmp1.y = n7;
            tmp1.z = n8;
        } else {
            float t10 = 1.0f / t9;
            float n9 = tmp1.x * t10;
            float n10 = tmp1.y * t10;
            float n11 = tmp1.z * t10;
            tmp1.x = n9;
            tmp1.y = n10;
            tmp1.z = n11;
        }
        float t11 = -this->range;
        float n12 = tmp1.x * t11 + this->destination.x;
        float n13 = tmp1.y * t11 + this->destination.y;
        float n14 = tmp1.z * t11 + this->destination.z;
        this->alignDest.x = n12;
        this->alignDest.y = n13;
        this->alignDest.z = n14;
        v2 = t9;
    } else {
        xVec3 *t12 = this->pDestination;
        float t13 = t12->y - t2->mat.pos.y;
        float t14 = t12->x - t2->mat.pos.x;
        float t15 = t13 * t13;
        float t16 = t12->z - t2->mat.pos.z;
        float n16 = t13;
        float n15 = t14;
        float n17 = t16;
        tmp1.x = n15;
        float t17 = t14 * t14 + t15;
        tmp1.y = n16;
        float t18 = t16 * t16 + t17;
        tmp1.z = n17;
        float t19 = t18 * xrsqrt(t18);
        if (t19 < 1e-05f) {
            float n18 = xVec3::m_UnitAxisX.x;
            float n19 = xVec3::m_UnitAxisX.y;
            float n20 = xVec3::m_UnitAxisX.z;
            tmp1.x = n18;
            tmp1.y = n19;
            tmp1.z = n20;
        } else {
            float t20 = 1.0f / t19;
            float n21 = tmp1.x * t20;
            float n22 = tmp1.y * t20;
            float n23 = tmp1.z * t20;
            tmp1.x = n21;
            tmp1.y = n22;
            tmp1.z = n23;
        }
        xVec3 *t21 = this->pDestination;
        float t22 = -this->range;
        float n24 = tmp1.x * t22 + t21->x;
        float n25 = tmp1.y * t22 + t21->y;
        float n26 = tmp1.z * t22 + t21->z;
        this->alignDest.x = n24;
        this->alignDest.y = n25;
        this->alignDest.z = n26;
        v2 = t19;
    }
    t1->SetDestination(&this->alignDest);
    if (v2 < this->turnRange) {
        if (this->stateFlags & 4) {
            t1->SetFacing(&this->destination);
        } else {
            t1->SetFacing(this->pDestination);
        }
        this->stateFlags = this->stateFlags | 512;
    } else {
        t1->SetFacing(0);
        this->stateFlags = this->stateFlags & -513;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80116DA0, size 0x518, line 366. Compiles, but does not match the original code.
void zGenericAlignState::Update(zNPCBase *owner, float dt) {
    xVec3 tmp1;
    xEntFrame *t1 = owner->npcEntity->frame;
    float distance;
    if (this->stateFlags & 4) {
        float t2 = this->destination.y - t1->mat.pos.y;
        float t3 = this->destination.x - t1->mat.pos.x;
        float t4 = t2 * t2;
        float t5 = this->destination.z - t1->mat.pos.z;
        float n16 = t2;
        float n15 = t3;
        float n17 = t5;
        tmp1.x = n15;
        float t6 = t3 * t3 + t4;
        tmp1.y = n16;
        float t7 = t5 * t5 + t6;
        tmp1.z = n17;
        float t8 = t7 * xrsqrt(t7);
        if (t8 < 1e-05f) {
            float n18 = xVec3::m_UnitAxisX.x;
            float n19 = xVec3::m_UnitAxisX.y;
            float n20 = xVec3::m_UnitAxisX.z;
            tmp1.x = n18;
            tmp1.y = n19;
            tmp1.z = n20;
        } else {
            float t9 = 1.0f / t8;
            float n21 = tmp1.x * t9;
            float n22 = tmp1.y * t9;
            float n23 = tmp1.z * t9;
            tmp1.x = n21;
            tmp1.y = n22;
            tmp1.z = n23;
        }
        float t10 = -this->range;
        float n24 = tmp1.x * t10 + this->destination.x;
        float n25 = tmp1.y * t10 + this->destination.y;
        float n26 = tmp1.z * t10 + this->destination.z;
        this->alignDest.x = n24;
        this->alignDest.y = n25;
        this->alignDest.z = n26;
        distance = t8;
    } else {
        xVec3 *t11 = this->pDestination;
        float t12 = t11->y - t1->mat.pos.y;
        float t13 = t11->x - t1->mat.pos.x;
        float t14 = t12 * t12;
        float t15 = t11->z - t1->mat.pos.z;
        float n28 = t12;
        float n27 = t13;
        float n29 = t15;
        tmp1.x = n27;
        float t16 = t13 * t13 + t14;
        tmp1.y = n28;
        float t17 = t15 * t15 + t16;
        tmp1.z = n29;
        float t18 = t17 * xrsqrt(t17);
        if (t18 < 1e-05f) {
            float n30 = xVec3::m_UnitAxisX.x;
            float n31 = xVec3::m_UnitAxisX.y;
            float n32 = xVec3::m_UnitAxisX.z;
            tmp1.x = n30;
            tmp1.y = n31;
            tmp1.z = n32;
        } else {
            float t19 = 1.0f / t18;
            float n33 = tmp1.x * t19;
            float n34 = tmp1.y * t19;
            float n35 = tmp1.z * t19;
            tmp1.x = n33;
            tmp1.y = n34;
            tmp1.z = n35;
        }
        xVec3 *t20 = this->pDestination;
        float t21 = -this->range;
        float n36 = tmp1.x * t21 + t20->x;
        float n37 = tmp1.y * t21 + t20->y;
        float n38 = tmp1.z * t21 + t20->z;
        this->alignDest.x = n36;
        this->alignDest.y = n37;
        this->alignDest.z = n38;
        distance = t18;
    }
    unsigned int t22 = this->stateFlags;
    zNPCSteeringOld *t23 = owner->npcSteeringOld;
    float t24 = this->turnRange;
    float turnRangeCheck;
    if (t22 & 512) {
        turnRangeCheck = t24 * 1.5f;
    } else {
        turnRangeCheck = t24;
    }
    if (distance < turnRangeCheck) {
        if (t22 & 4) {
            t23->SetFacing(&this->destination);
        } else {
            t23->SetFacing(this->pDestination);
        }
        this->stateFlags = this->stateFlags | 512;
    } else {
        t23->SetFacing(0);
        this->stateFlags = this->stateFlags & -513;
    }
    if (this->steeringParams) {
        owner->npcSteeringOld->ApplySteering(owner->npcEntity, dt);
    }
    if (this->stateFlags & 128) {
        zNPCEntity *t25 = owner->npcEntity;
        float v6;
        if (dt < 1e-05f) {
            v6 = 0.0f;
        } else {
            xEntFrame *t26 = t25->frame;
            float t27 = t26->mat.at.z;
            float t28 = t26->mat.at.x;
            float t29 = t26->oldmat.at.x * t28 + t26->oldmat.at.z * t27;
            float t30 = t26->oldmat.right.x * t28 + t26->oldmat.right.z * t27;
            float v5;
            if (1.0f == t29) {
                v5 = 0.0f;
            } else {
                float v2;
                if (t29 > 1.0f) {
                    v2 = 1.0f;
                } else {
                    v2 = t29;
                }
                float v3;
                if (v2 < -1.0f) {
                    v3 = -1.0f;
                } else {
                    v3 = v2;
                }
                float t31 = (float)acos(v3);
                float v4;
                if (t30 < 0.0f) {
                    v4 = t31 * -1.0f;
                } else {
                    v4 = t31;
                }
                v5 = v4 * (1.0f / dt);
            }
            v6 = v5;
        }
        zGenericStatesLeanData *t32 = this->leanData;
        float t33 = -v6;
        float t34 = t32->leanMinTurnRate;
        float t35 = t32->leanMaxTurnRate - t34;
        float v7;
        if (t35 < 1e-05f) {
            v7 = 1e-05f;
        } else {
            v7 = t35;
        }
        float v14;
        if (t33 > 0.0f) {
            float t36 = (t33 - t34) / v7;
            float v8;
            if (t36 < 1.0f) {
                v8 = t36;
            } else {
                v8 = 1.0f;
            }
            float v10;
            if (0.0f > v8) {
                v10 = 0.0f;
            } else {
                float v9;
                if (t36 < 1.0f) {
                    v9 = t36;
                } else {
                    v9 = 1.0f;
                }
                v10 = v9;
            }
            v14 = v10;
        } else {
            float t37 = (t33 + t34) / v7;
            float v11;
            if (t37 < 0.0f) {
                v11 = t37;
            } else {
                v11 = 0.0f;
            }
            float v13;
            if (-1.0f > v11) {
                v13 = -1.0f;
            } else {
                float v12;
                if (t37 < 0.0f) {
                    v12 = t37;
                } else {
                    v12 = 0.0f;
                }
                v13 = v12;
            }
            v14 = v13;
        }
        xModelInstance *t38 = t25->model;
        if (t38 && t38->Anim && t38->Anim->Single) {
            t38->Anim->Single->BilinearLerp[0] = 1.0f + v14;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801172C0, size 0x6F4, line 404. Compiles, but does not match the original code.
void zGenericAlignState::CheckTransitions(zNPCBase *a0, eCheckTrasitionStatus a1) {
    xVec3 tmp1;
    xVec3 tmp2;
    xVec3 tmp3;
    bool t13;
    bool t57;
    bool t94;
    float t6;
    xEntFrame *t12;
    float t52;
    xEntFrame *t56;
    xEntFrame *t93;
    zNPCEntity *t1;
    zNPCSteeringOld *t2;
    float t3;
    float t4;
    float t5;
    float t7;
    float t8;
    float t11;
    xVec3 *t14;
    float t15;
    float t16;
    float t17;
    float t18;
    float t19;
    float t20;
    zNPCStateMachine *t21;
    int t22;
    int t23;
    zNPCStateOld *v5;
    int v4;
    int t25;
    zNPCStateOld *t26;
    int t27;
    zNPCStateMachine *t28;
    int t29;
    int t30;
    zNPCStateOld *v7;
    int v6;
    int t32;
    zNPCStateOld *t33;
    int t34;
    float v8;
    zNPCStateMachine *t35;
    int t36;
    int t37;
    zNPCStateOld *v10;
    int v9;
    int t39;
    zNPCStateOld *t40;
    int t41;
    zNPCStateMachine *t42;
    int t43;
    int t44;
    zNPCStateOld *v12;
    int v11;
    int t46;
    zNPCStateOld *t47;
    int t48;
    float t49;
    float t50;
    float t51;
    float t53;
    float t54;
    float t55;
    xVec3 *t58;
    float t59;
    float t60;
    float t61;
    float t62;
    float t63;
    float t64;
    zNPCStateMachine *t65;
    int t66;
    int t67;
    zNPCStateOld *v14;
    int v13;
    int t69;
    zNPCStateOld *t70;
    int t71;
    zNPCStateMachine *t72;
    int t73;
    int t74;
    zNPCStateOld *v16;
    int v15;
    int t76;
    zNPCStateOld *t77;
    int t78;
    float v17;
    zNPCStateMachine *t79;
    int t80;
    int t81;
    zNPCStateOld *v19;
    int v18;
    int t83;
    zNPCStateOld *t84;
    int t85;
    zNPCStateMachine *t86;
    int t87;
    int t88;
    zNPCStateOld *v21;
    int v20;
    int t90;
    zNPCStateOld *t91;
    int t92;
    xVec3 *t95;
    float t96;
    float t97;
    float t98;
    float t99;
    float t100;
    float t101;
    zNPCStateMachine *t102;
    int t103;
    int t104;
    zNPCStateOld *v23;
    int v22;
    int t106;
    zNPCStateOld *t107;
    int t108;
    zNPCStateMachine *t109;
    int t110;
    int t111;
    zNPCStateOld *v25;
    int v24;
    int t113;
    zNPCStateOld *t114;
    int t115;
    float v26;
    zNPCStateMachine *t116;
    int t117;
    int t118;
    zNPCStateOld *v28;
    int v27;
    int t120;
    zNPCStateOld *t121;
    int t122;
    zNPCStateMachine *t123;
    int t124;
    int t125;
    zNPCStateOld *v30;
    int v29;
    int t127;
    zNPCStateOld *t128;
    int t129;
    t1 = a0->npcEntity;
    t2 = a0->npcSteeringOld;
    if (this->stateFlags & 512) {
        if (this->stateFlags & 4) {
            t3 = this->destination.x - t1->frame->mat.pos.x;
            t4 = this->destination.z - t1->frame->mat.pos.z;
            tmp3.x = t3;
            t5 = t3 * t3 + 0.0f * 0.0f;
            tmp3.y = 0.0f;
            t6 = t4 * t4 + t5;
            tmp3.z = t4;
            if (!(t6 < 9.9999994e-11f)) {
                t7 = 1.0f / (t6 * xrsqrt(t6));
                t8 = tmp3.y * t7;
                t11 = tmp3.z * t7;
                tmp3.x = tmp3.x * t7;
                tmp3.y = t8;
                tmp3.z = t11;
            }
            if (t1->frame->mat.at.z * tmp3.z + (t1->frame->mat.at.x * tmp3.x + t1->frame->mat.at.y * tmp3.y) < 0.99f) {
                return;
            } else {
                t12 = t1->frame;
                t13 = t2->IsDestinationReachable();
                t14 = t2->GetCurrentDestination();
                t15 = t14->z - t12->mat.pos.z;
                t16 = t14->x;
                t17 = t12->mat.pos.x;
                tmp1.y = 0.0f;
                t18 = t16 - t17;
                t19 = t15 * t15;
                tmp1.z = t15;
                tmp1.x = t18;
                t20 = t18 * t18 + t19;
                if (t13) {
                    if (t20 <= this->tolerance * this->tolerance) {
                        if (!a1) {
                            t21 = this->stateMachine;
                            t22 = this->stateEnum;
                            t23 = t21->numberOfStates;
                            if (t23 > 0) {
                                v4 = 0;
                                for (int i24 = 0; i24 < t23; i24++) {
                                    if (t22 == t21->states[v4]->stateEnum) {
                                        v5 = t21->states[v4];
                                        goto lab19_1;
                                    }
                                    v4++;
                                }
                                v5 = t21->states[t23 - 1];
                                lab19_1:;
                                if (v5 && t21->eventsBuffer.poolUsed < t21->eventsBuffer.poolSize) {
                                    t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                                    t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].fromState = v5;
                                    t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].toState = 0;
                                    t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].popMsg = (eStatePopMsg)5;
                                    t25 = t21->eventsBuffer.end + 1;
                                    t21->eventsBuffer.end = t25;
                                    if (t25 > t21->eventsBuffer.poolSize) {
                                        t21->eventsBuffer.end = 0;
                                    }
                                    t21->eventsBuffer.poolUsed = t21->eventsBuffer.poolUsed + 1;
                                }
                                return;
                            } else {
                                t26 = t21->states[t23 - 1];
                                if (t26 && t21->eventsBuffer.poolUsed < t21->eventsBuffer.poolSize) {
                                    t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                                    t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].fromState = t26;
                                    t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].toState = 0;
                                    t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].popMsg = (eStatePopMsg)5;
                                    t27 = t21->eventsBuffer.end + 1;
                                    t21->eventsBuffer.end = t27;
                                    if (t27 > t21->eventsBuffer.poolSize) {
                                        t21->eventsBuffer.end = 0;
                                    }
                                    t21->eventsBuffer.poolUsed = t21->eventsBuffer.poolUsed + 1;
                                }
                                return;
                            }
                        } else {
                            t28 = this->stateMachine;
                            t29 = this->stateEnum;
                            t30 = t28->numberOfStates;
                            if (t30 > 0) {
                                v6 = 0;
                                for (int i31 = 0; i31 < t30; i31++) {
                                    if (t29 == t28->states[v6]->stateEnum) {
                                        v7 = t28->states[v6];
                                        goto lab29_2;
                                    }
                                    v6++;
                                }
                                v7 = t28->states[t30 - 1];
                                lab29_2:;
                                if (v7 && t28->eventsBuffer.poolUsed < t28->eventsBuffer.poolSize) {
                                    t28->eventsBuffer.eventsPool[t28->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                                    t28->eventsBuffer.eventsPool[t28->eventsBuffer.end].fromState = v7;
                                    t28->eventsBuffer.eventsPool[t28->eventsBuffer.end].toState = 0;
                                    t28->eventsBuffer.eventsPool[t28->eventsBuffer.end].popMsg = (eStatePopMsg)8;
                                    t32 = t28->eventsBuffer.end + 1;
                                    t28->eventsBuffer.end = t32;
                                    if (t32 > t28->eventsBuffer.poolSize) {
                                        t28->eventsBuffer.end = 0;
                                    }
                                    t28->eventsBuffer.poolUsed = t28->eventsBuffer.poolUsed + 1;
                                }
                                return;
                            } else {
                                t33 = t28->states[t30 - 1];
                                if (t33 && t28->eventsBuffer.poolUsed < t28->eventsBuffer.poolSize) {
                                    t28->eventsBuffer.eventsPool[t28->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                                    t28->eventsBuffer.eventsPool[t28->eventsBuffer.end].fromState = t33;
                                    t28->eventsBuffer.eventsPool[t28->eventsBuffer.end].toState = 0;
                                    t28->eventsBuffer.eventsPool[t28->eventsBuffer.end].popMsg = (eStatePopMsg)8;
                                    t34 = t28->eventsBuffer.end + 1;
                                    t28->eventsBuffer.end = t34;
                                    if (t34 > t28->eventsBuffer.poolSize) {
                                        t28->eventsBuffer.end = 0;
                                    }
                                    t28->eventsBuffer.poolUsed = t28->eventsBuffer.poolUsed + 1;
                                }
                                return;
                            }
                        }
                    } else {
                        return;
                    }
                } else {
                    if (t1->npcBound.extent.x > t1->npcBound.extent.z) {
                        v8 = t1->npcBound.extent.x;
                    } else {
                        v8 = t1->npcBound.extent.z;
                    }
                    if (t20 <= v8 * v8) {
                        if (!a1) {
                            t35 = this->stateMachine;
                            t36 = this->stateEnum;
                            t37 = t35->numberOfStates;
                            if (t37 > 0) {
                                v9 = 0;
                                for (int i38 = 0; i38 < t37; i38++) {
                                    if (t36 == t35->states[v9]->stateEnum) {
                                        v10 = t35->states[v9];
                                        goto lab45_3;
                                    }
                                    v9++;
                                }
                                v10 = t35->states[t37 - 1];
                                lab45_3:;
                                if (v10 && t35->eventsBuffer.poolUsed < t35->eventsBuffer.poolSize) {
                                    t35->eventsBuffer.eventsPool[t35->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                                    t35->eventsBuffer.eventsPool[t35->eventsBuffer.end].fromState = v10;
                                    t35->eventsBuffer.eventsPool[t35->eventsBuffer.end].toState = 0;
                                    t35->eventsBuffer.eventsPool[t35->eventsBuffer.end].popMsg = (eStatePopMsg)6;
                                    t39 = t35->eventsBuffer.end + 1;
                                    t35->eventsBuffer.end = t39;
                                    if (t39 > t35->eventsBuffer.poolSize) {
                                        t35->eventsBuffer.end = 0;
                                    }
                                    t35->eventsBuffer.poolUsed = t35->eventsBuffer.poolUsed + 1;
                                }
                                return;
                            } else {
                                t40 = t35->states[t37 - 1];
                                if (t40 && t35->eventsBuffer.poolUsed < t35->eventsBuffer.poolSize) {
                                    t35->eventsBuffer.eventsPool[t35->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                                    t35->eventsBuffer.eventsPool[t35->eventsBuffer.end].fromState = t40;
                                    t35->eventsBuffer.eventsPool[t35->eventsBuffer.end].toState = 0;
                                    t35->eventsBuffer.eventsPool[t35->eventsBuffer.end].popMsg = (eStatePopMsg)6;
                                    t41 = t35->eventsBuffer.end + 1;
                                    t35->eventsBuffer.end = t41;
                                    if (t41 > t35->eventsBuffer.poolSize) {
                                        t35->eventsBuffer.end = 0;
                                    }
                                    t35->eventsBuffer.poolUsed = t35->eventsBuffer.poolUsed + 1;
                                }
                                return;
                            }
                        } else {
                            t42 = this->stateMachine;
                            t43 = this->stateEnum;
                            t44 = t42->numberOfStates;
                            if (t44 > 0) {
                                v11 = 0;
                                for (int i45 = 0; i45 < t44; i45++) {
                                    if (t43 == t42->states[v11]->stateEnum) {
                                        v12 = t42->states[v11];
                                        goto lab55_4;
                                    }
                                    v11++;
                                }
                                v12 = t42->states[t44 - 1];
                                lab55_4:;
                                if (v12 && t42->eventsBuffer.poolUsed < t42->eventsBuffer.poolSize) {
                                    t42->eventsBuffer.eventsPool[t42->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                                    t42->eventsBuffer.eventsPool[t42->eventsBuffer.end].fromState = v12;
                                    t42->eventsBuffer.eventsPool[t42->eventsBuffer.end].toState = 0;
                                    t42->eventsBuffer.eventsPool[t42->eventsBuffer.end].popMsg = (eStatePopMsg)11;
                                    t46 = t42->eventsBuffer.end + 1;
                                    t42->eventsBuffer.end = t46;
                                    if (t46 > t42->eventsBuffer.poolSize) {
                                        t42->eventsBuffer.end = 0;
                                    }
                                    t42->eventsBuffer.poolUsed = t42->eventsBuffer.poolUsed + 1;
                                }
                                return;
                            } else {
                                t47 = t42->states[t44 - 1];
                                if (t47 && t42->eventsBuffer.poolUsed < t42->eventsBuffer.poolSize) {
                                    t42->eventsBuffer.eventsPool[t42->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                                    t42->eventsBuffer.eventsPool[t42->eventsBuffer.end].fromState = t47;
                                    t42->eventsBuffer.eventsPool[t42->eventsBuffer.end].toState = 0;
                                    t42->eventsBuffer.eventsPool[t42->eventsBuffer.end].popMsg = (eStatePopMsg)11;
                                    t48 = t42->eventsBuffer.end + 1;
                                    t42->eventsBuffer.end = t48;
                                    if (t48 > t42->eventsBuffer.poolSize) {
                                        t42->eventsBuffer.end = 0;
                                    }
                                    t42->eventsBuffer.poolUsed = t42->eventsBuffer.poolUsed + 1;
                                }
                                return;
                            }
                        }
                    } else {
                        return;
                    }
                }
            }
        } else {
            t49 = this->pDestination->x - t1->frame->mat.pos.x;
            t50 = this->pDestination->z - t1->frame->mat.pos.z;
            tmp2.x = t49;
            t51 = t49 * t49 + 0.0f * 0.0f;
            tmp2.y = 0.0f;
            t52 = t50 * t50 + t51;
            tmp2.z = t50;
            if (!(t52 < 9.9999994e-11f)) {
                t53 = 1.0f / (t52 * xrsqrt(t52));
                t54 = tmp2.y * t53;
                t55 = tmp2.z * t53;
                tmp2.x = tmp2.x * t53;
                tmp2.y = t54;
                tmp2.z = t55;
            }
            if (t1->frame->mat.at.z * tmp2.z + (t1->frame->mat.at.x * tmp2.x + t1->frame->mat.at.y * tmp2.y) >= 0.99f) {
                t56 = t1->frame;
                t57 = t2->IsDestinationReachable();
                t58 = t2->GetCurrentDestination();
                t59 = t58->z - t56->mat.pos.z;
                t60 = t58->x;
                t61 = t56->mat.pos.x;
                tmp1.y = 0.0f;
                t62 = t60 - t61;
                t63 = t59 * t59;
                tmp1.z = t59;
                tmp1.x = t62;
                t64 = t62 * t62 + t63;
                if (t57) {
                    if (t64 <= this->tolerance * this->tolerance) {
                        if (!a1) {
                            t65 = this->stateMachine;
                            t66 = this->stateEnum;
                            t67 = t65->numberOfStates;
                            if (t67 > 0) {
                                v13 = 0;
                                for (int i68 = 0; i68 < t67; i68++) {
                                    if (t66 == t65->states[v13]->stateEnum) {
                                        v14 = t65->states[v13];
                                        goto lab19_5;
                                    }
                                    v13++;
                                }
                                v14 = t65->states[t67 - 1];
                                lab19_5:;
                                if (v14 && t65->eventsBuffer.poolUsed < t65->eventsBuffer.poolSize) {
                                    t65->eventsBuffer.eventsPool[t65->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                                    t65->eventsBuffer.eventsPool[t65->eventsBuffer.end].fromState = v14;
                                    t65->eventsBuffer.eventsPool[t65->eventsBuffer.end].toState = 0;
                                    t65->eventsBuffer.eventsPool[t65->eventsBuffer.end].popMsg = (eStatePopMsg)5;
                                    t69 = t65->eventsBuffer.end + 1;
                                    t65->eventsBuffer.end = t69;
                                    if (t69 > t65->eventsBuffer.poolSize) {
                                        t65->eventsBuffer.end = 0;
                                    }
                                    t65->eventsBuffer.poolUsed = t65->eventsBuffer.poolUsed + 1;
                                }
                                return;
                            } else {
                                t70 = t65->states[t67 - 1];
                                if (t70 && t65->eventsBuffer.poolUsed < t65->eventsBuffer.poolSize) {
                                    t65->eventsBuffer.eventsPool[t65->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                                    t65->eventsBuffer.eventsPool[t65->eventsBuffer.end].fromState = t70;
                                    t65->eventsBuffer.eventsPool[t65->eventsBuffer.end].toState = 0;
                                    t65->eventsBuffer.eventsPool[t65->eventsBuffer.end].popMsg = (eStatePopMsg)5;
                                    t71 = t65->eventsBuffer.end + 1;
                                    t65->eventsBuffer.end = t71;
                                    if (t71 > t65->eventsBuffer.poolSize) {
                                        t65->eventsBuffer.end = 0;
                                    }
                                    t65->eventsBuffer.poolUsed = t65->eventsBuffer.poolUsed + 1;
                                }
                                return;
                            }
                        } else {
                            t72 = this->stateMachine;
                            t73 = this->stateEnum;
                            t74 = t72->numberOfStates;
                            if (t74 > 0) {
                                v15 = 0;
                                for (int i75 = 0; i75 < t74; i75++) {
                                    if (t73 == t72->states[v15]->stateEnum) {
                                        v16 = t72->states[v15];
                                        goto lab29_6;
                                    }
                                    v15++;
                                }
                                v16 = t72->states[t74 - 1];
                                lab29_6:;
                                if (v16 && t72->eventsBuffer.poolUsed < t72->eventsBuffer.poolSize) {
                                    t72->eventsBuffer.eventsPool[t72->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                                    t72->eventsBuffer.eventsPool[t72->eventsBuffer.end].fromState = v16;
                                    t72->eventsBuffer.eventsPool[t72->eventsBuffer.end].toState = 0;
                                    t72->eventsBuffer.eventsPool[t72->eventsBuffer.end].popMsg = (eStatePopMsg)8;
                                    t76 = t72->eventsBuffer.end + 1;
                                    t72->eventsBuffer.end = t76;
                                    if (t76 > t72->eventsBuffer.poolSize) {
                                        t72->eventsBuffer.end = 0;
                                    }
                                    t72->eventsBuffer.poolUsed = t72->eventsBuffer.poolUsed + 1;
                                }
                                return;
                            } else {
                                t77 = t72->states[t74 - 1];
                                if (t77 && t72->eventsBuffer.poolUsed < t72->eventsBuffer.poolSize) {
                                    t72->eventsBuffer.eventsPool[t72->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                                    t72->eventsBuffer.eventsPool[t72->eventsBuffer.end].fromState = t77;
                                    t72->eventsBuffer.eventsPool[t72->eventsBuffer.end].toState = 0;
                                    t72->eventsBuffer.eventsPool[t72->eventsBuffer.end].popMsg = (eStatePopMsg)8;
                                    t78 = t72->eventsBuffer.end + 1;
                                    t72->eventsBuffer.end = t78;
                                    if (t78 > t72->eventsBuffer.poolSize) {
                                        t72->eventsBuffer.end = 0;
                                    }
                                    t72->eventsBuffer.poolUsed = t72->eventsBuffer.poolUsed + 1;
                                }
                                return;
                            }
                        }
                    } else {
                        return;
                    }
                } else {
                    if (t1->npcBound.extent.x > t1->npcBound.extent.z) {
                        v17 = t1->npcBound.extent.x;
                    } else {
                        v17 = t1->npcBound.extent.z;
                    }
                    if (t64 <= v17 * v17) {
                        if (!a1) {
                            t79 = this->stateMachine;
                            t80 = this->stateEnum;
                            t81 = t79->numberOfStates;
                            if (t81 > 0) {
                                v18 = 0;
                                for (int i82 = 0; i82 < t81; i82++) {
                                    if (t80 == t79->states[v18]->stateEnum) {
                                        v19 = t79->states[v18];
                                        goto lab45_7;
                                    }
                                    v18++;
                                }
                                v19 = t79->states[t81 - 1];
                                lab45_7:;
                                if (v19 && t79->eventsBuffer.poolUsed < t79->eventsBuffer.poolSize) {
                                    t79->eventsBuffer.eventsPool[t79->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                                    t79->eventsBuffer.eventsPool[t79->eventsBuffer.end].fromState = v19;
                                    t79->eventsBuffer.eventsPool[t79->eventsBuffer.end].toState = 0;
                                    t79->eventsBuffer.eventsPool[t79->eventsBuffer.end].popMsg = (eStatePopMsg)6;
                                    t83 = t79->eventsBuffer.end + 1;
                                    t79->eventsBuffer.end = t83;
                                    if (t83 > t79->eventsBuffer.poolSize) {
                                        t79->eventsBuffer.end = 0;
                                    }
                                    t79->eventsBuffer.poolUsed = t79->eventsBuffer.poolUsed + 1;
                                }
                                return;
                            } else {
                                t84 = t79->states[t81 - 1];
                                if (t84 && t79->eventsBuffer.poolUsed < t79->eventsBuffer.poolSize) {
                                    t79->eventsBuffer.eventsPool[t79->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                                    t79->eventsBuffer.eventsPool[t79->eventsBuffer.end].fromState = t84;
                                    t79->eventsBuffer.eventsPool[t79->eventsBuffer.end].toState = 0;
                                    t79->eventsBuffer.eventsPool[t79->eventsBuffer.end].popMsg = (eStatePopMsg)6;
                                    t85 = t79->eventsBuffer.end + 1;
                                    t79->eventsBuffer.end = t85;
                                    if (t85 > t79->eventsBuffer.poolSize) {
                                        t79->eventsBuffer.end = 0;
                                    }
                                    t79->eventsBuffer.poolUsed = t79->eventsBuffer.poolUsed + 1;
                                }
                                return;
                            }
                        } else {
                            t86 = this->stateMachine;
                            t87 = this->stateEnum;
                            t88 = t86->numberOfStates;
                            if (t88 > 0) {
                                v20 = 0;
                                for (int i89 = 0; i89 < t88; i89++) {
                                    if (t87 == t86->states[v20]->stateEnum) {
                                        v21 = t86->states[v20];
                                        goto lab55_8;
                                    }
                                    v20++;
                                }
                                v21 = t86->states[t88 - 1];
                                lab55_8:;
                                if (v21 && t86->eventsBuffer.poolUsed < t86->eventsBuffer.poolSize) {
                                    t86->eventsBuffer.eventsPool[t86->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                                    t86->eventsBuffer.eventsPool[t86->eventsBuffer.end].fromState = v21;
                                    t86->eventsBuffer.eventsPool[t86->eventsBuffer.end].toState = 0;
                                    t86->eventsBuffer.eventsPool[t86->eventsBuffer.end].popMsg = (eStatePopMsg)11;
                                    t90 = t86->eventsBuffer.end + 1;
                                    t86->eventsBuffer.end = t90;
                                    if (t90 > t86->eventsBuffer.poolSize) {
                                        t86->eventsBuffer.end = 0;
                                    }
                                    t86->eventsBuffer.poolUsed = t86->eventsBuffer.poolUsed + 1;
                                }
                                return;
                            } else {
                                t91 = t86->states[t88 - 1];
                                if (t91 && t86->eventsBuffer.poolUsed < t86->eventsBuffer.poolSize) {
                                    t86->eventsBuffer.eventsPool[t86->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                                    t86->eventsBuffer.eventsPool[t86->eventsBuffer.end].fromState = t91;
                                    t86->eventsBuffer.eventsPool[t86->eventsBuffer.end].toState = 0;
                                    t86->eventsBuffer.eventsPool[t86->eventsBuffer.end].popMsg = (eStatePopMsg)11;
                                    t92 = t86->eventsBuffer.end + 1;
                                    t86->eventsBuffer.end = t92;
                                    if (t92 > t86->eventsBuffer.poolSize) {
                                        t86->eventsBuffer.end = 0;
                                    }
                                    t86->eventsBuffer.poolUsed = t86->eventsBuffer.poolUsed + 1;
                                }
                                return;
                            }
                        }
                    } else {
                        return;
                    }
                }
            } else {
                return;
            }
        }
    } else {
        t93 = t1->frame;
        t94 = t2->IsDestinationReachable();
        t95 = t2->GetCurrentDestination();
        t96 = t95->z - t93->mat.pos.z;
        t97 = t95->x;
        t98 = t93->mat.pos.x;
        tmp1.y = 0.0f;
        t99 = t97 - t98;
        t100 = t96 * t96;
        tmp1.z = t96;
        tmp1.x = t99;
        t101 = t99 * t99 + t100;
        if (t94) {
            if (t101 <= this->tolerance * this->tolerance) {
                if (!a1) {
                    t102 = this->stateMachine;
                    t103 = this->stateEnum;
                    t104 = t102->numberOfStates;
                    if (t104 > 0) {
                        v22 = 0;
                        for (int i105 = 0; i105 < t104; i105++) {
                            if (t103 == t102->states[v22]->stateEnum) {
                                v23 = t102->states[v22];
                                goto lab19_9;
                            }
                            v22++;
                        }
                        v23 = t102->states[t104 - 1];
                        lab19_9:;
                        if (v23 && t102->eventsBuffer.poolUsed < t102->eventsBuffer.poolSize) {
                            t102->eventsBuffer.eventsPool[t102->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t102->eventsBuffer.eventsPool[t102->eventsBuffer.end].fromState = v23;
                            t102->eventsBuffer.eventsPool[t102->eventsBuffer.end].toState = 0;
                            t102->eventsBuffer.eventsPool[t102->eventsBuffer.end].popMsg = (eStatePopMsg)5;
                            t106 = t102->eventsBuffer.end + 1;
                            t102->eventsBuffer.end = t106;
                            if (t106 > t102->eventsBuffer.poolSize) {
                                t102->eventsBuffer.end = 0;
                            }
                            t102->eventsBuffer.poolUsed = t102->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    } else {
                        t107 = t102->states[t104 - 1];
                        if (t107 && t102->eventsBuffer.poolUsed < t102->eventsBuffer.poolSize) {
                            t102->eventsBuffer.eventsPool[t102->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t102->eventsBuffer.eventsPool[t102->eventsBuffer.end].fromState = t107;
                            t102->eventsBuffer.eventsPool[t102->eventsBuffer.end].toState = 0;
                            t102->eventsBuffer.eventsPool[t102->eventsBuffer.end].popMsg = (eStatePopMsg)5;
                            t108 = t102->eventsBuffer.end + 1;
                            t102->eventsBuffer.end = t108;
                            if (t108 > t102->eventsBuffer.poolSize) {
                                t102->eventsBuffer.end = 0;
                            }
                            t102->eventsBuffer.poolUsed = t102->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    }
                } else {
                    t109 = this->stateMachine;
                    t110 = this->stateEnum;
                    t111 = t109->numberOfStates;
                    if (t111 > 0) {
                        v24 = 0;
                        for (int i112 = 0; i112 < t111; i112++) {
                            if (t110 == t109->states[v24]->stateEnum) {
                                v25 = t109->states[v24];
                                goto lab29_10;
                            }
                            v24++;
                        }
                        v25 = t109->states[t111 - 1];
                        lab29_10:;
                        if (v25 && t109->eventsBuffer.poolUsed < t109->eventsBuffer.poolSize) {
                            t109->eventsBuffer.eventsPool[t109->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t109->eventsBuffer.eventsPool[t109->eventsBuffer.end].fromState = v25;
                            t109->eventsBuffer.eventsPool[t109->eventsBuffer.end].toState = 0;
                            t109->eventsBuffer.eventsPool[t109->eventsBuffer.end].popMsg = (eStatePopMsg)8;
                            t113 = t109->eventsBuffer.end + 1;
                            t109->eventsBuffer.end = t113;
                            if (t113 > t109->eventsBuffer.poolSize) {
                                t109->eventsBuffer.end = 0;
                            }
                            t109->eventsBuffer.poolUsed = t109->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    } else {
                        t114 = t109->states[t111 - 1];
                        if (t114 && t109->eventsBuffer.poolUsed < t109->eventsBuffer.poolSize) {
                            t109->eventsBuffer.eventsPool[t109->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t109->eventsBuffer.eventsPool[t109->eventsBuffer.end].fromState = t114;
                            t109->eventsBuffer.eventsPool[t109->eventsBuffer.end].toState = 0;
                            t109->eventsBuffer.eventsPool[t109->eventsBuffer.end].popMsg = (eStatePopMsg)8;
                            t115 = t109->eventsBuffer.end + 1;
                            t109->eventsBuffer.end = t115;
                            if (t115 > t109->eventsBuffer.poolSize) {
                                t109->eventsBuffer.end = 0;
                            }
                            t109->eventsBuffer.poolUsed = t109->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    }
                }
            } else {
                return;
            }
        } else {
            if (t1->npcBound.extent.x > t1->npcBound.extent.z) {
                v26 = t1->npcBound.extent.x;
            } else {
                v26 = t1->npcBound.extent.z;
            }
            if (t101 <= v26 * v26) {
                if (!a1) {
                    t116 = this->stateMachine;
                    t117 = this->stateEnum;
                    t118 = t116->numberOfStates;
                    if (t118 > 0) {
                        v27 = 0;
                        for (int i119 = 0; i119 < t118; i119++) {
                            if (t117 == t116->states[v27]->stateEnum) {
                                v28 = t116->states[v27];
                                goto lab45_11;
                            }
                            v27++;
                        }
                        v28 = t116->states[t118 - 1];
                        lab45_11:;
                        if (v28 && t116->eventsBuffer.poolUsed < t116->eventsBuffer.poolSize) {
                            t116->eventsBuffer.eventsPool[t116->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t116->eventsBuffer.eventsPool[t116->eventsBuffer.end].fromState = v28;
                            t116->eventsBuffer.eventsPool[t116->eventsBuffer.end].toState = 0;
                            t116->eventsBuffer.eventsPool[t116->eventsBuffer.end].popMsg = (eStatePopMsg)6;
                            t120 = t116->eventsBuffer.end + 1;
                            t116->eventsBuffer.end = t120;
                            if (t120 > t116->eventsBuffer.poolSize) {
                                t116->eventsBuffer.end = 0;
                            }
                            t116->eventsBuffer.poolUsed = t116->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    } else {
                        t121 = t116->states[t118 - 1];
                        if (t121 && t116->eventsBuffer.poolUsed < t116->eventsBuffer.poolSize) {
                            t116->eventsBuffer.eventsPool[t116->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t116->eventsBuffer.eventsPool[t116->eventsBuffer.end].fromState = t121;
                            t116->eventsBuffer.eventsPool[t116->eventsBuffer.end].toState = 0;
                            t116->eventsBuffer.eventsPool[t116->eventsBuffer.end].popMsg = (eStatePopMsg)6;
                            t122 = t116->eventsBuffer.end + 1;
                            t116->eventsBuffer.end = t122;
                            if (t122 > t116->eventsBuffer.poolSize) {
                                t116->eventsBuffer.end = 0;
                            }
                            t116->eventsBuffer.poolUsed = t116->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    }
                } else {
                    t123 = this->stateMachine;
                    t124 = this->stateEnum;
                    t125 = t123->numberOfStates;
                    if (t125 > 0) {
                        v29 = 0;
                        for (int i126 = 0; i126 < t125; i126++) {
                            if (t124 == t123->states[v29]->stateEnum) {
                                v30 = t123->states[v29];
                                goto lab55_12;
                            }
                            v29++;
                        }
                        v30 = t123->states[t125 - 1];
                        lab55_12:;
                        if (v30 && t123->eventsBuffer.poolUsed < t123->eventsBuffer.poolSize) {
                            t123->eventsBuffer.eventsPool[t123->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t123->eventsBuffer.eventsPool[t123->eventsBuffer.end].fromState = v30;
                            t123->eventsBuffer.eventsPool[t123->eventsBuffer.end].toState = 0;
                            t123->eventsBuffer.eventsPool[t123->eventsBuffer.end].popMsg = (eStatePopMsg)11;
                            t127 = t123->eventsBuffer.end + 1;
                            t123->eventsBuffer.end = t127;
                            if (t127 > t123->eventsBuffer.poolSize) {
                                t123->eventsBuffer.end = 0;
                            }
                            t123->eventsBuffer.poolUsed = t123->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    } else {
                        t128 = t123->states[t125 - 1];
                        if (t128 && t123->eventsBuffer.poolUsed < t123->eventsBuffer.poolSize) {
                            t123->eventsBuffer.eventsPool[t123->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t123->eventsBuffer.eventsPool[t123->eventsBuffer.end].fromState = t128;
                            t123->eventsBuffer.eventsPool[t123->eventsBuffer.end].toState = 0;
                            t123->eventsBuffer.eventsPool[t123->eventsBuffer.end].popMsg = (eStatePopMsg)11;
                            t129 = t123->eventsBuffer.end + 1;
                            t123->eventsBuffer.end = t129;
                            if (t129 > t123->eventsBuffer.poolSize) {
                                t123->eventsBuffer.end = 0;
                            }
                            t123->eventsBuffer.poolUsed = t123->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    }
                }
            } else {
                return;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801179C0, size 0x774, line 483. Compiles, but does not match the original code.
void zGenericMoveToRangeState::CheckTransitions(zNPCBase *a0, eCheckTrasitionStatus a1) {
    float v1;
    float checkDist;
    bool t3;
    xEntFrame *t2;
    zNPCSteeringOld *t1;
    xVec3 *wantedDestinationPos;
    float t6;
    float t22;
    float t39;
    zNPCStateMachine *t7;
    zNPCStateMachine *t14;
    zNPCStateMachine *t25;
    zNPCStateMachine *t32;
    float t40;
    zNPCStateMachine *t41;
    zNPCStateMachine *t48;
    float t5;
    int t11;
    int t13;
    int t18;
    int t20;
    float t23;
    int t29;
    int t31;
    int t36;
    int t38;
    int t45;
    int t47;
    int t52;
    int t54;
    int v2;
    int v4;
    float t21;
    int v6;
    int v8;
    int v10;
    int v12;
    int t8;
    int t15;
    float t24;
    int t26;
    int t33;
    int t42;
    int t49;
    zNPCStateOld *v3;
    zNPCStateOld *t12;
    zNPCStateOld *v5;
    zNPCStateOld *t19;
    zNPCStateOld *v7;
    zNPCStateOld *t30;
    zNPCStateOld *v9;
    zNPCStateOld *t37;
    zNPCStateOld *v11;
    zNPCStateOld *t46;
    zNPCStateOld *v13;
    zNPCStateOld *t53;
    int t9;
    int t16;
    int t27;
    int t34;
    int t43;
    int t50;
    xVec3 *t4;
    t1 = a0->npcSteeringOld;
    t2 = a0->npcEntity->frame;
    if (a0->npcEntity->npcBound.extent.x > a0->npcEntity->npcBound.extent.z) {
        v1 = a0->npcEntity->npcBound.extent.x;
    } else {
        v1 = a0->npcEntity->npcBound.extent.z;
    }
    if (this->rangeFromBound) {
        checkDist = v1 + this->range;
    } else {
        checkDist = this->range;
    }
    t3 = t1->IsDestinationReachable();
    if (this->stateFlags & 4) {
        wantedDestinationPos = &this->destination;
    } else {
        wantedDestinationPos = this->pDestination;
    }
    t4 = t1->GetCurrentDestination();
    if (t3) {
        t5 = t4->z - t2->mat.pos.z;
        t6 = t4->x - t2->mat.pos.x;
        if (t6 * t6 + t5 * t5 < checkDist * checkDist) {
            if (!a1) {
                t7 = this->stateMachine;
                t8 = this->stateEnum;
                t9 = t7->numberOfStates;
                if (t9 > 0) {
                    v2 = 0;
                    for (int i10 = 0; i10 < t9; i10++) {
                        if (t8 == t7->states[v2]->stateEnum) {
                            v3 = t7->states[v2];
                            goto lab17_1;
                        }
                        v2++;
                    }
                    v3 = t7->states[t9 - 1];
                    lab17_1:;
                    if (v3 && t7->eventsBuffer.poolUsed < t7->eventsBuffer.poolSize) {
                        t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                        t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].fromState = v3;
                        t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].toState = 0;
                        t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].popMsg = (eStatePopMsg)5;
                        t11 = t7->eventsBuffer.end + 1;
                        t7->eventsBuffer.end = t11;
                        if (t11 > t7->eventsBuffer.poolSize) {
                            t7->eventsBuffer.end = 0;
                        }
                        t7->eventsBuffer.poolUsed = t7->eventsBuffer.poolUsed + 1;
                    }
                    return;
                } else {
                    t12 = t7->states[t9 - 1];
                    if (t12 && t7->eventsBuffer.poolUsed < t7->eventsBuffer.poolSize) {
                        t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                        t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].fromState = t12;
                        t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].toState = 0;
                        t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].popMsg = (eStatePopMsg)5;
                        t13 = t7->eventsBuffer.end + 1;
                        t7->eventsBuffer.end = t13;
                        if (t13 > t7->eventsBuffer.poolSize) {
                            t7->eventsBuffer.end = 0;
                        }
                        t7->eventsBuffer.poolUsed = t7->eventsBuffer.poolUsed + 1;
                    }
                    return;
                }
            } else {
                t14 = this->stateMachine;
                t15 = this->stateEnum;
                t16 = t14->numberOfStates;
                if (t16 > 0) {
                    v4 = 0;
                    for (int i17 = 0; i17 < t16; i17++) {
                        if (t15 == t14->states[v4]->stateEnum) {
                            v5 = t14->states[v4];
                            goto lab27_2;
                        }
                        v4++;
                    }
                    v5 = t14->states[t16 - 1];
                    lab27_2:;
                    if (v5 && t14->eventsBuffer.poolUsed < t14->eventsBuffer.poolSize) {
                        t14->eventsBuffer.eventsPool[t14->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                        t14->eventsBuffer.eventsPool[t14->eventsBuffer.end].fromState = v5;
                        t14->eventsBuffer.eventsPool[t14->eventsBuffer.end].toState = 0;
                        t14->eventsBuffer.eventsPool[t14->eventsBuffer.end].popMsg = (eStatePopMsg)8;
                        t18 = t14->eventsBuffer.end + 1;
                        t14->eventsBuffer.end = t18;
                        if (t18 > t14->eventsBuffer.poolSize) {
                            t14->eventsBuffer.end = 0;
                        }
                        t14->eventsBuffer.poolUsed = t14->eventsBuffer.poolUsed + 1;
                    }
                    return;
                } else {
                    t19 = t14->states[t16 - 1];
                    if (t19 && t14->eventsBuffer.poolUsed < t14->eventsBuffer.poolSize) {
                        t14->eventsBuffer.eventsPool[t14->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                        t14->eventsBuffer.eventsPool[t14->eventsBuffer.end].fromState = t19;
                        t14->eventsBuffer.eventsPool[t14->eventsBuffer.end].toState = 0;
                        t14->eventsBuffer.eventsPool[t14->eventsBuffer.end].popMsg = (eStatePopMsg)8;
                        t20 = t14->eventsBuffer.end + 1;
                        t14->eventsBuffer.end = t20;
                        if (t20 > t14->eventsBuffer.poolSize) {
                            t14->eventsBuffer.end = 0;
                        }
                        t14->eventsBuffer.poolUsed = t14->eventsBuffer.poolUsed + 1;
                    }
                    return;
                }
            }
        } else {
            return;
        }
    } else {
        t21 = t2->mat.pos.z;
        t22 = wantedDestinationPos->z - t21;
        t23 = t2->mat.pos.x;
        t24 = wantedDestinationPos->x - t23;
        if (t24 * t24 + t22 * t22 < checkDist * checkDist) {
            if (!a1) {
                t25 = this->stateMachine;
                t26 = this->stateEnum;
                t27 = t25->numberOfStates;
                if (t27 > 0) {
                    v6 = 0;
                    for (int i28 = 0; i28 < t27; i28++) {
                        if (t26 == t25->states[v6]->stateEnum) {
                            v7 = t25->states[v6];
                            goto lab39_3;
                        }
                        v6++;
                    }
                    v7 = t25->states[t27 - 1];
                    lab39_3:;
                    if (v7 && t25->eventsBuffer.poolUsed < t25->eventsBuffer.poolSize) {
                        t25->eventsBuffer.eventsPool[t25->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                        t25->eventsBuffer.eventsPool[t25->eventsBuffer.end].fromState = v7;
                        t25->eventsBuffer.eventsPool[t25->eventsBuffer.end].toState = 0;
                        t25->eventsBuffer.eventsPool[t25->eventsBuffer.end].popMsg = (eStatePopMsg)5;
                        t29 = t25->eventsBuffer.end + 1;
                        t25->eventsBuffer.end = t29;
                        if (t29 > t25->eventsBuffer.poolSize) {
                            t25->eventsBuffer.end = 0;
                        }
                        t25->eventsBuffer.poolUsed = t25->eventsBuffer.poolUsed + 1;
                    }
                    return;
                } else {
                    t30 = t25->states[t27 - 1];
                    if (t30 && t25->eventsBuffer.poolUsed < t25->eventsBuffer.poolSize) {
                        t25->eventsBuffer.eventsPool[t25->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                        t25->eventsBuffer.eventsPool[t25->eventsBuffer.end].fromState = t30;
                        t25->eventsBuffer.eventsPool[t25->eventsBuffer.end].toState = 0;
                        t25->eventsBuffer.eventsPool[t25->eventsBuffer.end].popMsg = (eStatePopMsg)5;
                        t31 = t25->eventsBuffer.end + 1;
                        t25->eventsBuffer.end = t31;
                        if (t31 > t25->eventsBuffer.poolSize) {
                            t25->eventsBuffer.end = 0;
                        }
                        t25->eventsBuffer.poolUsed = t25->eventsBuffer.poolUsed + 1;
                    }
                    return;
                }
            } else {
                t32 = this->stateMachine;
                t33 = this->stateEnum;
                t34 = t32->numberOfStates;
                if (t34 > 0) {
                    v8 = 0;
                    for (int i35 = 0; i35 < t34; i35++) {
                        if (t33 == t32->states[v8]->stateEnum) {
                            v9 = t32->states[v8];
                            goto lab49_4;
                        }
                        v8++;
                    }
                    v9 = t32->states[t34 - 1];
                    lab49_4:;
                    if (v9 && t32->eventsBuffer.poolUsed < t32->eventsBuffer.poolSize) {
                        t32->eventsBuffer.eventsPool[t32->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                        t32->eventsBuffer.eventsPool[t32->eventsBuffer.end].fromState = v9;
                        t32->eventsBuffer.eventsPool[t32->eventsBuffer.end].toState = 0;
                        t32->eventsBuffer.eventsPool[t32->eventsBuffer.end].popMsg = (eStatePopMsg)8;
                        t36 = t32->eventsBuffer.end + 1;
                        t32->eventsBuffer.end = t36;
                        if (t36 > t32->eventsBuffer.poolSize) {
                            t32->eventsBuffer.end = 0;
                        }
                        t32->eventsBuffer.poolUsed = t32->eventsBuffer.poolUsed + 1;
                    }
                    return;
                } else {
                    t37 = t32->states[t34 - 1];
                    if (t37 && t32->eventsBuffer.poolUsed < t32->eventsBuffer.poolSize) {
                        t32->eventsBuffer.eventsPool[t32->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                        t32->eventsBuffer.eventsPool[t32->eventsBuffer.end].fromState = t37;
                        t32->eventsBuffer.eventsPool[t32->eventsBuffer.end].toState = 0;
                        t32->eventsBuffer.eventsPool[t32->eventsBuffer.end].popMsg = (eStatePopMsg)8;
                        t38 = t32->eventsBuffer.end + 1;
                        t32->eventsBuffer.end = t38;
                        if (t38 > t32->eventsBuffer.poolSize) {
                            t32->eventsBuffer.end = 0;
                        }
                        t32->eventsBuffer.poolUsed = t32->eventsBuffer.poolUsed + 1;
                    }
                    return;
                }
            }
        } else {
            t39 = t4->z - t21;
            t40 = t4->x - t23;
            if (t40 * t40 + t39 * t39 < v1 * v1) {
                if (!a1) {
                    t41 = this->stateMachine;
                    t42 = this->stateEnum;
                    t43 = t41->numberOfStates;
                    if (t43 > 0) {
                        v10 = 0;
                        for (int i44 = 0; i44 < t43; i44++) {
                            if (t42 == t41->states[v10]->stateEnum) {
                                v11 = t41->states[v10];
                                goto lab61_5;
                            }
                            v10++;
                        }
                        v11 = t41->states[t43 - 1];
                        lab61_5:;
                        if (v11 && t41->eventsBuffer.poolUsed < t41->eventsBuffer.poolSize) {
                            t41->eventsBuffer.eventsPool[t41->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t41->eventsBuffer.eventsPool[t41->eventsBuffer.end].fromState = v11;
                            t41->eventsBuffer.eventsPool[t41->eventsBuffer.end].toState = 0;
                            t41->eventsBuffer.eventsPool[t41->eventsBuffer.end].popMsg = (eStatePopMsg)6;
                            t45 = t41->eventsBuffer.end + 1;
                            t41->eventsBuffer.end = t45;
                            if (t45 > t41->eventsBuffer.poolSize) {
                                t41->eventsBuffer.end = 0;
                            }
                            t41->eventsBuffer.poolUsed = t41->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    } else {
                        t46 = t41->states[t43 - 1];
                        if (t46 && t41->eventsBuffer.poolUsed < t41->eventsBuffer.poolSize) {
                            t41->eventsBuffer.eventsPool[t41->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t41->eventsBuffer.eventsPool[t41->eventsBuffer.end].fromState = t46;
                            t41->eventsBuffer.eventsPool[t41->eventsBuffer.end].toState = 0;
                            t41->eventsBuffer.eventsPool[t41->eventsBuffer.end].popMsg = (eStatePopMsg)6;
                            t47 = t41->eventsBuffer.end + 1;
                            t41->eventsBuffer.end = t47;
                            if (t47 > t41->eventsBuffer.poolSize) {
                                t41->eventsBuffer.end = 0;
                            }
                            t41->eventsBuffer.poolUsed = t41->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    }
                } else {
                    t48 = this->stateMachine;
                    t49 = this->stateEnum;
                    t50 = t48->numberOfStates;
                    if (t50 > 0) {
                        v12 = 0;
                        for (int i51 = 0; i51 < t50; i51++) {
                            if (t49 == t48->states[v12]->stateEnum) {
                                v13 = t48->states[v12];
                                goto lab71_6;
                            }
                            v12++;
                        }
                        v13 = t48->states[t50 - 1];
                        lab71_6:;
                        if (v13 && t48->eventsBuffer.poolUsed < t48->eventsBuffer.poolSize) {
                            t48->eventsBuffer.eventsPool[t48->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t48->eventsBuffer.eventsPool[t48->eventsBuffer.end].fromState = v13;
                            t48->eventsBuffer.eventsPool[t48->eventsBuffer.end].toState = 0;
                            t48->eventsBuffer.eventsPool[t48->eventsBuffer.end].popMsg = (eStatePopMsg)11;
                            t52 = t48->eventsBuffer.end + 1;
                            t48->eventsBuffer.end = t52;
                            if (t52 > t48->eventsBuffer.poolSize) {
                                t48->eventsBuffer.end = 0;
                            }
                            t48->eventsBuffer.poolUsed = t48->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    } else {
                        t53 = t48->states[t50 - 1];
                        if (t53 && t48->eventsBuffer.poolUsed < t48->eventsBuffer.poolSize) {
                            t48->eventsBuffer.eventsPool[t48->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t48->eventsBuffer.eventsPool[t48->eventsBuffer.end].fromState = t53;
                            t48->eventsBuffer.eventsPool[t48->eventsBuffer.end].toState = 0;
                            t48->eventsBuffer.eventsPool[t48->eventsBuffer.end].popMsg = (eStatePopMsg)11;
                            t54 = t48->eventsBuffer.end + 1;
                            t48->eventsBuffer.end = t54;
                            if (t54 > t48->eventsBuffer.poolSize) {
                                t48->eventsBuffer.end = 0;
                            }
                            t48->eventsBuffer.poolUsed = t48->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    }
                }
            } else {
                return;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80118140, size 0x124, line 566. Compiles, but does not match the original code.
void zGenericStopState::CheckTransitions(zNPCBase *a0, eCheckTrasitionStatus a1) {
    int t1;
    int t2;
    int t3;
    int v1;
    int v2;
    int t5;
    int t6;
    int t7;
    if (0.0f != *(float *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0x58) + 0x58) + 0xd0) * *(float *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0x58) + 0x58) + 0xd0) + (*(float *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0x58) + 0x58) + 0xc8) * *(float *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0x58) + 0x58) + 0xc8) + *(float *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0x58) + 0x58) + 0xcc) * *(float *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0x58) + 0x58) + 0xcc))) {
        return;
    }
    t1 = *(int *)((char *)this + 0x4);
    t2 = *(int *)this;
    t3 = *(int *)((char *)t1 + 0x20);
    if (t3 > 0) {
        v1 = 0;
        v2 = 0;
        for (int i4 = 0; i4 < t3; i4++) {
            if (t2 == *(int *)*(int *)((char *)*(int *)((char *)t1 + 0x24) + v2)) {
                v2 = *(int *)((char *)*(int *)((char *)t1 + 0x24) + v1 * 4);
                goto lab6_1;
            }
            v1++;
            v2 += 4;
        }
        v2 = *(int *)((char *)*(int *)((char *)t1 + 0x24) + (t3 - 1) * 4);
        lab6_1:;
        if (!v2) {
            return;
        }
        if (*(int *)((char *)t1 + 0x10) >= *(int *)((char *)t1 + 0xc)) {
            return;
        }
        *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0x8) = 2;
        *(int *)((char *)*(int *)((char *)t1 + 0x8) + *(int *)((char *)t1 + 0x18) * 16) = v2;
        *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0x4) = 0;
        *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0xc) = 0;
        t5 = *(int *)((char *)t1 + 0x18) + 1;
        *(int *)((char *)t1 + 0x18) = t5;
        if (t5 > *(int *)((char *)t1 + 0xc)) {
            *(int *)((char *)t1 + 0x18) = 0;
        }
        *(int *)((char *)t1 + 0x10) = *(int *)((char *)t1 + 0x10) + 1;
        return;
    } else {
        t6 = *(int *)((char *)*(int *)((char *)t1 + 0x24) + (t3 - 1) * 4);
        if (!t6) {
            return;
        }
        if (*(int *)((char *)t1 + 0x10) >= *(int *)((char *)t1 + 0xc)) {
            return;
        }
        *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0x8) = 2;
        *(int *)((char *)*(int *)((char *)t1 + 0x8) + *(int *)((char *)t1 + 0x18) * 16) = t6;
        *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0x4) = 0;
        *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0xc) = 0;
        t7 = *(int *)((char *)t1 + 0x18) + 1;
        *(int *)((char *)t1 + 0x18) = t7;
        if (t7 > *(int *)((char *)t1 + 0xc)) {
            *(int *)((char *)t1 + 0x18) = 0;
        }
        *(int *)((char *)t1 + 0x10) = *(int *)((char *)t1 + 0x10) + 1;
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80118270, size 0x44C, line 583. Compiles, but does not match the original code.
void zGenericTurnState::CheckTransitions(zNPCBase *a0, eCheckTrasitionStatus a1) {
    xVec3 tmp1;
    xVec3 tmp2;
    zNPCEntity *t2;
    zNPCEntity *t17;
    float t6;
    float t21;
    float t9;
    float t24;
    float t5;
    float t8;
    float t20;
    float t23;
    float t4;
    float t7;
    zNPCStateMachine *t10;
    float t19;
    float t22;
    zNPCStateMachine *t25;
    int t14;
    int t16;
    int t29;
    int t31;
    unsigned int t1;
    float t3;
    int v3;
    float t18;
    int v5;
    int t11;
    int t26;
    int v4;
    zNPCStateOld *t15;
    int v6;
    zNPCStateOld *t30;
    int t12;
    int t27;
    t1 = this->stateFlags;
    if (t1 & 8) {
        t2 = a0->npcEntity;
        t3 = this->facing.x - t2->frame->mat.pos.x;
        t4 = this->facing.z - t2->frame->mat.pos.z;
        tmp2.x = t3;
        t5 = t3 * t3 + 0.0f * 0.0f;
        tmp2.y = 0.0f;
        t6 = t4 * t4 + t5;
        tmp2.z = t4;
        if (!(t6 < 9.9999994e-11f)) {
            t7 = 1.0f / (t6 * xrsqrt(t6));
            t8 = tmp2.y * t7;
            t9 = tmp2.z * t7;
            tmp2.x = tmp2.x * t7;
            tmp2.y = t8;
            tmp2.z = t9;
        }
        if (t2->frame->mat.at.z * tmp2.z + (t2->frame->mat.at.x * tmp2.x + t2->frame->mat.at.y * tmp2.y) > 0.99f) {
            t10 = this->stateMachine;
            t11 = this->stateEnum;
            t12 = t10->numberOfStates;
            if (t12 > 0) {
                v3 = 0;
                v4 = 0;
                for (int i13 = 0; i13 < t12; i13++) {
                    if (t11 == *(int *)*(int *)((char *)t10->states + v4)) {
                        v4 = (int)t10->states[v3];
                        goto lab10_1;
                    }
                    v3++;
                    v4 += 4;
                }
                v4 = (int)t10->states[t12 - 1];
                lab10_1:;
                if (v4 && t10->eventsBuffer.poolUsed < t10->eventsBuffer.poolSize) {
                    t10->eventsBuffer.eventsPool[t10->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                    t10->eventsBuffer.eventsPool[t10->eventsBuffer.end].fromState = (zNPCStateOld *)v4;
                    t10->eventsBuffer.eventsPool[t10->eventsBuffer.end].toState = 0;
                    t10->eventsBuffer.eventsPool[t10->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                    t14 = t10->eventsBuffer.end + 1;
                    t10->eventsBuffer.end = t14;
                    if (t14 > t10->eventsBuffer.poolSize) {
                        t10->eventsBuffer.end = 0;
                    }
                    t10->eventsBuffer.poolUsed = t10->eventsBuffer.poolUsed + 1;
                }
                return;
            } else {
                t15 = t10->states[t12 - 1];
                if (t15 && t10->eventsBuffer.poolUsed < t10->eventsBuffer.poolSize) {
                    t10->eventsBuffer.eventsPool[t10->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                    t10->eventsBuffer.eventsPool[t10->eventsBuffer.end].fromState = t15;
                    t10->eventsBuffer.eventsPool[t10->eventsBuffer.end].toState = 0;
                    t10->eventsBuffer.eventsPool[t10->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                    t16 = t10->eventsBuffer.end + 1;
                    t10->eventsBuffer.end = t16;
                    if (t16 > t10->eventsBuffer.poolSize) {
                        t10->eventsBuffer.end = 0;
                    }
                    t10->eventsBuffer.poolUsed = t10->eventsBuffer.poolUsed + 1;
                }
                return;
            }
        } else {
            return;
        }
    } else {
        if (t1 & 32) {
            t17 = a0->npcEntity;
            t18 = this->pFacing->x - t17->frame->mat.pos.x;
            t19 = this->pFacing->z - t17->frame->mat.pos.z;
            tmp1.x = t18;
            t20 = t18 * t18 + 0.0f * 0.0f;
            tmp1.y = 0.0f;
            t21 = t19 * t19 + t20;
            tmp1.z = t19;
            if (!(t21 < 9.9999994e-11f)) {
                t22 = 1.0f / (t21 * xrsqrt(t21));
                t23 = tmp1.y * t22;
                t24 = tmp1.z * t22;
                tmp1.x = tmp1.x * t22;
                tmp1.y = t23;
                tmp1.z = t24;
            }
            if (t17->frame->mat.at.z * tmp1.z + (t17->frame->mat.at.x * tmp1.x + t17->frame->mat.at.y * tmp1.y) > 0.99f) {
                t25 = this->stateMachine;
                t26 = this->stateEnum;
                t27 = t25->numberOfStates;
                if (t27 > 0) {
                    v5 = 0;
                    v6 = 0;
                    for (int i28 = 0; i28 < t27; i28++) {
                        if (t26 == *(int *)*(int *)((char *)t25->states + v6)) {
                            v6 = (int)t25->states[v5];
                            goto lab25_2;
                        }
                        v5++;
                        v6 += 4;
                    }
                    v6 = (int)t25->states[t27 - 1];
                    lab25_2:;
                    if (v6 && t25->eventsBuffer.poolUsed < t25->eventsBuffer.poolSize) {
                        t25->eventsBuffer.eventsPool[t25->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                        t25->eventsBuffer.eventsPool[t25->eventsBuffer.end].fromState = (zNPCStateOld *)v6;
                        t25->eventsBuffer.eventsPool[t25->eventsBuffer.end].toState = 0;
                        t25->eventsBuffer.eventsPool[t25->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                        t29 = t25->eventsBuffer.end + 1;
                        t25->eventsBuffer.end = t29;
                        if (t29 > t25->eventsBuffer.poolSize) {
                            t25->eventsBuffer.end = 0;
                        }
                        t25->eventsBuffer.poolUsed = t25->eventsBuffer.poolUsed + 1;
                    }
                    return;
                } else {
                    t30 = t25->states[t27 - 1];
                    if (t30 && t25->eventsBuffer.poolUsed < t25->eventsBuffer.poolSize) {
                        t25->eventsBuffer.eventsPool[t25->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                        t25->eventsBuffer.eventsPool[t25->eventsBuffer.end].fromState = t30;
                        t25->eventsBuffer.eventsPool[t25->eventsBuffer.end].toState = 0;
                        t25->eventsBuffer.eventsPool[t25->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                        t31 = t25->eventsBuffer.end + 1;
                        t25->eventsBuffer.end = t31;
                        if (t31 > t25->eventsBuffer.poolSize) {
                            t25->eventsBuffer.end = 0;
                        }
                        t25->eventsBuffer.poolUsed = t25->eventsBuffer.poolUsed + 1;
                    }
                    return;
                }
            } else {
                return;
            }
        } else {
            return;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801186C0, size 0x3C0, line 615. Compiles, but does not match the original code.
void zGenericOneShotAnimationState::Update(zNPCBase *owner, float dt) {
    float t6;
    zNPCEntity *t1;
    float v5;
    xEntFrame *t2;
    float t3;
    float t4;
    float t5;
    float v4;
    float v1;
    float v2;
    float t7;
    float v3;
    zGenericStatesLeanData *t8;
    float t9;
    float t10;
    float t11;
    float v6;
    float v13;
    float t12;
    float v7;
    float v9;
    float v8;
    float t13;
    float v10;
    float v12;
    float v11;
    xModelInstance *t14;
    unsigned int t15;
    xModelInstance *t16;
    int v17;
    int v16;
    int v15;
    int v14;
    zNPCStateMachine *t17;
    int t18;
    int t19;
    int v18;
    int v19;
    zNPCStateOld **t21;
    int t22;
    zNPCStateOld *t23;
    int t24;
    if (this->steeringParams) {
        owner->npcSteeringOld->ApplySteering(owner->npcEntity, dt);
    }
    if (this->stateFlags & 128) {
        t1 = owner->npcEntity;
        if (dt < 1e-05f) {
            v5 = 0.0f;
        } else {
            t2 = t1->frame;
            t3 = t2->mat.at.z;
            t4 = t2->mat.at.x;
            t5 = t2->oldmat.at.x * t4 + t2->oldmat.at.z * t3;
            t6 = t2->oldmat.right.x * t4 + t2->oldmat.right.z * t3;
            if (1.0f == t5) {
                v4 = 0.0f;
            } else {
                if (t5 > 1.0f) {
                    v1 = 1.0f;
                } else {
                    v1 = t5;
                }
                if (v1 < -1.0f) {
                    v2 = -1.0f;
                } else {
                    v2 = v1;
                }
                t7 = (float)acos(v2);
                if (t6 < 0.0f) {
                    v3 = t7 * -1.0f;
                } else {
                    v3 = t7;
                }
                v4 = v3 * (1.0f / dt);
            }
            v5 = v4;
        }
        t8 = this->leanData;
        t9 = -v5;
        t10 = t8->leanMinTurnRate;
        t11 = t8->leanMaxTurnRate - t10;
        if (t11 < 1e-05f) {
            v6 = 1e-05f;
        } else {
            v6 = t11;
        }
        if (t9 > 0.0f) {
            t12 = (t9 - t10) / v6;
            if (t12 < 1.0f) {
                v7 = t12;
            } else {
                v7 = 1.0f;
            }
            if (0.0f > v7) {
                v9 = 0.0f;
            } else {
                if (t12 < 1.0f) {
                    v8 = t12;
                } else {
                    v8 = 1.0f;
                }
                v9 = v8;
            }
            v13 = v9;
        } else {
            t13 = (t9 + t10) / v6;
            if (t13 < 0.0f) {
                v10 = t13;
            } else {
                v10 = 0.0f;
            }
            if (-1.0f > v10) {
                v12 = -1.0f;
            } else {
                if (t13 < 0.0f) {
                    v11 = t13;
                } else {
                    v11 = 0.0f;
                }
                v12 = v11;
            }
            v13 = v12;
        }
        t14 = t1->model;
        if (t14 && t14->Anim && t14->Anim->Single) {
            t14->Anim->Single->BilinearLerp[0] = 1.0f + v13;
        }
    }
    t15 = this->animStateID;
    t16 = owner->npcEntity->model;
    if (t16 && t16->Anim && t16->Anim->Single && t16->Anim->Single->State && t16->Anim->Single->State->Data) {
        if (t15 && t15 != t16->Anim->Single->State->ID) {
            v16 = 0;
        } else {
            if (t16->Anim->Single->State->Flags & 112) {
                v15 = 0;
            } else {
                if (t16->Anim->Single->Time >= t16->Anim->Single->State->Data->Duration && 0.0f == t16->Anim->Single->CurrentSpeed) {
                    v14 = 1;
                } else {
                    v14 = 0;
                }
                v15 = v14;
            }
            v16 = v15;
        }
        v17 = v16;
    } else {
        v17 = 0;
    }
    if (v17) {
        t17 = this->stateMachine;
        t18 = this->stateEnum;
        t19 = t17->numberOfStates;
        if (t19 > 0) {
            v18 = 0;
            v19 = 0;
            for (int i20 = 0; i20 < t19; i20++) {
                t21 = t17->states;
                if (t18 == *(int *)*(int *)((char *)t21 + v19)) {
                    v19 = (int)t21[v18];
                    goto lab58_1;
                }
                v18++;
                v19 += 4;
            }
            v19 = (int)t17->states[t19 - 1];
            lab58_1:;
            if (v19 && t17->eventsBuffer.poolUsed < t17->eventsBuffer.poolSize) {
                t17->eventsBuffer.eventsPool[t17->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                t17->eventsBuffer.eventsPool[t17->eventsBuffer.end].fromState = (zNPCStateOld *)v19;
                t17->eventsBuffer.eventsPool[t17->eventsBuffer.end].toState = 0;
                t17->eventsBuffer.eventsPool[t17->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                t22 = t17->eventsBuffer.end + 1;
                t17->eventsBuffer.end = t22;
                if (t22 > t17->eventsBuffer.poolSize) {
                    t17->eventsBuffer.end = 0;
                }
                t17->eventsBuffer.poolUsed = t17->eventsBuffer.poolUsed + 1;
            }
            return;
        } else {
            t23 = t17->states[t19 - 1];
            if (t23 && t17->eventsBuffer.poolUsed < t17->eventsBuffer.poolSize) {
                t17->eventsBuffer.eventsPool[t17->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                t17->eventsBuffer.eventsPool[t17->eventsBuffer.end].fromState = t23;
                t17->eventsBuffer.eventsPool[t17->eventsBuffer.end].toState = 0;
                t17->eventsBuffer.eventsPool[t17->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                t24 = t17->eventsBuffer.end + 1;
                t17->eventsBuffer.end = t24;
                if (t24 > t17->eventsBuffer.poolSize) {
                    t17->eventsBuffer.end = 0;
                }
                t17->eventsBuffer.poolUsed = t17->eventsBuffer.poolUsed + 1;
            }
            return;
        }
    } else {
        return;
    }
}
#endif

// 0x80118A80, size 0x34, line 637
void zGenericNShotAnimationState::Enter(zNPCBase *a0) {
    this->zGenericAnimStateWSteering::Enter(a0);
    this->curRepeats = 0;
}

#ifdef NON_MATCHING
// 0x80118AC0, size 0x3F4, line 644. Compiles, but does not match the original code.
void zGenericNShotAnimationState::Update(zNPCBase *owner, float dt) {
    float t6;
    zNPCEntity *t1;
    float v5;
    xEntFrame *t2;
    float t3;
    float t4;
    float t5;
    float v4;
    float v1;
    float v2;
    float t7;
    float v3;
    zGenericStatesLeanData *t8;
    float t9;
    float t10;
    float t11;
    float v6;
    float v13;
    float t12;
    float v7;
    float v9;
    float v8;
    float t13;
    float v10;
    float v12;
    float v11;
    xModelInstance *t14;
    unsigned int t15;
    xModelInstance *t16;
    int v17;
    int v16;
    int v15;
    int v14;
    unsigned int t17;
    unsigned int t18;
    zNPCStateMachine *t19;
    int t20;
    int t21;
    int v18;
    int v19;
    zNPCStateOld **t23;
    int t24;
    zNPCStateOld *t25;
    int t26;
    if (this->steeringParams) {
        owner->npcSteeringOld->ApplySteering(owner->npcEntity, dt);
    }
    if (this->stateFlags & 128) {
        t1 = owner->npcEntity;
        if (dt < 1e-05f) {
            v5 = 0.0f;
        } else {
            t2 = t1->frame;
            t3 = t2->mat.at.z;
            t4 = t2->mat.at.x;
            t5 = t2->oldmat.at.x * t4 + t2->oldmat.at.z * t3;
            t6 = t2->oldmat.right.x * t4 + t2->oldmat.right.z * t3;
            if (1.0f == t5) {
                v4 = 0.0f;
            } else {
                if (t5 > 1.0f) {
                    v1 = 1.0f;
                } else {
                    v1 = t5;
                }
                if (v1 < -1.0f) {
                    v2 = -1.0f;
                } else {
                    v2 = v1;
                }
                t7 = (float)acos(v2);
                if (t6 < 0.0f) {
                    v3 = t7 * -1.0f;
                } else {
                    v3 = t7;
                }
                v4 = v3 * (1.0f / dt);
            }
            v5 = v4;
        }
        t8 = this->leanData;
        t9 = -v5;
        t10 = t8->leanMinTurnRate;
        t11 = t8->leanMaxTurnRate - t10;
        if (t11 < 1e-05f) {
            v6 = 1e-05f;
        } else {
            v6 = t11;
        }
        if (t9 > 0.0f) {
            t12 = (t9 - t10) / v6;
            if (t12 < 1.0f) {
                v7 = t12;
            } else {
                v7 = 1.0f;
            }
            if (0.0f > v7) {
                v9 = 0.0f;
            } else {
                if (t12 < 1.0f) {
                    v8 = t12;
                } else {
                    v8 = 1.0f;
                }
                v9 = v8;
            }
            v13 = v9;
        } else {
            t13 = (t9 + t10) / v6;
            if (t13 < 0.0f) {
                v10 = t13;
            } else {
                v10 = 0.0f;
            }
            if (-1.0f > v10) {
                v12 = -1.0f;
            } else {
                if (t13 < 0.0f) {
                    v11 = t13;
                } else {
                    v11 = 0.0f;
                }
                v12 = v11;
            }
            v13 = v12;
        }
        t14 = t1->model;
        if (t14 && t14->Anim && t14->Anim->Single) {
            t14->Anim->Single->BilinearLerp[0] = 1.0f + v13;
        }
    }
    t15 = this->animStateID;
    t16 = owner->npcEntity->model;
    if (t16 && t16->Anim && t16->Anim->Single && t16->Anim->Single->State && t16->Anim->Single->State->Data) {
        if (t15 && t15 != t16->Anim->Single->State->ID) {
            v16 = 0;
        } else {
            if (t16->Anim->Single->State->Flags & 112) {
                v15 = 0;
            } else {
                if (t16->Anim->Single->Time >= t16->Anim->Single->State->Data->Duration && 0.0f == t16->Anim->Single->CurrentSpeed) {
                    v14 = 1;
                } else {
                    v14 = 0;
                }
                v15 = v14;
            }
            v16 = v15;
        }
        v17 = v16;
    } else {
        v17 = 0;
    }
    if (v17) {
        t17 = this->totalRepeats;
        t18 = this->curRepeats + 1;
        this->curRepeats = t18;
        if (t18 >= t17) {
            t19 = this->stateMachine;
            t20 = this->stateEnum;
            t21 = t19->numberOfStates;
            if (t21 > 0) {
                v18 = 0;
                v19 = 0;
                for (int i22 = 0; i22 < t21; i22++) {
                    t23 = t19->states;
                    if (t20 == *(int *)*(int *)((char *)t23 + v19)) {
                        v19 = (int)t23[v18];
                        goto lab59_1;
                    }
                    v18++;
                    v19 += 4;
                }
                v19 = (int)t19->states[t21 - 1];
                lab59_1:;
                if (v19 && t19->eventsBuffer.poolUsed < t19->eventsBuffer.poolSize) {
                    t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                    t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].fromState = (zNPCStateOld *)v19;
                    t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].toState = 0;
                    t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                    t24 = t19->eventsBuffer.end + 1;
                    t19->eventsBuffer.end = t24;
                    if (t24 > t19->eventsBuffer.poolSize) {
                        t19->eventsBuffer.end = 0;
                    }
                    t19->eventsBuffer.poolUsed = t19->eventsBuffer.poolUsed + 1;
                }
                return;
            } else {
                t25 = t19->states[t21 - 1];
                if (t25 && t19->eventsBuffer.poolUsed < t19->eventsBuffer.poolSize) {
                    t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                    t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].fromState = t25;
                    t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].toState = 0;
                    t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                    t26 = t19->eventsBuffer.end + 1;
                    t19->eventsBuffer.end = t26;
                    if (t26 > t19->eventsBuffer.poolSize) {
                        t19->eventsBuffer.end = 0;
                    }
                    t19->eventsBuffer.poolUsed = t19->eventsBuffer.poolUsed + 1;
                }
                return;
            }
        } else {
            this->Activate(owner);
            return;
        }
    } else {
        return;
    }
}
#endif

// 0x80118EC0, size 0x10, line 678
void zGenericTimerState::Enter(zNPCBase *a0) {
    this->stateTime = 0.0f;
    this->zGenericAnimStateWSteering::Enter(a0);
}

#ifdef NON_MATCHING
// 0x80118ED0, size 0x220, line 685. Compiles, but does not match the original code.
void zGenericTimerState::Update(zNPCBase *owner, float dt) {
    zNPCSteeringGenericParams *t1 = this->steeringParams;
    this->stateTime = this->stateTime + dt;
    if (t1) {
        owner->npcSteeringOld->ApplySteering(owner->npcEntity, dt);
    }
    if (this->stateFlags & 128) {
        zNPCEntity *t2 = owner->npcEntity;
        float v5;
        if (dt < 1e-05f) {
            v5 = 0.0f;
        } else {
            xEntFrame *t3 = t2->frame;
            float t4 = t3->mat.at.z;
            float t5 = t3->mat.at.x;
            float t6 = t3->oldmat.at.x * t5 + t3->oldmat.at.z * t4;
            float t7 = t3->oldmat.right.x * t5 + t3->oldmat.right.z * t4;
            float v4;
            if (1.0f == t6) {
                v4 = 0.0f;
            } else {
                float v1;
                if (t6 > 1.0f) {
                    v1 = 1.0f;
                } else {
                    v1 = t6;
                }
                float v2;
                if (v1 < -1.0f) {
                    v2 = -1.0f;
                } else {
                    v2 = v1;
                }
                float t8 = (float)acos(v2);
                float v3;
                if (t7 < 0.0f) {
                    v3 = t8 * -1.0f;
                } else {
                    v3 = t8;
                }
                v4 = v3 * (1.0f / dt);
            }
            v5 = v4;
        }
        zGenericStatesLeanData *t9 = this->leanData;
        float t10 = -v5;
        float t11 = t9->leanMinTurnRate;
        float t12 = t9->leanMaxTurnRate - t11;
        float v6;
        if (t12 < 1e-05f) {
            v6 = 1e-05f;
        } else {
            v6 = t12;
        }
        float v13;
        if (t10 > 0.0f) {
            float t13 = (t10 - t11) / v6;
            float v7;
            if (t13 < 1.0f) {
                v7 = t13;
            } else {
                v7 = 1.0f;
            }
            float v9;
            if (0.0f > v7) {
                v9 = 0.0f;
            } else {
                float v8;
                if (t13 < 1.0f) {
                    v8 = t13;
                } else {
                    v8 = 1.0f;
                }
                v9 = v8;
            }
            v13 = v9;
        } else {
            float t14 = (t10 + t11) / v6;
            float v10;
            if (t14 < 0.0f) {
                v10 = t14;
            } else {
                v10 = 0.0f;
            }
            float v12;
            if (-1.0f > v10) {
                v12 = -1.0f;
            } else {
                float v11;
                if (t14 < 0.0f) {
                    v11 = t14;
                } else {
                    v11 = 0.0f;
                }
                v12 = v11;
            }
            v13 = v12;
        }
        xModelInstance *t15 = t2->model;
        if (t15 && t15->Anim && t15->Anim->Single) {
            t15->Anim->Single->BilinearLerp[0] = 1.0f + v13;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801190F0, size 0x120, line 692. Compiles, but does not match the original code.
void zGenericTimerState::CheckTransitions(zNPCBase *a0, eCheckTrasitionStatus a1) {
    int t5;
    int t7;
    zNPCStateMachine *t1;
    int v1;
    int t2;
    zNPCStateOld *v2;
    zNPCStateOld *t6;
    int t3;
    if (!(this->stateEndTime >= 0.0f)) {
        return;
    }
    if (!(this->stateTime >= this->stateEndTime)) {
        return;
    }
    t1 = this->stateMachine;
    t2 = this->stateEnum;
    t3 = t1->numberOfStates;
    if (t3 > 0) {
        v1 = 0;
        for (int i4 = 0; i4 < t3; i4++) {
            if (t2 == t1->states[v1]->stateEnum) {
                v2 = t1->states[v1];
                goto lab7_1;
            }
            v1++;
        }
        v2 = t1->states[t3 - 1];
        lab7_1:;
        if (!v2) {
            return;
        }
        if (t1->eventsBuffer.poolUsed >= t1->eventsBuffer.poolSize) {
            return;
        }
        t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].transitionType = (eStateTransitionType)2;
        t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].fromState = v2;
        t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].toState = 0;
        t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].popMsg = (eStatePopMsg)12;
        t5 = t1->eventsBuffer.end + 1;
        t1->eventsBuffer.end = t5;
        if (t5 > t1->eventsBuffer.poolSize) {
            t1->eventsBuffer.end = 0;
        }
        t1->eventsBuffer.poolUsed = t1->eventsBuffer.poolUsed + 1;
        return;
    } else {
        t6 = t1->states[t3 - 1];
        if (!t6) {
            return;
        }
        if (t1->eventsBuffer.poolUsed >= t1->eventsBuffer.poolSize) {
            return;
        }
        t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].transitionType = (eStateTransitionType)2;
        t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].fromState = t6;
        t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].toState = 0;
        t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].popMsg = (eStatePopMsg)12;
        t7 = t1->eventsBuffer.end + 1;
        t1->eventsBuffer.end = t7;
        if (t7 > t1->eventsBuffer.poolSize) {
            t1->eventsBuffer.end = 0;
        }
        t1->eventsBuffer.poolUsed = t1->eventsBuffer.poolUsed + 1;
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80119210, size 0x29C, line 709. Compiles, but does not match the original code.
void zGenericFleeState::CheckTransitions(zNPCBase *a0, eCheckTrasitionStatus a1) {
    int t1;
    float v1;
    int t2;
    float t4;
    xVec3 *checkPos;
    float t5;
    float t6;
    int t7;
    int t8;
    int t9;
    int v3;
    int v2;
    int t11;
    int t12;
    int t13;
    int t14;
    int t15;
    int t16;
    int v5;
    int v4;
    int t18;
    int t19;
    int t20;
    t1 = *(int *)((char *)*(int *)((char *)a0 + 0x58) + 0x58);
    if (*(float *)((char *)*(int *)((char *)a0 + 0x58) + 0xfc) > *(float *)((char *)*(int *)((char *)a0 + 0x58) + 0x104)) {
        v1 = *(float *)((char *)*(int *)((char *)a0 + 0x58) + 0xfc);
    } else {
        v1 = *(float *)((char *)*(int *)((char *)a0 + 0x58) + 0x104);
    }
    t2 = *(int *)((char *)this + 0x50);
    t4 = *(float *)((char *)this + 0x5c) + v1;
    if (t2 & 4) {
        checkPos = (xVec3 *)((char *)this + 0x2c);
    } else {
        checkPos = (xVec3 *)*(int *)((char *)this + 0x44);
    }
    t5 = *(float *)((char *)checkPos + 0x8) - *(float *)((char *)t1 + 0x38);
    t6 = *(float *)checkPos - *(float *)((char *)t1 + 0x30);
    if (t6 * t6 + t5 * t5 > t4 * t4) {
        t7 = *(int *)((char *)this + 0x4);
        t8 = *(int *)this;
        t9 = *(int *)((char *)t7 + 0x20);
        if (t9 > 0) {
            v2 = 0;
            for (int i10 = 0; i10 < t9; i10++) {
                if (t8 == *(int *)*(int *)((char *)*(int *)((char *)t7 + 0x24) + v2 * 4)) {
                    v3 = *(int *)((char *)*(int *)((char *)t7 + 0x24) + v2 * 4);
                    goto lab13_1;
                }
                v2++;
            }
            v3 = *(int *)((char *)*(int *)((char *)t7 + 0x24) + (t9 - 1) * 4);
            lab13_1:;
            if (v3 && *(int *)((char *)t7 + 0x10) < *(int *)((char *)t7 + 0xc)) {
                *(int *)((char *)(*(int *)((char *)t7 + 0x8) + (*(int *)((char *)t7 + 0x18) << 4)) + 0x8) = 2;
                *(int *)((char *)*(int *)((char *)t7 + 0x8) + *(int *)((char *)t7 + 0x18) * 16) = v3;
                *(int *)((char *)(*(int *)((char *)t7 + 0x8) + (*(int *)((char *)t7 + 0x18) << 4)) + 0x4) = 0;
                *(int *)((char *)(*(int *)((char *)t7 + 0x8) + (*(int *)((char *)t7 + 0x18) << 4)) + 0xc) = 9;
                t11 = *(int *)((char *)t7 + 0x18) + 1;
                *(int *)((char *)t7 + 0x18) = t11;
                if (t11 > *(int *)((char *)t7 + 0xc)) {
                    *(int *)((char *)t7 + 0x18) = 0;
                }
                *(int *)((char *)t7 + 0x10) = *(int *)((char *)t7 + 0x10) + 1;
            }
            return;
        } else {
            t12 = *(int *)((char *)*(int *)((char *)t7 + 0x24) + (t9 - 1) * 4);
            if (t12 && *(int *)((char *)t7 + 0x10) < *(int *)((char *)t7 + 0xc)) {
                *(int *)((char *)(*(int *)((char *)t7 + 0x8) + (*(int *)((char *)t7 + 0x18) << 4)) + 0x8) = 2;
                *(int *)((char *)*(int *)((char *)t7 + 0x8) + *(int *)((char *)t7 + 0x18) * 16) = t12;
                *(int *)((char *)(*(int *)((char *)t7 + 0x8) + (*(int *)((char *)t7 + 0x18) << 4)) + 0x4) = 0;
                *(int *)((char *)(*(int *)((char *)t7 + 0x8) + (*(int *)((char *)t7 + 0x18) << 4)) + 0xc) = 9;
                t13 = *(int *)((char *)t7 + 0x18) + 1;
                *(int *)((char *)t7 + 0x18) = t13;
                if (t13 > *(int *)((char *)t7 + 0xc)) {
                    *(int *)((char *)t7 + 0x18) = 0;
                }
                *(int *)((char *)t7 + 0x10) = *(int *)((char *)t7 + 0x10) + 1;
            }
            return;
        }
    } else {
        if (t2 & 256 && *(float *)((char *)this + 0x54) >= *(float *)((char *)this + 0x58)) {
            t14 = *(int *)((char *)this + 0x4);
            t15 = *(int *)this;
            t16 = *(int *)((char *)t14 + 0x20);
            if (t16 > 0) {
                v4 = 0;
                for (int i17 = 0; i17 < t16; i17++) {
                    if (t15 == *(int *)*(int *)((char *)*(int *)((char *)t14 + 0x24) + v4 * 4)) {
                        v5 = *(int *)((char *)*(int *)((char *)t14 + 0x24) + v4 * 4);
                        goto lab26_2;
                    }
                    v4++;
                }
                v5 = *(int *)((char *)*(int *)((char *)t14 + 0x24) + (t16 - 1) * 4);
                lab26_2:;
                if (v5 && *(int *)((char *)t14 + 0x10) < *(int *)((char *)t14 + 0xc)) {
                    *(int *)((char *)(*(int *)((char *)t14 + 0x8) + (*(int *)((char *)t14 + 0x18) << 4)) + 0x8) = 2;
                    *(int *)((char *)*(int *)((char *)t14 + 0x8) + *(int *)((char *)t14 + 0x18) * 16) = v5;
                    *(int *)((char *)(*(int *)((char *)t14 + 0x8) + (*(int *)((char *)t14 + 0x18) << 4)) + 0x4) = 0;
                    *(int *)((char *)(*(int *)((char *)t14 + 0x8) + (*(int *)((char *)t14 + 0x18) << 4)) + 0xc) = 12;
                    t18 = *(int *)((char *)t14 + 0x18) + 1;
                    *(int *)((char *)t14 + 0x18) = t18;
                    if (t18 > *(int *)((char *)t14 + 0xc)) {
                        *(int *)((char *)t14 + 0x18) = 0;
                    }
                    *(int *)((char *)t14 + 0x10) = *(int *)((char *)t14 + 0x10) + 1;
                }
                return;
            } else {
                t19 = *(int *)((char *)*(int *)((char *)t14 + 0x24) + (t16 - 1) * 4);
                if (t19 && *(int *)((char *)t14 + 0x10) < *(int *)((char *)t14 + 0xc)) {
                    *(int *)((char *)(*(int *)((char *)t14 + 0x8) + (*(int *)((char *)t14 + 0x18) << 4)) + 0x8) = 2;
                    *(int *)((char *)*(int *)((char *)t14 + 0x8) + *(int *)((char *)t14 + 0x18) * 16) = t19;
                    *(int *)((char *)(*(int *)((char *)t14 + 0x8) + (*(int *)((char *)t14 + 0x18) << 4)) + 0x4) = 0;
                    *(int *)((char *)(*(int *)((char *)t14 + 0x8) + (*(int *)((char *)t14 + 0x18) << 4)) + 0xc) = 12;
                    t20 = *(int *)((char *)t14 + 0x18) + 1;
                    *(int *)((char *)t14 + 0x18) = t20;
                    if (t20 > *(int *)((char *)t14 + 0xc)) {
                        *(int *)((char *)t14 + 0x18) = 0;
                    }
                    *(int *)((char *)t14 + 0x10) = *(int *)((char *)t14 + 0x10) + 1;
                }
                return;
            }
        } else {
            return;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801194B0, size 0x254, line 768. Compiles, but does not match the original code.
void zGenericSequencerState::Enter(zNPCBase *a0) {
    int t1;
    int t2;
    int t3;
    int v1;
    int v2;
    int t5;
    int t6;
    int t7;
    int t8;
    int t9;
    int t10;
    int t11;
    int v5;
    int v3;
    int v4;
    int v6;
    int v7;
    int t14;
    int t15;
    int t16;
    int t17;
    int t18;
    int v8;
    int v9;
    int t20;
    int t21;
    int t22;
    if (!*(int *)((char *)this + 0x38)) {
        t1 = *(int *)((char *)this + 0x4);
        t2 = *(int *)this;
        t3 = *(int *)((char *)t1 + 0x20);
        if (t3 > 0) {
            v1 = 0;
            v2 = 0;
            for (int i4 = 0; i4 < t3; i4++) {
                if (t2 == *(int *)*(int *)((char *)*(int *)((char *)t1 + 0x24) + v2)) {
                    v2 = *(int *)((char *)*(int *)((char *)t1 + 0x24) + v1 * 4);
                    goto lab7_1;
                }
                v1++;
                v2 += 4;
            }
            v2 = *(int *)((char *)*(int *)((char *)t1 + 0x24) + (t3 - 1) * 4);
            lab7_1:;
            if (!v2) {
                return;
            }
            if (*(int *)((char *)t1 + 0x10) >= *(int *)((char *)t1 + 0xc)) {
                return;
            }
            *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0x8) = 2;
            *(int *)((char *)*(int *)((char *)t1 + 0x8) + *(int *)((char *)t1 + 0x18) * 16) = v2;
            *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0x4) = 0;
            *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0xc) = 0;
            t5 = *(int *)((char *)t1 + 0x18) + 1;
            *(int *)((char *)t1 + 0x18) = t5;
            if (t5 > *(int *)((char *)t1 + 0xc)) {
                *(int *)((char *)t1 + 0x18) = 0;
            }
            *(int *)((char *)t1 + 0x10) = *(int *)((char *)t1 + 0x10) + 1;
            return;
        } else {
            t6 = *(int *)((char *)*(int *)((char *)t1 + 0x24) + (t3 - 1) * 4);
            if (!t6) {
                return;
            }
            if (*(int *)((char *)t1 + 0x10) >= *(int *)((char *)t1 + 0xc)) {
                return;
            }
            *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0x8) = 2;
            *(int *)((char *)*(int *)((char *)t1 + 0x8) + *(int *)((char *)t1 + 0x18) * 16) = t6;
            *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0x4) = 0;
            *(int *)((char *)(*(int *)((char *)t1 + 0x8) + (*(int *)((char *)t1 + 0x18) << 4)) + 0xc) = 0;
            t7 = *(int *)((char *)t1 + 0x18) + 1;
            *(int *)((char *)t1 + 0x18) = t7;
            if (t7 > *(int *)((char *)t1 + 0xc)) {
                *(int *)((char *)t1 + 0x18) = 0;
            }
            *(int *)((char *)t1 + 0x10) = *(int *)((char *)t1 + 0x10) + 1;
            return;
        }
    } else {
        *(int *)((char *)this + 0x3c) = 0;
        t8 = *(int *)((char *)this + 0x4);
        t9 = *(int *)((char *)this + 0x18);
        t10 = *(int *)((char *)t8 + 0x20);
        t11 = *(int *)this;
        if (t10 > 0) {
            v3 = 0;
            v4 = t11;
            for (int i12 = 0; i12 < t10; i12++) {
                if (v4 == *(int *)*(int *)((char *)*(int *)((char *)t8 + 0x24) + v3 * 4)) {
                    v4 = *(int *)((char *)*(int *)((char *)t8 + 0x24) + v3 * 4);
                    v5 = *(int *)((char *)t8 + 0x24);
                    goto lab17_2;
                }
                v3++;
            }
            v4 = *(int *)((char *)*(int *)((char *)t8 + 0x24) + (t10 - 1) * 4);
            v5 = *(int *)((char *)t8 + 0x24);
            lab17_2:;
            if (!v4) {
                return;
            }
            if (t10 > 0) {
                v6 = v5;
                v7 = 0;
                for (int i13 = 0; i13 < t10; i13++) {
                    if (t9 == *(int *)*(int *)v6) {
                        v7 = *(int *)((char *)v5 + v7 * 4);
                        goto lab23_3;
                    }
                    v6 += 4;
                    v7++;
                }
                v7 = *(int *)((char *)v5 + (t10 - 1) * 4);
                lab23_3:;
                if (!v7) {
                    return;
                }
                if (*(int *)((char *)t8 + 0x10) >= *(int *)((char *)t8 + 0xc)) {
                    return;
                }
                *(int *)((char *)(*(int *)((char *)t8 + 0x8) + (*(int *)((char *)t8 + 0x18) << 4)) + 0x8) = 1;
                *(int *)((char *)*(int *)((char *)t8 + 0x8) + *(int *)((char *)t8 + 0x18) * 16) = v4;
                *(int *)((char *)(*(int *)((char *)t8 + 0x8) + (*(int *)((char *)t8 + 0x18) << 4)) + 0x4) = v7;
                *(int *)((char *)(*(int *)((char *)t8 + 0x8) + (*(int *)((char *)t8 + 0x18) << 4)) + 0xc) = 0;
                t14 = *(int *)((char *)t8 + 0x18) + 1;
                *(int *)((char *)t8 + 0x18) = t14;
                if (t14 > *(int *)((char *)t8 + 0xc)) {
                    *(int *)((char *)t8 + 0x18) = 0;
                }
                *(int *)((char *)t8 + 0x10) = *(int *)((char *)t8 + 0x10) + 1;
                return;
            } else {
                t15 = *(int *)((char *)v5 + (t10 - 1) * 4);
                if (!t15) {
                    return;
                }
                if (*(int *)((char *)t8 + 0x10) >= *(int *)((char *)t8 + 0xc)) {
                    return;
                }
                *(int *)((char *)(*(int *)((char *)t8 + 0x8) + (*(int *)((char *)t8 + 0x18) << 4)) + 0x8) = 1;
                *(int *)((char *)*(int *)((char *)t8 + 0x8) + *(int *)((char *)t8 + 0x18) * 16) = v4;
                *(int *)((char *)(*(int *)((char *)t8 + 0x8) + (*(int *)((char *)t8 + 0x18) << 4)) + 0x4) = t15;
                *(int *)((char *)(*(int *)((char *)t8 + 0x8) + (*(int *)((char *)t8 + 0x18) << 4)) + 0xc) = 0;
                t16 = *(int *)((char *)t8 + 0x18) + 1;
                *(int *)((char *)t8 + 0x18) = t16;
                if (t16 > *(int *)((char *)t8 + 0xc)) {
                    *(int *)((char *)t8 + 0x18) = 0;
                }
                *(int *)((char *)t8 + 0x10) = *(int *)((char *)t8 + 0x10) + 1;
                return;
            }
        } else {
            t17 = *(int *)((char *)t8 + 0x24);
            t18 = *(int *)((char *)t17 + (t10 - 1) * 4);
            if (!t18) {
                return;
            }
            if (t10 > 0) {
                v8 = t17;
                v9 = 0;
                for (int i19 = 0; i19 < t10; i19++) {
                    if (t9 == *(int *)*(int *)v8) {
                        v9 = *(int *)((char *)t17 + v9 * 4);
                        goto lab23_4;
                    }
                    v8 += 4;
                    v9++;
                }
                v9 = *(int *)((char *)t17 + (t10 - 1) * 4);
                lab23_4:;
                if (!v9) {
                    return;
                }
                if (*(int *)((char *)t8 + 0x10) >= *(int *)((char *)t8 + 0xc)) {
                    return;
                }
                *(int *)((char *)(*(int *)((char *)t8 + 0x8) + (*(int *)((char *)t8 + 0x18) << 4)) + 0x8) = 1;
                *(int *)((char *)*(int *)((char *)t8 + 0x8) + *(int *)((char *)t8 + 0x18) * 16) = t18;
                *(int *)((char *)(*(int *)((char *)t8 + 0x8) + (*(int *)((char *)t8 + 0x18) << 4)) + 0x4) = v9;
                *(int *)((char *)(*(int *)((char *)t8 + 0x8) + (*(int *)((char *)t8 + 0x18) << 4)) + 0xc) = 0;
                t20 = *(int *)((char *)t8 + 0x18) + 1;
                *(int *)((char *)t8 + 0x18) = t20;
                if (t20 > *(int *)((char *)t8 + 0xc)) {
                    *(int *)((char *)t8 + 0x18) = 0;
                }
                *(int *)((char *)t8 + 0x10) = *(int *)((char *)t8 + 0x10) + 1;
                return;
            } else {
                t21 = *(int *)((char *)t17 + (t10 - 1) * 4);
                if (!t21) {
                    return;
                }
                if (*(int *)((char *)t8 + 0x10) >= *(int *)((char *)t8 + 0xc)) {
                    return;
                }
                *(int *)((char *)(*(int *)((char *)t8 + 0x8) + (*(int *)((char *)t8 + 0x18) << 4)) + 0x8) = 1;
                *(int *)((char *)*(int *)((char *)t8 + 0x8) + *(int *)((char *)t8 + 0x18) * 16) = t18;
                *(int *)((char *)(*(int *)((char *)t8 + 0x8) + (*(int *)((char *)t8 + 0x18) << 4)) + 0x4) = t21;
                *(int *)((char *)(*(int *)((char *)t8 + 0x8) + (*(int *)((char *)t8 + 0x18) << 4)) + 0xc) = 0;
                t22 = *(int *)((char *)t8 + 0x18) + 1;
                *(int *)((char *)t8 + 0x18) = t22;
                if (t22 > *(int *)((char *)t8 + 0xc)) {
                    *(int *)((char *)t8 + 0x18) = 0;
                }
                *(int *)((char *)t8 + 0x10) = *(int *)((char *)t8 + 0x10) + 1;
                return;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80119860, size 0x25C, line 786. Compiles, but does not match the original code.
void zGenericSequencerState::Resume(zNPCBase *a0, eStatePopMsg a1, int a2) {
    int t1;
    int t2;
    int t3;
    int t4;
    int t5;
    int v1;
    int v2;
    int t7;
    int t8;
    int t9;
    int t10;
    int t11;
    int t12;
    int t13;
    int v5;
    int v3;
    int v4;
    int v6;
    int v7;
    int t16;
    int t17;
    int t18;
    int t19;
    int t20;
    int v8;
    int v9;
    int t22;
    int t23;
    int t24;
    t1 = *(int *)((char *)this + 0x38);
    t2 = *(int *)((char *)this + 0x3c) + 1;
    *(int *)((char *)this + 0x3c) = t2;
    if (t2 >= t1) {
        t3 = *(int *)((char *)this + 0x4);
        t4 = *(int *)this;
        t5 = *(int *)((char *)t3 + 0x20);
        if (t5 > 0) {
            v1 = 0;
            v2 = 0;
            for (int i6 = 0; i6 < t5; i6++) {
                if (t4 == *(int *)*(int *)((char *)*(int *)((char *)t3 + 0x24) + v2)) {
                    v2 = *(int *)((char *)*(int *)((char *)t3 + 0x24) + v1 * 4);
                    goto lab6_1;
                }
                v1++;
                v2 += 4;
            }
            v2 = *(int *)((char *)*(int *)((char *)t3 + 0x24) + (t5 - 1) * 4);
            lab6_1:;
            if (!v2) {
                return;
            }
            if (*(int *)((char *)t3 + 0x10) >= *(int *)((char *)t3 + 0xc)) {
                return;
            }
            *(int *)((char *)(*(int *)((char *)t3 + 0x8) + (*(int *)((char *)t3 + 0x18) << 4)) + 0x8) = 2;
            *(int *)((char *)*(int *)((char *)t3 + 0x8) + *(int *)((char *)t3 + 0x18) * 16) = v2;
            *(int *)((char *)(*(int *)((char *)t3 + 0x8) + (*(int *)((char *)t3 + 0x18) << 4)) + 0x4) = 0;
            *(int *)((char *)(*(int *)((char *)t3 + 0x8) + (*(int *)((char *)t3 + 0x18) << 4)) + 0xc) = 0;
            t7 = *(int *)((char *)t3 + 0x18) + 1;
            *(int *)((char *)t3 + 0x18) = t7;
            if (t7 > *(int *)((char *)t3 + 0xc)) {
                *(int *)((char *)t3 + 0x18) = 0;
            }
            *(int *)((char *)t3 + 0x10) = *(int *)((char *)t3 + 0x10) + 1;
            return;
        } else {
            t8 = *(int *)((char *)*(int *)((char *)t3 + 0x24) + (t5 - 1) * 4);
            if (!t8) {
                return;
            }
            if (*(int *)((char *)t3 + 0x10) >= *(int *)((char *)t3 + 0xc)) {
                return;
            }
            *(int *)((char *)(*(int *)((char *)t3 + 0x8) + (*(int *)((char *)t3 + 0x18) << 4)) + 0x8) = 2;
            *(int *)((char *)*(int *)((char *)t3 + 0x8) + *(int *)((char *)t3 + 0x18) * 16) = t8;
            *(int *)((char *)(*(int *)((char *)t3 + 0x8) + (*(int *)((char *)t3 + 0x18) << 4)) + 0x4) = 0;
            *(int *)((char *)(*(int *)((char *)t3 + 0x8) + (*(int *)((char *)t3 + 0x18) << 4)) + 0xc) = 0;
            t9 = *(int *)((char *)t3 + 0x18) + 1;
            *(int *)((char *)t3 + 0x18) = t9;
            if (t9 > *(int *)((char *)t3 + 0xc)) {
                *(int *)((char *)t3 + 0x18) = 0;
            }
            *(int *)((char *)t3 + 0x10) = *(int *)((char *)t3 + 0x10) + 1;
            return;
        }
    } else {
        t10 = *(int *)((char *)this + 0x4);
        t11 = *(int *)this;
        t12 = *(int *)((char *)t10 + 0x20);
        t13 = *(int *)((char *)&this[t2] + 0x18);
        if (t12 > 0) {
            v3 = 0;
            v4 = 0;
            for (int i14 = 0; i14 < t12; i14++) {
                if (t11 == *(int *)*(int *)((char *)*(int *)((char *)t10 + 0x24) + v3)) {
                    v4 = *(int *)((char *)*(int *)((char *)t10 + 0x24) + v4 * 4);
                    v5 = *(int *)((char *)t10 + 0x24);
                    goto lab16_2;
                }
                v3 += 4;
                v4++;
            }
            v4 = *(int *)((char *)*(int *)((char *)t10 + 0x24) + (t12 - 1) * 4);
            v5 = *(int *)((char *)t10 + 0x24);
            lab16_2:;
            if (!v4) {
                return;
            }
            if (t12 > 0) {
                v6 = v5;
                v7 = 0;
                for (int i15 = 0; i15 < t12; i15++) {
                    if (t13 == *(int *)*(int *)v6) {
                        v7 = *(int *)((char *)v5 + v7 * 4);
                        goto lab22_3;
                    }
                    v6 += 4;
                    v7++;
                }
                v7 = *(int *)((char *)v5 + (t12 - 1) * 4);
                lab22_3:;
                if (!v7) {
                    return;
                }
                if (*(int *)((char *)t10 + 0x10) >= *(int *)((char *)t10 + 0xc)) {
                    return;
                }
                *(int *)((char *)(*(int *)((char *)t10 + 0x8) + (*(int *)((char *)t10 + 0x18) << 4)) + 0x8) = 1;
                *(int *)((char *)*(int *)((char *)t10 + 0x8) + *(int *)((char *)t10 + 0x18) * 16) = v4;
                *(int *)((char *)(*(int *)((char *)t10 + 0x8) + (*(int *)((char *)t10 + 0x18) << 4)) + 0x4) = v7;
                *(int *)((char *)(*(int *)((char *)t10 + 0x8) + (*(int *)((char *)t10 + 0x18) << 4)) + 0xc) = 0;
                t16 = *(int *)((char *)t10 + 0x18) + 1;
                *(int *)((char *)t10 + 0x18) = t16;
                if (t16 > *(int *)((char *)t10 + 0xc)) {
                    *(int *)((char *)t10 + 0x18) = 0;
                }
                *(int *)((char *)t10 + 0x10) = *(int *)((char *)t10 + 0x10) + 1;
                return;
            } else {
                t17 = *(int *)((char *)v5 + (t12 - 1) * 4);
                if (!t17) {
                    return;
                }
                if (*(int *)((char *)t10 + 0x10) >= *(int *)((char *)t10 + 0xc)) {
                    return;
                }
                *(int *)((char *)(*(int *)((char *)t10 + 0x8) + (*(int *)((char *)t10 + 0x18) << 4)) + 0x8) = 1;
                *(int *)((char *)*(int *)((char *)t10 + 0x8) + *(int *)((char *)t10 + 0x18) * 16) = v4;
                *(int *)((char *)(*(int *)((char *)t10 + 0x8) + (*(int *)((char *)t10 + 0x18) << 4)) + 0x4) = t17;
                *(int *)((char *)(*(int *)((char *)t10 + 0x8) + (*(int *)((char *)t10 + 0x18) << 4)) + 0xc) = 0;
                t18 = *(int *)((char *)t10 + 0x18) + 1;
                *(int *)((char *)t10 + 0x18) = t18;
                if (t18 > *(int *)((char *)t10 + 0xc)) {
                    *(int *)((char *)t10 + 0x18) = 0;
                }
                *(int *)((char *)t10 + 0x10) = *(int *)((char *)t10 + 0x10) + 1;
                return;
            }
        } else {
            t19 = *(int *)((char *)t10 + 0x24);
            t20 = *(int *)((char *)t19 + (t12 - 1) * 4);
            if (!t20) {
                return;
            }
            if (t12 > 0) {
                v8 = t19;
                v9 = 0;
                for (int i21 = 0; i21 < t12; i21++) {
                    if (t13 == *(int *)*(int *)v8) {
                        v9 = *(int *)((char *)t19 + v9 * 4);
                        goto lab22_4;
                    }
                    v8 += 4;
                    v9++;
                }
                v9 = *(int *)((char *)t19 + (t12 - 1) * 4);
                lab22_4:;
                if (!v9) {
                    return;
                }
                if (*(int *)((char *)t10 + 0x10) >= *(int *)((char *)t10 + 0xc)) {
                    return;
                }
                *(int *)((char *)(*(int *)((char *)t10 + 0x8) + (*(int *)((char *)t10 + 0x18) << 4)) + 0x8) = 1;
                *(int *)((char *)*(int *)((char *)t10 + 0x8) + *(int *)((char *)t10 + 0x18) * 16) = t20;
                *(int *)((char *)(*(int *)((char *)t10 + 0x8) + (*(int *)((char *)t10 + 0x18) << 4)) + 0x4) = v9;
                *(int *)((char *)(*(int *)((char *)t10 + 0x8) + (*(int *)((char *)t10 + 0x18) << 4)) + 0xc) = 0;
                t22 = *(int *)((char *)t10 + 0x18) + 1;
                *(int *)((char *)t10 + 0x18) = t22;
                if (t22 > *(int *)((char *)t10 + 0xc)) {
                    *(int *)((char *)t10 + 0x18) = 0;
                }
                *(int *)((char *)t10 + 0x10) = *(int *)((char *)t10 + 0x10) + 1;
                return;
            } else {
                t23 = *(int *)((char *)t19 + (t12 - 1) * 4);
                if (!t23) {
                    return;
                }
                if (*(int *)((char *)t10 + 0x10) >= *(int *)((char *)t10 + 0xc)) {
                    return;
                }
                *(int *)((char *)(*(int *)((char *)t10 + 0x8) + (*(int *)((char *)t10 + 0x18) << 4)) + 0x8) = 1;
                *(int *)((char *)*(int *)((char *)t10 + 0x8) + *(int *)((char *)t10 + 0x18) * 16) = t20;
                *(int *)((char *)(*(int *)((char *)t10 + 0x8) + (*(int *)((char *)t10 + 0x18) << 4)) + 0x4) = t23;
                *(int *)((char *)(*(int *)((char *)t10 + 0x8) + (*(int *)((char *)t10 + 0x18) << 4)) + 0xc) = 0;
                t24 = *(int *)((char *)t10 + 0x18) + 1;
                *(int *)((char *)t10 + 0x18) = t24;
                if (t24 > *(int *)((char *)t10 + 0xc)) {
                    *(int *)((char *)t10 + 0x18) = 0;
                }
                *(int *)((char *)t10 + 0x10) = *(int *)((char *)t10 + 0x10) + 1;
                return;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80119AC0, size 0x478, line 826. Compiles, but does not match the original code.
void zGenericDistanceSwitchState::Enter(zNPCBase *a0) {
    float t1;
    float t2;
    float t3;
    float t4;
    eDistanceLinguistic t5;
    zNPCStateMachine *t6;
    int t7;
    int t8;
    int t9;
    zNPCStateOld **t10;
    zNPCStateOld *t11;
    zNPCStateOld *t12;
    int t13;
    zNPCStateOld **v20;
    int v21;
    int t15;
    zNPCStateOld **v17;
    int v15;
    int v16;
    zNPCStateOld *t17;
    int t18;
    zNPCStateOld **v18;
    int v19;
    int t20;
    zNPCStateMachine *t21;
    int t22;
    int t23;
    int t24;
    zNPCStateOld **t25;
    zNPCStateOld *t26;
    zNPCStateOld *t27;
    int t28;
    zNPCStateOld **v13;
    int v14;
    int t30;
    zNPCStateOld **v10;
    int v8;
    int v9;
    zNPCStateOld *t32;
    int t33;
    zNPCStateOld **v11;
    int v12;
    int t35;
    zNPCStateMachine *t36;
    int t37;
    int t38;
    int t39;
    zNPCStateOld **t40;
    zNPCStateOld *t41;
    zNPCStateOld *t42;
    int t43;
    zNPCStateOld **v6;
    int v7;
    int t45;
    zNPCStateOld **v3;
    int v1;
    int v2;
    zNPCStateOld *t47;
    int t48;
    zNPCStateOld **v4;
    int v5;
    int t50;
    t1 = a0->npcEntity->frame->mat.pos.y - this->toEnt->frame->mat.pos.y;
    t2 = a0->npcEntity->frame->mat.pos.x - this->toEnt->frame->mat.pos.x;
    t3 = a0->npcEntity->frame->mat.pos.z - this->toEnt->frame->mat.pos.z;
    t4 = t3 * t3 + (t2 * t2 + t1 * t1);
    t5 = zNPCHelper::FindDistanceLinguistic3(t4, (eDistanceLinguistic)-1, this->distanceArray);
    if (t5 == 1) {
        t6 = this->stateMachine;
        t7 = this->closeStateEnum;
        t8 = t6->numberOfStates;
        t9 = this->stateEnum;
        if (t8 <= 0) {
            t10 = t6->states;
            t11 = t10[t8 - 1];
            if (!t11) {
                this->lastDistance = t5;
                return;
            } else {
                if (t8 <= 0) {
                    t12 = t10[t8 - 1];
                    if (t12 && t6->eventsBuffer.poolUsed < t6->eventsBuffer.poolSize) {
                        t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                        t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].fromState = t11;
                        t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].toState = t12;
                        t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                        t13 = t6->eventsBuffer.end + 1;
                        t6->eventsBuffer.end = t13;
                        if (t13 > t6->eventsBuffer.poolSize) {
                            t6->eventsBuffer.end = 0;
                        }
                        t6->eventsBuffer.poolUsed = t6->eventsBuffer.poolUsed + 1;
                    }
                    this->lastDistance = t5;
                    return;
                } else {
                    v20 = t10;
                    v21 = 0;
                    for (int i14 = 0; i14 < t8; i14++) {
                        if (t7 == (*v20)->stateEnum) {
                            v21 = (int)t10[v21];
                            goto lab16_9;
                        }
                        v20++;
                        v21++;
                    }
                    v21 = (int)t10[t8 - 1];
                    lab16_9:;
                    if (v21 && t6->eventsBuffer.poolUsed < t6->eventsBuffer.poolSize) {
                        t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                        t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].fromState = t11;
                        t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].toState = (zNPCStateOld *)v21;
                        t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                        t15 = t6->eventsBuffer.end + 1;
                        t6->eventsBuffer.end = t15;
                        if (t15 > t6->eventsBuffer.poolSize) {
                            t6->eventsBuffer.end = 0;
                        }
                        t6->eventsBuffer.poolUsed = t6->eventsBuffer.poolUsed + 1;
                    }
                    this->lastDistance = t5;
                    return;
                }
            }
        } else {
            v15 = 0;
            v16 = t9;
            for (int i16 = 0; i16 < t8; i16++) {
                if (v16 == t6->states[v15]->stateEnum) {
                    v16 = (int)t6->states[v15];
                    v17 = t6->states;
                    goto lab10_7;
                }
                v15++;
            }
            v17 = t6->states;
            v16 = (int)t6->states[t8 - 1];
            lab10_7:;
            if (!v16) {
                this->lastDistance = t5;
                return;
            } else {
                if (t8 <= 0) {
                    t17 = v17[t8 - 1];
                    if (t17 && t6->eventsBuffer.poolUsed < t6->eventsBuffer.poolSize) {
                        t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                        t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].fromState = (zNPCStateOld *)v16;
                        t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].toState = t17;
                        t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                        t18 = t6->eventsBuffer.end + 1;
                        t6->eventsBuffer.end = t18;
                        if (t18 > t6->eventsBuffer.poolSize) {
                            t6->eventsBuffer.end = 0;
                        }
                        t6->eventsBuffer.poolUsed = t6->eventsBuffer.poolUsed + 1;
                    }
                    this->lastDistance = t5;
                    return;
                } else {
                    v18 = v17;
                    v19 = 0;
                    for (int i19 = 0; i19 < t8; i19++) {
                        if (t7 == (*v18)->stateEnum) {
                            v19 = (int)v17[v19];
                            goto lab16_8;
                        }
                        v18++;
                        v19++;
                    }
                    v19 = (int)v17[t8 - 1];
                    lab16_8:;
                    if (v19 && t6->eventsBuffer.poolUsed < t6->eventsBuffer.poolSize) {
                        t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                        t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].fromState = (zNPCStateOld *)v16;
                        t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].toState = (zNPCStateOld *)v19;
                        t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                        t20 = t6->eventsBuffer.end + 1;
                        t6->eventsBuffer.end = t20;
                        if (t20 > t6->eventsBuffer.poolSize) {
                            t6->eventsBuffer.end = 0;
                        }
                        t6->eventsBuffer.poolUsed = t6->eventsBuffer.poolUsed + 1;
                    }
                    this->lastDistance = t5;
                    return;
                }
            }
        }
    } else {
        if (t5 == 2) {
            t21 = this->stateMachine;
            t22 = this->mediumStateEnum;
            t23 = t21->numberOfStates;
            t24 = this->stateEnum;
            if (t23 <= 0) {
                t25 = t21->states;
                t26 = t25[t23 - 1];
                if (!t26) {
                    this->lastDistance = t5;
                    return;
                } else {
                    if (t23 <= 0) {
                        t27 = t25[t23 - 1];
                        if (t27 && t21->eventsBuffer.poolUsed < t21->eventsBuffer.poolSize) {
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].fromState = t26;
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].toState = t27;
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                            t28 = t21->eventsBuffer.end + 1;
                            t21->eventsBuffer.end = t28;
                            if (t28 > t21->eventsBuffer.poolSize) {
                                t21->eventsBuffer.end = 0;
                            }
                            t21->eventsBuffer.poolUsed = t21->eventsBuffer.poolUsed + 1;
                        }
                        this->lastDistance = t5;
                        return;
                    } else {
                        v13 = t25;
                        v14 = 0;
                        for (int i29 = 0; i29 < t23; i29++) {
                            if (t22 == (*v13)->stateEnum) {
                                v14 = (int)t25[v14];
                                goto lab32_6;
                            }
                            v13++;
                            v14++;
                        }
                        v14 = (int)t25[t23 - 1];
                        lab32_6:;
                        if (v14 && t21->eventsBuffer.poolUsed < t21->eventsBuffer.poolSize) {
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].fromState = t26;
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].toState = (zNPCStateOld *)v14;
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                            t30 = t21->eventsBuffer.end + 1;
                            t21->eventsBuffer.end = t30;
                            if (t30 > t21->eventsBuffer.poolSize) {
                                t21->eventsBuffer.end = 0;
                            }
                            t21->eventsBuffer.poolUsed = t21->eventsBuffer.poolUsed + 1;
                        }
                        this->lastDistance = t5;
                        return;
                    }
                }
            } else {
                v8 = 0;
                v9 = t24;
                for (int i31 = 0; i31 < t23; i31++) {
                    if (v9 == t21->states[v8]->stateEnum) {
                        v9 = (int)t21->states[v8];
                        v10 = t21->states;
                        goto lab26_4;
                    }
                    v8++;
                }
                v10 = t21->states;
                v9 = (int)t21->states[t23 - 1];
                lab26_4:;
                if (!v9) {
                    this->lastDistance = t5;
                    return;
                } else {
                    if (t23 <= 0) {
                        t32 = v10[t23 - 1];
                        if (t32 && t21->eventsBuffer.poolUsed < t21->eventsBuffer.poolSize) {
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].fromState = (zNPCStateOld *)v9;
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].toState = t32;
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                            t33 = t21->eventsBuffer.end + 1;
                            t21->eventsBuffer.end = t33;
                            if (t33 > t21->eventsBuffer.poolSize) {
                                t21->eventsBuffer.end = 0;
                            }
                            t21->eventsBuffer.poolUsed = t21->eventsBuffer.poolUsed + 1;
                        }
                        this->lastDistance = t5;
                        return;
                    } else {
                        v11 = v10;
                        v12 = 0;
                        for (int i34 = 0; i34 < t23; i34++) {
                            if (t22 == (*v11)->stateEnum) {
                                v12 = (int)v10[v12];
                                goto lab32_5;
                            }
                            v11++;
                            v12++;
                        }
                        v12 = (int)v10[t23 - 1];
                        lab32_5:;
                        if (v12 && t21->eventsBuffer.poolUsed < t21->eventsBuffer.poolSize) {
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].fromState = (zNPCStateOld *)v9;
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].toState = (zNPCStateOld *)v12;
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                            t35 = t21->eventsBuffer.end + 1;
                            t21->eventsBuffer.end = t35;
                            if (t35 > t21->eventsBuffer.poolSize) {
                                t21->eventsBuffer.end = 0;
                            }
                            t21->eventsBuffer.poolUsed = t21->eventsBuffer.poolUsed + 1;
                        }
                        this->lastDistance = t5;
                        return;
                    }
                }
            }
        } else {
            if (t5 == 3) {
                t36 = this->stateMachine;
                t37 = this->farStateEnum;
                t38 = t36->numberOfStates;
                t39 = this->stateEnum;
                if (t38 <= 0) {
                    t40 = t36->states;
                    t41 = t40[t38 - 1];
                    if (!t41) {
                        this->lastDistance = t5;
                        return;
                    } else {
                        if (t38 <= 0) {
                            t42 = t40[t38 - 1];
                            if (t42 && t36->eventsBuffer.poolUsed < t36->eventsBuffer.poolSize) {
                                t36->eventsBuffer.eventsPool[t36->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                                t36->eventsBuffer.eventsPool[t36->eventsBuffer.end].fromState = t41;
                                t36->eventsBuffer.eventsPool[t36->eventsBuffer.end].toState = t42;
                                t36->eventsBuffer.eventsPool[t36->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                t43 = t36->eventsBuffer.end + 1;
                                t36->eventsBuffer.end = t43;
                                if (t43 > t36->eventsBuffer.poolSize) {
                                    t36->eventsBuffer.end = 0;
                                }
                                t36->eventsBuffer.poolUsed = t36->eventsBuffer.poolUsed + 1;
                            }
                            this->lastDistance = t5;
                            return;
                        } else {
                            v6 = t40;
                            v7 = 0;
                            for (int i44 = 0; i44 < t38; i44++) {
                                if (t37 == (*v6)->stateEnum) {
                                    v7 = (int)t40[v7];
                                    goto lab48_3;
                                }
                                v6++;
                                v7++;
                            }
                            v7 = (int)t40[t38 - 1];
                            lab48_3:;
                            if (v7 && t36->eventsBuffer.poolUsed < t36->eventsBuffer.poolSize) {
                                t36->eventsBuffer.eventsPool[t36->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                                t36->eventsBuffer.eventsPool[t36->eventsBuffer.end].fromState = t41;
                                t36->eventsBuffer.eventsPool[t36->eventsBuffer.end].toState = (zNPCStateOld *)v7;
                                t36->eventsBuffer.eventsPool[t36->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                t45 = t36->eventsBuffer.end + 1;
                                t36->eventsBuffer.end = t45;
                                if (t45 > t36->eventsBuffer.poolSize) {
                                    t36->eventsBuffer.end = 0;
                                }
                                t36->eventsBuffer.poolUsed = t36->eventsBuffer.poolUsed + 1;
                            }
                            this->lastDistance = t5;
                            return;
                        }
                    }
                } else {
                    v1 = 0;
                    v2 = t39;
                    for (int i46 = 0; i46 < t38; i46++) {
                        if (v2 == t36->states[v1]->stateEnum) {
                            v2 = (int)t36->states[v1];
                            v3 = t36->states;
                            goto lab42_1;
                        }
                        v1++;
                    }
                    v3 = t36->states;
                    v2 = (int)t36->states[t38 - 1];
                    lab42_1:;
                    if (!v2) {
                        this->lastDistance = t5;
                        return;
                    } else {
                        if (t38 <= 0) {
                            t47 = v3[t38 - 1];
                            if (t47 && t36->eventsBuffer.poolUsed < t36->eventsBuffer.poolSize) {
                                t36->eventsBuffer.eventsPool[t36->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                                t36->eventsBuffer.eventsPool[t36->eventsBuffer.end].fromState = (zNPCStateOld *)v2;
                                t36->eventsBuffer.eventsPool[t36->eventsBuffer.end].toState = t47;
                                t36->eventsBuffer.eventsPool[t36->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                t48 = t36->eventsBuffer.end + 1;
                                t36->eventsBuffer.end = t48;
                                if (t48 > t36->eventsBuffer.poolSize) {
                                    t36->eventsBuffer.end = 0;
                                }
                                t36->eventsBuffer.poolUsed = t36->eventsBuffer.poolUsed + 1;
                            }
                            this->lastDistance = t5;
                            return;
                        } else {
                            v4 = v3;
                            v5 = 0;
                            for (int i49 = 0; i49 < t38; i49++) {
                                if (t37 == (*v4)->stateEnum) {
                                    v5 = (int)v3[v5];
                                    goto lab48_2;
                                }
                                v4++;
                                v5++;
                            }
                            v5 = (int)v3[t38 - 1];
                            lab48_2:;
                            if (v5 && t36->eventsBuffer.poolUsed < t36->eventsBuffer.poolSize) {
                                t36->eventsBuffer.eventsPool[t36->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                                t36->eventsBuffer.eventsPool[t36->eventsBuffer.end].fromState = (zNPCStateOld *)v2;
                                t36->eventsBuffer.eventsPool[t36->eventsBuffer.end].toState = (zNPCStateOld *)v5;
                                t36->eventsBuffer.eventsPool[t36->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                t50 = t36->eventsBuffer.end + 1;
                                t36->eventsBuffer.end = t50;
                                if (t50 > t36->eventsBuffer.poolSize) {
                                    t36->eventsBuffer.end = 0;
                                }
                                t36->eventsBuffer.poolUsed = t36->eventsBuffer.poolUsed + 1;
                            }
                            this->lastDistance = t5;
                            return;
                        }
                    }
                }
            } else {
                this->lastDistance = t5;
                return;
            }
        }
    }
}
#endif

// 0x80119F90, size 0x1A0, line 857
void zGenericDistanceSwitchState::Resume(zNPCBase *a0, eStatePopMsg a1, int a2) {
    zNPCEntity *t1 = a0->GetEntity();
    float t2 = t1->GetDistance2(&this->toEnt->frame->mat.pos);
    eDistanceLinguistic t3 = this->lastDistance;
    eDistanceLinguistic t4 = zNPCHelper::FindDistanceLinguistic3(t2, t3, this->distanceArray);
    eDistanceLinguistic t6 = this->lastDistance;
    if (t4 == t6) {
        if (!(a2 != this->farToMediumTrans && a2 != this->closeToMediumTrans && a2 != this->mediumStateEnum)) {
            this->PushState(this->mediumStateEnum);
        } else {
            if (!(a2 != this->mediumToCloseTrans && a2 != this->closeStateEnum)) {
                this->PushState(this->closeStateEnum);
            } else {
                this->PushState(this->farStateEnum);
            }
        }
    } else {
        switch (t4) {
        case (eDistanceLinguistic)1: {
            int t7 = this->mediumToCloseTrans;
            if (t7 == -1) {
                this->SwitchChild(this->closeStateEnum);
            } else {
                this->SwitchChild(t7);
            }
            break;
        }
        case (eDistanceLinguistic)2: {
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
            break;
        }
        case (eDistanceLinguistic)3: {
            int t10 = this->mediumToFarTrans;
            if (t10 == -1) {
                this->SwitchChild(this->farStateEnum);
            } else {
                this->SwitchChild(t10);
            }
            break;
        }
        }
        this->lastDistance = t4;
    }
}

// 0x8011A2F0, size 0xF40, line 926
// TODO: void zGenericDistanceSwitchState::UpdatePassive(zNPCBase *, float)
//   locals: float distance2; eDistanceLinguistic curDist

// 0x8011B230, size 0xC0, line 1031
void zGenericJumpToDestState::Activate(zNPCBase *a0) {
    zNPCSteeringOld *t1 = a0->npcSteeringOld;
    zNPCEntity *t2 = a0->npcEntity;
    this->curStatus = 0;
    t1->SetSteeringParams(&zGenericJumpToDestState::jumpStartEndSteeringParams);
    if (this->facingSetup) {
        t1->SetFacing(&this->facing);
    } else {
        t1->SetFacing(&this->destination);
    }
    t2->SetAnimState(this->jumpStartAnimStateID, 0.1f, 0, 0);
}

#ifdef NON_MATCHING
// 0x8011B2F0, size 0x3BC, line 1053. Compiles, but does not match the original code.
void zGenericJumpToDestState::Update(zNPCBase *a0, float a1) {
    zNPCEntity *t2;
    zNPCSteeringOld *t1;
    eSteeringResultOld t3;
    int v9;
    int v8;
    int v7;
    int v6;
    eSteeringResultOld v3;
    eSteeringResultOld v2;
    eSteeringResultOld v1;
    eSteeringResultOld steeringResult;
    zNPCStateMachine *t4;
    int t5;
    int t6;
    zNPCStateOld *t7;
    int t8;
    int v4;
    int v5;
    int t10;
    t1 = a0->npcSteeringOld;
    t2 = a0->npcEntity;
    t3 = t1->ApplySteering(t2, a1);
    if (!this->curStatus) {
        if (t2->model && t2->model->Anim && t2->model->Anim->Single && t2->model->Anim->Single->State && t2->model->Anim->Single->State->Data) {
            if (this->jumpStartAnimStateID && this->jumpStartAnimStateID != t2->model->Anim->Single->State->ID) {
                v8 = 0;
            } else {
                if (t2->model->Anim->Single->State->Flags & 112) {
                    v7 = 0;
                } else {
                    if (t2->model->Anim->Single->Time >= t2->model->Anim->Single->State->Data->Duration && 0.0f == t2->model->Anim->Single->CurrentSpeed) {
                        v6 = 1;
                    } else {
                        v6 = 0;
                    }
                    v7 = v6;
                }
                v8 = v7;
            }
            v9 = v8;
        } else {
            v9 = 0;
        }
        if (v9) {
            t1->SetSteeringParams(&zGenericJumpToDestState::jumpInAirSteeringParams);
            t1->SetDestination(&this->destination);
            if (this->facingSetup) {
                t1->SetFacing(&this->facing);
            }
            t2->SetAnimState(this->jumpInAirAnimStateID, 0.1f, 0, 0);
            this->curStatus = 1;
        }
        return;
    } else {
        if ((int)this->curStatus == 1) {
            if (t3 == 1) {
                t1->SetSteeringParams(&zGenericJumpToDestState::jumpStartEndSteeringParams);
                if (this->facingSetup) {
                    t1->SetFacing(&this->facing);
                }
                t2->SetAnimState(this->jumpLandAnimStateID, 0.1f, 0, 0);
                this->curStatus = 2;
            }
            return;
        } else {
            if ((int)this->curStatus == 2) {
                if (t2->model && t2->model->Anim && t2->model->Anim->Single && t2->model->Anim->Single->State && t2->model->Anim->Single->State->Data) {
                    if (this->jumpLandAnimStateID && this->jumpLandAnimStateID != t2->model->Anim->Single->State->ID) {
                        v2 = (eSteeringResultOld)0;
                    } else {
                        if (t2->model->Anim->Single->State->Flags & 112) {
                            v1 = (eSteeringResultOld)0;
                        } else {
                            if (t2->model->Anim->Single->Time >= t2->model->Anim->Single->State->Data->Duration && 0.0f == t2->model->Anim->Single->CurrentSpeed) {
                                steeringResult = (eSteeringResultOld)1;
                            } else {
                                steeringResult = (eSteeringResultOld)0;
                            }
                            v1 = steeringResult;
                        }
                        v2 = v1;
                    }
                    v3 = v2;
                } else {
                    v3 = (eSteeringResultOld)0;
                }
                if (!v3) {
                    return;
                } else {
                    t4 = this->stateMachine;
                    t5 = this->stateEnum;
                    t6 = t4->numberOfStates;
                    if (t6 <= 0) {
                        t7 = t4->states[t6 - 1];
                        if (t7 && t4->eventsBuffer.poolUsed < t4->eventsBuffer.poolSize) {
                            t4->eventsBuffer.eventsPool[t4->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t4->eventsBuffer.eventsPool[t4->eventsBuffer.end].fromState = t7;
                            t4->eventsBuffer.eventsPool[t4->eventsBuffer.end].toState = 0;
                            t4->eventsBuffer.eventsPool[t4->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                            t8 = t4->eventsBuffer.end + 1;
                            t4->eventsBuffer.end = t8;
                            if (t8 > t4->eventsBuffer.poolSize) {
                                t4->eventsBuffer.end = 0;
                            }
                            t4->eventsBuffer.poolUsed = t4->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    } else {
                        v4 = 0;
                        v5 = 0;
                        for (int i9 = 0; i9 < t6; i9++) {
                            if (t5 == *(int *)*(int *)((char *)t4->states + v5)) {
                                v5 = (int)t4->states[v4];
                                goto lab47_1;
                            }
                            v4++;
                            v5 += 4;
                        }
                        v5 = (int)t4->states[t6 - 1];
                        lab47_1:;
                        if (v5 && t4->eventsBuffer.poolUsed < t4->eventsBuffer.poolSize) {
                            t4->eventsBuffer.eventsPool[t4->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t4->eventsBuffer.eventsPool[t4->eventsBuffer.end].fromState = (zNPCStateOld *)v5;
                            t4->eventsBuffer.eventsPool[t4->eventsBuffer.end].toState = 0;
                            t4->eventsBuffer.eventsPool[t4->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                            t10 = t4->eventsBuffer.end + 1;
                            t4->eventsBuffer.end = t10;
                            if (t10 > t4->eventsBuffer.poolSize) {
                                t4->eventsBuffer.end = 0;
                            }
                            t4->eventsBuffer.poolUsed = t4->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    }
                }
            } else {
                return;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8011B6B0, size 0x3E0, line 1135. Compiles, but does not match the original code.
float zGenericLookoutState::RandomizeALookoutAngle(float a0, float a1, bool a2, float *a3, float a4) {
    float t26;
    float t6;
    float t14;
    float t32;
    float t40;
    float t1;
    float v2;
    float t3;
    float v1;
    float t4;
    float t8;
    float v4;
    float t29;
    float v3;
    float t30;
    float t34;
    float t9;
    float t27;
    float t35;
    unsigned int t2;
    float t5;
    unsigned int t7;
    float randomSideAngle;
    unsigned int t10;
    float t11;
    float randomAngle;
    float t12;
    float t13;
    unsigned int t15;
    float t16;
    float t17;
    float t18;
    float t19;
    float t20;
    float t21;
    float t22;
    float t23;
    float t24;
    float randAngle;
    unsigned int t28;
    float t31;
    unsigned int t33;
    float v5;
    unsigned int t36;
    float t37;
    float randBeta;
    float t38;
    float t39;
    unsigned int t41;
    float t42;
    float t43;
    float t44;
    float t45;
    float t46;
    float t47;
    float t48;
    float t49;
    float t50;
    if (!a2) {
        if (a3 && *a3 - a0 >= 0.5f * -a1 && *a3 - a0 <= 0.5f * a1) {
            t1 = (float)floor(a4);
            if (a4 == t1) {
                t2 = (unsigned int)t1;
                t3 = 1.0f * zRandDist_Gamma_Int(t2) / a4;
                v2 = t3;
            } else {
                if (0.0f == t1) {
                    t4 = 1.0f * zRandDist_Gamma_Frac(a4) / a4;
                    v1 = t4;
                } else {
                    t5 = a4 - t1;
                    t6 = zRandDist_Gamma_Frac(t5);
                    t7 = (unsigned int)t1;
                    t8 = 1.0f * (zRandDist_Gamma_Int(t7) + t6) / a4;
                    v1 = t8;
                }
                v2 = v1;
            }
            t9 = (float)floor(a4);
            if (a4 == t9) {
                t10 = (unsigned int)t9;
                t11 = 1.0f * zRandDist_Gamma_Int(t10) / a4;
                randomSideAngle = t11;
            } else {
                if (0.0f == t9) {
                    t12 = 1.0f * zRandDist_Gamma_Frac(a4) / a4;
                    randomAngle = t12;
                } else {
                    t13 = a4 - t9;
                    t14 = zRandDist_Gamma_Frac(t13);
                    t15 = (unsigned int)t9;
                    t16 = 1.0f * (zRandDist_Gamma_Int(t15) + t14) / a4;
                    randomAngle = t16;
                }
                randomSideAngle = randomAngle;
            }
            t17 = *a3 - a0 + v2 / (v2 + randomSideAngle) * a1;
            if (t17 > 0.5f * a1) {
                t18 = a0 + (t17 - a1);
                t19 = xAngleClamp(t18);
                return t19;
            } else {
                t20 = t17 + a0;
                t21 = xAngleClamp(t20);
                return t21;
            }
        } else {
            t22 = xrand_GenRandFloat();
            t23 = t22 * (0.5f * a1) + (1.0f - t22) * (0.5f * -a1) + a0;
            t24 = xAngleClamp(t23);
        }
    } else {
        if (a3) {
            t26 = *a3 - a0;
            t27 = (float)floor(a4);
            if (a4 == t27) {
                t28 = (unsigned int)t27;
                t29 = 1.0f * zRandDist_Gamma_Int(t28) / a4;
                v4 = t29;
            } else {
                if (0.0f == t27) {
                    t30 = 1.0f * zRandDist_Gamma_Frac(a4) / a4;
                    v3 = t30;
                } else {
                    t31 = a4 - t27;
                    t32 = zRandDist_Gamma_Frac(t31);
                    t33 = (unsigned int)t27;
                    t34 = 1.0f * (zRandDist_Gamma_Int(t33) + t32) / a4;
                    v3 = t34;
                }
                v4 = v3;
            }
            t35 = (float)floor(a4);
            if (a4 == t35) {
                t36 = (unsigned int)t35;
                t37 = 1.0f * zRandDist_Gamma_Int(t36) / a4;
                v5 = t37;
            } else {
                if (0.0f == t35) {
                    t38 = 1.0f * zRandDist_Gamma_Frac(a4) / a4;
                    randBeta = t38;
                } else {
                    t39 = a4 - t35;
                    t40 = zRandDist_Gamma_Frac(t39);
                    t41 = (unsigned int)t35;
                    t42 = 1.0f * (zRandDist_Gamma_Int(t41) + t40) / a4;
                    randBeta = t42;
                }
                v5 = randBeta;
            }
            t43 = 6.2831855f * (v4 / (v4 + v5)) + t26;
            t44 = xAngleClamp(t43);
            randAngle = t44;
        } else {
            t45 = xrand_GenRandFloat();
            t46 = t45 * 6.2831855f + (1.0f - t45) * 0.0f;
            randAngle = t46;
        }
        if (randAngle < 3.1415927f) {
            t47 = 1.5707964f + a0;
            t48 = zGenericLookoutState::RandomizeALookoutAngle(t47, a1, false, a3, a4);
            return t48;
        } else {
            t49 = a0 - 1.5707964f;
            t50 = zGenericLookoutState::RandomizeALookoutAngle(t49, a1, false, a3, a4);
            return t50;
        }
    }
    return t24;
}
#endif

#ifdef NON_MATCHING
// 0x8011BA90, size 0x374, line 1226. Compiles, but does not match the original code.
void zGenericLookoutState::Enter(zNPCBase *owner) {
    float t2;
    float t16;
    float t15;
    int t1;
    float t3;
    int t4;
    float t12;
    float t13;
    float t20;
    zNPCStateMachine *t5;
    bool t14;
    float t17;
    zNPCStateMachine *t19;
    int t9;
    int t11;
    xEntFrame *t21;
    zNPCStateOld **v6;
    int t27;
    int t29;
    zNPCStateOld **v8;
    int t33;
    int t35;
    int v1;
    zGenericLookoutStateParams *t18;
    int t23;
    int t6;
    int t22;
    int v2;
    zNPCStateOld *t10;
    int v3;
    zNPCStateOld *t31;
    int v4;
    int v7;
    zNPCStateOld *t28;
    int v9;
    zNPCStateOld *t34;
    int t7;
    zNPCStateOld **v5;
    zNPCStateOld **t30;
    int t24;
    t1 = this->lookoutParams->minChangeDirNumber;
    t2 = (float)(this->lookoutParams->maxChangeDirNumber - t1 + 1);
    t3 = t2 * xrand_GenRandFloatLessThanOne();
    this->curLookoutNum = 0;
    t4 = t1 + (int)t3;
    this->totalNumberOfLookouts = t4;
    if (t4 <= 0) {
        t5 = this->stateMachine;
        t6 = this->stateEnum;
        t7 = t5->numberOfStates;
        if (t7 > 0) {
            v1 = 0;
            v2 = 0;
            for (int i8 = 0; i8 < t7; i8++) {
                if (t6 == *(int *)*(int *)((char *)t5->states + v2)) {
                    v2 = (int)t5->states[v1];
                    goto lab7_1;
                }
                v1++;
                v2 += 4;
            }
            v2 = (int)t5->states[t7 - 1];
            lab7_1:;
            if (v2 && t5->eventsBuffer.poolUsed < t5->eventsBuffer.poolSize) {
                t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].fromState = (zNPCStateOld *)v2;
                t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].toState = 0;
                t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                t9 = t5->eventsBuffer.end + 1;
                t5->eventsBuffer.end = t9;
                if (t9 > t5->eventsBuffer.poolSize) {
                    t5->eventsBuffer.end = 0;
                }
                t5->eventsBuffer.poolUsed = t5->eventsBuffer.poolUsed + 1;
            }
            return;
        } else {
            t10 = t5->states[t7 - 1];
            if (t10 && t5->eventsBuffer.poolUsed < t5->eventsBuffer.poolSize) {
                t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].fromState = t10;
                t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].toState = 0;
                t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                t11 = t5->eventsBuffer.end + 1;
                t5->eventsBuffer.end = t11;
                if (t11 > t5->eventsBuffer.poolSize) {
                    t5->eventsBuffer.end = 0;
                }
                t5->eventsBuffer.poolUsed = t5->eventsBuffer.poolUsed + 1;
            }
            return;
        }
    } else {
        t12 = this->initialAtAngle;
        t13 = this->lookoutParams->lookoutAngleRange;
        t14 = this->lookoutParams->lookoutSides;
        t15 = zGenericLookoutState::RandomizeALookoutAngle(t12, t13, t14, 0, 8.0f);
        t16 = (float)cos(t15);
        t17 = (float)sin(t15);
        this->lookoutDir.x = t17;
        this->lookoutDir.y = 0.0f;
        t18 = this->lookoutParams;
        this->lookoutDir.z = t16;
        t19 = this->stateMachine;
        t20 = t18->lookoutCircleR;
        t21 = owner->npcEntity->frame;
        t22 = this->stopStateEnum;
        t23 = this->stateEnum;
        this->lookoutPos.x = t17 * t20 + t21->mat.pos.x;
        this->lookoutPos.y = 0.0f * t20 + t21->mat.pos.y;
        this->lookoutPos.z = t16 * t20 + t21->mat.pos.z;
        t24 = t19->numberOfStates;
        if (t24 > 0) {
            v3 = 0;
            v4 = 0;
            for (int i25 = 0; i25 < t24; i25++) {
                if (t23 == *(int *)*(int *)((char *)t19->states + v4)) {
                    v3 = (int)t19->states[v3];
                    v5 = t19->states;
                    goto lab17_2;
                }
                v3++;
                v4 += 4;
            }
            v3 = (int)t19->states[t24 - 1];
            v5 = t19->states;
            lab17_2:;
            if (v3) {
                if (t24 > 0) {
                    v6 = v5;
                    v7 = 0;
                    for (int i26 = 0; i26 < t24; i26++) {
                        if (t22 == (*v6)->stateEnum) {
                            v7 = (int)v5[v7];
                            goto lab23_3;
                        }
                        v6++;
                        v7++;
                    }
                    v7 = (int)v5[t24 - 1];
                    lab23_3:;
                    if (v7 && t19->eventsBuffer.poolUsed < t19->eventsBuffer.poolSize) {
                        t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                        t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].fromState = (zNPCStateOld *)v3;
                        t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].toState = (zNPCStateOld *)v7;
                        t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                        t27 = t19->eventsBuffer.end + 1;
                        t19->eventsBuffer.end = t27;
                        if (t27 > t19->eventsBuffer.poolSize) {
                            t19->eventsBuffer.end = 0;
                        }
                        t19->eventsBuffer.poolUsed = t19->eventsBuffer.poolUsed + 1;
                    }
                    return;
                } else {
                    t28 = v5[t24 - 1];
                    if (t28 && t19->eventsBuffer.poolUsed < t19->eventsBuffer.poolSize) {
                        t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                        t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].fromState = (zNPCStateOld *)v3;
                        t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].toState = t28;
                        t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                        t29 = t19->eventsBuffer.end + 1;
                        t19->eventsBuffer.end = t29;
                        if (t29 > t19->eventsBuffer.poolSize) {
                            t19->eventsBuffer.end = 0;
                        }
                        t19->eventsBuffer.poolUsed = t19->eventsBuffer.poolUsed + 1;
                    }
                    return;
                }
            } else {
                return;
            }
        } else {
            t30 = t19->states;
            t31 = t30[t24 - 1];
            if (t31) {
                if (t24 > 0) {
                    v8 = t30;
                    v9 = 0;
                    for (int i32 = 0; i32 < t24; i32++) {
                        if (t22 == (*v8)->stateEnum) {
                            v9 = (int)t30[v9];
                            goto lab23_4;
                        }
                        v8++;
                        v9++;
                    }
                    v9 = (int)t30[t24 - 1];
                    lab23_4:;
                    if (v9 && t19->eventsBuffer.poolUsed < t19->eventsBuffer.poolSize) {
                        t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                        t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].fromState = t31;
                        t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].toState = (zNPCStateOld *)v9;
                        t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                        t33 = t19->eventsBuffer.end + 1;
                        t19->eventsBuffer.end = t33;
                        if (t33 > t19->eventsBuffer.poolSize) {
                            t19->eventsBuffer.end = 0;
                        }
                        t19->eventsBuffer.poolUsed = t19->eventsBuffer.poolUsed + 1;
                    }
                    return;
                } else {
                    t34 = t30[t24 - 1];
                    if (t34 && t19->eventsBuffer.poolUsed < t19->eventsBuffer.poolSize) {
                        t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                        t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].fromState = t31;
                        t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].toState = t34;
                        t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                        t35 = t19->eventsBuffer.end + 1;
                        t19->eventsBuffer.end = t35;
                        if (t35 > t19->eventsBuffer.poolSize) {
                            t19->eventsBuffer.end = 0;
                        }
                        t19->eventsBuffer.poolUsed = t19->eventsBuffer.poolUsed + 1;
                    }
                    return;
                }
            } else {
                return;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8011BE10, size 0x7D4, line 1267. Compiles, but does not match the original code.
void zGenericLookoutState::Resume(zNPCBase *a0, eStatePopMsg a1, int a2) {
    float lastLookoutAngle;
    float t42;
    float t63;
    float t95;
    float t40;
    float t62;
    float t96;
    zNPCStateOld *v18;
    zNPCStateOld *t61;
    zNPCStateMachine *t1;
    int t2;
    int t3;
    zNPCStateOld *v2;
    int v1;
    zNPCStateMachine *t5;
    int t6;
    int t7;
    int t8;
    zNPCStateOld **v5;
    int v3;
    int v4;
    zNPCStateOld **v6;
    int v7;
    int t11;
    zNPCStateOld *t12;
    int t13;
    zNPCStateOld **t14;
    zNPCStateOld *t15;
    zNPCStateOld **v8;
    int v9;
    int t17;
    zNPCStateOld *t18;
    int t19;
    zNPCStateOld *t20;
    zNPCStateMachine *t21;
    int t22;
    int t23;
    int t24;
    zNPCStateOld **v12;
    int v10;
    int v11;
    zNPCStateOld **v13;
    int v14;
    int t27;
    zNPCStateOld *t28;
    int t29;
    zNPCStateOld **t30;
    zNPCStateOld *t31;
    zNPCStateOld **v15;
    int v16;
    int t33;
    zNPCStateOld *t34;
    int t35;
    zNPCStateMachine *t36;
    int t37;
    int t38;
    int v17;
    float t43;
    int t44;
    int t45;
    zNPCStateMachine *t46;
    int t47;
    int t48;
    int t49;
    zNPCStateOld **v21;
    int v19;
    int v20;
    zNPCStateOld **v22;
    int v23;
    int t52;
    zNPCStateOld *t53;
    int t54;
    zNPCStateOld **t55;
    zNPCStateOld *t56;
    zNPCStateOld **v24;
    int v25;
    int t58;
    zNPCStateOld *t59;
    int t60;
    float t64;
    int t65;
    int t66;
    zNPCStateMachine *t67;
    int t68;
    int t69;
    int t70;
    zNPCStateOld **v28;
    int v26;
    int v27;
    zNPCStateOld **v29;
    int v30;
    int t73;
    zNPCStateOld *t74;
    int t75;
    zNPCStateOld **t76;
    zNPCStateOld *t77;
    zNPCStateOld **v31;
    int v32;
    int t79;
    zNPCStateOld *t80;
    int t81;
    zNPCStateMachine *t82;
    int t83;
    int t84;
    int v33;
    int v34;
    int t86;
    zNPCStateOld *t87;
    int t88;
    float t89;
    float t90;
    float t91;
    float t92;
    float t93;
    bool t94;
    float t97;
    zGenericLookoutStateParams *t98;
    zNPCStateMachine *t99;
    int t100;
    float t101;
    xEntFrame *t102;
    int t103;
    zNPCStateOld *v36;
    int v35;
    zNPCStateMachine *t105;
    int t106;
    int t107;
    int t108;
    zNPCStateOld **v39;
    int v37;
    int v38;
    zNPCStateOld **v40;
    int v41;
    int t111;
    zNPCStateOld *t112;
    int t113;
    zNPCStateOld **t114;
    zNPCStateOld *t115;
    zNPCStateOld **v42;
    int v43;
    int t117;
    zNPCStateOld *t118;
    int t119;
    zNPCStateOld *t120;
    zNPCStateMachine *t121;
    int t122;
    int t123;
    int t124;
    zNPCStateOld **v46;
    int v44;
    int v45;
    zNPCStateOld **v47;
    int v48;
    int t127;
    zNPCStateOld *t128;
    int t129;
    zNPCStateOld **t130;
    zNPCStateOld *t131;
    zNPCStateOld **v49;
    int v50;
    int t133;
    zNPCStateOld *t134;
    int t135;
    if (a2 == this->stopStateEnum) {
        t1 = this->stateMachine;
        t2 = this->gotoStateEnum;
        t3 = t1->numberOfStates;
        if (t3 > 0) {
            v1 = 0;
            for (int i4 = 0; i4 < t3; i4++) {
                if (t2 == t1->states[v1]->stateEnum) {
                    v2 = t1->states[v1];
                    goto lab7_1;
                }
                v1++;
            }
            v2 = t1->states[t3 - 1];
            lab7_1:;
            *(float *)((char *)v2 + 0x2c) = this->lookoutPos.x;
            *(float *)((char *)v2 + 0x30) = this->lookoutPos.y;
            *(float *)((char *)v2 + 0x34) = this->lookoutPos.z;
            *(int *)((char *)v2 + 0x50) = (*(int *)((char *)v2 + 0x50) | 4) & -17;
            t5 = this->stateMachine;
            t6 = this->gotoStateEnum;
            t7 = t5->numberOfStates;
            t8 = this->stateEnum;
            if (t7 > 0) {
                v3 = 0;
                v4 = t8;
                for (int i9 = 0; i9 < t7; i9++) {
                    if (v4 == t5->states[v3]->stateEnum) {
                        v4 = (int)t5->states[v3];
                        v5 = t5->states;
                        goto lab12_2;
                    }
                    v3++;
                }
                v4 = (int)t5->states[t7 - 1];
                v5 = t5->states;
                lab12_2:;
                if (v4) {
                    if (t7 > 0) {
                        v6 = v5;
                        v7 = 0;
                        for (int i10 = 0; i10 < t7; i10++) {
                            if (t6 == (*v6)->stateEnum) {
                                v7 = (int)v5[v7];
                                goto lab18_3;
                            }
                            v6++;
                            v7++;
                        }
                        v7 = (int)v5[t7 - 1];
                        lab18_3:;
                        if (v7 && t5->eventsBuffer.poolUsed < t5->eventsBuffer.poolSize) {
                            t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                            t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].fromState = (zNPCStateOld *)v4;
                            t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].toState = (zNPCStateOld *)v7;
                            t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                            t11 = t5->eventsBuffer.end + 1;
                            t5->eventsBuffer.end = t11;
                            if (t11 > t5->eventsBuffer.poolSize) {
                                t5->eventsBuffer.end = 0;
                            }
                            t5->eventsBuffer.poolUsed = t5->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    } else {
                        t12 = v5[t7 - 1];
                        if (t12 && t5->eventsBuffer.poolUsed < t5->eventsBuffer.poolSize) {
                            t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                            t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].fromState = (zNPCStateOld *)v4;
                            t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].toState = t12;
                            t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                            t13 = t5->eventsBuffer.end + 1;
                            t5->eventsBuffer.end = t13;
                            if (t13 > t5->eventsBuffer.poolSize) {
                                t5->eventsBuffer.end = 0;
                            }
                            t5->eventsBuffer.poolUsed = t5->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    }
                } else {
                    return;
                }
            } else {
                t14 = t5->states;
                t15 = t14[t7 - 1];
                if (t15) {
                    if (t7 > 0) {
                        v8 = t14;
                        v9 = 0;
                        for (int i16 = 0; i16 < t7; i16++) {
                            if (t6 == (*v8)->stateEnum) {
                                v9 = (int)t14[v9];
                                goto lab18_4;
                            }
                            v8++;
                            v9++;
                        }
                        v9 = (int)t14[t7 - 1];
                        lab18_4:;
                        if (v9 && t5->eventsBuffer.poolUsed < t5->eventsBuffer.poolSize) {
                            t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                            t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].fromState = t15;
                            t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].toState = (zNPCStateOld *)v9;
                            t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                            t17 = t5->eventsBuffer.end + 1;
                            t5->eventsBuffer.end = t17;
                            if (t17 > t5->eventsBuffer.poolSize) {
                                t5->eventsBuffer.end = 0;
                            }
                            t5->eventsBuffer.poolUsed = t5->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    } else {
                        t18 = t14[t7 - 1];
                        if (t18 && t5->eventsBuffer.poolUsed < t5->eventsBuffer.poolSize) {
                            t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                            t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].fromState = t15;
                            t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].toState = t18;
                            t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                            t19 = t5->eventsBuffer.end + 1;
                            t5->eventsBuffer.end = t19;
                            if (t19 > t5->eventsBuffer.poolSize) {
                                t5->eventsBuffer.end = 0;
                            }
                            t5->eventsBuffer.poolUsed = t5->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    }
                } else {
                    return;
                }
            }
        } else {
            t20 = t1->states[t3 - 1];
            *(float *)((char *)t20 + 0x2c) = this->lookoutPos.x;
            *(float *)((char *)t20 + 0x30) = this->lookoutPos.y;
            *(float *)((char *)t20 + 0x34) = this->lookoutPos.z;
            *(int *)((char *)t20 + 0x50) = (*(int *)((char *)t20 + 0x50) | 4) & -17;
            t21 = this->stateMachine;
            t22 = this->gotoStateEnum;
            t23 = t21->numberOfStates;
            t24 = this->stateEnum;
            if (t23 > 0) {
                v10 = 0;
                v11 = t24;
                for (int i25 = 0; i25 < t23; i25++) {
                    if (v11 == t21->states[v10]->stateEnum) {
                        v11 = (int)t21->states[v10];
                        v12 = t21->states;
                        goto lab12_5;
                    }
                    v10++;
                }
                v11 = (int)t21->states[t23 - 1];
                v12 = t21->states;
                lab12_5:;
                if (v11) {
                    if (t23 > 0) {
                        v13 = v12;
                        v14 = 0;
                        for (int i26 = 0; i26 < t23; i26++) {
                            if (t22 == (*v13)->stateEnum) {
                                v14 = (int)v12[v14];
                                goto lab18_6;
                            }
                            v13++;
                            v14++;
                        }
                        v14 = (int)v12[t23 - 1];
                        lab18_6:;
                        if (v14 && t21->eventsBuffer.poolUsed < t21->eventsBuffer.poolSize) {
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].fromState = (zNPCStateOld *)v11;
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].toState = (zNPCStateOld *)v14;
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                            t27 = t21->eventsBuffer.end + 1;
                            t21->eventsBuffer.end = t27;
                            if (t27 > t21->eventsBuffer.poolSize) {
                                t21->eventsBuffer.end = 0;
                            }
                            t21->eventsBuffer.poolUsed = t21->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    } else {
                        t28 = v12[t23 - 1];
                        if (t28 && t21->eventsBuffer.poolUsed < t21->eventsBuffer.poolSize) {
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].fromState = (zNPCStateOld *)v11;
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].toState = t28;
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                            t29 = t21->eventsBuffer.end + 1;
                            t21->eventsBuffer.end = t29;
                            if (t29 > t21->eventsBuffer.poolSize) {
                                t21->eventsBuffer.end = 0;
                            }
                            t21->eventsBuffer.poolUsed = t21->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    }
                } else {
                    return;
                }
            } else {
                t30 = t21->states;
                t31 = t30[t23 - 1];
                if (t31) {
                    if (t23 > 0) {
                        v15 = t30;
                        v16 = 0;
                        for (int i32 = 0; i32 < t23; i32++) {
                            if (t22 == (*v15)->stateEnum) {
                                v16 = (int)t30[v16];
                                goto lab18_7;
                            }
                            v15++;
                            v16++;
                        }
                        v16 = (int)t30[t23 - 1];
                        lab18_7:;
                        if (v16 && t21->eventsBuffer.poolUsed < t21->eventsBuffer.poolSize) {
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].fromState = t31;
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].toState = (zNPCStateOld *)v16;
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                            t33 = t21->eventsBuffer.end + 1;
                            t21->eventsBuffer.end = t33;
                            if (t33 > t21->eventsBuffer.poolSize) {
                                t21->eventsBuffer.end = 0;
                            }
                            t21->eventsBuffer.poolUsed = t21->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    } else {
                        t34 = t30[t23 - 1];
                        if (t34 && t21->eventsBuffer.poolUsed < t21->eventsBuffer.poolSize) {
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].fromState = t31;
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].toState = t34;
                            t21->eventsBuffer.eventsPool[t21->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                            t35 = t21->eventsBuffer.end + 1;
                            t21->eventsBuffer.end = t35;
                            if (t35 > t21->eventsBuffer.poolSize) {
                                t21->eventsBuffer.end = 0;
                            }
                            t21->eventsBuffer.poolUsed = t21->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    }
                } else {
                    return;
                }
            }
        }
    } else {
        if (a2 == this->gotoStateEnum) {
            t36 = this->stateMachine;
            t37 = this->idleStateEnum;
            t38 = t36->numberOfStates;
            if (t38 > 0) {
                v17 = 0;
                for (int i39 = 0; i39 < t38; i39++) {
                    if (t37 == t36->states[v17]->stateEnum) {
                        v18 = t36->states[v17];
                        goto lab29_8;
                    }
                    v17++;
                }
                v18 = t36->states[t38 - 1];
                lab29_8:;
                t40 = this->lookoutParams->maxChangeDirTime;
                t42 = this->lookoutParams->minChangeDirTime;
                t43 = xrand_GenRandFloat();
                *(float *)((char *)v18 + 0x58) = t43 * t40 + (1.0f - t43) * t42;
                t44 = *(int *)((char *)v18 + 0x50);
                *(int *)((char *)v18 + 0x50) = t44 | 256;
                t45 = (t44 | 264) & -33;
                *(float *)((char *)v18 + 0x38) = this->lookoutDir.x;
                *(float *)((char *)v18 + 0x3c) = this->lookoutDir.y;
                *(float *)((char *)v18 + 0x40) = this->lookoutDir.z;
                *(int *)((char *)v18 + 0x50) = t45;
                t46 = this->stateMachine;
                t47 = this->idleStateEnum;
                t48 = t46->numberOfStates;
                t49 = this->stateEnum;
                if (t48 > 0) {
                    v19 = 0;
                    v20 = t49;
                    for (int i50 = 0; i50 < t48; i50++) {
                        if (v20 == t46->states[v19]->stateEnum) {
                            v20 = (int)t46->states[v19];
                            v21 = t46->states;
                            goto lab35_9;
                        }
                        v19++;
                    }
                    v20 = (int)t46->states[t48 - 1];
                    v21 = t46->states;
                    lab35_9:;
                    if (v20) {
                        if (t48 > 0) {
                            v22 = v21;
                            v23 = 0;
                            for (int i51 = 0; i51 < t48; i51++) {
                                if (t47 == (*v22)->stateEnum) {
                                    v23 = (int)v21[v23];
                                    goto lab41_10;
                                }
                                v22++;
                                v23++;
                            }
                            v23 = (int)v21[t48 - 1];
                            lab41_10:;
                            if (v23 && t46->eventsBuffer.poolUsed < t46->eventsBuffer.poolSize) {
                                t46->eventsBuffer.eventsPool[t46->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                                t46->eventsBuffer.eventsPool[t46->eventsBuffer.end].fromState = (zNPCStateOld *)v20;
                                t46->eventsBuffer.eventsPool[t46->eventsBuffer.end].toState = (zNPCStateOld *)v23;
                                t46->eventsBuffer.eventsPool[t46->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                t52 = t46->eventsBuffer.end + 1;
                                t46->eventsBuffer.end = t52;
                                if (t52 > t46->eventsBuffer.poolSize) {
                                    t46->eventsBuffer.end = 0;
                                }
                                t46->eventsBuffer.poolUsed = t46->eventsBuffer.poolUsed + 1;
                            }
                            this->curLookoutNum = this->curLookoutNum + 1;
                            return;
                        } else {
                            t53 = v21[t48 - 1];
                            if (t53 && t46->eventsBuffer.poolUsed < t46->eventsBuffer.poolSize) {
                                t46->eventsBuffer.eventsPool[t46->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                                t46->eventsBuffer.eventsPool[t46->eventsBuffer.end].fromState = (zNPCStateOld *)v20;
                                t46->eventsBuffer.eventsPool[t46->eventsBuffer.end].toState = t53;
                                t46->eventsBuffer.eventsPool[t46->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                t54 = t46->eventsBuffer.end + 1;
                                t46->eventsBuffer.end = t54;
                                if (t54 > t46->eventsBuffer.poolSize) {
                                    t46->eventsBuffer.end = 0;
                                }
                                t46->eventsBuffer.poolUsed = t46->eventsBuffer.poolUsed + 1;
                            }
                            this->curLookoutNum = this->curLookoutNum + 1;
                            return;
                        }
                    } else {
                        this->curLookoutNum = this->curLookoutNum + 1;
                        return;
                    }
                } else {
                    t55 = t46->states;
                    t56 = t55[t48 - 1];
                    if (t56) {
                        if (t48 > 0) {
                            v24 = t55;
                            v25 = 0;
                            for (int i57 = 0; i57 < t48; i57++) {
                                if (t47 == (*v24)->stateEnum) {
                                    v25 = (int)t55[v25];
                                    goto lab41_11;
                                }
                                v24++;
                                v25++;
                            }
                            v25 = (int)t55[t48 - 1];
                            lab41_11:;
                            if (v25 && t46->eventsBuffer.poolUsed < t46->eventsBuffer.poolSize) {
                                t46->eventsBuffer.eventsPool[t46->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                                t46->eventsBuffer.eventsPool[t46->eventsBuffer.end].fromState = t56;
                                t46->eventsBuffer.eventsPool[t46->eventsBuffer.end].toState = (zNPCStateOld *)v25;
                                t46->eventsBuffer.eventsPool[t46->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                t58 = t46->eventsBuffer.end + 1;
                                t46->eventsBuffer.end = t58;
                                if (t58 > t46->eventsBuffer.poolSize) {
                                    t46->eventsBuffer.end = 0;
                                }
                                t46->eventsBuffer.poolUsed = t46->eventsBuffer.poolUsed + 1;
                            }
                            this->curLookoutNum = this->curLookoutNum + 1;
                            return;
                        } else {
                            t59 = t55[t48 - 1];
                            if (t59 && t46->eventsBuffer.poolUsed < t46->eventsBuffer.poolSize) {
                                t46->eventsBuffer.eventsPool[t46->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                                t46->eventsBuffer.eventsPool[t46->eventsBuffer.end].fromState = t56;
                                t46->eventsBuffer.eventsPool[t46->eventsBuffer.end].toState = t59;
                                t46->eventsBuffer.eventsPool[t46->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                t60 = t46->eventsBuffer.end + 1;
                                t46->eventsBuffer.end = t60;
                                if (t60 > t46->eventsBuffer.poolSize) {
                                    t46->eventsBuffer.end = 0;
                                }
                                t46->eventsBuffer.poolUsed = t46->eventsBuffer.poolUsed + 1;
                            }
                            this->curLookoutNum = this->curLookoutNum + 1;
                            return;
                        }
                    } else {
                        this->curLookoutNum = this->curLookoutNum + 1;
                        return;
                    }
                }
            } else {
                t61 = t36->states[t38 - 1];
                t62 = this->lookoutParams->maxChangeDirTime;
                t63 = this->lookoutParams->minChangeDirTime;
                t64 = xrand_GenRandFloat();
                *(float *)((char *)t61 + 0x58) = t64 * t62 + (1.0f - t64) * t63;
                t65 = *(int *)((char *)t61 + 0x50);
                *(int *)((char *)t61 + 0x50) = t65 | 256;
                t66 = (t65 | 264) & -33;
                *(float *)((char *)t61 + 0x38) = this->lookoutDir.x;
                *(float *)((char *)t61 + 0x3c) = this->lookoutDir.y;
                *(float *)((char *)t61 + 0x40) = this->lookoutDir.z;
                *(int *)((char *)t61 + 0x50) = t66;
                t67 = this->stateMachine;
                t68 = this->idleStateEnum;
                t69 = t67->numberOfStates;
                t70 = this->stateEnum;
                if (t69 > 0) {
                    v26 = 0;
                    v27 = t70;
                    for (int i71 = 0; i71 < t69; i71++) {
                        if (v27 == t67->states[v26]->stateEnum) {
                            v27 = (int)t67->states[v26];
                            v28 = t67->states;
                            goto lab35_12;
                        }
                        v26++;
                    }
                    v27 = (int)t67->states[t69 - 1];
                    v28 = t67->states;
                    lab35_12:;
                    if (v27) {
                        if (t69 > 0) {
                            v29 = v28;
                            v30 = 0;
                            for (int i72 = 0; i72 < t69; i72++) {
                                if (t68 == (*v29)->stateEnum) {
                                    v30 = (int)v28[v30];
                                    goto lab41_13;
                                }
                                v29++;
                                v30++;
                            }
                            v30 = (int)v28[t69 - 1];
                            lab41_13:;
                            if (v30 && t67->eventsBuffer.poolUsed < t67->eventsBuffer.poolSize) {
                                t67->eventsBuffer.eventsPool[t67->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                                t67->eventsBuffer.eventsPool[t67->eventsBuffer.end].fromState = (zNPCStateOld *)v27;
                                t67->eventsBuffer.eventsPool[t67->eventsBuffer.end].toState = (zNPCStateOld *)v30;
                                t67->eventsBuffer.eventsPool[t67->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                t73 = t67->eventsBuffer.end + 1;
                                t67->eventsBuffer.end = t73;
                                if (t73 > t67->eventsBuffer.poolSize) {
                                    t67->eventsBuffer.end = 0;
                                }
                                t67->eventsBuffer.poolUsed = t67->eventsBuffer.poolUsed + 1;
                            }
                            this->curLookoutNum = this->curLookoutNum + 1;
                            return;
                        } else {
                            t74 = v28[t69 - 1];
                            if (t74 && t67->eventsBuffer.poolUsed < t67->eventsBuffer.poolSize) {
                                t67->eventsBuffer.eventsPool[t67->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                                t67->eventsBuffer.eventsPool[t67->eventsBuffer.end].fromState = (zNPCStateOld *)v27;
                                t67->eventsBuffer.eventsPool[t67->eventsBuffer.end].toState = t74;
                                t67->eventsBuffer.eventsPool[t67->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                t75 = t67->eventsBuffer.end + 1;
                                t67->eventsBuffer.end = t75;
                                if (t75 > t67->eventsBuffer.poolSize) {
                                    t67->eventsBuffer.end = 0;
                                }
                                t67->eventsBuffer.poolUsed = t67->eventsBuffer.poolUsed + 1;
                            }
                            this->curLookoutNum = this->curLookoutNum + 1;
                            return;
                        }
                    } else {
                        this->curLookoutNum = this->curLookoutNum + 1;
                        return;
                    }
                } else {
                    t76 = t67->states;
                    t77 = t76[t69 - 1];
                    if (t77) {
                        if (t69 > 0) {
                            v31 = t76;
                            v32 = 0;
                            for (int i78 = 0; i78 < t69; i78++) {
                                if (t68 == (*v31)->stateEnum) {
                                    v32 = (int)t76[v32];
                                    goto lab41_14;
                                }
                                v31++;
                                v32++;
                            }
                            v32 = (int)t76[t69 - 1];
                            lab41_14:;
                            if (v32 && t67->eventsBuffer.poolUsed < t67->eventsBuffer.poolSize) {
                                t67->eventsBuffer.eventsPool[t67->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                                t67->eventsBuffer.eventsPool[t67->eventsBuffer.end].fromState = t77;
                                t67->eventsBuffer.eventsPool[t67->eventsBuffer.end].toState = (zNPCStateOld *)v32;
                                t67->eventsBuffer.eventsPool[t67->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                t79 = t67->eventsBuffer.end + 1;
                                t67->eventsBuffer.end = t79;
                                if (t79 > t67->eventsBuffer.poolSize) {
                                    t67->eventsBuffer.end = 0;
                                }
                                t67->eventsBuffer.poolUsed = t67->eventsBuffer.poolUsed + 1;
                            }
                            this->curLookoutNum = this->curLookoutNum + 1;
                            return;
                        } else {
                            t80 = t76[t69 - 1];
                            if (t80 && t67->eventsBuffer.poolUsed < t67->eventsBuffer.poolSize) {
                                t67->eventsBuffer.eventsPool[t67->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                                t67->eventsBuffer.eventsPool[t67->eventsBuffer.end].fromState = t77;
                                t67->eventsBuffer.eventsPool[t67->eventsBuffer.end].toState = t80;
                                t67->eventsBuffer.eventsPool[t67->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                t81 = t67->eventsBuffer.end + 1;
                                t67->eventsBuffer.end = t81;
                                if (t81 > t67->eventsBuffer.poolSize) {
                                    t67->eventsBuffer.end = 0;
                                }
                                t67->eventsBuffer.poolUsed = t67->eventsBuffer.poolUsed + 1;
                            }
                            this->curLookoutNum = this->curLookoutNum + 1;
                            return;
                        }
                    } else {
                        this->curLookoutNum = this->curLookoutNum + 1;
                        return;
                    }
                }
            }
        } else {
            if (a2 == this->idleStateEnum) {
                if (!this->lookoutParams->persistant && this->curLookoutNum >= this->totalNumberOfLookouts) {
                    t82 = this->stateMachine;
                    t83 = this->stateEnum;
                    t84 = t82->numberOfStates;
                    if (t84 > 0) {
                        v33 = 0;
                        v34 = 0;
                        for (int i85 = 0; i85 < t84; i85++) {
                            if (t83 == *(int *)*(int *)((char *)t82->states + v34)) {
                                v34 = (int)t82->states[v33];
                                goto lab78_15;
                            }
                            v33++;
                            v34 += 4;
                        }
                        v34 = (int)t82->states[t84 - 1];
                        lab78_15:;
                        if (v34 && t82->eventsBuffer.poolUsed < t82->eventsBuffer.poolSize) {
                            t82->eventsBuffer.eventsPool[t82->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t82->eventsBuffer.eventsPool[t82->eventsBuffer.end].fromState = (zNPCStateOld *)v34;
                            t82->eventsBuffer.eventsPool[t82->eventsBuffer.end].toState = 0;
                            t82->eventsBuffer.eventsPool[t82->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                            t86 = t82->eventsBuffer.end + 1;
                            t82->eventsBuffer.end = t86;
                            if (t86 > t82->eventsBuffer.poolSize) {
                                t82->eventsBuffer.end = 0;
                            }
                            t82->eventsBuffer.poolUsed = t82->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    } else {
                        t87 = t82->states[t84 - 1];
                        if (t87 && t82->eventsBuffer.poolUsed < t82->eventsBuffer.poolSize) {
                            t82->eventsBuffer.eventsPool[t82->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t82->eventsBuffer.eventsPool[t82->eventsBuffer.end].fromState = t87;
                            t82->eventsBuffer.eventsPool[t82->eventsBuffer.end].toState = 0;
                            t82->eventsBuffer.eventsPool[t82->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                            t88 = t82->eventsBuffer.end + 1;
                            t82->eventsBuffer.end = t88;
                            if (t88 > t82->eventsBuffer.poolSize) {
                                t82->eventsBuffer.end = 0;
                            }
                            t82->eventsBuffer.poolUsed = t82->eventsBuffer.poolUsed + 1;
                        }
                        return;
                    }
                } else {
                    t89 = this->lookoutDir.z;
                    t90 = this->lookoutDir.x;
                    t91 = (float)atan2(t90, t89);
                    lastLookoutAngle = xAngleClampFast(t91);
                    t92 = this->initialAtAngle;
                    t93 = this->lookoutParams->lookoutAngleRange;
                    t94 = this->lookoutParams->lookoutSides;
                    t95 = zGenericLookoutState::RandomizeALookoutAngle(t92, t93, t94, &lastLookoutAngle, 8.0f);
                    t96 = (float)cos(t95);
                    t97 = (float)sin(t95);
                    this->lookoutDir.y = 0.0f;
                    t98 = this->lookoutParams;
                    this->lookoutDir.x = t97;
                    t99 = this->stateMachine;
                    this->lookoutDir.z = t96;
                    t100 = this->gotoStateEnum;
                    t101 = t98->lookoutCircleR;
                    t102 = a0->npcEntity->frame;
                    this->lookoutPos.x = t97 * t101 + t102->mat.pos.x;
                    this->lookoutPos.y = 0.0f * t101 + t102->mat.pos.y;
                    this->lookoutPos.z = t96 * t101 + t102->mat.pos.z;
                    t103 = t99->numberOfStates;
                    if (t103 > 0) {
                        v35 = 0;
                        for (int i104 = 0; i104 < t103; i104++) {
                            if (t100 == t99->states[v35]->stateEnum) {
                                v36 = t99->states[v35];
                                goto lab56_16;
                            }
                            v35++;
                        }
                        v36 = t99->states[t103 - 1];
                        lab56_16:;
                        *(float *)((char *)v36 + 0x2c) = this->lookoutPos.x;
                        *(float *)((char *)v36 + 0x30) = this->lookoutPos.y;
                        *(float *)((char *)v36 + 0x34) = this->lookoutPos.z;
                        *(int *)((char *)v36 + 0x50) = (*(int *)((char *)v36 + 0x50) | 4) & -17;
                        t105 = this->stateMachine;
                        t106 = this->gotoStateEnum;
                        t107 = t105->numberOfStates;
                        t108 = this->stateEnum;
                        if (t107 > 0) {
                            v37 = 0;
                            v38 = t108;
                            for (int i109 = 0; i109 < t107; i109++) {
                                if (v38 == t105->states[v37]->stateEnum) {
                                    v38 = (int)t105->states[v37];
                                    v39 = t105->states;
                                    goto lab61_17;
                                }
                                v37++;
                            }
                            v38 = (int)t105->states[t107 - 1];
                            v39 = t105->states;
                            lab61_17:;
                            if (v38) {
                                if (t107 > 0) {
                                    v40 = v39;
                                    v41 = 0;
                                    for (int i110 = 0; i110 < t107; i110++) {
                                        if (t106 == (*v40)->stateEnum) {
                                            v41 = (int)v39[v41];
                                            goto lab67_18;
                                        }
                                        v40++;
                                        v41++;
                                    }
                                    v41 = (int)v39[t107 - 1];
                                    lab67_18:;
                                    if (v41 && t105->eventsBuffer.poolUsed < t105->eventsBuffer.poolSize) {
                                        t105->eventsBuffer.eventsPool[t105->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                                        t105->eventsBuffer.eventsPool[t105->eventsBuffer.end].fromState = (zNPCStateOld *)v38;
                                        t105->eventsBuffer.eventsPool[t105->eventsBuffer.end].toState = (zNPCStateOld *)v41;
                                        t105->eventsBuffer.eventsPool[t105->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                        t111 = t105->eventsBuffer.end + 1;
                                        t105->eventsBuffer.end = t111;
                                        if (t111 > t105->eventsBuffer.poolSize) {
                                            t105->eventsBuffer.end = 0;
                                        }
                                        t105->eventsBuffer.poolUsed = t105->eventsBuffer.poolUsed + 1;
                                    }
                                    return;
                                } else {
                                    t112 = v39[t107 - 1];
                                    if (t112 && t105->eventsBuffer.poolUsed < t105->eventsBuffer.poolSize) {
                                        t105->eventsBuffer.eventsPool[t105->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                                        t105->eventsBuffer.eventsPool[t105->eventsBuffer.end].fromState = (zNPCStateOld *)v38;
                                        t105->eventsBuffer.eventsPool[t105->eventsBuffer.end].toState = t112;
                                        t105->eventsBuffer.eventsPool[t105->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                        t113 = t105->eventsBuffer.end + 1;
                                        t105->eventsBuffer.end = t113;
                                        if (t113 > t105->eventsBuffer.poolSize) {
                                            t105->eventsBuffer.end = 0;
                                        }
                                        t105->eventsBuffer.poolUsed = t105->eventsBuffer.poolUsed + 1;
                                    }
                                    return;
                                }
                            } else {
                                return;
                            }
                        } else {
                            t114 = t105->states;
                            t115 = t114[t107 - 1];
                            if (t115) {
                                if (t107 > 0) {
                                    v42 = t114;
                                    v43 = 0;
                                    for (int i116 = 0; i116 < t107; i116++) {
                                        if (t106 == (*v42)->stateEnum) {
                                            v43 = (int)t114[v43];
                                            goto lab67_19;
                                        }
                                        v42++;
                                        v43++;
                                    }
                                    v43 = (int)t114[t107 - 1];
                                    lab67_19:;
                                    if (v43 && t105->eventsBuffer.poolUsed < t105->eventsBuffer.poolSize) {
                                        t105->eventsBuffer.eventsPool[t105->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                                        t105->eventsBuffer.eventsPool[t105->eventsBuffer.end].fromState = t115;
                                        t105->eventsBuffer.eventsPool[t105->eventsBuffer.end].toState = (zNPCStateOld *)v43;
                                        t105->eventsBuffer.eventsPool[t105->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                        t117 = t105->eventsBuffer.end + 1;
                                        t105->eventsBuffer.end = t117;
                                        if (t117 > t105->eventsBuffer.poolSize) {
                                            t105->eventsBuffer.end = 0;
                                        }
                                        t105->eventsBuffer.poolUsed = t105->eventsBuffer.poolUsed + 1;
                                    }
                                    return;
                                } else {
                                    t118 = t114[t107 - 1];
                                    if (t118 && t105->eventsBuffer.poolUsed < t105->eventsBuffer.poolSize) {
                                        t105->eventsBuffer.eventsPool[t105->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                                        t105->eventsBuffer.eventsPool[t105->eventsBuffer.end].fromState = t115;
                                        t105->eventsBuffer.eventsPool[t105->eventsBuffer.end].toState = t118;
                                        t105->eventsBuffer.eventsPool[t105->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                        t119 = t105->eventsBuffer.end + 1;
                                        t105->eventsBuffer.end = t119;
                                        if (t119 > t105->eventsBuffer.poolSize) {
                                            t105->eventsBuffer.end = 0;
                                        }
                                        t105->eventsBuffer.poolUsed = t105->eventsBuffer.poolUsed + 1;
                                    }
                                    return;
                                }
                            } else {
                                return;
                            }
                        }
                    } else {
                        t120 = t99->states[t103 - 1];
                        *(float *)((char *)t120 + 0x2c) = this->lookoutPos.x;
                        *(float *)((char *)t120 + 0x30) = this->lookoutPos.y;
                        *(float *)((char *)t120 + 0x34) = this->lookoutPos.z;
                        *(int *)((char *)t120 + 0x50) = (*(int *)((char *)t120 + 0x50) | 4) & -17;
                        t121 = this->stateMachine;
                        t122 = this->gotoStateEnum;
                        t123 = t121->numberOfStates;
                        t124 = this->stateEnum;
                        if (t123 > 0) {
                            v44 = 0;
                            v45 = t124;
                            for (int i125 = 0; i125 < t123; i125++) {
                                if (v45 == t121->states[v44]->stateEnum) {
                                    v45 = (int)t121->states[v44];
                                    v46 = t121->states;
                                    goto lab61_20;
                                }
                                v44++;
                            }
                            v45 = (int)t121->states[t123 - 1];
                            v46 = t121->states;
                            lab61_20:;
                            if (v45) {
                                if (t123 > 0) {
                                    v47 = v46;
                                    v48 = 0;
                                    for (int i126 = 0; i126 < t123; i126++) {
                                        if (t122 == (*v47)->stateEnum) {
                                            v48 = (int)v46[v48];
                                            goto lab67_21;
                                        }
                                        v47++;
                                        v48++;
                                    }
                                    v48 = (int)v46[t123 - 1];
                                    lab67_21:;
                                    if (v48 && t121->eventsBuffer.poolUsed < t121->eventsBuffer.poolSize) {
                                        t121->eventsBuffer.eventsPool[t121->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                                        t121->eventsBuffer.eventsPool[t121->eventsBuffer.end].fromState = (zNPCStateOld *)v45;
                                        t121->eventsBuffer.eventsPool[t121->eventsBuffer.end].toState = (zNPCStateOld *)v48;
                                        t121->eventsBuffer.eventsPool[t121->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                        t127 = t121->eventsBuffer.end + 1;
                                        t121->eventsBuffer.end = t127;
                                        if (t127 > t121->eventsBuffer.poolSize) {
                                            t121->eventsBuffer.end = 0;
                                        }
                                        t121->eventsBuffer.poolUsed = t121->eventsBuffer.poolUsed + 1;
                                    }
                                    return;
                                } else {
                                    t128 = v46[t123 - 1];
                                    if (t128 && t121->eventsBuffer.poolUsed < t121->eventsBuffer.poolSize) {
                                        t121->eventsBuffer.eventsPool[t121->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                                        t121->eventsBuffer.eventsPool[t121->eventsBuffer.end].fromState = (zNPCStateOld *)v45;
                                        t121->eventsBuffer.eventsPool[t121->eventsBuffer.end].toState = t128;
                                        t121->eventsBuffer.eventsPool[t121->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                        t129 = t121->eventsBuffer.end + 1;
                                        t121->eventsBuffer.end = t129;
                                        if (t129 > t121->eventsBuffer.poolSize) {
                                            t121->eventsBuffer.end = 0;
                                        }
                                        t121->eventsBuffer.poolUsed = t121->eventsBuffer.poolUsed + 1;
                                    }
                                    return;
                                }
                            } else {
                                return;
                            }
                        } else {
                            t130 = t121->states;
                            t131 = t130[t123 - 1];
                            if (t131) {
                                if (t123 > 0) {
                                    v49 = t130;
                                    v50 = 0;
                                    for (int i132 = 0; i132 < t123; i132++) {
                                        if (t122 == (*v49)->stateEnum) {
                                            v50 = (int)t130[v50];
                                            goto lab67_22;
                                        }
                                        v49++;
                                        v50++;
                                    }
                                    v50 = (int)t130[t123 - 1];
                                    lab67_22:;
                                    if (v50 && t121->eventsBuffer.poolUsed < t121->eventsBuffer.poolSize) {
                                        t121->eventsBuffer.eventsPool[t121->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                                        t121->eventsBuffer.eventsPool[t121->eventsBuffer.end].fromState = t131;
                                        t121->eventsBuffer.eventsPool[t121->eventsBuffer.end].toState = (zNPCStateOld *)v50;
                                        t121->eventsBuffer.eventsPool[t121->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                        t133 = t121->eventsBuffer.end + 1;
                                        t121->eventsBuffer.end = t133;
                                        if (t133 > t121->eventsBuffer.poolSize) {
                                            t121->eventsBuffer.end = 0;
                                        }
                                        t121->eventsBuffer.poolUsed = t121->eventsBuffer.poolUsed + 1;
                                    }
                                    return;
                                } else {
                                    t134 = t130[t123 - 1];
                                    if (t134 && t121->eventsBuffer.poolUsed < t121->eventsBuffer.poolSize) {
                                        t121->eventsBuffer.eventsPool[t121->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                                        t121->eventsBuffer.eventsPool[t121->eventsBuffer.end].fromState = t131;
                                        t121->eventsBuffer.eventsPool[t121->eventsBuffer.end].toState = t134;
                                        t121->eventsBuffer.eventsPool[t121->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                        t135 = t121->eventsBuffer.end + 1;
                                        t121->eventsBuffer.end = t135;
                                        if (t135 > t121->eventsBuffer.poolSize) {
                                            t121->eventsBuffer.end = 0;
                                        }
                                        t121->eventsBuffer.poolUsed = t121->eventsBuffer.poolUsed + 1;
                                    }
                                    return;
                                }
                            } else {
                                return;
                            }
                        }
                    }
                }
            } else {
                return;
            }
        }
    }
}
#endif

// 0x8011C5F0, size 0x18, line 1358
void zAnimSignalerFXInfoNode::Attached() {
    this->prevAnimtime = 0.0f;
    this->registeredAnimsNum = 0;
}

#ifdef NON_MATCHING
// 0x8011C610, size 0x17C, line 1365. Compiles, but does not match the original code.
void zAnimSignalerFXInfoNode::Update(float a0) {
    float v2;
    unsigned int v1;
    zAnimSignalerFXInfoNode *v3;
    zNPCBase **v9;
    zNPCBase **v7;
    int i;
    int v8;
    int v6;
    xModelInstance *t1;
    int t2;
    float t3;
    float *t4;
    int v5;
    float *v4;
    t1 = this->owner->npcEntity->model;
    if (t1 && t1->Anim && t1->Anim->Single && t1->Anim->Single->State) {
        v1 = t1->Anim->Single->State->ID;
    } else {
        v1 = 0;
    }
    if (t1 && t1->Anim && t1->Anim->Single && t1->Anim->Single->State) {
        v2 = t1->Anim->Single->Time;
    } else {
        v2 = 0.0f;
    }
    if (this->prevAnimtime > v2) {
        this->prevAnimtime = 0.0f;
    }
    i = 0;
    v3 = this;
    while (i < this->registeredAnimsNum) {
        if (v1 == v3->animIDs[0]) {
            t2 = v3->animTimeArrayLengths[0];
            t3 = this->prevAnimtime;
            t4 = v3->animTimeArrays[0];
            if (t2 > 0) {
                v4 = t4;
                for (int i5 = 0; i5 < t2; i5++) {
                    if (v2 < *v4) {
                        v5 = 0;
                        goto lab24_2;
                    } else {
                        if (t3 <= *v4 && v2 > *v4) {
                            v5 = 1;
                            goto lab24_2;
                        }
                    }
                    v4++;
                }
                v5 = 0;
                lab24_2:;
                if (v5) {
                    this->owner->npcFX->RunFX(v3->fxTypes[0]);
                }
                v6 = i + 1;
                v7 = &v3->owner;
            } else {
                if (0) {
                    this->owner->npcFX->RunFX(v3->fxTypes[0]);
                }
                v6 = i + 1;
                v7 = &v3->owner;
            }
            v8 = v6;
            v9 = v7;
        } else {
            v8 = i + 1;
            v9 = &v3->owner;
        }
        i = v8;
        v3 = (zAnimSignalerFXInfoNode *)v9;
    }
    this->prevAnimtime = v2;
}
#endif
