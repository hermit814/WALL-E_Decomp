#ifdef NON_MATCHING
// 0x80115EE0, size 0x200, line 50. Compiles, but does not match the original code.
void zAnimPlayState::CheckTransitions(zNPCBase *a0, eCheckTrasitionStatus a1) {
int d__ __attribute__((aligned(16))); (void)d__;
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
    float t6;
    zNPCEntity *t1;
    float v4;
    float leanAmt;
    float t5;
    float v1;
    float v2;
    float t7;
    float v3;
    float t10;
    float v6;
    float t13;
    float v9;
    float t11;
    float v5;
    float t12;
    float v7;
    xEntFrame *t2;
    float t4;
    zGenericStatesLeanData *t8;
    float v8;
    xModelInstance *t14;
    float t3;
    float t9;
    float v11;
    float turnRate;
    float v10;
    if (this->steeringParams) {
        owner->npcSteeringOld->ApplySteering(owner->npcEntity, dt);
    }
    if (this->stateFlags & 128) {
        t1 = owner->npcEntity;
        if (dt < 1e-05f) {
            v4 = 0.0f;
        } else {
            t2 = t1->frame;
            t3 = t2->mat.at.z;
            t4 = t2->mat.at.x;
            t5 = t2->oldmat.at.x * t4 + t2->oldmat.at.z * t3;
            t6 = t2->oldmat.right.x * t4 + t2->oldmat.right.z * t3;
            if (1.0f == t5) {
                leanAmt = 0.0f;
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
                leanAmt = v3 * (1.0f / dt);
            }
            v4 = leanAmt;
        }
        t8 = this->leanData;
        t9 = -v4;
        t10 = t8->leanMinTurnRate;
        t11 = t8->leanMaxTurnRate - t10;
        if (t11 < 1e-05f) {
            v5 = 1e-05f;
        } else {
            v5 = t11;
        }
        if (t9 > 0.0f) {
            t12 = (t9 - t10) / v5;
            if (t12 < 1.0f) {
                v6 = t12;
            } else {
                v6 = 1.0f;
            }
            if (0.0f > v6) {
                turnRate = 0.0f;
            } else {
                if (t12 < 1.0f) {
                    v7 = t12;
                } else {
                    v7 = 1.0f;
                }
                turnRate = v7;
            }
            v11 = turnRate;
        } else {
            t13 = (t9 + t10) / v5;
            if (t13 < 0.0f) {
                v8 = t13;
            } else {
                v8 = 0.0f;
            }
            if (-1.0f > v8) {
                v10 = -1.0f;
            } else {
                if (t13 < 0.0f) {
                    v9 = t13;
                } else {
                    v9 = 0.0f;
                }
                v10 = v9;
            }
            v11 = v10;
        }
        t14 = t1->model;
        if (t14 && t14->Anim && t14->Anim->Single) {
            t14->Anim->Single->BilinearLerp[0] = 1.0f + v11;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80116530, size 0x4CC, line 233. Compiles, but does not match the original code.
void zGenericMoveToState::CheckTransitions(zNPCBase *a0, eCheckTrasitionStatus status) {
    float v1;
    bool t3;
    xEntFrame *t2;
    zNPCSteeringOld *t1;
    float boundR;
    zNPCStateMachine *t4;
    zNPCStateOld *v3;
    int v2;
    zNPCStateMachine *t5;
    zNPCStateOld *v5;
    int v4;
    zNPCStateMachine *t6;
    zNPCStateOld *v7;
    int v6;
    zNPCStateMachine *t7;
    zNPCStateOld *v9;
    int v8;
    t1 = a0->npcSteeringOld;
    t2 = a0->npcEntity->frame;
    v1 = a0->npcEntity->npcBound.extent.x;
    boundR = a0->npcEntity->npcBound.extent.z;
    if (!(v1 > boundR)) {
        v1 = boundR;
    }
    t3 = t1->IsDestinationReachable();
    if (t2->mat.pos.Distance2XZ(*t1->GetCurrentDestination()) < v1 * v1) {
        if (t3) {
            if (!status) {
                t4 = this->stateMachine;
                for (v2 = 0; v2 < t4->numberOfStates; v2++) {
                    if (this->stateEnum == t4->states[v2]->stateEnum) {
                        v3 = t4->states[v2];
                        goto lab11_1;
                    }
                }
                v3 = t4->states[t4->numberOfStates - 1];
                lab11_1:;
                if (v3 && t4->eventsBuffer.poolUsed < t4->eventsBuffer.poolSize) {
                    t4->eventsBuffer.eventsPool[t4->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                    t4->eventsBuffer.eventsPool[t4->eventsBuffer.end].fromState = v3;
                    t4->eventsBuffer.eventsPool[t4->eventsBuffer.end].toState = 0;
                    t4->eventsBuffer.eventsPool[t4->eventsBuffer.end].popMsg = (eStatePopMsg)5;
                    t4->eventsBuffer.end++;
                    if (t4->eventsBuffer.end > t4->eventsBuffer.poolSize) {
                        t4->eventsBuffer.end = 0;
                    }
                    t4->eventsBuffer.poolUsed++;
                }
            } else {
                t5 = this->stateMachine;
                for (v4 = 0; v4 < t5->numberOfStates; v4++) {
                    if (this->stateEnum == t5->states[v4]->stateEnum) {
                        v5 = t5->states[v4];
                        goto lab21_2;
                    }
                }
                v5 = t5->states[t5->numberOfStates - 1];
                lab21_2:;
                if (v5 && t5->eventsBuffer.poolUsed < t5->eventsBuffer.poolSize) {
                    t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                    t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].fromState = v5;
                    t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].toState = 0;
                    t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].popMsg = (eStatePopMsg)8;
                    t5->eventsBuffer.end++;
                    if (t5->eventsBuffer.end > t5->eventsBuffer.poolSize) {
                        t5->eventsBuffer.end = 0;
                    }
                    t5->eventsBuffer.poolUsed++;
                }
            }
        } else if (!status) {
            t6 = this->stateMachine;
            for (v6 = 0; v6 < t6->numberOfStates; v6++) {
                if (this->stateEnum == t6->states[v6]->stateEnum) {
                    v7 = t6->states[v6];
                    goto lab32_3;
                }
            }
            v7 = t6->states[t6->numberOfStates - 1];
            lab32_3:;
            if (v7 && t6->eventsBuffer.poolUsed < t6->eventsBuffer.poolSize) {
                t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].fromState = v7;
                t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].toState = 0;
                t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].popMsg = (eStatePopMsg)6;
                t6->eventsBuffer.end++;
                if (t6->eventsBuffer.end > t6->eventsBuffer.poolSize) {
                    t6->eventsBuffer.end = 0;
                }
                t6->eventsBuffer.poolUsed++;
            }
        } else {
            t7 = this->stateMachine;
            for (v8 = 0; v8 < t7->numberOfStates; v8++) {
                if (this->stateEnum == t7->states[v8]->stateEnum) {
                    v9 = t7->states[v8];
                    goto lab42_4;
                }
            }
            v9 = t7->states[t7->numberOfStates - 1];
            lab42_4:;
            if (v9 && t7->eventsBuffer.poolUsed < t7->eventsBuffer.poolSize) {
                t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].fromState = v9;
                t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].toState = 0;
                t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].popMsg = (eStatePopMsg)11;
                t7->eventsBuffer.end++;
                if (t7->eventsBuffer.end > t7->eventsBuffer.poolSize) {
                    t7->eventsBuffer.end = 0;
                }
                t7->eventsBuffer.poolUsed++;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80116A20, size 0x380, line 325. Compiles, but does not match the original code.
void zGenericAlignState::Enter(zNPCBase *owner) {
int d__ __attribute__((aligned(16))); (void)d__;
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
    xEntFrame *t1 = owner->npcEntity->frame;
    float distance;
    xVec3 tmp1;
    if (this->stateFlags & 4) {
        tmp1.Sub(this->destination, t1->mat.pos);
        distance = tmp1.length();
        if (distance < 1e-05f) {
            tmp1.assign(xVec3::m_UnitAxisX.x, xVec3::m_UnitAxisX.y, xVec3::m_UnitAxisX.z);
        } else {
            tmp1.operator/=(distance);
        }
        this->alignDest.AddScale(this->destination, tmp1, -this->range);
    } else {
        tmp1.Sub(*((const zGenericAlignState *)this)->pDestination, t1->mat.pos);
        distance = xrsqrt(tmp1.dot(tmp1));
        distance = tmp1.dot(tmp1) * distance;
        if (distance < 1e-05f) {
            tmp1.assign(xVec3::m_UnitAxisX.x, xVec3::m_UnitAxisX.y, xVec3::m_UnitAxisX.z);
        } else {
            tmp1.operator/=(distance);
        }
        this->alignDest.AddScale(*this->pDestination, tmp1, -this->range);
    }
    zNPCSteeringOld *t2 = owner->npcSteeringOld;
    float turnRangeCheck = this->turnRange;
    if (this->stateFlags & 512) {
        turnRangeCheck *= 1.5f;
    }
    if (distance < turnRangeCheck) {
        if (this->stateFlags & 4) {
            t2->SetFacing(&this->destination);
        } else {
            t2->SetFacing(this->pDestination);
        }
        this->stateFlags |= 512;
    } else {
        t2->SetFacing(0);
        this->stateFlags &= -513;
    }
    if (this->steeringParams) {
        owner->npcSteeringOld->ApplySteering(owner->npcEntity, dt);
    }
    if (this->stateFlags & 128) {
        zNPCEntity *t3 = owner->npcEntity;
        if (dt < 1e-05f) {
            distance = 0.0f;
        } else {
            float t4 = t3->frame->oldmat.at.dotXZ(t3->frame->mat.at);
            float t5 = t3->frame->oldmat.right.dotXZ(t3->frame->mat.at);
            if (1.0f == t4) {
                distance = 0.0f;
            } else {
                float t6 = xacos(t4);
                float v3;
                if (t5 < 0.0f) {
                    v3 = t6 / -1.0f;
                } else {
                    v3 = t6;
                }
                distance = v3 * (1.0f / dt);
                float v2;
            }
        }
        float t7 = -distance;
        float v6 = ((zNPCActionAnim *)((char *)this->leanData + -0x14))->FindLeanAmt(t7);
        if (t3->model && t3->model->Anim && t3->model->Anim->Single) {
            t3->model->Anim->Single->BilinearLerp[0] = 1.0f + v6;
        }
        float v4;
    }
}
#endif

