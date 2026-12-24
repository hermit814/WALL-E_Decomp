// 0x8011C960, size 0xD0, line 87
void zNPCGroupCentipede::MergeSort(int *listHead) {
    if (*listHead != -1) {
        int current = *listHead;
        int midPoint = current;
        bool advanceMidPoint = false;
        while (this->followedBy[current] != -1) {
            current = this->followedBy[current];
            if (advanceMidPoint) {
                midPoint = this->followedBy[midPoint];
            }
            advanceMidPoint = !advanceMidPoint;
        }
        if (current != midPoint) {
            current = this->followedBy[midPoint];
            this->followedBy[midPoint] = -1;
            this->MergeSort(listHead);
            this->MergeSort(&current);
            *listHead = this->Merge(*listHead, current);
        }
    }
}

// 0x8011CA30, size 0xA8, line 123
int zNPCGroupCentipede::Merge(int a0, int a1) {
    int v1;
    if (a0 <= a1) {
        v1 = a0;
    } else {
        v1 = a1;
    }
    int v2 = a0;
    int v3 = a1;
    int lastSorted = -1;
    while (v2 != -1 && v3 != -1) {
        int v4;
        int v5;
        int v6;
        if (v2 <= v3) {
            if (lastSorted != -1) {
                this->followedBy[lastSorted] = v2;
            }
            int t1 = this->followedBy[v2];
            v4 = t1;
            v5 = v2;
            v6 = v3;
        } else {
            if (lastSorted != -1) {
                this->followedBy[lastSorted] = v3;
            }
            int t2 = this->followedBy[v3];
            v4 = v2;
            v5 = v3;
            v6 = t2;
        }
        v2 = v4;
        v3 = v6;
        lastSorted = v5;
    }
    if (v2 == -1) {
        this->followedBy[lastSorted] = v3;
    } else {
        this->followedBy[lastSorted] = v2;
    }
    return v1;
}

// 0x8011CAE0, size 0x70, line 196
void zNPCGroupCentipede::Setup() {
    this->zNPCGroupBase::Setup();
    unsigned int t1 = this->npcsNum << 2;
    this->followedBy = (int *)xMemAlloc((Memory::GlobalHeapEnum)0, t1, 0, (eMemMgrTag)16);
    this->centipedePathMP = (xMovePoint *)zSceneFindObject(*(unsigned long long *)((char *)this->asset + 0x30));
    this->Reset();
}

// 0x8011CB50, size 0x68, line 214
void zNPCGroupCentipede::Reset() {
    this->activated = false;
    Sext::NPCGroupAsset *t2 = this->asset;
    this->activeHead = -1;
    this->passiveHead = -1;
    this->deadHead = -1;
    memset(this->followedBy, -1, (this->npcsNum << 2));
    this->maxActiveNPCs = *(int *)((char *)t2 + 0x3c);
}

// 0x8011CBC0, size 0x34, line 238
void zNPCGroupCentipede::SystemEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    switch (a2) {
    case 0x2ffd8e07:
        this->ActivateGroup();
        return;
    case 0xee555197:
        this->Reset();
        return;
    default: {
        return;
    }
    }
}

