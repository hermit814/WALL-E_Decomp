// 0x8011C960, size 0xD0, line 87
// TODO: void zNPCGroupCentipede::MergeSort(int *)
//   locals: int current; int midPoint; bool advanceMidPoint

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

// 0x8011CD80, size 0x67C, line 304
// TODO: void zNPCGroupCentipede::Update(float)

// 0x8011D400, size 0x698, line 398
// TODO: void zNPCGroupCentipede::NPCSpawned(zNPCBase *)
//   locals: int npcNum; int prevNPC; int curNPC; int i

#ifdef NON_MATCHING
// 0x8011DAA0, size 0x468, line 448. Compiles, but does not match the original code.
void zNPCGroupCentipede::NPCDied(zNPCBase *npc) {
    int v2;
    int npcNum;
    int v1;
    int t9;
    int curNPC;
    float t12;
    float v6;
    float t15;
    float v8;
    unsigned int t2;
    zNPCBase *t14;
    unsigned int t29;
    float v7;
    zNPCControl *v5;
    zNPCControl *v4;
    zNPCLogic *t10;
    int t13;
    int t16;
    int t19;
    int v9;
    int t20;
    int t21;
    int t24;
    int v11;
    int t25;
    int t26;
    int *t28;
    int t6;
    int prevNPC;
    int t7;
    int t8;
    int v3;
    int t17;
    int v10;
    int t22;
    int v12;
    int t27;
    int t31;
    int v16;
    int t4;
    unsigned int totalKeyBots;
    int *t18;
    int *t23;
    int v15;
    int v13;
    int v14;
    int *t5;
    unsigned int deadKeyBots;
    unsigned int v17;
    int i;
    zNPCControl *t11;
    if (this->activated) {
        t2 = this->npcsNum;
        if ((int)t2 > 0) {
            npcNum = -1;
            i = 0;
            for (int i3 = 0; i3 < t2; i3++) {
                if (this->npcs[i] == npc) {
                    v1 = i;
                } else {
                    v1 = npcNum;
                }
                npcNum = v1;
                i++;
            }
            v2 = npcNum;
        } else {
            v2 = -1;
        }
        if (v2 != -1) {
            t4 = this->deadHead;
            if (t4 != -1) {
                if (t4 == v2) {
                    this->deadHead = this->followedBy[v2];
                } else {
                    t5 = this->followedBy;
                    t6 = t5[t4];
                    prevNPC = t6;
                    totalKeyBots = t4;
                    while (prevNPC != -1) {
                        if (prevNPC == v2) {
                            t7 = t5[prevNPC];
                            t5[totalKeyBots] = t7;
                            prevNPC = t7;
                            break;
                        } else {
                            t8 = t5[prevNPC];
                        }
                        totalKeyBots = prevNPC;
                        prevNPC = t8;
                    }
                }
            }
            t9 = this->activeHead;
            curNPC = t9;
            v3 = -1;
            while (curNPC != -1) {
                if (curNPC == v2 && v3 != -1) {
                    if (this->npcs[v3]->type->npcTypeEnum != 6) {
                        v5 = 0;
                    } else {
                        if (*(int *)((char *)this->npcs[v3]->npcAsset + 0x180) == 2) {
                            v4 = 0;
                        } else {
                            t10 = this->npcs[v3]->npcLogic;
                            t11 = t10->GetMainControl();
                            v4 = t11;
                        }
                        v5 = v4;
                    }
                    if (v5) {
                        if (this->followedBy[curNPC] == -1) {
                            *(int *)((char *)*(int *)((char *)v5 + 0x6c) + 0x230) = 0;
                            t12 = 6.0f + *(float *)((char *)v5->npcBase->npcAsset + 0x1b0);
                            if (t12 > 1.0f) {
                                v6 = t12;
                            } else {
                                v6 = 1.0f;
                            }
                            t13 = *(int *)((char *)v5 + 0x6c);
                            *(float *)((char *)((VObj_10_13_005A *)t13)->f13() + 0x1c) = v6;
                        } else {
                            t14 = this->npcs[this->followedBy[curNPC]];
                            *(zNPCBase **)((char *)*(int *)((char *)v5 + 0x6c) + 0x230) = t14;
                            if (t14) {
                                v7 = 8.0f;
                            } else {
                                v7 = 6.0f;
                            }
                            t15 = v7 + *(float *)((char *)v5->npcBase->npcAsset + 0x1b0);
                            if (t15 > 1.0f) {
                                v8 = t15;
                            } else {
                                v8 = 1.0f;
                            }
                            t16 = *(int *)((char *)v5 + 0x6c);
                            *(float *)((char *)((VObj_10_13_005A *)t16)->f13() + 0x1c) = v8;
                        }
                    }
                }
                v3 = curNPC;
                curNPC = this->followedBy[curNPC];
            }
            t17 = this->activeHead;
            if (t17 != -1) {
                if (t17 == v2) {
                    this->activeHead = this->followedBy[v2];
                } else {
                    t18 = this->followedBy;
                    t19 = t18[t17];
                    v9 = t19;
                    v10 = t17;
                    while (v9 != -1) {
                        if (v9 == v2) {
                            t20 = t18[v9];
                            t18[v10] = t20;
                            v9 = t20;
                            break;
                        } else {
                            t21 = t18[v9];
                        }
                        v10 = v9;
                        v9 = t21;
                    }
                }
            }
            t22 = this->passiveHead;
            if (t22 != -1) {
                if (t22 == v2) {
                    this->passiveHead = this->followedBy[v2];
                } else {
                    t23 = this->followedBy;
                    t24 = t23[t22];
                    v11 = t24;
                    v12 = t22;
                    while (v11 != -1) {
                        if (v11 == v2) {
                            t25 = t23[v11];
                            t23[v12] = t25;
                            v11 = t25;
                            break;
                        } else {
                            t26 = t23[v11];
                        }
                        v12 = v11;
                        v11 = t26;
                    }
                }
            }
            t27 = this->deadHead;
            t28 = this->followedBy;
            this->deadHead = v2;
            t28[v2] = t27;
            if (*(int *)((char *)npc->npcAsset + 0x180) == 1) {
                zEntEvent(0, 0, this, 0xd49d71a, 0, (ForceEvent)1);
            }
            t29 = this->npcsNum;
            if (t29 > 0) {
                v13 = 0;
                for (int i30 = 0; i30 < t29; i30++) {
                    if (*(int *)((char *)this->npcs[v13]->npcAsset + 0x180) == 1) {
                        v14 = v13 + 1;
                    } else {
                        v14 = v13;
                    }
                    v13 = v14;
                }
                v15 = v13;
            } else {
                v15 = 0;
            }
            if (v15) {
                t31 = this->deadHead;
                v16 = t31;
                deadKeyBots = 0;
                while (v16 != -1) {
                    if (*(int *)((char *)this->npcs[v16]->npcAsset + 0x180) == 1) {
                        v17 = deadKeyBots + 1;
                    } else {
                        v17 = deadKeyBots;
                    }
                    v16 = this->followedBy[v16];
                    deadKeyBots = v17;
                }
                if (deadKeyBots == v15) {
                    zEntEvent(0, 0, this, 0xd477606a, 0, (ForceEvent)1);
                }
            }
            if (this->passiveHead == -1 && this->activeHead == -1) {
                this->Reset();
            }
        }
    }
}
#endif
