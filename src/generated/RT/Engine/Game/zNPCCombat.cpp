#ifdef NON_MATCHING
// 0x800F89C0, size 0x9BC, line 34. Compiles, but does not match the original code.
void zNPCCombatCollisionListener::objectInteractionCallback(hkpCharacterProxy *a0, const hkpCharacterObjectInteractionEvent &a1, hkpCharacterObjectInteractionResult &a2) {
    OneLiner *t17;
    OneLiner *v6;
    OneLiner *t27;
    OneLiner *v11;
    zNPCBase *t11;
    xMat4x3 *t19;
    zNPCBase *t20;
    xBase *base;
    zNPCEntity *t18;
    hkpRigidBody *rb;
    float velProjOnNPCDir;
    float t1;
    float t2;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float t9;
    float t10;
    zNPCCombat *t12;
    zNPCEntity *t13;
    int v4;
    unsigned int t14;
    int v3;
    float t15;
    float v5;
    float t16;
    bool v7;
    zNPCCombat *t21;
    zNPCEntity *t22;
    int v9;
    unsigned int t23;
    int v8;
    float t24;
    float v10;
    float t25;
    float t26;
    bool v12;
    rb = a1.m_body;
    base = (xBase *)rb->m_userData;
    xVec3 rbPos;
    xVec3 rbVel;
    xVec3 toNPCDir;
    if (base) {
        t1 = *(float *)((char *)rb + 0x114);
        t2 = *(float *)((char *)rb + 0x118);
        rbPos.x = *(float *)((char *)rb + 0x110);
        rbPos.y = t1;
        rbPos.z = t2;
        t3 = *(float *)((char *)rb + 0x1a8);
        t4 = *(float *)((char *)rb + 0x1a4);
        t5 = *(float *)((char *)rb + 0x1a0);
        rbVel.x = t5;
        rbVel.y = t4;
        rbVel.z = t3;
        t6 = ((const zNPCCombatCollisionListener *)this)->npc->npcEntity->frame->mat.pos.y - t1;
        t7 = ((const zNPCCombatCollisionListener *)this)->npc->npcEntity->frame->mat.pos.x - *(float *)((char *)rb + 0x110);
        t8 = ((const zNPCCombatCollisionListener *)this)->npc->npcEntity->frame->mat.pos.z - t2;
        toNPCDir.x = t7;
        toNPCDir.y = t6;
        toNPCDir.z = t8;
        t9 = (t8 * t8 + (t7 * t7 + t6 * t6)) * xrsqrt(t8 * t8 + (t7 * t7 + t6 * t6));
        if (t9 < 1e-05f) {
            toNPCDir = xVec3::m_UnitAxisY;
        } else {
            toNPCDir.x *= 1.0f / t9;
            toNPCDir.y *= 1.0f / t9;
            toNPCDir.z *= 1.0f / t9;
        }
        velProjOnNPCDir = rbVel.z;
        t10 = toNPCDir.z * velProjOnNPCDir + (toNPCDir.x * rbVel.x + toNPCDir.y * rbVel.y);
        int tmp2[16];
        switch (base->baseType) {
        case 1233387520: {
            if (t10 > 0.5f) {
                t11 = this->npc;
                t12 = t11->npcCombat;
                t13 = t11->npcEntity;
                if (t12) {
                    if (!t12->parameters) {
                        rb = 0;
                    } else {
                        t14 = t12->parameters->hitReactionTableCount;
                        if (!t12->parameters->hitReactionTable) {
                            rb = 0;
                        } else {
                            for (v3 = 0; v3 < (int)t14; v3++) {
                                if (1 == t12->parameters->hitReactionTable[v3].hitSource) {
                                    rb = (hkpRigidBody *)t12->parameters->hitReactionTable[v3].hitReaction;
                                    v3 = (int)&t12->parameters->hitReactionTable[v3];
                                    goto lab18_1;
                                }
                            }
                            rb = 0;
                            lab18_1:;
                        }
                    }
                    if (rb != (hkpRigidBody *)1) {
                        if (rb && rb != (hkpRigidBody *)2) {
                            if (rb != (hkpRigidBody *)3) {
                                v4 = 0;
                            } else {
                                v4 = 1;
                                t12->currentHP = 0.0f;
                                tmp2[0] = (int)base;
                                tmp2[1] = (int)t13;
                                *(float *)((char *)tmp2 + 0x8) = 1.0f;
                                *(float *)((char *)tmp2 + 0xc) = 0.0f;
                                tmp2[4] = 1;
                                tmp2[5] = 0;
                                tmp2[6] = (int)rb;
                            }
                        } else if (t12->damageDisabled) {
                            v4 = 0;
                        } else {
                            t15 = t12->currentHP;
                            v5 = 0.0f;
                            t12->currentHP -= 1.0f;
                            if (t12->currentHP > v5) {
                                t16 = t12->currentHP;
                                v5 = t16;
                            }
                            t12->currentHP = v5;
                            v4 = 1;
                            tmp2[0] = (int)base;
                            tmp2[1] = (int)t13;
                            *(float *)((char *)tmp2 + 0x8) = 1.0f;
                            *(float *)((char *)tmp2 + 0xc) = (float)(double)v5;
                            tmp2[4] = 1;
                            tmp2[5] = 0;
                            tmp2[6] = (int)rb;
                        }
                    } else {
                        v4 = 0;
                    }
                } else {
                    v4 = 1;
                    tmp2[0] = (int)base;
                    tmp2[1] = (int)t13;
                    *(float *)((char *)tmp2 + 0x8) = 1.0f;
                    *(float *)((char *)tmp2 + 0xc) = 0.0f;
                    tmp2[4] = 1;
                    tmp2[5] = 0;
                    tmp2[6] = 0;
                }
                if (v4) {
                    t11->NPCGetsDamage(*(const zNPCGetsDamageInfo *)tmp2);
                    if (t11->npcCombat && t11->npcCombat->currentHP <= 0.0f) {
                        if (!t11->alive) {
                            *(unsigned char *)((char *)t11 + 0x51) = (*(unsigned char *)((char *)t11 + 0x51) & 128) | (*(unsigned char *)((char *)t11 + 0x51) & 0xffffff7f);
                        }
                        t11->alive = false;
                        *(unsigned char *)((char *)t11 + 0x51) = (*(unsigned char *)((char *)t11 + 0x51) & 128) | (*(unsigned char *)((char *)t11 + 0x51) & 0xffffff7f);
                        if (!((((*(unsigned char *)((char *)t11 + 0x51) & 128) | (*(unsigned char *)((char *)t11 + 0x51) & 0xffffff7f)) >> 6) & 1) && !((((*(unsigned char *)((char *)t11 + 0x51) & 128) | (*(unsigned char *)((char *)t11 + 0x51) & 0xffffff7f)) >> 7) & 1)) {
                            t17 = gOneLinerSystem.pEventOneLinerList;
                            for (v6 = t17; v6; v6 = v6->pNext) {
                                if (!strcmp(v6->eventName, "killed_enemy")) {
                                    v6->pSfx = zOneLinerSystem::pEventSfx;
                                    goto lab44_2;
                                }
                            }
                            v6 = 0;
                            lab44_2:;
                            if (!globals.EnableOneLiner) {
                                v7 = false;
                            } else if (v6 && v6->pSfx) {
                                if (gOneLinerSystem.pCurLine) {
                                    if (v6->priority >= gOneLinerSystem.pCurLine->priority && gOneLinerSystem.pCurLine != v6) {
                                        v7 = v6->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                                    } else {
                                        v7 = false;
                                    }
                                } else {
                                    v7 = v6->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                                }
                            } else {
                                v7 = false;
                            }
                            if (v7) {
                                if (gOneLinerSystem.pCurLine) {
                                    if (gOneLinerSystem.pCurLine->pSfx->zsa.IsPlaying()) {
                                        gOneLinerSystem.pCurLine->pSfx->zsa.Stop(false);
                                    }
                                }
                                gOneLinerSystem.pCurLine = v6;
                                v6->pSfx->zsa.Play(0, -1, v6->eventName);
                            }
                            zEntEvent(0, 0, t11->npcEntity, 0xbb6e2c0d, 0, (ForceEvent)1);
                        }
                    }
                }
            }
            break;
        }
        case 1237123072: {
            t18 = this->npc->npcEntity;
            t19 = t18->GetMat();
            ((zProjectileHavok *)base)->GetOwnerProjectile()->ProcessCollision(t19, t18);
            if (((zProjectileHavok *)base)->GetOwnerProjectile()->timeSinceThrow >= 0.0f) {
                t20 = this->npc;
                t21 = t20->npcCombat;
                tmp2[8] = 0;
                t22 = t20->npcEntity;
                tmp2[9] = (int)base;
                *(float *)((char *)tmp2 + 0x28) = 1.0f;
                tmp2[11] = 1;
                tmp2[12] = 0;
                tmp2[13] = *(int *)&xVec3::m_Null;
                tmp2[14] = *(int *)((char *)&xVec3::m_Null + 0x4);
                tmp2[15] = *(int *)((char *)&xVec3::m_Null + 0x8);
                int tmp1[7];
                if (t21) {
                    if (!t21->parameters) {
                        rb = 0;
                    } else {
                        t23 = t21->parameters->hitReactionTableCount;
                        if (!t21->parameters->hitReactionTable) {
                            rb = 0;
                        } else {
                            for (v8 = 0; v8 < (int)t23; v8++) {
                                if (1 == t21->parameters->hitReactionTable[v8].hitSource) {
                                    rb = (hkpRigidBody *)t21->parameters->hitReactionTable[v8].hitReaction;
                                    v8 = (int)&t21->parameters->hitReactionTable[v8];
                                    goto lab72_3;
                                }
                            }
                            rb = 0;
                            lab72_3:;
                        }
                    }
                    if (rb != (hkpRigidBody *)1) {
                        if (rb && rb != (hkpRigidBody *)2) {
                            if (rb != (hkpRigidBody *)3) {
                                v9 = 0;
                            } else {
                                v9 = 1;
                                t21->currentHP = 0.0f;
                                tmp1[0] = tmp2[9];
                                tmp1[1] = (int)t22;
                                *(int *)((char *)tmp1 + 0x8) = *(int *)((char *)tmp2 + 0x28);
                                *(float *)((char *)tmp1 + 0xc) = 0.0f;
                                tmp1[4] = 1;
                                tmp1[5] = tmp2[12];
                                tmp1[6] = (int)rb;
                            }
                        } else if (t21->damageDisabled) {
                            v9 = 0;
                        } else {
                            t24 = t21->currentHP;
                            v10 = 0.0f;
                            t25 = t24 - *(int *)((char *)tmp2 + 0x28);
                            t21->currentHP = t25;
                            if (t25 > v10) {
                                t26 = t21->currentHP;
                                v10 = t26;
                            }
                            t21->currentHP = v10;
                            v9 = 1;
                            tmp1[0] = tmp2[9];
                            tmp1[1] = (int)t22;
                            *(int *)((char *)tmp1 + 0x8) = *(int *)((char *)tmp2 + 0x28);
                            *(float *)((char *)tmp1 + 0xc) = (float)(double)v10;
                            tmp1[4] = 1;
                            tmp1[5] = tmp2[12];
                            tmp1[6] = (int)rb;
                        }
                    } else {
                        v9 = 0;
                    }
                } else {
                    tmp1[0] = (int)base;
                    v9 = 1;
                    tmp1[1] = (int)t22;
                    *(float *)((char *)tmp1 + 0x8) = 1.0f;
                    *(float *)((char *)tmp1 + 0xc) = 0.0f;
                    tmp1[4] = 1;
                    tmp1[5] = 0;
                    tmp1[6] = 0;
                }
                if (v9) {
                    t20->NPCGetsDamage(*(const zNPCGetsDamageInfo *)tmp1);
                    if (t20->npcCombat && t20->npcCombat->currentHP <= 0.0f) {
                        if (t20->alive) {
                            t20->alive = false;
                            *(unsigned char *)((char *)t20 + 0x51) = (*(unsigned char *)((char *)t20 + 0x51) & 128) | (*(unsigned char *)((char *)t20 + 0x51) & 0xffffff7f);
                            if (!((((*(unsigned char *)((char *)t20 + 0x51) & 128) | (*(unsigned char *)((char *)t20 + 0x51) & 0xffffff7f)) >> 6) & 1) && !((((*(unsigned char *)((char *)t20 + 0x51) & 128) | (*(unsigned char *)((char *)t20 + 0x51) & 0xffffff7f)) >> 7) & 1)) {
                                t27 = gOneLinerSystem.pEventOneLinerList;
                                for (v11 = t27; v11; v11 = v11->pNext) {
                                    if (!strcmp(v11->eventName, "killed_enemy")) {
                                        v11->pSfx = zOneLinerSystem::pEventSfx;
                                        goto lab98_4;
                                    }
                                }
                                v11 = 0;
                                lab98_4:;
                                if (!globals.EnableOneLiner) {
                                    v12 = false;
                                } else if (v11 && v11->pSfx) {
                                    if (gOneLinerSystem.pCurLine) {
                                        if (v11->priority >= gOneLinerSystem.pCurLine->priority && gOneLinerSystem.pCurLine != v11) {
                                            v12 = v11->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                                        } else {
                                            v12 = false;
                                        }
                                    } else {
                                        v12 = v11->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                                    }
                                } else {
                                    v12 = false;
                                }
                                if (v12) {
                                    if (gOneLinerSystem.pCurLine) {
                                        if (gOneLinerSystem.pCurLine->pSfx->zsa.IsPlaying()) {
                                            gOneLinerSystem.pCurLine->pSfx->zsa.Stop(false);
                                        }
                                    }
                                    gOneLinerSystem.pCurLine = v11;
                                    v11->pSfx->zsa.Play(0, -1, v11->eventName);
                                }
                                zEntEvent(0, 0, t20->npcEntity, 0xbb6e2c0d, 0, (ForceEvent)1);
                            }
                        } else {
                            *(unsigned char *)((char *)t20 + 0x51) = (*(unsigned char *)((char *)t20 + 0x51) & 128) | (*(unsigned char *)((char *)t20 + 0x51) & 0xffffff7f);
                        }
                    }
                }
            }
            break;
        }
        }
    }
}
#endif

// 0x800F9390, size 0x14, line 103
void zNPCCombat::SetParameters(zNPCCombatParams *a0) {
    if (this->owner) {
        return;
    }
    this->parameters = a0;
}

// 0x800F93B0, size 0x48, line 114
void zNPCCombat::Attached(const zNPCStatus *a0) {
    if (this->owner->npcEntity) {
        this->owner->npcEntity->RegisterCollisionListener(&this->combatCollisionListener);
    }
    this->damageDisabled = false;
}

// 0x800F9400, size 0xFC, line 124
// TODO: void zNPCCombat::Detached(zNPCStatus *)

// 0x800F9500, size 0x24, line 134
void zNPCCombat::AllAttached() {
    float v1;
    if (this->parameters) {
        v1 = this->parameters->hitPoints;
    } else {
        v1 = 0.0f;
    }
    this->currentHP = v1;
}