#ifdef NON_MATCHING
// 0x801172C0, size 0x6F4, line 404. Compiles, but does not match the original code.
void zGenericAlignState::CheckTransitions(zNPCBase *a0, eCheckTrasitionStatus status) {
    int t6;
    int t32;
    int t77;
    float t4;
    xEntFrame *t5;
    float t30;
    xEntFrame *t31;
    xEntFrame *t76;
    zNPCEntity *t2;
    zNPCSteeringOld *t3;
    unsigned int t1;
    float curDist2;
    float boundR;
    float v9;
    int t7;
    float t8;
    zNPCStateMachine *t9;
    int t10;
    int v3;
    int v4;
    zNPCStateOld *v5;
    zNPCStateOld **t12;
    int t13;
    zNPCStateMachine *t14;
    int t15;
    int v6;
    int v7;
    zNPCStateOld *v8;
    zNPCStateOld **t17;
    int t18;
    float t19;
    zNPCStateMachine *t20;
    int t21;
    int v10;
    int v11;
    zNPCStateOld *v12;
    zNPCStateOld **t23;
    int t24;
    zNPCStateMachine *t25;
    int t26;
    int v13;
    int v14;
    zNPCStateOld *v15;
    zNPCStateOld **t28;
    int t29;
    int t33;
    float t34;
    zNPCStateMachine *t35;
    int t36;
    int v16;
    int v17;
    zNPCStateOld *v18;
    zNPCStateOld **t38;
    int t39;
    int t40;
    int t41;
    int t42;
    int t43;
    int t44;
    zNPCStateMachine *t45;
    int t46;
    int v19;
    int v20;
    zNPCStateOld *v21;
    zNPCStateOld **t48;
    int t49;
    int t50;
    int t51;
    int t52;
    int t53;
    int t54;
    float t55;
    zNPCStateMachine *t56;
    int t57;
    int v22;
    int v23;
    zNPCStateOld *v24;
    zNPCStateOld **t59;
    int t60;
    int t61;
    int t62;
    int t63;
    int t64;
    int t65;
    zNPCStateMachine *t66;
    int t67;
    int v25;
    int v26;
    zNPCStateOld *v27;
    zNPCStateOld **t69;
    int t70;
    int t71;
    int t72;
    int t73;
    int t74;
    int t75;
    int t78;
    float t79;
    zNPCStateMachine *t80;
    int t81;
    int v28;
    int v29;
    zNPCStateOld *v30;
    zNPCStateOld **t83;
    int t84;
    int t85;
    int t86;
    int t87;
    int t88;
    int t89;
    zNPCStateMachine *t90;
    int t91;
    int v31;
    int v32;
    zNPCStateOld *v33;
    zNPCStateOld **t93;
    int t94;
    int t95;
    int t96;
    int t97;
    int t98;
    int t99;
    float t100;
    zNPCStateMachine *t101;
    int t102;
    int v34;
    int v35;
    zNPCStateOld *v36;
    zNPCStateOld **t104;
    int t105;
    int t106;
    int t107;
    int t108;
    int t109;
    int t110;
    zNPCStateMachine *t111;
    int t112;
    int v37;
    int v38;
    zNPCStateOld *v39;
    zNPCStateOld **t114;
    int t115;
    int t116;
    int t117;
    int t118;
    int t119;
    int t120;
    t1 = this->stateFlags;
    t2 = a0->npcEntity;
    t3 = a0->npcSteeringOld;
    if (t1 & 512) {
        if (t1 & 4) {
            xVec3 tmp2;
            tmp2.assign(this->destination.x - t2->frame->mat.pos.x, 0.0f, this->destination.z - t2->frame->mat.pos.z);
            t4 = (this->destination.z - t2->frame->mat.pos.z) * (this->destination.z - t2->frame->mat.pos.z) + ((this->destination.x - t2->frame->mat.pos.x) * (this->destination.x - t2->frame->mat.pos.x) + 0.0f * 0.0f);
            if (!(t4 < 9.9999994e-11f)) {
                tmp2.operator/=(Math::sqrt(t4));
            }
            if (t2->frame->mat.at.dot(tmp2) < 0.99f) {
                return;
            }
            t5 = t2->frame;
            t6 = ((VObj_4_16_005A *)t3)->f16();
            t7 = ((VObj_4_17_005A *)t3)->f17();
            curDist2 = (*(float *)((char *)t7 + 0x8) - t5->mat.pos.z) * (*(float *)((char *)t7 + 0x8) - t5->mat.pos.z);
            t8 = (*(float *)t7 - t5->mat.pos.x) * (*(float *)t7 - t5->mat.pos.x) + curDist2;
            if (t6) {
                if (t8 <= this->tolerance * this->tolerance) {
                    if (!status) {
                        t9 = this->stateMachine;
                        t10 = this->stateEnum;
                        v3 = 0;
                        v4 = 0;
                        for (int i11 = 0; i11 < t9->numberOfStates; i11++) {
                            t12 = t9->states;
                            if (t10 == *(int *)*(int *)((char *)t12 + v4)) {
                                v5 = t12[v3];
                                goto lab19_1;
                            }
                            v3++;
                            v4 += 4;
                        }
                        v5 = t9->states[t9->numberOfStates - 1];
                        lab19_1:;
                        if (v5 && t9->eventsBuffer.poolUsed < t9->eventsBuffer.poolSize) {
                            t9->eventsBuffer.eventsPool[t9->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t9->eventsBuffer.eventsPool[t9->eventsBuffer.end].fromState = v5;
                            t9->eventsBuffer.eventsPool[t9->eventsBuffer.end].toState = 0;
                            t9->eventsBuffer.eventsPool[t9->eventsBuffer.end].popMsg = (eStatePopMsg)5;
                            t13 = t9->eventsBuffer.end;
                            t9->eventsBuffer.end++;
                            if (t9->eventsBuffer.end > t9->eventsBuffer.poolSize) {
                                t9->eventsBuffer.end = 0;
                            }
                            t9->eventsBuffer.poolUsed++;
                        }
                    } else {
                        t14 = this->stateMachine;
                        t15 = this->stateEnum;
                        v6 = 0;
                        v7 = 0;
                        for (int i16 = 0; i16 < t14->numberOfStates; i16++) {
                            t17 = t14->states;
                            if (t15 == *(int *)*(int *)((char *)t17 + v7)) {
                                v8 = t17[v6];
                                goto lab29_2;
                            }
                            v6++;
                            v7 += 4;
                        }
                        v8 = t14->states[t14->numberOfStates - 1];
                        lab29_2:;
                        if (v8 && t14->eventsBuffer.poolUsed < t14->eventsBuffer.poolSize) {
                            t14->eventsBuffer.eventsPool[t14->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t14->eventsBuffer.eventsPool[t14->eventsBuffer.end].fromState = v8;
                            t14->eventsBuffer.eventsPool[t14->eventsBuffer.end].toState = 0;
                            t14->eventsBuffer.eventsPool[t14->eventsBuffer.end].popMsg = (eStatePopMsg)8;
                            t18 = t14->eventsBuffer.end;
                            t14->eventsBuffer.end++;
                            if (t14->eventsBuffer.end > t14->eventsBuffer.poolSize) {
                                t14->eventsBuffer.end = 0;
                            }
                            t14->eventsBuffer.poolUsed++;
                        }
                    }
                }
            } else {
                t19 = t2->npcBound.extent.x;
                boundR = t2->npcBound.extent.z;
                v9 = xmax(t19, boundR);
                if (t8 <= v9 * v9) {
                    if (!status) {
                        t20 = this->stateMachine;
                        t21 = this->stateEnum;
                        v10 = 0;
                        v11 = 0;
                        for (int i22 = 0; i22 < t20->numberOfStates; i22++) {
                            t23 = t20->states;
                            if (t21 == *(int *)*(int *)((char *)t23 + v11)) {
                                v12 = t23[v10];
                                goto lab44_3;
                            }
                            v10++;
                            v11 += 4;
                        }
                        v12 = t20->states[t20->numberOfStates - 1];
                        lab44_3:;
                        if (v12 && t20->eventsBuffer.poolUsed < t20->eventsBuffer.poolSize) {
                            t20->eventsBuffer.eventsPool[t20->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t20->eventsBuffer.eventsPool[t20->eventsBuffer.end].fromState = v12;
                            t20->eventsBuffer.eventsPool[t20->eventsBuffer.end].toState = 0;
                            t20->eventsBuffer.eventsPool[t20->eventsBuffer.end].popMsg = (eStatePopMsg)6;
                            t24 = t20->eventsBuffer.end;
                            t20->eventsBuffer.end++;
                            if (t20->eventsBuffer.end > t20->eventsBuffer.poolSize) {
                                t20->eventsBuffer.end = 0;
                            }
                            t20->eventsBuffer.poolUsed++;
                        }
                    } else {
                        t25 = this->stateMachine;
                        t26 = this->stateEnum;
                        v13 = 0;
                        v14 = 0;
                        for (int i27 = 0; i27 < t25->numberOfStates; i27++) {
                            t28 = t25->states;
                            if (t26 == *(int *)*(int *)((char *)t28 + v14)) {
                                v15 = t28[v13];
                                goto lab54_4;
                            }
                            v13++;
                            v14 += 4;
                        }
                        v15 = t25->states[t25->numberOfStates - 1];
                        lab54_4:;
                        if (v15 && t25->eventsBuffer.poolUsed < t25->eventsBuffer.poolSize) {
                            t25->eventsBuffer.eventsPool[t25->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                            t25->eventsBuffer.eventsPool[t25->eventsBuffer.end].fromState = v15;
                            t25->eventsBuffer.eventsPool[t25->eventsBuffer.end].toState = 0;
                            t25->eventsBuffer.eventsPool[t25->eventsBuffer.end].popMsg = (eStatePopMsg)11;
                            t29 = t25->eventsBuffer.end;
                            t25->eventsBuffer.end++;
                            if (t25->eventsBuffer.end > t25->eventsBuffer.poolSize) {
                                t25->eventsBuffer.end = 0;
                            }
                            t25->eventsBuffer.poolUsed++;
                        }
                    }
                }
            }
        } else {
            xVec3 tmp1;
            tmp1.assign(this->pDestination->x - t2->frame->mat.pos.x, 0.0f, this->pDestination->z - t2->frame->mat.pos.z);
            t30 = (this->pDestination->z - t2->frame->mat.pos.z) * (this->pDestination->z - t2->frame->mat.pos.z) + ((this->pDestination->x - t2->frame->mat.pos.x) * (this->pDestination->x - t2->frame->mat.pos.x) + 0.0f * 0.0f);
            if (!(t30 < 9.9999994e-11f)) {
                tmp1.operator/=(Math::sqrt(t30));
            }
            if (t2->frame->mat.at.dot(tmp1) >= 0.99f) {
                t31 = t2->frame;
                t32 = ((VObj_4_16_005A *)t3)->f16();
                t33 = ((VObj_4_17_005A *)t3)->f17();
                curDist2 = (*(float *)((char *)t33 + 0x8) - t31->mat.pos.z) * (*(float *)((char *)t33 + 0x8) - t31->mat.pos.z);
                t34 = (*(float *)t33 - t31->mat.pos.x) * (*(float *)t33 - t31->mat.pos.x) + curDist2;
                if (t32) {
                    if (t34 <= this->tolerance * this->tolerance) {
                        if (!status) {
                            t35 = this->stateMachine;
                            t36 = this->stateEnum;
                            v16 = 0;
                            v17 = 0;
                            for (int i37 = 0; i37 < t35->numberOfStates; i37++) {
                                t38 = t35->states;
                                if (t36 == *(int *)*(int *)((char *)t38 + v17)) {
                                    v18 = t38[v16];
                                    goto lab19_5;
                                }
                                v16++;
                                v17 += 4;
                            }
                            v18 = t35->states[t35->numberOfStates - 1];
                            lab19_5:;
                            if (v18 && t35->eventsBuffer.poolUsed < t35->eventsBuffer.poolSize) {
                                t39 = t35->eventsBuffer.end;
                                t35->eventsBuffer.eventsPool[t39].transitionType = (eStateTransitionType)2;
                                t40 = t35->eventsBuffer.end;
                                t35->eventsBuffer.eventsPool[t40].fromState = v18;
                                t41 = t35->eventsBuffer.end;
                                t35->eventsBuffer.eventsPool[t41].toState = 0;
                                t42 = t35->eventsBuffer.end;
                                t35->eventsBuffer.eventsPool[t42].popMsg = (eStatePopMsg)5;
                                t43 = t35->eventsBuffer.end;
                                t35->eventsBuffer.end++;
                                if (t35->eventsBuffer.end > t35->eventsBuffer.poolSize) {
                                    t35->eventsBuffer.end = 0;
                                }
                                t44 = t35->eventsBuffer.poolUsed;
                                t35->eventsBuffer.poolUsed++;
                            }
                        } else {
                            t45 = this->stateMachine;
                            t46 = this->stateEnum;
                            v19 = 0;
                            v20 = 0;
                            for (int i47 = 0; i47 < t45->numberOfStates; i47++) {
                                t48 = t45->states;
                                if (t46 == *(int *)*(int *)((char *)t48 + v20)) {
                                    v21 = t48[v19];
                                    goto lab29_6;
                                }
                                v19++;
                                v20 += 4;
                            }
                            v21 = t45->states[t45->numberOfStates - 1];
                            lab29_6:;
                            if (v21 && t45->eventsBuffer.poolUsed < t45->eventsBuffer.poolSize) {
                                t49 = t45->eventsBuffer.end;
                                t45->eventsBuffer.eventsPool[t49].transitionType = (eStateTransitionType)2;
                                t50 = t45->eventsBuffer.end;
                                t45->eventsBuffer.eventsPool[t50].fromState = v21;
                                t51 = t45->eventsBuffer.end;
                                t45->eventsBuffer.eventsPool[t51].toState = 0;
                                t52 = t45->eventsBuffer.end;
                                t45->eventsBuffer.eventsPool[t52].popMsg = (eStatePopMsg)8;
                                t53 = t45->eventsBuffer.end;
                                t45->eventsBuffer.end++;
                                if (t45->eventsBuffer.end > t45->eventsBuffer.poolSize) {
                                    t45->eventsBuffer.end = 0;
                                }
                                t54 = t45->eventsBuffer.poolUsed;
                                t45->eventsBuffer.poolUsed++;
                            }
                        }
                    }
                } else {
                    t55 = t2->npcBound.extent.x;
                    boundR = t2->npcBound.extent.z;
                    v9 = xmax(t55, boundR);
                    if (t34 <= v9 * v9) {
                        if (!status) {
                            t56 = this->stateMachine;
                            t57 = this->stateEnum;
                            v22 = 0;
                            v23 = 0;
                            for (int i58 = 0; i58 < t56->numberOfStates; i58++) {
                                t59 = t56->states;
                                if (t57 == *(int *)*(int *)((char *)t59 + v23)) {
                                    v24 = t59[v22];
                                    goto lab44_7;
                                }
                                v22++;
                                v23 += 4;
                            }
                            v24 = t56->states[t56->numberOfStates - 1];
                            lab44_7:;
                            if (v24 && t56->eventsBuffer.poolUsed < t56->eventsBuffer.poolSize) {
                                t60 = t56->eventsBuffer.end;
                                t56->eventsBuffer.eventsPool[t60].transitionType = (eStateTransitionType)2;
                                t61 = t56->eventsBuffer.end;
                                t56->eventsBuffer.eventsPool[t61].fromState = v24;
                                t62 = t56->eventsBuffer.end;
                                t56->eventsBuffer.eventsPool[t62].toState = 0;
                                t63 = t56->eventsBuffer.end;
                                t56->eventsBuffer.eventsPool[t63].popMsg = (eStatePopMsg)6;
                                t64 = t56->eventsBuffer.end;
                                t56->eventsBuffer.end++;
                                if (t56->eventsBuffer.end > t56->eventsBuffer.poolSize) {
                                    t56->eventsBuffer.end = 0;
                                }
                                t65 = t56->eventsBuffer.poolUsed;
                                t56->eventsBuffer.poolUsed++;
                            }
                        } else {
                            t66 = this->stateMachine;
                            t67 = this->stateEnum;
                            v25 = 0;
                            v26 = 0;
                            for (int i68 = 0; i68 < t66->numberOfStates; i68++) {
                                t69 = t66->states;
                                if (t67 == *(int *)*(int *)((char *)t69 + v26)) {
                                    v27 = t69[v25];
                                    goto lab54_8;
                                }
                                v25++;
                                v26 += 4;
                            }
                            v27 = t66->states[t66->numberOfStates - 1];
                            lab54_8:;
                            if (v27 && t66->eventsBuffer.poolUsed < t66->eventsBuffer.poolSize) {
                                t70 = t66->eventsBuffer.end;
                                t66->eventsBuffer.eventsPool[t70].transitionType = (eStateTransitionType)2;
                                t71 = t66->eventsBuffer.end;
                                t66->eventsBuffer.eventsPool[t71].fromState = v27;
                                t72 = t66->eventsBuffer.end;
                                t66->eventsBuffer.eventsPool[t72].toState = 0;
                                t73 = t66->eventsBuffer.end;
                                t66->eventsBuffer.eventsPool[t73].popMsg = (eStatePopMsg)11;
                                t74 = t66->eventsBuffer.end;
                                t66->eventsBuffer.end++;
                                if (t66->eventsBuffer.end > t66->eventsBuffer.poolSize) {
                                    t66->eventsBuffer.end = 0;
                                }
                                t75 = t66->eventsBuffer.poolUsed;
                                t66->eventsBuffer.poolUsed++;
                            }
                        }
                    }
                }
            }
        }
    } else {
        t76 = t2->frame;
        t77 = ((VObj_4_16_005A *)t3)->f16();
        t78 = ((VObj_4_17_005A *)t3)->f17();
        curDist2 = (*(float *)((char *)t78 + 0x8) - t76->mat.pos.z) * (*(float *)((char *)t78 + 0x8) - t76->mat.pos.z);
        t79 = (*(float *)t78 - t76->mat.pos.x) * (*(float *)t78 - t76->mat.pos.x) + curDist2;
        if (t77) {
            if (t79 <= this->tolerance * this->tolerance) {
                if (!status) {
                    t80 = this->stateMachine;
                    t81 = this->stateEnum;
                    v28 = 0;
                    v29 = 0;
                    for (int i82 = 0; i82 < t80->numberOfStates; i82++) {
                        t83 = t80->states;
                        if (t81 == *(int *)*(int *)((char *)t83 + v29)) {
                            v30 = t83[v28];
                            goto lab19_9;
                        }
                        v28++;
                        v29 += 4;
                    }
                    v30 = t80->states[t80->numberOfStates - 1];
                    lab19_9:;
                    if (v30 && t80->eventsBuffer.poolUsed < t80->eventsBuffer.poolSize) {
                        t84 = t80->eventsBuffer.end;
                        t80->eventsBuffer.eventsPool[t84].transitionType = (eStateTransitionType)2;
                        t85 = t80->eventsBuffer.end;
                        t80->eventsBuffer.eventsPool[t85].fromState = v30;
                        t86 = t80->eventsBuffer.end;
                        t80->eventsBuffer.eventsPool[t86].toState = 0;
                        t87 = t80->eventsBuffer.end;
                        t80->eventsBuffer.eventsPool[t87].popMsg = (eStatePopMsg)5;
                        t88 = t80->eventsBuffer.end;
                        t80->eventsBuffer.end++;
                        if (t80->eventsBuffer.end > t80->eventsBuffer.poolSize) {
                            t80->eventsBuffer.end = 0;
                        }
                        t89 = t80->eventsBuffer.poolUsed;
                        t80->eventsBuffer.poolUsed++;
                    }
                } else {
                    t90 = this->stateMachine;
                    t91 = this->stateEnum;
                    v31 = 0;
                    v32 = 0;
                    for (int i92 = 0; i92 < t90->numberOfStates; i92++) {
                        t93 = t90->states;
                        if (t91 == *(int *)*(int *)((char *)t93 + v32)) {
                            v33 = t93[v31];
                            goto lab29_10;
                        }
                        v31++;
                        v32 += 4;
                    }
                    v33 = t90->states[t90->numberOfStates - 1];
                    lab29_10:;
                    if (v33 && t90->eventsBuffer.poolUsed < t90->eventsBuffer.poolSize) {
                        t94 = t90->eventsBuffer.end;
                        t90->eventsBuffer.eventsPool[t94].transitionType = (eStateTransitionType)2;
                        t95 = t90->eventsBuffer.end;
                        t90->eventsBuffer.eventsPool[t95].fromState = v33;
                        t96 = t90->eventsBuffer.end;
                        t90->eventsBuffer.eventsPool[t96].toState = 0;
                        t97 = t90->eventsBuffer.end;
                        t90->eventsBuffer.eventsPool[t97].popMsg = (eStatePopMsg)8;
                        t98 = t90->eventsBuffer.end;
                        t90->eventsBuffer.end++;
                        if (t90->eventsBuffer.end > t90->eventsBuffer.poolSize) {
                            t90->eventsBuffer.end = 0;
                        }
                        t99 = t90->eventsBuffer.poolUsed;
                        t90->eventsBuffer.poolUsed++;
                    }
                }
            }
        } else {
            t100 = t2->npcBound.extent.x;
            boundR = t2->npcBound.extent.z;
            v9 = xmax(t100, boundR);
            if (t79 <= v9 * v9) {
                if (!status) {
                    t101 = this->stateMachine;
                    t102 = this->stateEnum;
                    v34 = 0;
                    v35 = 0;
                    for (int i103 = 0; i103 < t101->numberOfStates; i103++) {
                        t104 = t101->states;
                        if (t102 == *(int *)*(int *)((char *)t104 + v35)) {
                            v36 = t104[v34];
                            goto lab44_11;
                        }
                        v34++;
                        v35 += 4;
                    }
                    v36 = t101->states[t101->numberOfStates - 1];
                    lab44_11:;
                    if (v36 && t101->eventsBuffer.poolUsed < t101->eventsBuffer.poolSize) {
                        t105 = t101->eventsBuffer.end;
                        t101->eventsBuffer.eventsPool[t105].transitionType = (eStateTransitionType)2;
                        t106 = t101->eventsBuffer.end;
                        t101->eventsBuffer.eventsPool[t106].fromState = v36;
                        t107 = t101->eventsBuffer.end;
                        t101->eventsBuffer.eventsPool[t107].toState = 0;
                        t108 = t101->eventsBuffer.end;
                        t101->eventsBuffer.eventsPool[t108].popMsg = (eStatePopMsg)6;
                        t109 = t101->eventsBuffer.end;
                        t101->eventsBuffer.end++;
                        if (t101->eventsBuffer.end > t101->eventsBuffer.poolSize) {
                            t101->eventsBuffer.end = 0;
                        }
                        t110 = t101->eventsBuffer.poolUsed;
                        t101->eventsBuffer.poolUsed++;
                    }
                } else {
                    t111 = this->stateMachine;
                    t112 = this->stateEnum;
                    v37 = 0;
                    v38 = 0;
                    for (int i113 = 0; i113 < t111->numberOfStates; i113++) {
                        t114 = t111->states;
                        if (t112 == *(int *)*(int *)((char *)t114 + v38)) {
                            v39 = t114[v37];
                            goto lab54_12;
                        }
                        v37++;
                        v38 += 4;
                    }
                    v39 = t111->states[t111->numberOfStates - 1];
                    lab54_12:;
                    if (v39 && t111->eventsBuffer.poolUsed < t111->eventsBuffer.poolSize) {
                        t115 = t111->eventsBuffer.end;
                        t111->eventsBuffer.eventsPool[t115].transitionType = (eStateTransitionType)2;
                        t116 = t111->eventsBuffer.end;
                        t111->eventsBuffer.eventsPool[t116].fromState = v39;
                        t117 = t111->eventsBuffer.end;
                        t111->eventsBuffer.eventsPool[t117].toState = 0;
                        t118 = t111->eventsBuffer.end;
                        t111->eventsBuffer.eventsPool[t118].popMsg = (eStatePopMsg)11;
                        t119 = t111->eventsBuffer.end;
                        t111->eventsBuffer.end++;
                        if (t111->eventsBuffer.end > t111->eventsBuffer.poolSize) {
                            t111->eventsBuffer.end = 0;
                        }
                        t120 = t111->eventsBuffer.poolUsed;
                        t111->eventsBuffer.poolUsed++;
                    }
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801179C0, size 0x774, line 483. Compiles, but does not match the original code.
void zGenericMoveToRangeState::CheckTransitions(zNPCBase *a0, eCheckTrasitionStatus status) {
    float v1;
    float checkDist;
    bool t3;
    xEntFrame *t2;
    zNPCSteeringOld *t1;
    xVec3 *wantedDestinationPos;
    float boundR;
    xVec3 *t4;
    zNPCStateMachine *t5;
    zNPCStateOld *v3;
    int v2;
    zNPCStateMachine *t6;
    zNPCStateOld *v5;
    int v4;
    zNPCStateMachine *t7;
    zNPCStateOld *v7;
    int v6;
    zNPCStateMachine *t8;
    zNPCStateOld *v9;
    int v8;
    zNPCStateMachine *t9;
    zNPCStateOld *v11;
    int v10;
    zNPCStateMachine *t10;
    zNPCStateOld *v13;
    int v12;
    t1 = a0->npcSteeringOld;
    t2 = a0->npcEntity->frame;
    v1 = a0->npcEntity->npcBound.extent.x;
    boundR = a0->npcEntity->npcBound.extent.z;
    if (!(v1 > boundR)) {
        v1 = boundR;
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
        if (t2->mat.pos.Distance2XZ(*t4) < checkDist * checkDist) {
            if (!status) {
                t5 = this->stateMachine;
                for (v2 = 0; v2 < t5->numberOfStates; v2++) {
                    if (this->stateEnum == t5->states[v2]->stateEnum) {
                        v3 = t5->states[v2];
                        goto lab17_1;
                    }
                }
                v3 = t5->states[t5->numberOfStates - 1];
                lab17_1:;
                if (v3 && t5->eventsBuffer.poolUsed < t5->eventsBuffer.poolSize) {
                    t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                    t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].fromState = v3;
                    t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].toState = 0;
                    t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].popMsg = (eStatePopMsg)5;
                    t5->eventsBuffer.end++;
                    if (t5->eventsBuffer.end > t5->eventsBuffer.poolSize) {
                        t5->eventsBuffer.end = 0;
                    }
                    t5->eventsBuffer.poolUsed++;
                }
            } else {
                t6 = this->stateMachine;
                for (v4 = 0; v4 < t6->numberOfStates; v4++) {
                    if (this->stateEnum == t6->states[v4]->stateEnum) {
                        v5 = t6->states[v4];
                        goto lab27_2;
                    }
                }
                v5 = t6->states[t6->numberOfStates - 1];
                lab27_2:;
                if (v5 && t6->eventsBuffer.poolUsed < t6->eventsBuffer.poolSize) {
                    t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                    t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].fromState = v5;
                    t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].toState = 0;
                    t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].popMsg = (eStatePopMsg)8;
                    t6->eventsBuffer.end++;
                    if (t6->eventsBuffer.end > t6->eventsBuffer.poolSize) {
                        t6->eventsBuffer.end = 0;
                    }
                    t6->eventsBuffer.poolUsed++;
                }
            }
        }
    } else if (t2->mat.pos.Distance2XZ(*wantedDestinationPos) < checkDist * checkDist) {
        if (!status) {
            t7 = this->stateMachine;
            for (v6 = 0; v6 < t7->numberOfStates; v6++) {
                if (this->stateEnum == t7->states[v6]->stateEnum) {
                    v7 = t7->states[v6];
                    goto lab39_3;
                }
            }
            v7 = t7->states[t7->numberOfStates - 1];
            lab39_3:;
            if (v7 && t7->eventsBuffer.poolUsed < t7->eventsBuffer.poolSize) {
                t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].fromState = v7;
                t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].toState = 0;
                t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].popMsg = (eStatePopMsg)5;
                t7->eventsBuffer.end++;
                if (t7->eventsBuffer.end > t7->eventsBuffer.poolSize) {
                    t7->eventsBuffer.end = 0;
                }
                t7->eventsBuffer.poolUsed++;
            }
        } else {
            t8 = this->stateMachine;
            for (v8 = 0; v8 < t8->numberOfStates; v8++) {
                if (this->stateEnum == t8->states[v8]->stateEnum) {
                    v9 = t8->states[v8];
                    goto lab49_4;
                }
            }
            v9 = t8->states[t8->numberOfStates - 1];
            lab49_4:;
            if (v9 && t8->eventsBuffer.poolUsed < t8->eventsBuffer.poolSize) {
                t8->eventsBuffer.eventsPool[t8->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                t8->eventsBuffer.eventsPool[t8->eventsBuffer.end].fromState = v9;
                t8->eventsBuffer.eventsPool[t8->eventsBuffer.end].toState = 0;
                t8->eventsBuffer.eventsPool[t8->eventsBuffer.end].popMsg = (eStatePopMsg)8;
                t8->eventsBuffer.end++;
                if (t8->eventsBuffer.end > t8->eventsBuffer.poolSize) {
                    t8->eventsBuffer.end = 0;
                }
                t8->eventsBuffer.poolUsed++;
            }
        }
    } else if (t2->mat.pos.Distance2XZ(*t4) < v1 * v1) {
        if (!status) {
            t9 = this->stateMachine;
            for (v10 = 0; v10 < t9->numberOfStates; v10++) {
                if (this->stateEnum == t9->states[v10]->stateEnum) {
                    v11 = t9->states[v10];
                    goto lab61_5;
                }
            }
            v11 = t9->states[t9->numberOfStates - 1];
            lab61_5:;
            if (v11 && t9->eventsBuffer.poolUsed < t9->eventsBuffer.poolSize) {
                t9->eventsBuffer.eventsPool[t9->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                t9->eventsBuffer.eventsPool[t9->eventsBuffer.end].fromState = v11;
                t9->eventsBuffer.eventsPool[t9->eventsBuffer.end].toState = 0;
                t9->eventsBuffer.eventsPool[t9->eventsBuffer.end].popMsg = (eStatePopMsg)6;
                t9->eventsBuffer.end++;
                if (t9->eventsBuffer.end > t9->eventsBuffer.poolSize) {
                    t9->eventsBuffer.end = 0;
                }
                t9->eventsBuffer.poolUsed++;
            }
        } else {
            t10 = this->stateMachine;
            for (v12 = 0; v12 < t10->numberOfStates; v12++) {
                if (this->stateEnum == t10->states[v12]->stateEnum) {
                    v13 = t10->states[v12];
                    goto lab71_6;
                }
            }
            v13 = t10->states[t10->numberOfStates - 1];
            lab71_6:;
            if (v13 && t10->eventsBuffer.poolUsed < t10->eventsBuffer.poolSize) {
                t10->eventsBuffer.eventsPool[t10->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                t10->eventsBuffer.eventsPool[t10->eventsBuffer.end].fromState = v13;
                t10->eventsBuffer.eventsPool[t10->eventsBuffer.end].toState = 0;
                t10->eventsBuffer.eventsPool[t10->eventsBuffer.end].popMsg = (eStatePopMsg)11;
                t10->eventsBuffer.end++;
                if (t10->eventsBuffer.end > t10->eventsBuffer.poolSize) {
                    t10->eventsBuffer.end = 0;
                }
                t10->eventsBuffer.poolUsed++;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80118140, size 0x124, line 566. Compiles, but does not match the original code.
void zGenericStopState::CheckTransitions(zNPCBase *a0, eCheckTrasitionStatus a1) {
int d__ __attribute__((aligned(16))); (void)d__;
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
static inline zNPCStateOld *CheckTransitions_1(zNPCStateMachine *t2, int t3) {
    int v3;
    for (v3 = 0; v3 < t2->numberOfStates; v3++) {
        if (t3 == t2->states[v3]->stateEnum) {
            return t2->states[v3];
        }
    }
    return t2->states[t2->numberOfStates - 1];
}
static inline zNPCStateOld *CheckTransitions_2(zNPCStateMachine *t5, int t6) {
    int v5;
    for (v5 = 0; v5 < t5->numberOfStates; v5++) {
        if (t6 == t5->states[v5]->stateEnum) {
            return t5->states[v5];
        }
    }
    return t5->states[t5->numberOfStates - 1];
}
void zGenericTurnState::CheckTransitions(zNPCBase *a0, eCheckTrasitionStatus a1) {
    unsigned int t1;
    zNPCStateMachine *t2;
    zNPCStateOld *v4;
    int t4;
    zNPCStateMachine *t5;
    zNPCStateOld *v6;
    int t7;
    t1 = this->stateFlags;
    if (t1 & 8) {
        xVec3 tmp2;
        tmp2.assign(this->facing.x - a0->npcEntity->frame->mat.pos.x, 0.0f, this->facing.z - a0->npcEntity->frame->mat.pos.z);
        if (!((this->facing.z - a0->npcEntity->frame->mat.pos.z) * (this->facing.z - a0->npcEntity->frame->mat.pos.z) + ((this->facing.x - a0->npcEntity->frame->mat.pos.x) * (this->facing.x - a0->npcEntity->frame->mat.pos.x) + 0.0f * 0.0f) < 9.9999994e-11f)) {
            tmp2.operator/=(Math::sqrt((this->facing.z - a0->npcEntity->frame->mat.pos.z) * (this->facing.z - a0->npcEntity->frame->mat.pos.z) + ((this->facing.x - a0->npcEntity->frame->mat.pos.x) * (this->facing.x - a0->npcEntity->frame->mat.pos.x) + 0.0f * 0.0f)));
        }
        if (a0->npcEntity->frame->mat.at.dot(tmp2) > 0.99f) {
            t2 = this->stateMachine;
            v4 = CheckTransitions_1(t2, this->stateEnum);
            if (v4 && t2->eventsBuffer.poolUsed < t2->eventsBuffer.poolSize) {
                t2->eventsBuffer.eventsPool[t2->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                t2->eventsBuffer.eventsPool[t2->eventsBuffer.end].fromState = v4;
                t2->eventsBuffer.eventsPool[t2->eventsBuffer.end].toState = 0;
                t2->eventsBuffer.eventsPool[t2->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                t4 = t2->eventsBuffer.end;
                t2->eventsBuffer.end++;
                if (t2->eventsBuffer.end > t2->eventsBuffer.poolSize) {
                    t2->eventsBuffer.end = 0;
                }
                t2->eventsBuffer.poolUsed++;
            }
        }
    } else if (t1 & 32) {
        xVec3 tmp1;
        tmp1.assign(this->pFacing->x - a0->npcEntity->frame->mat.pos.x, 0.0f, this->pFacing->z - a0->npcEntity->frame->mat.pos.z);
        if (!((this->pFacing->z - a0->npcEntity->frame->mat.pos.z) * (this->pFacing->z - a0->npcEntity->frame->mat.pos.z) + ((this->pFacing->x - a0->npcEntity->frame->mat.pos.x) * (this->pFacing->x - a0->npcEntity->frame->mat.pos.x) + 0.0f * 0.0f) < 9.9999994e-11f)) {
            tmp1.operator/=(Math::sqrt((this->pFacing->z - a0->npcEntity->frame->mat.pos.z) * (this->pFacing->z - a0->npcEntity->frame->mat.pos.z) + ((this->pFacing->x - a0->npcEntity->frame->mat.pos.x) * (this->pFacing->x - a0->npcEntity->frame->mat.pos.x) + 0.0f * 0.0f)));
        }
        if (a0->npcEntity->frame->mat.at.dot(tmp1) > 0.99f) {
            t5 = this->stateMachine;
            v6 = CheckTransitions_2(t5, this->stateEnum);
            if (v6 && t5->eventsBuffer.poolUsed < t5->eventsBuffer.poolSize) {
                t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].fromState = v6;
                t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].toState = 0;
                t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                t7 = t5->eventsBuffer.end;
                t5->eventsBuffer.end++;
                if (t5->eventsBuffer.end > t5->eventsBuffer.poolSize) {
                    t5->eventsBuffer.end = 0;
                }
                t5->eventsBuffer.poolUsed++;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801186C0, size 0x3C0, line 615. Compiles, but does not match the original code.
void zGenericOneShotAnimationState::Update(zNPCBase *owner, float dt) {
    zNPCEntity *t1;
    float v3;
    float t2;
    float t3;
    float t4;
    float v2;
    float v1;
    float t5;
    float v7;
    float v4;
    unsigned int t6;
    int v10;
    zNPCStateMachine *t7;
    int v11;
    zNPCStateOld *v12;
    int t8;
    if (this->steeringParams) {
        owner->npcSteeringOld->ApplySteering(owner->npcEntity, dt);
    }
    if (this->stateFlags & 128) {
        t1 = owner->npcEntity;
        if (dt < 1e-05f) {
            v3 = 0.0f;
        } else {
            t2 = t1->frame->oldmat.at.dotXZ(t1->frame->mat.at);
            t3 = t1->frame->oldmat.right.dotXZ(t1->frame->mat.at);
            if (1.0f == t2) {
                v3 = 0.0f;
            } else {
                t4 = xacos(t2);
                if (t3 < 0.0f) {
                    v2 = t4 / -1.0f;
                } else {
                    v2 = t4;
                }
                v3 = v2 * (1.0f / dt);
            }
        }
        t5 = -v3;
        v7 = ((zNPCActionAnim *)((char *)this->leanData + -0x14))->FindLeanAmt(t5);
        if (t1->model && t1->model->Anim && t1->model->Anim->Single) {
            t1->model->Anim->Single->BilinearLerp[0] = 1.0f + v7;
        }
    }
    t6 = this->animStateID;
    if (owner->npcEntity->model && owner->npcEntity->model->Anim && owner->npcEntity->model->Anim->Single && owner->npcEntity->model->Anim->Single->State && owner->npcEntity->model->Anim->Single->State->Data) {
        if ((int)t6 && t6 != owner->npcEntity->model->Anim->Single->State->ID) {
            v10 = 0;
        } else if (owner->npcEntity->model->Anim->Single->State->Flags & 112) {
            v10 = 0;
        } else {
            v10 = 0;
            if (owner->npcEntity->model->Anim->Single->Time >= owner->npcEntity->model->Anim->Single->State->Data->Duration && 0.0f == owner->npcEntity->model->Anim->Single->CurrentSpeed) {
                v10 = 1;
            }
        }
    } else {
        v10 = 0;
    }
    if (v10) {
        t7 = this->stateMachine;
        for (v11 = 0; v11 < t7->numberOfStates; v11++) {
            if (this->stateEnum == t7->states[v11]->stateEnum) {
                v12 = t7->states[v11];
                goto lab57_1;
            }
        }
        v12 = t7->states[t7->numberOfStates - 1];
        lab57_1:;
        if (v12 && t7->eventsBuffer.poolUsed < t7->eventsBuffer.poolSize) {
            t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].transitionType = (eStateTransitionType)2;
            t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].fromState = v12;
            t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].toState = 0;
            t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].popMsg = (eStatePopMsg)0;
            t8 = t7->eventsBuffer.end;
            t7->eventsBuffer.end++;
            if (t7->eventsBuffer.end > t7->eventsBuffer.poolSize) {
                t7->eventsBuffer.end = 0;
            }
            t7->eventsBuffer.poolUsed++;
        }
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
    zNPCEntity *t1;
    float v3;
    float t2;
    float t3;
    float t4;
    float v2;
    float v1;
    float t5;
    float v7;
    float v4;
    unsigned int t6;
    int v10;
    unsigned int t7;
    zNPCStateMachine *t8;
    int v11;
    zNPCStateOld *v12;
    int t9;
    if (this->steeringParams) {
        owner->npcSteeringOld->ApplySteering(owner->npcEntity, dt);
    }
    if (this->stateFlags & 128) {
        t1 = owner->npcEntity;
        if (dt < 1e-05f) {
            v3 = 0.0f;
        } else {
            t2 = t1->frame->oldmat.at.dotXZ(t1->frame->mat.at);
            t3 = t1->frame->oldmat.right.dotXZ(t1->frame->mat.at);
            if (1.0f == t2) {
                v3 = 0.0f;
            } else {
                t4 = xacos(t2);
                if (t3 < 0.0f) {
                    v2 = t4 / -1.0f;
                } else {
                    v2 = t4;
                }
                v3 = v2 * (1.0f / dt);
            }
        }
        t5 = -v3;
        v7 = ((zNPCActionAnim *)((char *)this->leanData + -0x14))->FindLeanAmt(t5);
        if (t1->model && t1->model->Anim && t1->model->Anim->Single) {
            t1->model->Anim->Single->BilinearLerp[0] = 1.0f + v7;
        }
    }
    t6 = this->animStateID;
    if (owner->npcEntity->model && owner->npcEntity->model->Anim && owner->npcEntity->model->Anim->Single && owner->npcEntity->model->Anim->Single->State && owner->npcEntity->model->Anim->Single->State->Data) {
        if ((int)t6 && t6 != owner->npcEntity->model->Anim->Single->State->ID) {
            v10 = 0;
        } else if (owner->npcEntity->model->Anim->Single->State->Flags & 112) {
            v10 = 0;
        } else {
            v10 = 0;
            if (owner->npcEntity->model->Anim->Single->Time >= owner->npcEntity->model->Anim->Single->State->Data->Duration && 0.0f == owner->npcEntity->model->Anim->Single->CurrentSpeed) {
                v10 = 1;
            }
        }
    } else {
        v10 = 0;
    }
    if (v10) {
        t7 = this->curRepeats;
        this->curRepeats++;
        if (this->curRepeats >= this->totalRepeats) {
            t8 = this->stateMachine;
            for (v11 = 0; v11 < t8->numberOfStates; v11++) {
                if (this->stateEnum == t8->states[v11]->stateEnum) {
                    v12 = t8->states[v11];
                    goto lab58_1;
                }
            }
            v12 = t8->states[t8->numberOfStates - 1];
            lab58_1:;
            if (v12 && t8->eventsBuffer.poolUsed < t8->eventsBuffer.poolSize) {
                t8->eventsBuffer.eventsPool[t8->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                t8->eventsBuffer.eventsPool[t8->eventsBuffer.end].fromState = v12;
                t8->eventsBuffer.eventsPool[t8->eventsBuffer.end].toState = 0;
                t8->eventsBuffer.eventsPool[t8->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                t9 = t8->eventsBuffer.end;
                t8->eventsBuffer.end++;
                if (t8->eventsBuffer.end > t8->eventsBuffer.poolSize) {
                    t8->eventsBuffer.end = 0;
                }
                t8->eventsBuffer.poolUsed++;
            }
        } else {
            this->Activate(owner);
        }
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
    zNPCEntity *t2;
    float t7;
    zNPCSteeringGenericParams *t1;
    float v5;
    float v4;
    float t6;
    float v1;
    float v2;
    float t8;
    float v3;
    float t12;
    float v6;
    float t13;
    float v8;
    float t14;
    float v11;
    float t11;
    float v7;
    xEntFrame *t3;
    float t5;
    zGenericStatesLeanData *t9;
    float t10;
    float v13;
    float v9;
    float v12;
    xModelInstance *t15;
    float t4;
    float v10;
    t1 = this->steeringParams;
    this->stateTime = this->stateTime + dt;
    if (t1) {
        owner->npcSteeringOld->ApplySteering(owner->npcEntity, dt);
    }
    if (this->stateFlags & 128) {
        t2 = owner->npcEntity;
        if (dt < 1e-05f) {
            v5 = 0.0f;
        } else {
            t3 = t2->frame;
            t4 = t3->mat.at.z;
            t5 = t3->mat.at.x;
            t6 = t3->oldmat.at.x * t5 + t3->oldmat.at.z * t4;
            t7 = t3->oldmat.right.x * t5 + t3->oldmat.right.z * t4;
            if (1.0f == t6) {
                v4 = 0.0f;
            } else {
                if (t6 > 1.0f) {
                    v1 = 1.0f;
                } else {
                    v1 = t6;
                }
                if (v1 < -1.0f) {
                    v2 = -1.0f;
                } else {
                    v2 = v1;
                }
                t8 = (float)acos(v2);
                if (t7 < 0.0f) {
                    v3 = t8 * -1.0f;
                } else {
                    v3 = t8;
                }
                v4 = v3 * (1.0f / dt);
            }
            v5 = v4;
        }
        t9 = this->leanData;
        t10 = -v5;
        t11 = t9->leanMinTurnRate;
        t12 = t9->leanMaxTurnRate - t11;
        if (t12 < 1e-05f) {
            v6 = 1e-05f;
        } else {
            v6 = t12;
        }
        if (t10 > 0.0f) {
            t13 = (t10 - t11) / v6;
            if (t13 < 1.0f) {
                v7 = t13;
            } else {
                v7 = 1.0f;
            }
            if (0.0f > v7) {
                v9 = 0.0f;
            } else {
                if (t13 < 1.0f) {
                    v8 = t13;
                } else {
                    v8 = 1.0f;
                }
                v9 = v8;
            }
            v13 = v9;
        } else {
            t14 = (t10 + t11) / v6;
            if (t14 < 0.0f) {
                v10 = t14;
            } else {
                v10 = 0.0f;
            }
            if (-1.0f > v10) {
                v12 = -1.0f;
            } else {
                if (t14 < 0.0f) {
                    v11 = t14;
                } else {
                    v11 = 0.0f;
                }
                v12 = v11;
            }
            v13 = v12;
        }
        t15 = t2->model;
        if (t15 && t15->Anim && t15->Anim->Single) {
            t15->Anim->Single->BilinearLerp[0] = 1.0f + v13;
        }
    }
}
#endif

// 0x801190F0, size 0x120, line 692
static inline zNPCStateOld *Find__(zNPCStateMachine *m, zGenericTimerState *s) {
  int en = s->stateEnum;
  for (int i = 0; i < m->numberOfStates; i++) {
    if (en == m->states[i]->stateEnum) return m->states[i];
  }
  return m->states[m->numberOfStates - 1];
}
static inline void Push__(zNPCStateMachine *t1, zNPCStateOld *v2) {
  if (v2) {
   if (t1->eventsBuffer.poolUsed < t1->eventsBuffer.poolSize) {
    t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].transitionType = (eStateTransitionType)2;
    t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].fromState = v2;
    t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].toState = 0;
    t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].popMsg = (eStatePopMsg)12;
    t1->eventsBuffer.end++;
    if (t1->eventsBuffer.end > t1->eventsBuffer.poolSize) {
     t1->eventsBuffer.end = 0;
    }
    t1->eventsBuffer.poolUsed++;
   }
  }
}
void zGenericTimerState::CheckTransitions(zNPCBase *a0, eCheckTrasitionStatus a1) {
 if (this->stateEndTime >= 0.0f && this->stateTime >= this->stateEndTime) {
  Push__(this->stateMachine, Find__(this->stateMachine, this));
 }
}

#ifdef NON_MATCHING
// 0x80119210, size 0x29C, line 709. Compiles, but does not match the original code.
void zGenericFleeState::CheckTransitions(zNPCBase *a0, eCheckTrasitionStatus a1) {
int d__ __attribute__((aligned(16))); (void)d__;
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
int d__ __attribute__((aligned(16))); (void)d__;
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
int d__ __attribute__((aligned(16))); (void)d__;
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
    float distance2;
    float t1;
    eDistanceLinguistic t2;
    zNPCStateMachine *t3;
    int t4;
    int t5;
    int t6;
    int v1;
    int v2;
    zNPCStateOld **v3;
    zNPCStateOld *v4;
    zNPCStateOld **v5;
    int v6;
    zNPCStateOld *v7;
    int t8;
    zNPCStateMachine *t9;
    int t10;
    int t11;
    int t12;
    int v8;
    int v9;
    zNPCStateOld **v10;
    zNPCStateOld *v11;
    zNPCStateOld **v12;
    int v13;
    zNPCStateOld *v14;
    int t14;
    zNPCStateMachine *t15;
    int t16;
    int t17;
    int t18;
    int v15;
    int v16;
    zNPCStateOld **v17;
    zNPCStateOld *v18;
    zNPCStateOld **v19;
    int v20;
    zNPCStateOld *v21;
    int t20;
    distance2 = (a0->npcEntity->frame->mat.pos.x - this->toEnt->frame->mat.pos.x) * (a0->npcEntity->frame->mat.pos.x - this->toEnt->frame->mat.pos.x) + (a0->npcEntity->frame->mat.pos.y - this->toEnt->frame->mat.pos.y) * (a0->npcEntity->frame->mat.pos.y - this->toEnt->frame->mat.pos.y);
    t1 = (a0->npcEntity->frame->mat.pos.z - this->toEnt->frame->mat.pos.z) * (a0->npcEntity->frame->mat.pos.z - this->toEnt->frame->mat.pos.z) + distance2;
    t2 = zNPCHelper::FindDistanceLinguistic3(t1, (eDistanceLinguistic)-1, this->distanceArray);
    switch (t2) {
    case (eDistanceLinguistic)1: {
        t3 = this->stateMachine;
        t4 = this->closeStateEnum;
        t5 = t3->numberOfStates;
        t6 = this->stateEnum;
        v1 = 0;
        v2 = 0;
        for (int i7 = 0; i7 < t5; i7++) {
            v3 = t3->states;
            if (t6 == *(int *)*(int *)((char *)v3 + v2)) {
                v4 = v3[v1];
                goto lab9_1;
            }
            v1++;
            v2 += 4;
        }
        v3 = t3->states;
        v4 = v3[t5 - 1];
        lab9_1:;
        if (v4) {
            v5 = v3;
            for (v6 = 0; v6 < t5; v6++) {
                if (t4 == (*v5)->stateEnum) {
                    v7 = v3[v6];
                    goto lab15_2;
                }
                v5++;
            }
            v7 = v3[t5 - 1];
            lab15_2:;
            if (v7 && t3->eventsBuffer.poolUsed < t3->eventsBuffer.poolSize) {
                t3->eventsBuffer.eventsPool[t3->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                t3->eventsBuffer.eventsPool[t3->eventsBuffer.end].fromState = v4;
                t3->eventsBuffer.eventsPool[t3->eventsBuffer.end].toState = v7;
                t3->eventsBuffer.eventsPool[t3->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                t8 = t3->eventsBuffer.end;
                t3->eventsBuffer.end++;
                if (t3->eventsBuffer.end > t3->eventsBuffer.poolSize) {
                    t3->eventsBuffer.end = 0;
                }
                t3->eventsBuffer.poolUsed++;
            }
        }
        break;
    }
    case (eDistanceLinguistic)2: {
        t9 = this->stateMachine;
        t10 = this->mediumStateEnum;
        t11 = t9->numberOfStates;
        t12 = this->stateEnum;
        v8 = 0;
        v9 = 0;
        for (int i13 = 0; i13 < t11; i13++) {
            v10 = t9->states;
            if (t12 == *(int *)*(int *)((char *)v10 + v9)) {
                v11 = v10[v8];
                goto lab25_3;
            }
            v8++;
            v9 += 4;
        }
        v10 = t9->states;
        v11 = v10[t11 - 1];
        lab25_3:;
        if (v11) {
            v12 = v10;
            for (v13 = 0; v13 < t11; v13++) {
                if (t10 == (*v12)->stateEnum) {
                    v14 = v10[v13];
                    goto lab31_4;
                }
                v12++;
            }
            v14 = v10[t11 - 1];
            lab31_4:;
            if (v14 && t9->eventsBuffer.poolUsed < t9->eventsBuffer.poolSize) {
                t9->eventsBuffer.eventsPool[t9->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                t9->eventsBuffer.eventsPool[t9->eventsBuffer.end].fromState = v11;
                t9->eventsBuffer.eventsPool[t9->eventsBuffer.end].toState = v14;
                t9->eventsBuffer.eventsPool[t9->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                t14 = t9->eventsBuffer.end;
                t9->eventsBuffer.end++;
                if (t9->eventsBuffer.end > t9->eventsBuffer.poolSize) {
                    t9->eventsBuffer.end = 0;
                }
                t9->eventsBuffer.poolUsed++;
            }
        }
        break;
    }
    case (eDistanceLinguistic)3: {
        t15 = this->stateMachine;
        t16 = this->farStateEnum;
        t17 = t15->numberOfStates;
        t18 = this->stateEnum;
        v15 = 0;
        v16 = 0;
        for (int i19 = 0; i19 < t17; i19++) {
            v17 = t15->states;
            if (t18 == *(int *)*(int *)((char *)v17 + v16)) {
                v18 = v17[v15];
                goto lab41_5;
            }
            v15++;
            v16 += 4;
        }
        v17 = t15->states;
        v18 = v17[t17 - 1];
        lab41_5:;
        if (v18) {
            v19 = v17;
            for (v20 = 0; v20 < t17; v20++) {
                if (t16 == (*v19)->stateEnum) {
                    v21 = v17[v20];
                    goto lab47_6;
                }
                v19++;
            }
            v21 = v17[t17 - 1];
            lab47_6:;
            if (v21 && t15->eventsBuffer.poolUsed < t15->eventsBuffer.poolSize) {
                t15->eventsBuffer.eventsPool[t15->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                t15->eventsBuffer.eventsPool[t15->eventsBuffer.end].fromState = v18;
                t15->eventsBuffer.eventsPool[t15->eventsBuffer.end].toState = v21;
                t15->eventsBuffer.eventsPool[t15->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                t20 = t15->eventsBuffer.end;
                t15->eventsBuffer.end++;
                if (t15->eventsBuffer.end > t15->eventsBuffer.poolSize) {
                    t15->eventsBuffer.end = 0;
                }
                t15->eventsBuffer.poolUsed++;
            }
        }
        break;
    }
    }
    this->lastDistance = t2;
}
#endif

// 0x80119F90, size 0x1A0, line 857
void zGenericDistanceSwitchState::Resume(zNPCBase *a0, eStatePopMsg a1, int popMsgFromStateEnum) {
    eDistanceLinguistic t4 = zNPCHelper::FindDistanceLinguistic3(GetDistance2__10zNPCEntityFPC5xVec3(a0->GetEntity(), &this->toEnt->frame->mat.pos), (eDistanceLinguistic)this->lastDistance, this->distanceArray);
    if (t4 == this->lastDistance) {
        if (popMsgFromStateEnum == this->farToMediumTrans || popMsgFromStateEnum == this->closeToMediumTrans || popMsgFromStateEnum == this->mediumStateEnum) {
            this->PushState(this->mediumStateEnum);
            return;
        } else if (popMsgFromStateEnum == this->mediumToCloseTrans || popMsgFromStateEnum == this->closeStateEnum) {
            this->PushState(this->closeStateEnum);
            return;
        } else {
            this->PushState(this->farStateEnum);
            return;
        }
    }
    switch (t4) {
    case (eDistanceLinguistic)1:
        if (this->mediumToCloseTrans == -1) {
            this->SwitchChild(this->closeStateEnum);
        } else {
            this->SwitchChild(this->mediumToCloseTrans);
        }
        break;
    case (eDistanceLinguistic)2:
        if (this->lastDistance == 1) {
            if (this->closeToMediumTrans == -1) {
                this->SwitchChild(this->mediumStateEnum);
            } else {
                this->SwitchChild(this->closeToMediumTrans);
            }
        } else if (this->farToMediumTrans == -1) {
            this->SwitchChild(this->mediumStateEnum);
        } else {
            this->SwitchChild(this->farToMediumTrans);
        }
        break;
    case (eDistanceLinguistic)3:
        if (this->mediumToFarTrans == -1) {
            this->SwitchChild(this->farStateEnum);
        } else {
            this->SwitchChild(this->mediumToFarTrans);
        }
        break;
    }
    this->lastDistance = t4;
}

#ifdef NON_MATCHING
// 0x8011A2F0, size 0xF40, line 926. Compiles, but does not match the original code.
void zGenericDistanceSwitchState::UpdatePassive(zNPCBase *a0, float a1) {
    int v1;
    float distance2;
    eDistanceLinguistic curDist;
    float t1;
    eDistanceLinguistic t2;
    eDistanceLinguistic t3;
    int t4;
    zNPCStateMachine *t5;
    int t6;
    int t7;
    int t8;
    int v2;
    int v3;
    zNPCStateOld **v4;
    zNPCStateOld **v5;
    int v6;
    zNPCStateOld *v7;
    int t10;
    int v8;
    int v9;
    int v10;
    int t11;
    zNPCStateMachine *t12;
    int t13;
    int t14;
    int v11;
    int v12;
    zNPCStateOld **v13;
    zNPCStateOld **v14;
    int v15;
    zNPCStateOld *v16;
    int t16;
    int v17;
    int v18;
    int v19;
    int t17;
    int t18;
    zNPCStateMachine *t19;
    int t20;
    int t21;
    int t22;
    int v20;
    int v21;
    zNPCStateOld **v22;
    zNPCStateOld **v23;
    int v24;
    zNPCStateOld *v25;
    int t24;
    int v26;
    int v27;
    int v28;
    int t25;
    zNPCStateMachine *t26;
    int t27;
    int t28;
    int v29;
    int v30;
    zNPCStateOld **v31;
    zNPCStateOld **v32;
    int v33;
    zNPCStateOld *v34;
    int t30;
    int v35;
    int v36;
    int v37;
    int t31;
    int t32;
    zNPCStateMachine *t33;
    int t34;
    int t35;
    int t36;
    int v38;
    int v39;
    zNPCStateOld **v40;
    zNPCStateOld **v41;
    int v42;
    zNPCStateOld *v43;
    int t38;
    int v44;
    int v45;
    int v46;
    int t39;
    zNPCStateMachine *t40;
    int t41;
    int t42;
    int v47;
    int v48;
    zNPCStateOld **v49;
    zNPCStateOld **v50;
    int v51;
    zNPCStateOld *v52;
    int t44;
    int v53;
    int v54;
    int v55;
    int t45;
    int t46;
    zNPCStateMachine *t47;
    int t48;
    int t49;
    int t50;
    int v56;
    int v57;
    zNPCStateOld **v58;
    zNPCStateOld **v59;
    int v60;
    zNPCStateOld *v61;
    int t52;
    int v62;
    int v63;
    int v64;
    int t53;
    zNPCStateMachine *t54;
    int t55;
    int t56;
    int v65;
    int v66;
    zNPCStateOld **v67;
    zNPCStateOld **v68;
    int v69;
    zNPCStateOld *v70;
    int t58;
    int v71;
    int v72;
    int v73;
    int t59;
    v1 = -1;
    if (this->nextState) {
        v1 = this->nextState->stateEnum;
    }
    if (((v1 == this->farToMediumTrans || v1 == this->mediumToCloseTrans) || v1 == this->closeToMediumTrans) || v1 == this->mediumToFarTrans) {
        return;
    }
    if (v1 != this->farStateEnum || !this->farWaitForFinish) {
        if (v1 != this->mediumStateEnum || !this->mediumWaitForFinish) {
            if (v1 != this->closeStateEnum || !this->closeWaitForFinish) {
                distance2 = (a0->npcEntity->frame->mat.pos.x - this->toEnt->frame->mat.pos.x) * (a0->npcEntity->frame->mat.pos.x - this->toEnt->frame->mat.pos.x) + (a0->npcEntity->frame->mat.pos.y - this->toEnt->frame->mat.pos.y) * (a0->npcEntity->frame->mat.pos.y - this->toEnt->frame->mat.pos.y);
                t1 = (a0->npcEntity->frame->mat.pos.z - this->toEnt->frame->mat.pos.z) * (a0->npcEntity->frame->mat.pos.z - this->toEnt->frame->mat.pos.z) + distance2;
                t2 = this->lastDistance;
                t3 = zNPCHelper::FindDistanceLinguistic3(t1, t2, this->distanceArray);
                curDist = this->lastDistance;
                if (t3 != curDist) {
                    switch (t3) {
                    case (eDistanceLinguistic)1: {
                        t4 = this->mediumToCloseTrans;
                        if (t4 == -1) {
                            t5 = this->stateMachine;
                            t6 = this->closeStateEnum;
                            t7 = t5->numberOfStates;
                            t8 = this->stateEnum;
                            v2 = 0;
                            v3 = 0;
                            for (int i9 = 0; i9 < t7; i9++) {
                                v4 = t5->states;
                                if (t6 == *(int *)*(int *)((char *)v4 + v3)) {
                                    curDist = (eDistanceLinguistic)v4[v2];
                                    goto lab25_1;
                                }
                                v2++;
                                v3 += 4;
                            }
                            v4 = t5->states;
                            curDist = (eDistanceLinguistic)v4[t7 - 1];
                            lab25_1:;
                            if (curDist) {
                                v5 = v4;
                                for (v6 = 0; v6 < t7; v6++) {
                                    if (t8 == (*v5)->stateEnum) {
                                        v7 = v4[v6];
                                        v5 = (zNPCStateOld **)(v6 << 2);
                                        goto lab31_2;
                                    }
                                    v5++;
                                }
                                v7 = v4[t7 - 1];
                                lab31_2:;
                                if (v7) {
                                    t10 = t5->eventsBuffer.end;
                                    for (v8 = t5->eventsBuffer.front; v8 != t10; v8 = v10) {
                                        if (t5->eventsBuffer.eventsPool[v8].fromState == v7 && (unsigned int)t5->eventsBuffer.eventsPool[v8].toState == (unsigned int)curDist && t5->eventsBuffer.eventsPool[v8].transitionType == 4 && !t5->eventsBuffer.eventsPool[v8].popMsg) {
                                            v9 = 1;
                                            goto lab42_3;
                                        }
                                        v10 = 0;
                                        if (v8 + 1 <= t5->eventsBuffer.poolSize) {
                                            v10 = v8 + 1;
                                        }
                                    }
                                    v9 = 0;
                                    lab42_3:;
                                    if (!v9 && t5->eventsBuffer.poolUsed < t5->eventsBuffer.poolSize) {
                                        t5->eventsBuffer.eventsPool[t10].transitionType = (eStateTransitionType)4;
                                        t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].fromState = v7;
                                        t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].toState = (zNPCStateOld *)curDist;
                                        t5->eventsBuffer.eventsPool[t5->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                        t11 = t5->eventsBuffer.end;
                                        t5->eventsBuffer.end++;
                                        if (t5->eventsBuffer.end > t5->eventsBuffer.poolSize) {
                                            t5->eventsBuffer.end = 0;
                                        }
                                        t5->eventsBuffer.poolUsed++;
                                    }
                                }
                            }
                        } else {
                            t12 = this->stateMachine;
                            t13 = this->stateEnum;
                            t14 = t12->numberOfStates;
                            v11 = 0;
                            v12 = 0;
                            for (int i15 = 0; i15 < t14; i15++) {
                                v13 = t12->states;
                                if (t4 == *(int *)*(int *)((char *)v13 + v12)) {
                                    curDist = (eDistanceLinguistic)v13[v11];
                                    goto lab52_4;
                                }
                                v11++;
                                v12 += 4;
                            }
                            v13 = t12->states;
                            curDist = (eDistanceLinguistic)v13[t14 - 1];
                            lab52_4:;
                            if (curDist) {
                                v14 = v13;
                                for (v15 = 0; v15 < t14; v15++) {
                                    if (t13 == (*v14)->stateEnum) {
                                        v16 = v13[v15];
                                        v14 = (zNPCStateOld **)(v15 << 2);
                                        goto lab58_5;
                                    }
                                    v14++;
                                }
                                v16 = v13[t14 - 1];
                                lab58_5:;
                                if (v16) {
                                    t16 = t12->eventsBuffer.end;
                                    for (v17 = t12->eventsBuffer.front; v17 != t16; v17 = v19) {
                                        if (t12->eventsBuffer.eventsPool[v17].fromState == v16 && (unsigned int)t12->eventsBuffer.eventsPool[v17].toState == (unsigned int)curDist && t12->eventsBuffer.eventsPool[v17].transitionType == 4 && !t12->eventsBuffer.eventsPool[v17].popMsg) {
                                            v18 = 1;
                                            goto lab69_6;
                                        }
                                        v19 = 0;
                                        if (v17 + 1 <= t12->eventsBuffer.poolSize) {
                                            v19 = v17 + 1;
                                        }
                                    }
                                    v18 = 0;
                                    lab69_6:;
                                    if (!v18 && t12->eventsBuffer.poolUsed < t12->eventsBuffer.poolSize) {
                                        t12->eventsBuffer.eventsPool[t16].transitionType = (eStateTransitionType)4;
                                        t12->eventsBuffer.eventsPool[t12->eventsBuffer.end].fromState = v16;
                                        t12->eventsBuffer.eventsPool[t12->eventsBuffer.end].toState = (zNPCStateOld *)curDist;
                                        t12->eventsBuffer.eventsPool[t12->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                        t17 = t12->eventsBuffer.end;
                                        t12->eventsBuffer.end++;
                                        if (t12->eventsBuffer.end > t12->eventsBuffer.poolSize) {
                                            t12->eventsBuffer.end = 0;
                                        }
                                        t12->eventsBuffer.poolUsed++;
                                    }
                                }
                            }
                        }
                        break;
                    }
                    case (eDistanceLinguistic)2: {
                        if (curDist == 1) {
                            t18 = this->closeToMediumTrans;
                            if (t18 == -1) {
                                t19 = this->stateMachine;
                                t20 = this->mediumStateEnum;
                                t21 = t19->numberOfStates;
                                t22 = this->stateEnum;
                                v20 = 0;
                                v21 = 0;
                                for (int i23 = 0; i23 < t21; i23++) {
                                    v22 = t19->states;
                                    if (t20 == *(int *)*(int *)((char *)v22 + v21)) {
                                        curDist = (eDistanceLinguistic)v22[v20];
                                        goto lab81_7;
                                    }
                                    v20++;
                                    v21 += 4;
                                }
                                v22 = t19->states;
                                curDist = (eDistanceLinguistic)v22[t21 - 1];
                                lab81_7:;
                                if (curDist) {
                                    v23 = v22;
                                    for (v24 = 0; v24 < t21; v24++) {
                                        if (t22 == (*v23)->stateEnum) {
                                            v25 = v22[v24];
                                            v23 = (zNPCStateOld **)(v24 << 2);
                                            goto lab87_8;
                                        }
                                        v23++;
                                    }
                                    v25 = v22[t21 - 1];
                                    lab87_8:;
                                    if (v25) {
                                        t24 = t19->eventsBuffer.end;
                                        for (v26 = t19->eventsBuffer.front; v26 != t24; v26 = v28) {
                                            if (t19->eventsBuffer.eventsPool[v26].fromState == v25 && (unsigned int)t19->eventsBuffer.eventsPool[v26].toState == (unsigned int)curDist && t19->eventsBuffer.eventsPool[v26].transitionType == 4 && !t19->eventsBuffer.eventsPool[v26].popMsg) {
                                                v27 = 1;
                                                goto lab98_9;
                                            }
                                            v28 = 0;
                                            if (v26 + 1 <= t19->eventsBuffer.poolSize) {
                                                v28 = v26 + 1;
                                            }
                                        }
                                        v27 = 0;
                                        lab98_9:;
                                        if (!v27 && t19->eventsBuffer.poolUsed < t19->eventsBuffer.poolSize) {
                                            t19->eventsBuffer.eventsPool[t24].transitionType = (eStateTransitionType)4;
                                            t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].fromState = v25;
                                            t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].toState = (zNPCStateOld *)curDist;
                                            t19->eventsBuffer.eventsPool[t19->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                            t25 = t19->eventsBuffer.end;
                                            t19->eventsBuffer.end++;
                                            if (t19->eventsBuffer.end > t19->eventsBuffer.poolSize) {
                                                t19->eventsBuffer.end = 0;
                                            }
                                            t19->eventsBuffer.poolUsed++;
                                        }
                                    }
                                }
                            } else {
                                t26 = this->stateMachine;
                                t27 = this->stateEnum;
                                t28 = t26->numberOfStates;
                                v29 = 0;
                                v30 = 0;
                                for (int i29 = 0; i29 < t28; i29++) {
                                    v31 = t26->states;
                                    if (t18 == *(int *)*(int *)((char *)v31 + v30)) {
                                        curDist = (eDistanceLinguistic)v31[v29];
                                        goto lab108_10;
                                    }
                                    v29++;
                                    v30 += 4;
                                }
                                v31 = t26->states;
                                curDist = (eDistanceLinguistic)v31[t28 - 1];
                                lab108_10:;
                                if (curDist) {
                                    v32 = v31;
                                    for (v33 = 0; v33 < t28; v33++) {
                                        if (t27 == (*v32)->stateEnum) {
                                            v34 = v31[v33];
                                            v32 = (zNPCStateOld **)(v33 << 2);
                                            goto lab114_11;
                                        }
                                        v32++;
                                    }
                                    v34 = v31[t28 - 1];
                                    lab114_11:;
                                    if (v34) {
                                        t30 = t26->eventsBuffer.end;
                                        for (v35 = t26->eventsBuffer.front; v35 != t30; v35 = v37) {
                                            if (t26->eventsBuffer.eventsPool[v35].fromState == v34 && (unsigned int)t26->eventsBuffer.eventsPool[v35].toState == (unsigned int)curDist && t26->eventsBuffer.eventsPool[v35].transitionType == 4 && !t26->eventsBuffer.eventsPool[v35].popMsg) {
                                                v36 = 1;
                                                goto lab125_12;
                                            }
                                            v37 = 0;
                                            if (v35 + 1 <= t26->eventsBuffer.poolSize) {
                                                v37 = v35 + 1;
                                            }
                                        }
                                        v36 = 0;
                                        lab125_12:;
                                        if (!v36 && t26->eventsBuffer.poolUsed < t26->eventsBuffer.poolSize) {
                                            t26->eventsBuffer.eventsPool[t30].transitionType = (eStateTransitionType)4;
                                            t26->eventsBuffer.eventsPool[t26->eventsBuffer.end].fromState = v34;
                                            t26->eventsBuffer.eventsPool[t26->eventsBuffer.end].toState = (zNPCStateOld *)curDist;
                                            t26->eventsBuffer.eventsPool[t26->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                            t31 = t26->eventsBuffer.end;
                                            t26->eventsBuffer.end++;
                                            if (t26->eventsBuffer.end > t26->eventsBuffer.poolSize) {
                                                t26->eventsBuffer.end = 0;
                                            }
                                            t26->eventsBuffer.poolUsed++;
                                        }
                                    }
                                }
                            }
                        } else {
                            t32 = this->farToMediumTrans;
                            if (t32 == -1) {
                                t33 = this->stateMachine;
                                t34 = this->mediumStateEnum;
                                t35 = t33->numberOfStates;
                                t36 = this->stateEnum;
                                v38 = 0;
                                v39 = 0;
                                for (int i37 = 0; i37 < t35; i37++) {
                                    v40 = t33->states;
                                    if (t34 == *(int *)*(int *)((char *)v40 + v39)) {
                                        curDist = (eDistanceLinguistic)v40[v38];
                                        goto lab136_13;
                                    }
                                    v38++;
                                    v39 += 4;
                                }
                                v40 = t33->states;
                                curDist = (eDistanceLinguistic)v40[t35 - 1];
                                lab136_13:;
                                if (curDist) {
                                    v41 = v40;
                                    for (v42 = 0; v42 < t35; v42++) {
                                        if (t36 == (*v41)->stateEnum) {
                                            v43 = v40[v42];
                                            v41 = (zNPCStateOld **)(v42 << 2);
                                            goto lab142_14;
                                        }
                                        v41++;
                                    }
                                    v43 = v40[t35 - 1];
                                    lab142_14:;
                                    if (v43) {
                                        t38 = t33->eventsBuffer.end;
                                        for (v44 = t33->eventsBuffer.front; v44 != t38; v44 = v46) {
                                            if (t33->eventsBuffer.eventsPool[v44].fromState == v43 && (unsigned int)t33->eventsBuffer.eventsPool[v44].toState == (unsigned int)curDist && t33->eventsBuffer.eventsPool[v44].transitionType == 4 && !t33->eventsBuffer.eventsPool[v44].popMsg) {
                                                v45 = 1;
                                                goto lab153_15;
                                            }
                                            v46 = 0;
                                            if (v44 + 1 <= t33->eventsBuffer.poolSize) {
                                                v46 = v44 + 1;
                                            }
                                        }
                                        v45 = 0;
                                        lab153_15:;
                                        if (!v45 && t33->eventsBuffer.poolUsed < t33->eventsBuffer.poolSize) {
                                            t33->eventsBuffer.eventsPool[t38].transitionType = (eStateTransitionType)4;
                                            t33->eventsBuffer.eventsPool[t33->eventsBuffer.end].fromState = v43;
                                            t33->eventsBuffer.eventsPool[t33->eventsBuffer.end].toState = (zNPCStateOld *)curDist;
                                            t33->eventsBuffer.eventsPool[t33->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                            t39 = t33->eventsBuffer.end;
                                            t33->eventsBuffer.end++;
                                            if (t33->eventsBuffer.end > t33->eventsBuffer.poolSize) {
                                                t33->eventsBuffer.end = 0;
                                            }
                                            t33->eventsBuffer.poolUsed++;
                                        }
                                    }
                                }
                            } else {
                                t40 = this->stateMachine;
                                t41 = this->stateEnum;
                                t42 = t40->numberOfStates;
                                v47 = 0;
                                v48 = 0;
                                for (int i43 = 0; i43 < t42; i43++) {
                                    v49 = t40->states;
                                    if (t32 == *(int *)*(int *)((char *)v49 + v48)) {
                                        curDist = (eDistanceLinguistic)v49[v47];
                                        goto lab163_16;
                                    }
                                    v47++;
                                    v48 += 4;
                                }
                                v49 = t40->states;
                                curDist = (eDistanceLinguistic)v49[t42 - 1];
                                lab163_16:;
                                if (curDist) {
                                    v50 = v49;
                                    for (v51 = 0; v51 < t42; v51++) {
                                        if (t41 == (*v50)->stateEnum) {
                                            v52 = v49[v51];
                                            v50 = (zNPCStateOld **)(v51 << 2);
                                            goto lab169_17;
                                        }
                                        v50++;
                                    }
                                    v52 = v49[t42 - 1];
                                    lab169_17:;
                                    if (v52) {
                                        t44 = t40->eventsBuffer.end;
                                        for (v53 = t40->eventsBuffer.front; v53 != t44; v53 = v55) {
                                            if (t40->eventsBuffer.eventsPool[v53].fromState == v52 && (unsigned int)t40->eventsBuffer.eventsPool[v53].toState == (unsigned int)curDist && t40->eventsBuffer.eventsPool[v53].transitionType == 4 && !t40->eventsBuffer.eventsPool[v53].popMsg) {
                                                v54 = 1;
                                                goto lab180_18;
                                            }
                                            v55 = 0;
                                            if (v53 + 1 <= t40->eventsBuffer.poolSize) {
                                                v55 = v53 + 1;
                                            }
                                        }
                                        v54 = 0;
                                        lab180_18:;
                                        if (!v54 && t40->eventsBuffer.poolUsed < t40->eventsBuffer.poolSize) {
                                            t40->eventsBuffer.eventsPool[t44].transitionType = (eStateTransitionType)4;
                                            t40->eventsBuffer.eventsPool[t40->eventsBuffer.end].fromState = v52;
                                            t40->eventsBuffer.eventsPool[t40->eventsBuffer.end].toState = (zNPCStateOld *)curDist;
                                            t40->eventsBuffer.eventsPool[t40->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                            t45 = t40->eventsBuffer.end;
                                            t40->eventsBuffer.end++;
                                            if (t40->eventsBuffer.end > t40->eventsBuffer.poolSize) {
                                                t40->eventsBuffer.end = 0;
                                            }
                                            t40->eventsBuffer.poolUsed++;
                                        }
                                    }
                                }
                            }
                        }
                        break;
                    }
                    case (eDistanceLinguistic)3: {
                        t46 = this->mediumToFarTrans;
                        if (t46 == -1) {
                            t47 = this->stateMachine;
                            t48 = this->farStateEnum;
                            t49 = t47->numberOfStates;
                            t50 = this->stateEnum;
                            v56 = 0;
                            v57 = 0;
                            for (int i51 = 0; i51 < t49; i51++) {
                                v58 = t47->states;
                                if (t48 == *(int *)*(int *)((char *)v58 + v57)) {
                                    curDist = (eDistanceLinguistic)v58[v56];
                                    goto lab191_19;
                                }
                                v56++;
                                v57 += 4;
                            }
                            v58 = t47->states;
                            curDist = (eDistanceLinguistic)v58[t49 - 1];
                            lab191_19:;
                            if (curDist) {
                                v59 = v58;
                                for (v60 = 0; v60 < t49; v60++) {
                                    if (t50 == (*v59)->stateEnum) {
                                        v61 = v58[v60];
                                        v59 = (zNPCStateOld **)(v60 << 2);
                                        goto lab197_20;
                                    }
                                    v59++;
                                }
                                v61 = v58[t49 - 1];
                                lab197_20:;
                                if (v61) {
                                    t52 = t47->eventsBuffer.end;
                                    for (v62 = t47->eventsBuffer.front; v62 != t52; v62 = v64) {
                                        if (t47->eventsBuffer.eventsPool[v62].fromState == v61 && (unsigned int)t47->eventsBuffer.eventsPool[v62].toState == (unsigned int)curDist && t47->eventsBuffer.eventsPool[v62].transitionType == 4 && !t47->eventsBuffer.eventsPool[v62].popMsg) {
                                            v63 = 1;
                                            goto lab208_21;
                                        }
                                        v64 = 0;
                                        if (v62 + 1 <= t47->eventsBuffer.poolSize) {
                                            v64 = v62 + 1;
                                        }
                                    }
                                    v63 = 0;
                                    lab208_21:;
                                    if (!v63 && t47->eventsBuffer.poolUsed < t47->eventsBuffer.poolSize) {
                                        t47->eventsBuffer.eventsPool[t52].transitionType = (eStateTransitionType)4;
                                        t47->eventsBuffer.eventsPool[t47->eventsBuffer.end].fromState = v61;
                                        t47->eventsBuffer.eventsPool[t47->eventsBuffer.end].toState = (zNPCStateOld *)curDist;
                                        t47->eventsBuffer.eventsPool[t47->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                        t53 = t47->eventsBuffer.end;
                                        t47->eventsBuffer.end++;
                                        if (t47->eventsBuffer.end > t47->eventsBuffer.poolSize) {
                                            t47->eventsBuffer.end = 0;
                                        }
                                        t47->eventsBuffer.poolUsed++;
                                    }
                                }
                            }
                        } else {
                            t54 = this->stateMachine;
                            t55 = this->stateEnum;
                            t56 = t54->numberOfStates;
                            v65 = 0;
                            v66 = 0;
                            for (int i57 = 0; i57 < t56; i57++) {
                                v67 = t54->states;
                                if (t46 == *(int *)*(int *)((char *)v67 + v66)) {
                                    curDist = (eDistanceLinguistic)v67[v65];
                                    goto lab218_22;
                                }
                                v65++;
                                v66 += 4;
                            }
                            v67 = t54->states;
                            curDist = (eDistanceLinguistic)v67[t56 - 1];
                            lab218_22:;
                            if (curDist) {
                                v68 = v67;
                                for (v69 = 0; v69 < t56; v69++) {
                                    if (t55 == (*v68)->stateEnum) {
                                        v70 = v67[v69];
                                        v68 = (zNPCStateOld **)(v69 << 2);
                                        goto lab224_23;
                                    }
                                    v68++;
                                }
                                v70 = v67[t56 - 1];
                                lab224_23:;
                                if (v70) {
                                    t58 = t54->eventsBuffer.end;
                                    for (v71 = t54->eventsBuffer.front; v71 != t58; v71 = v73) {
                                        if (t54->eventsBuffer.eventsPool[v71].fromState == v70 && (unsigned int)t54->eventsBuffer.eventsPool[v71].toState == (unsigned int)curDist && t54->eventsBuffer.eventsPool[v71].transitionType == 4 && !t54->eventsBuffer.eventsPool[v71].popMsg) {
                                            v72 = 1;
                                            goto lab235_24;
                                        }
                                        v73 = 0;
                                        if (v71 + 1 <= t54->eventsBuffer.poolSize) {
                                            v73 = v71 + 1;
                                        }
                                    }
                                    v72 = 0;
                                    lab235_24:;
                                    if (!v72 && t54->eventsBuffer.poolUsed < t54->eventsBuffer.poolSize) {
                                        t54->eventsBuffer.eventsPool[t58].transitionType = (eStateTransitionType)4;
                                        t54->eventsBuffer.eventsPool[t54->eventsBuffer.end].fromState = v70;
                                        t54->eventsBuffer.eventsPool[t54->eventsBuffer.end].toState = (zNPCStateOld *)curDist;
                                        t54->eventsBuffer.eventsPool[t54->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                                        t59 = t54->eventsBuffer.end;
                                        t54->eventsBuffer.end++;
                                        if (t54->eventsBuffer.end > t54->eventsBuffer.poolSize) {
                                            t54->eventsBuffer.end = 0;
                                        }
                                        t54->eventsBuffer.poolUsed++;
                                    }
                                }
                            }
                        }
                        break;
                    }
                    }
                    this->lastDistance = t3;
                }
            }
        }
    }
}
#endif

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
    zNPCEntity *t1;
    zNPCSteeringOld *t2;
    eSteeringResultOld t3;
    eSteeringResultOld steeringResult;
    unsigned int t4;
    unsigned int t5;
    zNPCStateMachine *t6;
    int v1;
    zNPCStateOld *v2;
    int t7;
    t1 = a0->npcEntity;
    t2 = a0->npcSteeringOld;
    t3 = t2->ApplySteering(t1, a1);
    steeringResult = (eSteeringResultOld)this->curStatus;
    switch (steeringResult) {
    case (eSteeringResultOld)0: {
        t4 = this->jumpStartAnimStateID;
        if (t1->model && t1->model->Anim && t1->model->Anim->Single && t1->model->Anim->Single->State && t1->model->Anim->Single->State->Data) {
            if ((int)t4 && t4 != t1->model->Anim->Single->State->ID) {
                steeringResult = (eSteeringResultOld)0;
            } else if (t1->model->Anim->Single->State->Flags & 112) {
                steeringResult = (eSteeringResultOld)0;
            } else {
                steeringResult = (eSteeringResultOld)0;
                if (t1->model->Anim->Single->Time >= t1->model->Anim->Single->State->Data->Duration && 0.0f == t1->model->Anim->Single->CurrentSpeed) {
                    steeringResult = (eSteeringResultOld)1;
                }
            }
        } else {
            steeringResult = (eSteeringResultOld)0;
        }
        if (steeringResult) {
            t2->SetSteeringParams(&zGenericJumpToDestState::jumpInAirSteeringParams);
            t2->SetDestination(&this->destination);
            if (this->facingSetup) {
                t2->SetFacing(&this->facing);
            }
            t1->SetAnimState(this->jumpInAirAnimStateID, 0.1f, 0, 0);
            this->curStatus = 1;
        }
        break;
    }
    case (eSteeringResultOld)1:
        if (t3 == 1) {
            t2->SetSteeringParams(&zGenericJumpToDestState::jumpStartEndSteeringParams);
            if (this->facingSetup) {
                t2->SetFacing(&this->facing);
            }
            t1->SetAnimState(this->jumpLandAnimStateID, 0.1f, 0, 0);
            this->curStatus = 2;
        }
        break;
    case (eSteeringResultOld)2: {
        t5 = this->jumpLandAnimStateID;
        if (t1->model && t1->model->Anim && t1->model->Anim->Single && t1->model->Anim->Single->State && t1->model->Anim->Single->State->Data) {
            if ((int)t5 && t5 != t1->model->Anim->Single->State->ID) {
                steeringResult = (eSteeringResultOld)0;
            } else if (t1->model->Anim->Single->State->Flags & 112) {
                steeringResult = (eSteeringResultOld)0;
            } else {
                steeringResult = (eSteeringResultOld)0;
                if (t1->model->Anim->Single->Time >= t1->model->Anim->Single->State->Data->Duration && 0.0f == t1->model->Anim->Single->CurrentSpeed) {
                    steeringResult = (eSteeringResultOld)1;
                }
            }
        } else {
            steeringResult = (eSteeringResultOld)0;
        }
        if (steeringResult) {
            t6 = this->stateMachine;
            for (v1 = 0; v1 < t6->numberOfStates; v1++) {
                if (this->stateEnum == t6->states[v1]->stateEnum) {
                    v2 = t6->states[v1];
                    goto lab46_1;
                }
            }
            v2 = t6->states[t6->numberOfStates - 1];
            lab46_1:;
            if (v2 && t6->eventsBuffer.poolUsed < t6->eventsBuffer.poolSize) {
                t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].fromState = v2;
                t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].toState = 0;
                t6->eventsBuffer.eventsPool[t6->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                t7 = t6->eventsBuffer.end;
                t6->eventsBuffer.end++;
                if (t6->eventsBuffer.end > t6->eventsBuffer.poolSize) {
                    t6->eventsBuffer.end = 0;
                }
                t6->eventsBuffer.poolUsed++;
            }
        }
        break;
    }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8011B6B0, size 0x3E0, line 1135. Compiles, but does not match the original code.
float zGenericLookoutState::RandomizeALookoutAngle(float initialAngle, float angleRange, bool a2, float *ignoreAngle, float lookoutBeta) {
    float randAngle;
    if (!a2) {
        float randomAngle;
        if (ignoreAngle) {
            float localIgnoreAngle = *ignoreAngle - initialAngle;
            if (localIgnoreAngle >= 0.5f * -angleRange && localIgnoreAngle <= 0.5f * angleRange) {
                float randBeta = floor(lookoutBeta);
                float v1;
                if (lookoutBeta == (float)(double)randBeta) {
                    randBeta = zRandDist_Gamma_Int((unsigned int)(float)(double)randBeta);
                    v1 = 1.0f * randBeta / lookoutBeta;
                } else if (0.0f == (float)(double)randBeta) {
                    randBeta = zRandDist_Gamma_Frac(lookoutBeta);
                    v1 = 1.0f * randBeta / lookoutBeta;
                } else {
                    float t1 = zRandDist_Gamma_Frac(lookoutBeta - (float)(double)randBeta);
                    randBeta = zRandDist_Gamma_Int((unsigned int)(float)(double)randBeta) + t1;
                    v1 = 1.0f * randBeta / lookoutBeta;
                }
                randBeta = floor(lookoutBeta);
                if (lookoutBeta == (float)(double)randBeta) {
                    randBeta = zRandDist_Gamma_Int((unsigned int)(float)(double)randBeta);
                    randomAngle = 1.0f * randBeta / lookoutBeta;
                } else if (0.0f == (float)(double)randBeta) {
                    randBeta = zRandDist_Gamma_Frac(lookoutBeta);
                    randomAngle = 1.0f * randBeta / lookoutBeta;
                } else {
                    float t2 = zRandDist_Gamma_Frac(lookoutBeta - (float)(double)randBeta);
                    randBeta = zRandDist_Gamma_Int((unsigned int)(float)(double)randBeta) + t2;
                    randomAngle = 1.0f * randBeta / lookoutBeta;
                }
                randBeta = v1 / (v1 + randomAngle);
                randBeta *= angleRange;
                randAngle = localIgnoreAngle + randBeta;
                if (randAngle > 0.5f * angleRange) {
                    randAngle = xAngleClamp(initialAngle + (randAngle - angleRange));
                    return randAngle;
                }
                randAngle = xAngleClamp(randAngle + initialAngle);
                return randAngle;
            }
            float t3 = xrand_GenRandFloat();
            randomAngle = t3 * (0.5f * angleRange) + (1.0f - t3) * (0.5f * -angleRange);
            randAngle = xAngleClamp(randomAngle + initialAngle);
            return randAngle;
        }
        float t4 = xrand_GenRandFloat();
        randomAngle = t4 * (0.5f * angleRange) + (1.0f - t4) * (0.5f * -angleRange);
        randAngle = xAngleClamp(randomAngle + initialAngle);
        return randAngle;
    }
    float v3;
    if (ignoreAngle) {
        float localIgnoreAngle_2 = *ignoreAngle - initialAngle;
        float randBeta_2;
        float t5 = (float)floor(lookoutBeta);
        float v2;
        if (lookoutBeta == t5) {
            randBeta_2 = 1.0f * zRandDist_Gamma_Int((unsigned int)t5);
            v2 = randBeta_2 / lookoutBeta;
        } else {
            randBeta_2 = 0.0f;
            if (randBeta_2 == t5) {
                randBeta_2 = 1.0f * zRandDist_Gamma_Frac(lookoutBeta);
                v2 = randBeta_2 / lookoutBeta;
            } else {
                float t6 = lookoutBeta - t5;
                float t7 = zRandDist_Gamma_Frac(t6);
                randBeta_2 = 1.0f * (zRandDist_Gamma_Int((unsigned int)t5) + t7);
                v2 = randBeta_2 / lookoutBeta;
            }
        }
        float t8 = (float)floor(lookoutBeta);
        if (lookoutBeta == t8) {
            randBeta_2 = 1.0f * zRandDist_Gamma_Int((unsigned int)t8) / lookoutBeta;
        } else {
            randBeta_2 = 0.0f;
            if (randBeta_2 == t8) {
                randBeta_2 = 1.0f * zRandDist_Gamma_Frac(lookoutBeta);
                randBeta_2 /= lookoutBeta;
            } else {
                float t9 = lookoutBeta - t8;
                float t10 = zRandDist_Gamma_Frac(t9);
                randBeta_2 = 1.0f * (zRandDist_Gamma_Int((unsigned int)t8) + t10);
                randBeta_2 /= lookoutBeta;
            }
        }
        randBeta_2 = 6.2831855f * (v2 / (v2 + randBeta_2));
        float t11 = xAngleClamp(randBeta_2 + localIgnoreAngle_2);
        v3 = t11;
    } else {
        float t12 = xrand_GenRandFloat();
        v3 = t12 * 6.2831855f + (1.0f - t12) * 0.0f;
    }
    if (v3 < 3.1415927f) {
        randAngle = zGenericLookoutState::RandomizeALookoutAngle(1.5707964f + initialAngle, angleRange, false, ignoreAngle, lookoutBeta);
        return randAngle;
    }
    randAngle = zGenericLookoutState::RandomizeALookoutAngle(initialAngle - 1.5707964f, angleRange, false, ignoreAngle, lookoutBeta);
    return randAngle;
}
#endif

#ifdef NON_MATCHING
// 0x8011BA90, size 0x374, line 1226. Compiles, but does not match the original code.
void zGenericLookoutState::Enter(zNPCBase *owner) {
    float t2;
    float randomLookoutAngle;
    float t9;
    int t1;
    int t3;
    zNPCStateOld **v4;
    zNPCStateMachine *t4;
    int t5;
    int v1;
    zNPCStateOld *v2;
    float t6;
    float t7;
    bool t8;
    float t10;
    float t11;
    float t12;
    zNPCStateMachine *t13;
    int t14;
    int t15;
    int v3;
    zNPCStateOld *v5;
    int v6;
    zNPCStateOld *v7;
    t1 = this->lookoutParams->minChangeDirNumber;
    t2 = (float)(this->lookoutParams->maxChangeDirNumber - t1 + 1);
    t3 = t1 + (int)(t2 * xrand_GenRandFloatLessThanOne());
    this->totalNumberOfLookouts = t3;
    this->curLookoutNum = 0;
    if (t3 <= 0) {
        t4 = this->stateMachine;
        t5 = this->stateEnum;
        for (v1 = 0; v1 < t4->numberOfStates; v1++) {
            if (t5 == t4->states[v1]->stateEnum) {
                v2 = t4->states[v1];
                goto lab6_1;
            }
        }
        v2 = t4->states[t4->numberOfStates - 1];
        lab6_1:;
        if (v2 && t4->eventsBuffer.poolUsed < t4->eventsBuffer.poolSize) {
            t4->eventsBuffer.eventsPool[t4->eventsBuffer.end].transitionType = (eStateTransitionType)2;
            t4->eventsBuffer.eventsPool[t4->eventsBuffer.end].fromState = v2;
            t4->eventsBuffer.eventsPool[t4->eventsBuffer.end].toState = 0;
            t4->eventsBuffer.eventsPool[t4->eventsBuffer.end].popMsg = (eStatePopMsg)0;
            t4->eventsBuffer.end++;
            if (t4->eventsBuffer.end > t4->eventsBuffer.poolSize) {
                t4->eventsBuffer.end = 0;
            }
            t4->eventsBuffer.poolUsed++;
        }
    } else {
        t6 = this->initialAtAngle;
        t7 = this->lookoutParams->lookoutAngleRange;
        t8 = this->lookoutParams->lookoutSides;
        t9 = zGenericLookoutState::RandomizeALookoutAngle(t6, t7, t8, 0, 8.0f);
        randomLookoutAngle = t9;
        t10 = xcos(t9);
        t11 = xsin(randomLookoutAngle);
        this->lookoutDir.assign(t11, 0.0f, t10);
        t12 = t11 * this->lookoutParams->lookoutCircleR + owner->npcEntity->frame->mat.pos.x;
        t13 = this->stateMachine;
        t14 = this->stopStateEnum;
        this->lookoutPos.assign(t12, 0.0f * this->lookoutParams->lookoutCircleR + owner->npcEntity->frame->mat.pos.y, t10 * this->lookoutParams->lookoutCircleR + owner->npcEntity->frame->mat.pos.z);
        t15 = t13->numberOfStates;
        for (v3 = 0; v3 < t15; v3++) {
            v4 = t13->states;
            if (this->stateEnum == v4[v3]->stateEnum) {
                v5 = v4[v3];
                v3 = (int)v5;
                goto lab16_2;
            }
        }
        v4 = t13->states;
        v5 = v4[t15 - 1];
        v3 = (int)v5;
        lab16_2:;
        if (v3) {
            for (v6 = 0; v6 < t15; v6++) {
                if (t14 == v4[v6]->stateEnum) {
                    v7 = v4[v6];
                    v6 = (int)v7;
                    goto lab22_3;
                }
            }
            v7 = v4[t15 - 1];
            v6 = (int)v7;
            lab22_3:;
            if (v6 && t13->eventsBuffer.poolUsed < t13->eventsBuffer.poolSize) {
                t13->eventsBuffer.eventsPool[t13->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                t13->eventsBuffer.eventsPool[t13->eventsBuffer.end].fromState = (zNPCStateOld *)v3;
                t13->eventsBuffer.eventsPool[t13->eventsBuffer.end].toState = (zNPCStateOld *)v6;
                t13->eventsBuffer.eventsPool[t13->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                t13->eventsBuffer.end++;
                if (t13->eventsBuffer.end > t13->eventsBuffer.poolSize) {
                    t13->eventsBuffer.end = 0;
                }
                t13->eventsBuffer.poolUsed++;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8011BE10, size 0x7D4, line 1267. Compiles, but does not match the original code.
void zGenericLookoutState::Resume(zNPCBase *owner, eStatePopMsg a1, int a2) {
    float t4;
    float randomLookoutAngle;
    float t14;
    float t3;
    float t15;
    zNPCStateOld *v9;
    zGenericAnimStateWSteering *state;
    zNPCStateOld *v2;
    int v1;
    zNPCStateMachine *t1;
    int v3;
    zNPCStateOld **v4;
    zNPCStateOld *v5;
    int v6;
    zNPCStateOld *v7;
    int t2;
    zGenericTimerState *state_2;
    int v8;
    float t5;
    float lookEndTime;
    unsigned int t6;
    zNPCStateMachine *t7;
    int v10;
    zNPCStateOld **v11;
    zNPCStateOld *v12;
    int v13;
    zNPCStateOld *v14;
    int t8;
    zNPCStateMachine *t9;
    int v15;
    zNPCStateOld *v16;
    int t10;
    float t11;
    float t12;
    bool t13;
    float t16;
    float t17;
    xEntFrame *t18;
    zGenericAnimStateWSteering *state_3;
    zNPCStateOld *v18;
    int v17;
    zNPCStateMachine *t19;
    int v19;
    zNPCStateOld **v20;
    zNPCStateOld *v21;
    int v22;
    zNPCStateOld *v23;
    int t20;
    int t21;
    int t22;
    int t23;
    int t24;
    int t25;
    if (a2 == this->stopStateEnum) {
        for (v1 = 0; v1 < this->stateMachine->numberOfStates; v1++) {
            state = (zGenericAnimStateWSteering *)this->stateMachine->states[v1]->stateEnum;
            if ((unsigned int)this->gotoStateEnum == (unsigned int)state) {
                v2 = this->stateMachine->states[v1];
                goto lab6_1;
            }
        }
        v2 = this->stateMachine->states[this->stateMachine->numberOfStates - 1];
        lab6_1:;
        *(float *)((char *)(zGenericLookoutState *)v2 + 0x2c) = this->lookoutPos.x;
        ((zGenericLookoutState *)v2)->lookoutDir.x = this->lookoutPos.y;
        ((zGenericLookoutState *)v2)->lookoutDir.y = this->lookoutPos.z;
        ((zGenericTimerState *)v2)->stateFlags = (((zGenericTimerState *)v2)->stateFlags | 4) & -17;
        t1 = this->stateMachine;
        for (v3 = 0; v3 < t1->numberOfStates; v3++) {
            v4 = t1->states;
            if (this->stateEnum == v4[v3]->stateEnum) {
                v5 = v4[v3];
                goto lab11_2;
            }
        }
        v4 = t1->states;
        v5 = v4[t1->numberOfStates - 1];
        lab11_2:;
        if (v5) {
            for (v6 = 0; v6 < t1->numberOfStates; v6++) {
                if (this->gotoStateEnum == v4[v6]->stateEnum) {
                    v7 = v4[v6];
                    goto lab17_3;
                }
            }
            v7 = v4[t1->numberOfStates - 1];
            lab17_3:;
            if (v7 && t1->eventsBuffer.poolUsed < t1->eventsBuffer.poolSize) {
                t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].fromState = v5;
                t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].toState = v7;
                t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                t2 = t1->eventsBuffer.end;
                t1->eventsBuffer.end++;
                if (t1->eventsBuffer.end > t1->eventsBuffer.poolSize) {
                    t1->eventsBuffer.end = 0;
                }
                t1->eventsBuffer.poolUsed++;
            }
        }
    } else {
        if (a2 == this->gotoStateEnum) {
            for (v8 = 0; v8 < this->stateMachine->numberOfStates; v8++) {
                state_2 = (zGenericTimerState *)this->stateMachine->states[v8]->stateEnum;
                if ((unsigned int)this->idleStateEnum == (unsigned int)state_2) {
                    v9 = this->stateMachine->states[v8];
                    goto lab28_4;
                }
            }
            v9 = this->stateMachine->states[this->stateMachine->numberOfStates - 1];
            lab28_4:;
            t3 = this->lookoutParams->maxChangeDirTime;
            t4 = this->lookoutParams->minChangeDirTime;
            t5 = xrand_GenRandFloat();
            lookEndTime = t5 * t3 + (1.0f - t5) * t4;
            ((zGenericTimerState *)v9)->stateEndTime = lookEndTime;
            t6 = ((zGenericTimerState *)v9)->stateFlags;
            ((zGenericTimerState *)v9)->stateFlags |= 256;
            ((zGenericLookoutState *)v9)->lookoutDir.z = this->lookoutDir.x;
            ((zGenericLookoutState *)v9)->lookoutPos.x = this->lookoutDir.y;
            ((zGenericLookoutState *)v9)->lookoutPos.y = this->lookoutDir.z;
            ((zGenericTimerState *)v9)->stateFlags = (t6 | 264) & -33;
            t7 = this->stateMachine;
            for (v10 = 0; v10 < t7->numberOfStates; v10++) {
                v11 = t7->states;
                if (this->stateEnum == v11[v10]->stateEnum) {
                    v12 = v11[v10];
                    goto lab33_5;
                }
            }
            v11 = t7->states;
            v12 = v11[t7->numberOfStates - 1];
            lab33_5:;
            if (v12) {
                for (v13 = 0; v13 < t7->numberOfStates; v13++) {
                    if (this->idleStateEnum == v11[v13]->stateEnum) {
                        v14 = v11[v13];
                        goto lab39_6;
                    }
                }
                v14 = v11[t7->numberOfStates - 1];
                lab39_6:;
                if (v14 && t7->eventsBuffer.poolUsed < t7->eventsBuffer.poolSize) {
                    t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].transitionType = (eStateTransitionType)1;
                    t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].fromState = v12;
                    t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].toState = v14;
                    t7->eventsBuffer.eventsPool[t7->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                    t8 = t7->eventsBuffer.end;
                    t7->eventsBuffer.end++;
                    if (t7->eventsBuffer.end > t7->eventsBuffer.poolSize) {
                        t7->eventsBuffer.end = 0;
                    }
                    t7->eventsBuffer.poolUsed++;
                }
            }
            this->curLookoutNum++;
            return;
        }
        if (a2 == this->idleStateEnum) {
            if (!this->lookoutParams->persistant && this->curLookoutNum >= this->totalNumberOfLookouts) {
                t9 = this->stateMachine;
                for (v15 = 0; v15 < t9->numberOfStates; v15++) {
                    if (this->stateEnum == t9->states[v15]->stateEnum) {
                        v16 = t9->states[v15];
                        goto lab74_7;
                    }
                }
                v16 = t9->states[t9->numberOfStates - 1];
                lab74_7:;
                if (v16 && t9->eventsBuffer.poolUsed < t9->eventsBuffer.poolSize) {
                    t9->eventsBuffer.eventsPool[t9->eventsBuffer.end].transitionType = (eStateTransitionType)2;
                    t9->eventsBuffer.eventsPool[t9->eventsBuffer.end].fromState = v16;
                    t9->eventsBuffer.eventsPool[t9->eventsBuffer.end].toState = 0;
                    t9->eventsBuffer.eventsPool[t9->eventsBuffer.end].popMsg = (eStatePopMsg)0;
                    t10 = t9->eventsBuffer.end;
                    t9->eventsBuffer.end++;
                    if (t9->eventsBuffer.end > t9->eventsBuffer.poolSize) {
                        t9->eventsBuffer.end = 0;
                    }
                    t9->eventsBuffer.poolUsed++;
                }
            } else {
                float lastLookoutAngle;
                lastLookoutAngle = xAngleClampFast((float)atan2(this->lookoutDir.x, this->lookoutDir.z));
                t11 = this->initialAtAngle;
                t12 = this->lookoutParams->lookoutAngleRange;
                t13 = this->lookoutParams->lookoutSides;
                t14 = zGenericLookoutState::RandomizeALookoutAngle(t11, t12, t13, &lastLookoutAngle, 8.0f);
                randomLookoutAngle = t14;
                t15 = (float)cos(t14);
                t16 = (float)sin(randomLookoutAngle);
                this->lookoutDir.y = 0.0f;
                this->lookoutDir.x = t16;
                this->lookoutDir.z = t15;
                t17 = this->lookoutParams->lookoutCircleR;
                t18 = owner->npcEntity->frame;
                this->lookoutPos.x = t16 * t17 + t18->mat.pos.x;
                this->lookoutPos.y = 0.0f * t17 + t18->mat.pos.y;
                this->lookoutPos.z = t15 * t17 + t18->mat.pos.z;
                for (v17 = 0; v17 < this->stateMachine->numberOfStates; v17++) {
                    state_3 = (zGenericAnimStateWSteering *)this->stateMachine->states[v17]->stateEnum;
                    if ((unsigned int)this->gotoStateEnum == (unsigned int)state_3) {
                        v18 = this->stateMachine->states[v17];
                        goto lab53_8;
                    }
                }
                v18 = this->stateMachine->states[this->stateMachine->numberOfStates - 1];
                lab53_8:;
                *(float *)((char *)(zGenericLookoutState *)v18 + 0x2c) = this->lookoutPos.x;
                ((zGenericLookoutState *)v18)->lookoutDir.x = this->lookoutPos.y;
                ((zGenericLookoutState *)v18)->lookoutDir.y = this->lookoutPos.z;
                ((zGenericTimerState *)v18)->stateFlags = (((zGenericTimerState *)v18)->stateFlags | 4) & -17;
                t19 = this->stateMachine;
                for (v19 = 0; v19 < t19->numberOfStates; v19++) {
                    v20 = t19->states;
                    if (this->stateEnum == v20[v19]->stateEnum) {
                        v21 = v20[v19];
                        goto lab58_9;
                    }
                }
                v20 = t19->states;
                v21 = v20[t19->numberOfStates - 1];
                lab58_9:;
                if (v21) {
                    for (v22 = 0; v22 < t19->numberOfStates; v22++) {
                        if (this->gotoStateEnum == v20[v22]->stateEnum) {
                            v23 = v20[v22];
                            goto lab64_10;
                        }
                    }
                    v23 = v20[t19->numberOfStates - 1];
                    lab64_10:;
                    if (v23 && t19->eventsBuffer.poolUsed < t19->eventsBuffer.poolSize) {
                        t20 = t19->eventsBuffer.end;
                        t19->eventsBuffer.eventsPool[t20].transitionType = (eStateTransitionType)1;
                        t21 = t19->eventsBuffer.end;
                        t19->eventsBuffer.eventsPool[t21].fromState = v21;
                        t22 = t19->eventsBuffer.end;
                        t19->eventsBuffer.eventsPool[t22].toState = v23;
                        t23 = t19->eventsBuffer.end;
                        t19->eventsBuffer.eventsPool[t23].popMsg = (eStatePopMsg)0;
                        t24 = t19->eventsBuffer.end;
                        t19->eventsBuffer.end++;
                        if (t19->eventsBuffer.end > t19->eventsBuffer.poolSize) {
                            t19->eventsBuffer.end = 0;
                        }
                        t25 = t19->eventsBuffer.poolUsed;
                        t19->eventsBuffer.poolUsed++;
                    }
                }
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
    int i;
    float *v4;
    int v5;
    float t1;
    if (((!this->owner->npcEntity->model || !this->owner->npcEntity->model->Anim) || !this->owner->npcEntity->model->Anim->Single) || !this->owner->npcEntity->model->Anim->Single->State) {
        v1 = 0;
    } else {
        v1 = this->owner->npcEntity->model->Anim->Single->State->ID;
    }
    if (((!this->owner->npcEntity->model || !this->owner->npcEntity->model->Anim) || !this->owner->npcEntity->model->Anim->Single) || !this->owner->npcEntity->model->Anim->Single->State) {
        v2 = 0.0f;
    } else {
        v2 = this->owner->npcEntity->model->Anim->Single->Time;
    }
    if (this->prevAnimtime > v2) {
        this->prevAnimtime = 0.0f;
    }
    i = 0;
    for (v3 = this; i < this->registeredAnimsNum; i++, v3 = (zAnimSignalerFXInfoNode *)&v3->owner) {
        if (v1 == v3->animIDs[0]) {
            t1 = this->prevAnimtime;
            v4 = v3->animTimeArrays[0];
            for (int i2 = 0; i2 < v3->animTimeArrayLengths[0]; i2++) {
                if (!(v2 < *v4)) {
                    if (t1 <= *v4 && v2 > *v4) {
                        v5 = 1;
                        goto lab24_2;
                    }
                } else {
                    v5 = 0;
                    goto lab24_2;
                }
                v4++;
            }
            v5 = 0;
            lab24_2:;
            if (v5) {
                this->owner->npcFX->RunFX(v3->fxTypes[0]);
            }
        }
    }
    this->prevAnimtime = v2;
}
#endif