#ifdef NON_MATCHING
// 0x8011CC00, size 0x17C, line 252. Compiles, but does not match the original code.
void zNPCGroupCentipede::ActivateGroup() {
int d__ __attribute__((aligned(16))); (void)d__;
    int t8;
    unsigned int t13;
    int t15;
    int t17;
    float t19;
    int t5;
    int v1;
    int t6;
    int t7;
    int *t9;
    unsigned int t10;
    unsigned int v3;
    int *t16;
    int *t18;
    int t3;
    unsigned int t12;
    unsigned int v4;
    bool added;
    bool v2;
    int t4;
    int i;
    unsigned int t11;
    unsigned int v5;
    int *t2;
    int t1;
    int current;
    if (this->activated) {
        t1 = this->deadHead;
        added = false;
        current = t1;
        while (current != -1) {
            t2 = this->followedBy;
            t3 = t2[current];
            if (this->npcs[current]->alive && this->npcs[current]->present) {
                t4 = this->deadHead;
                if (t4 != -1) {
                    if (t4 == current) {
                        this->deadHead = t3;
                    } else {
                        t5 = t2[t4];
                        v1 = t5;
                        i = t4;
                        while (v1 != -1) {
                            if (v1 == current) {
                                t6 = t2[v1];
                                t2[i] = t6;
                                v1 = t6;
                                break;
                            } else {
                                t7 = t2[v1];
                            }
                            i = v1;
                            v1 = t7;
                        }
                    }
                }
                t8 = this->passiveHead;
                t9 = this->followedBy;
                this->passiveHead = current;
                t9[current] = t8;
                v2 = true;
            } else {
                v2 = added;
            }
            added = v2;
            current = t3;
        }
        if (!added) {
            return;
        }
        this->MergeSort(&this->passiveHead);
        return;
    } else {
        t10 = this->npcsNum;
        this->activeHead = -1;
        t11 = t10 - 1;
        this->passiveHead = -1;
        t12 = t11 << 2;
        t13 = t11 + 1;
        this->deadHead = -1;
        if ((int)t11 >= 0) {
            v3 = t12;
            v4 = t12;
            v5 = t11;
            for (int i14 = 0; i14 < t13; i14++) {
                if ((*(unsigned char *)((char *)*(int *)((char *)this->npcs + v3) + 0x50) >> 7) & 1 && (*(unsigned char *)((char *)*(int *)((char *)this->npcs + v3) + 0x50) >> 6) & 1) {
                    t15 = this->passiveHead;
                    t16 = this->followedBy;
                    this->passiveHead = v5;
                    *(int *)((char *)t16 + v4) = t15;
                } else {
                    t17 = this->deadHead;
                    t18 = this->followedBy;
                    this->deadHead = v5;
                    *(int *)((char *)t18 + v4) = t17;
                }
                v3 -= 4;
                v4 -= 4;
                v5--;
            }
        }
        t19 = 1.0f / *(float *)((char *)this->asset + 0x38);
        this->spawnFrequency.curTime = 0.0f;
        this->activated = true;
        this->spawnFrequency.period = 1.0f / t19;
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8011CD80, size 0x67C, line 304. Compiles, but does not match the original code.
static inline void Update_l1_2(zNPCGroupCentipede *self, int t5, float dt) {
    int t6 = self->activeHead;
    if (!self->npcs[t5]->activated) {
        self->npcs[t5]->BaseActivate();
    }
    zNPCControl *v7;
    if (self->npcs[t5]->type->npcTypeEnum != 6) {
        v7 = 0;
    } else if ((int)((Sext::Charger *)self->npcs[t5]->npcAsset)->ChargerType == 2) {
        v7 = 0;
    } else {
        v7 = self->npcs[t5]->npcLogic->GetMainControl();
    }
    if (v7) {
        if (t6 == -1) {
            xMovePoint *t7 = self->centipedePathMP;
            if (!((VObj_10_17_005A *)v7)->f17()) {
                int t8 = zNPCStateResult::ControlForced.data;
                v7->PopChild(v7->GetCurChildState(), zNPCStateResult::ControlForced);
                dt = 6.0f + ((Sext::Steward *)v7->npcBase->npcAsset)->SpeedAdjustment;
                dt = dt > 1.0f ? dt : 1.0f;
                ((zNPCSeekAction *)((zNPCActivePerceptionControl *)v7)->checks[4].command.stateToPush)->actionAnim.Init("MOVE", 0.2f, 0.0f);
                *(float *)((char *)((VObj_10_13_005A *)((zNPCActivePerceptionControl *)v7)->checks[4].command.stateToPush)->f13() + 0x1c) = dt;
                zNPCState *t9 = ((zNPCActivePerceptionControl *)v7)->checks[4].command.stateToPush;
                ((zNPCFollowEntControl *)t9)->destEnt = 0;
                ((zNPCFollowPlayerControl *)t9)->followPlayerSteeringControl.customHeading.dest.z = 1.5f;
                *(int *)((char *)(zNPCFollowEntControl *)t9 + 0x234) = (int)t7;
                ((xVec3 *)&((zNPCFollowEntControl *)t9)->offsetFromEnt.y)->assign(0.0f, 0.0f, 0.0f);
                ((zNPCFollowNPCOnPathControl *)((zNPCActivePerceptionControl *)v7)->checks[4].command.stateToPush)->updateOrientation = true;
                ((zNPCSeekAction *)((zNPCActivePerceptionControl *)v7)->checks[4].command.stateToPush)->stuckRangeMultiplier.maxMultiplier = 20.0f;
                ((zNPCSeekAction *)((zNPCActivePerceptionControl *)v7)->checks[4].command.stateToPush)->stuckRangeMultiplier.multiplierRate = 10.0f;
                zNPCNoMoveAction *v8 = zNPCCreate<zNPCNoMoveAction>();
                v8->actionAnim.Init("SPAWN", 0.2f, 0.0f);
                v7->PushChild(v8, 1);
            }
        } else {
            zNPCBase *t10 = self->npcs[t6];
            xMovePoint *t11 = self->centipedePathMP;
            if (!((VObj_10_17_005A *)v7)->f17()) {
                int t12 = zNPCStateResult::ControlForced.data;
                v7->PopChild(v7->GetCurChildState(), zNPCStateResult::ControlForced);
                dt = 8.0f + ((Sext::Steward *)v7->npcBase->npcAsset)->SpeedAdjustment;
                dt = dt > 1.0f ? dt : 1.0f;
                ((zNPCSeekAction *)((zNPCActivePerceptionControl *)v7)->checks[4].command.stateToPush)->actionAnim.Init("MOVE", 0.2f, 0.0f);
                *(float *)((char *)((VObj_10_13_005A *)((zNPCActivePerceptionControl *)v7)->checks[4].command.stateToPush)->f13() + 0x1c) = dt;
                zNPCState *t13 = ((zNPCActivePerceptionControl *)v7)->checks[4].command.stateToPush;
                ((zNPCFollowEntControl *)t13)->destEnt = (xEnt *)t10;
                ((zNPCFollowPlayerControl *)t13)->followPlayerSteeringControl.customHeading.dest.z = 1.5f;
                *(int *)((char *)(zNPCFollowEntControl *)t13 + 0x234) = (int)t11;
                ((xVec3 *)&((zNPCFollowEntControl *)t13)->offsetFromEnt.y)->assign(0.0f, 0.0f, 0.0f);
                ((zNPCFollowNPCOnPathControl *)((zNPCActivePerceptionControl *)v7)->checks[4].command.stateToPush)->updateOrientation = true;
                ((zNPCSeekAction *)((zNPCActivePerceptionControl *)v7)->checks[4].command.stateToPush)->stuckRangeMultiplier.maxMultiplier = 20.0f;
                ((zNPCSeekAction *)((zNPCActivePerceptionControl *)v7)->checks[4].command.stateToPush)->stuckRangeMultiplier.multiplierRate = 10.0f;
                zNPCNoMoveAction *v9 = zNPCCreate<zNPCNoMoveAction>();
                v9->actionAnim.Init("SPAWN", 0.2f, 0.0f);
                v7->PushChild(v9, 1);
            }
        }
    }
}
void zNPCGroupCentipede::Update(float dt) {
    if (this->activated) {
        bool v6;
        if (this->maxActiveNPCs > 0 && this->activeHead == -1) {
            v6 = true;
        } else {
            int v4;
            if (this->activeHead == -1) {
                v4 = 0;
            } else {
                int v3;
                for (v3 = this->activeHead, v4 = 1; this->followedBy[v3] != -1; v4++, v3 = this->followedBy[v3]) {
                }
            }
            if (v4 >= this->maxActiveNPCs) {
                v6 = false;
            } else {
                float t1 = this->spawnFrequency.curTime;
                unsigned int v5;
                if (t1 < 0.0f) {
                    v5 = 0;
                } else {
                    unsigned int t2 = (unsigned int)(t1 / this->spawnFrequency.period);
                    float t3 = this->spawnFrequency.curTime;
                    this->spawnFrequency.curTime += dt;
                    unsigned int t4 = (unsigned int)(this->spawnFrequency.curTime / this->spawnFrequency.period);
                    if (this->spawnFrequency.curTime > 10000.0f * this->spawnFrequency.period) {
                        this->spawnFrequency.curTime = this->spawnFrequency.curTime - 10000.0f * this->spawnFrequency.period;
                    }
                    v5 = t4 - t2;
                }
                v6 = v5 != 0;
            }
        }
        if (v6) {
            int t5 = this->passiveHead;
            if (t5 != -1) {
                this->passiveHead = this->followedBy[t5];
                Update_l1_2(this, t5, dt);
                int t14 = this->activeHead;
                this->activeHead = t5;
                this->followedBy[t5] = t14;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8011D400, size 0x698, line 398. Compiles, but does not match the original code.
void zNPCGroupCentipede::NPCSpawned(zNPCBase *a0) {
    int npcNum;
    int prevNPC;
    int curNPC;
    if (this->activated) {
        npcNum = -1;
        int i = 0;
        for (; i < (int)this->npcsNum; i++) {
            if (this->npcs[i] == a0) {
                npcNum = i;
            }
        }
        if (npcNum != -1) {
            int v3 = this->deadHead;
            if (v3 != -1) {
                if (v3 == npcNum) {
                    this->deadHead = this->followedBy[npcNum];
                } else {
                    int *t1 = this->followedBy;
                    int v4;
                    for (v4 = t1[v3]; v4 != -1; v3 = v4, v4 = t1[v4]) {
                        if (v4 == npcNum) {
                            t1[v3] = t1[v4];
                            break;
                        }
                    }
                }
            }
            prevNPC = -1;
            curNPC = this->activeHead;
            zNPCGroupCentipede *v5 = this;
            zNPCGroupCentipede *v6 = this;
            int v7 = npcNum;
            while (curNPC != -1) {
                if (curNPC == v7) {
                    if (!v5->npcs[v7]->activated) {
                        v5->npcs[v7]->BaseActivate();
                    }
                    zNPCControl *v8;
                    if (v6->npcs[v7]->type->npcTypeEnum != 6) {
                        v8 = 0;
                    } else if ((int)((Sext::Charger *)v6->npcs[v7]->npcAsset)->ChargerType == 2) {
                        v8 = 0;
                    } else {
                        v8 = v6->npcs[v7]->npcLogic->GetMainControl();
                    }
                    if (v8) {
                        if (prevNPC == -1) {
                            xMovePoint *t2 = v6->centipedePathMP;
                            if (!((VObj_10_17_005A *)v8)->f17()) {
                                int t3 = zNPCStateResult::ControlForced.data;
                                v8->PopChild(v8->GetCurChildState(), zNPCStateResult::ControlForced);
                                float v9;
                                v9 = xmax(6.0f + ((Sext::Steward *)v8->npcBase->npcAsset)->SpeedAdjustment, 1.0f);
                                zNPCState *t4 = ((zNPCActivePerceptionControl *)v8)->checks[4].command.stateToPush;
                                ((zNPCSeekAction *)t4)->actionAnim.Init("MOVE", 0.2f, 0.0f);
                                *(float *)((char *)((VObj_10_13_005A *)((zNPCActivePerceptionControl *)v8)->checks[4].command.stateToPush)->f13() + 0x1c) = v9;
                                zNPCState *t5 = ((zNPCActivePerceptionControl *)v8)->checks[4].command.stateToPush;
                                ((zNPCFollowEntControl *)t5)->destEnt = 0;
                                ((zNPCFollowPlayerControl *)t5)->followPlayerSteeringControl.customHeading.dest.z = 1.5f;
                                *(int *)((char *)(zNPCFollowEntControl *)t5 + 0x234) = (int)t2;
                                ((xVec3 *)&((zNPCFollowEntControl *)t5)->offsetFromEnt.y)->assign(0.0f, 0.0f, 0.0f);
                                ((zNPCFollowNPCOnPathControl *)((zNPCActivePerceptionControl *)v8)->checks[4].command.stateToPush)->updateOrientation = true;
                                ((zNPCSeekAction *)((zNPCActivePerceptionControl *)v8)->checks[4].command.stateToPush)->stuckRangeMultiplier.maxMultiplier = 20.0f;
                                ((zNPCSeekAction *)((zNPCActivePerceptionControl *)v8)->checks[4].command.stateToPush)->stuckRangeMultiplier.multiplierRate = 10.0f;
                                zNPCNoMoveAction *v10 = zNPCCreate<zNPCNoMoveAction>();
                                v10->actionAnim.Init("SPAWN", 0.2f, 0.0f);
                                v8->PushChild(v10, 1);
                                return;
                            }
                            return;
                        }
                        zNPCBase *t6 = v6->npcs[prevNPC];
                        xMovePoint *t7 = v6->centipedePathMP;
                        if (!((VObj_10_17_005A *)v8)->f17()) {
                            int t8 = zNPCStateResult::ControlForced.data;
                            v8->PopChild(v8->GetCurChildState(), zNPCStateResult::ControlForced);
                            float v11;
                            v11 = xmax(8.0f + ((Sext::Steward *)v8->npcBase->npcAsset)->SpeedAdjustment, 1.0f);
                            zNPCState *t9 = ((zNPCActivePerceptionControl *)v8)->checks[4].command.stateToPush;
                            ((zNPCSeekAction *)t9)->actionAnim.Init("MOVE", 0.2f, 0.0f);
                            *(float *)((char *)((VObj_10_13_005A *)((zNPCActivePerceptionControl *)v8)->checks[4].command.stateToPush)->f13() + 0x1c) = v11;
                            zNPCState *t10 = ((zNPCActivePerceptionControl *)v8)->checks[4].command.stateToPush;
                            ((zNPCFollowEntControl *)t10)->destEnt = (xEnt *)t6;
                            ((zNPCFollowPlayerControl *)t10)->followPlayerSteeringControl.customHeading.dest.z = 1.5f;
                            *(int *)((char *)(zNPCFollowEntControl *)t10 + 0x234) = (int)t7;
                            ((xVec3 *)&((zNPCFollowEntControl *)t10)->offsetFromEnt.y)->assign(0.0f, 0.0f, 0.0f);
                            ((zNPCFollowNPCOnPathControl *)((zNPCActivePerceptionControl *)v8)->checks[4].command.stateToPush)->updateOrientation = true;
                            ((zNPCSeekAction *)((zNPCActivePerceptionControl *)v8)->checks[4].command.stateToPush)->stuckRangeMultiplier.maxMultiplier = 20.0f;
                            ((zNPCSeekAction *)((zNPCActivePerceptionControl *)v8)->checks[4].command.stateToPush)->stuckRangeMultiplier.multiplierRate = 10.0f;
                            zNPCNoMoveAction *v12 = zNPCCreate<zNPCNoMoveAction>();
                            v12->actionAnim.Init("SPAWN", 0.2f, 0.0f);
                            v8->PushChild(v12, 1);
                            return;
                        }
                        return;
                    }
                    return;
                }
                prevNPC = curNPC;
                curNPC = v5->followedBy[curNPC];
            }
            int t11 = v5->passiveHead;
            int v13 = t11;
            while (v13 != -1) {
                if (v13 != v7) {
                } else {
                    return;
                }
                v13 = v5->followedBy[v13];
            }
            v5->passiveHead = v7;
            v5->followedBy[v7] = t11;
            v6->MergeSort(&v6->passiveHead);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8011DAA0, size 0x468, line 448. Compiles, but does not match the original code.
void zNPCGroupCentipede::NPCDied(zNPCBase *npc) {
    int npcNum;
    int prevNPC;
    int curNPC;
    unsigned int totalKeyBots;
    unsigned int deadKeyBots;
    unsigned int npcsNum;
    if (this->activated) {
        npcNum = -1;
        int i = 0;
        for (; i < (int)this->npcsNum; i++) {
            if (this->npcs[i] == npc) {
                npcNum = i;
            }
        }
        if (npcNum != -1) {
            int v1 = this->deadHead;
            if (v1 != -1) {
                if (v1 == npcNum) {
                    this->deadHead = this->followedBy[npcNum];
                } else {
                    int *t1 = this->followedBy;
                    int v2;
                    for (v2 = t1[v1]; v2 != -1; v1 = v2, v2 = t1[v2]) {
                        if (v2 == npcNum) {
                            t1[v1] = t1[v2];
                            break;
                        }
                    }
                }
            }
            prevNPC = -1;
            curNPC = this->activeHead;
            int v3 = prevNPC;
            while (curNPC != -1) {
                if (curNPC == npcNum) {
                    int nextNPC = this->followedBy[curNPC];
                    if (v3 != -1) {
                        zNPCControl *v4;
                        if (this->npcs[v3]->type->npcTypeEnum != 6) {
                            v4 = 0;
                        } else if ((int)((Sext::Charger *)this->npcs[v3]->npcAsset)->ChargerType == 2) {
                            v4 = 0;
                        } else {
                            zNPCLogic *t2 = this->npcs[v3]->npcLogic;
                            zNPCControl *t3 = t2->GetMainControl();
                            v4 = t3;
                        }
                        if (v4) {
                            if (nextNPC == -1) {
                                ((zNPCFollowEntControl *)((zNPCActivePerceptionControl *)v4)->checks[4].command.stateToPush)->destEnt = 0;
                                float v5 = 6.0f + ((Sext::Steward *)v4->npcBase->npcAsset)->SpeedAdjustment;
                                v5 = v5 > 1.0f ? v5 : 1.0f;
                                *(float *)((char *)((VObj_10_13_005A *)((zNPCActivePerceptionControl *)v4)->checks[4].command.stateToPush)->f13() + 0x1c) = v5;
                            } else {
                                zNPCBase *t4 = this->npcs[nextNPC];
                                ((zNPCFollowEntControl *)((zNPCActivePerceptionControl *)v4)->checks[4].command.stateToPush)->destEnt = (xEnt *)t4;
                                float v6;
                                if (t4) {
                                    v6 = 8.0f;
                                } else {
                                    v6 = 6.0f;
                                }
                                float v7 = v6 + ((Sext::Steward *)v4->npcBase->npcAsset)->SpeedAdjustment;
                                v7 = v7 > 1.0f ? v7 : 1.0f;
                                *(float *)((char *)((VObj_10_13_005A *)((zNPCActivePerceptionControl *)v4)->checks[4].command.stateToPush)->f13() + 0x1c) = v7;
                            }
                        }
                    }
                }
                prevNPC = curNPC;
                curNPC = this->followedBy[curNPC];
                v3 = prevNPC;
            }
            prevNPC = this->activeHead;
            if (prevNPC != -1) {
                if (prevNPC == npcNum) {
                    this->activeHead = this->followedBy[npcNum];
                } else {
                    int *t5 = this->followedBy;
                    int v8;
                    for (v8 = t5[prevNPC]; v8 != -1; prevNPC = v8, v8 = t5[v8]) {
                        if (v8 == npcNum) {
                            t5[prevNPC] = t5[v8];
                            break;
                        }
                    }
                }
            }
            prevNPC = this->passiveHead;
            if (prevNPC != -1) {
                if (prevNPC == npcNum) {
                    this->passiveHead = this->followedBy[npcNum];
                } else {
                    int *t6 = this->followedBy;
                    int v9;
                    for (v9 = t6[prevNPC]; v9 != -1; prevNPC = v9, v9 = t6[v9]) {
                        if (v9 == npcNum) {
                            t6[prevNPC] = t6[v9];
                            break;
                        }
                    }
                }
            }
            int t7 = this->deadHead;
            this->deadHead = npcNum;
            this->followedBy[npcNum] = t7;
            if ((int)((Sext::Charger *)npc->npcAsset)->ChargerType == 1) {
                zEntEvent(this, 0xd49d71a);
            }
            totalKeyBots = 0;
            deadKeyBots = 0;
            prevNPC = 0;
            npcsNum = this->npcsNum;
            unsigned int i_2;
            unsigned int i1;
            for (i1 = 0; i1 < npcsNum; i1++) {
                i_2 = *(int *)((char *)*(int *)((char *)*(int *)((char *)this->npcs + prevNPC) + 0x40) + 0x180);
                if (i_2 == 1) {
                    totalKeyBots++;
                }
                prevNPC += 4;
            }
            if (totalKeyBots) {
                int curNPC_2 = this->deadHead;
                while (curNPC_2 != -1) {
                    npcsNum = ((Sext::Charger *)this->npcs[curNPC_2]->npcAsset)->ChargerType;
                    if (npcsNum == 1) {
                        deadKeyBots++;
                    }
                    curNPC_2 = this->followedBy[curNPC_2];
                }
                if (deadKeyBots == totalKeyBots) {
                    zEntEvent(this, 0xd477606a);
                }
            }
            if (this->passiveHead == -1 && this->activeHead == -1) {
                this->Reset();
            }
        }
    }
}
#endif
