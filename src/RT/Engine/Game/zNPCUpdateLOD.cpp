#ifdef NON_MATCHING
// 0x80147120, size 0x34C, line 82. Compiles, but does not match the original code.
bool zNPCUpdateLOD::DoesNPCNeedToBeActive(int isCurrentlyActive) {
    xVec3 npcLODPositions[4];
    int t3;
    unsigned int t2;
    int i;
    int v7;
    unsigned int j;
    float v3;
    int numberOfCams;
    unsigned int numNPCLODPositions;
    bool t12;
    bool v17;
    float v11;
    bool v16;
    bool v15;
    bool t23;
    float t11;
    float t22;
    float t10;
    float v5;
    float v6;
    float t21;
    float v13;
    float v14;
    zCam *v1;
    float t8;
    float v4;
    xGlobals *t13;
    xEntFrame *t15;
    xEntFrame *v9;
    xVec3 *v2;
    float t7;
    int t14;
    float t19;
    float v12;
    zNPCBase *t1;
    LODTypeCylinder *t6;
    float t9;
    xVec3 *v10;
    float t18;
    LODTypeCylinder *t17;
    float t20;
    zPlayerContainer *players;
    zPlayer **v19;
    int v8;
    int v18;
    zCam *t4;
    t1 = this->npcBase;
    if (t1->present) {
        if (!(t1->baseFlags & 512)) {
            if (this->lodType) {
                t2 = t1->GetNPCLODPositions(npcLODPositions);
                t3 = zViewportGetActiveCount();
                i = 0;
                while (i < t3) {
                    t4 = zViewportGetCamera(i);
                    if (t2 > 0) {
                        v1 = t4;
                        v2 = npcLODPositions;
                        for (int i5 = 0; i5 < t2; i5++) {
                            if (!this->lodType) {
                                j = 1;
                            } else {
                                t6 = this->lodCylinder;
                                t7 = v1->camGroup.mat.pos.z - v2->z;
                                t8 = v1->camGroup.mat.pos.x - v2->x;
                                t9 = t6->Radius * t6->Radius;
                                t10 = t8 * t8 + t7 * t7;
                                t11 = v1->camGroup.mat.pos.y - v2->y;
                                if (isCurrentlyActive) {
                                    v3 = 1.15f;
                                } else {
                                    v3 = 1.0f;
                                }
                                if (isCurrentlyActive) {
                                    v4 = 1.15f;
                                } else {
                                    v4 = 1.0f;
                                }
                                if (t10 > v4 * (t9 * v3)) {
                                    numberOfCams = 0;
                                } else {
                                    if (isCurrentlyActive) {
                                        v5 = 1.15f;
                                    } else {
                                        v5 = 1.0f;
                                    }
                                    if (t11 < -t6->HeightDown * v5) {
                                        numNPCLODPositions = 0;
                                    } else {
                                        if (isCurrentlyActive) {
                                            v6 = 1.15f;
                                        } else {
                                            v6 = 1.0f;
                                        }
                                        t12 = t11 > t6->HeightUp * v6 == 0;
                                        numNPCLODPositions = t12;
                                    }
                                    numberOfCams = numNPCLODPositions;
                                }
                                j = numberOfCams;
                            }
                            if (j) {
                                return true;
                            }
                            v2 = (xVec3 *)((char *)v2 + 0xc);
                        }
                        v7 = i + 1;
                    } else {
                        v7 = i + 1;
                    }
                    i = v7;
                }
                t13 = xglobals;
                t14 = t13->players.numPlayers;
                players = &t13->players;
                v8 = 0;
                while (v8 < t14) {
                    t15 = players->playerArray[0]->frame;
                    if (t2 > 0) {
                        v9 = t15;
                        v10 = npcLODPositions;
                        for (int i16 = 0; i16 < t2; i16++) {
                            if (!this->lodType) {
                                v17 = true;
                            } else {
                                t17 = this->lodCylinder;
                                t18 = v9->mat.pos.z - v10->z;
                                t19 = v9->mat.pos.x - v10->x;
                                t20 = t17->Radius * t17->Radius;
                                t21 = t19 * t19 + t18 * t18;
                                t22 = v9->mat.pos.y - v10->y;
                                if (isCurrentlyActive) {
                                    v11 = 1.15f;
                                } else {
                                    v11 = 1.0f;
                                }
                                if (isCurrentlyActive) {
                                    v12 = 1.15f;
                                } else {
                                    v12 = 1.0f;
                                }
                                if (t21 > v12 * (t20 * v11)) {
                                    v16 = false;
                                } else {
                                    if (isCurrentlyActive) {
                                        v13 = 1.15f;
                                    } else {
                                        v13 = 1.0f;
                                    }
                                    if (t22 < -t17->HeightDown * v13) {
                                        v15 = false;
                                    } else {
                                        if (isCurrentlyActive) {
                                            v14 = 1.15f;
                                        } else {
                                            v14 = 1.0f;
                                        }
                                        t23 = t22 > t17->HeightUp * v14 == 0;
                                        v15 = t23;
                                    }
                                    v16 = v15;
                                }
                                v17 = v16;
                            }
                            if (v17) {
                                return true;
                            }
                            v10 = (xVec3 *)((char *)v10 + 0xc);
                        }
                        v18 = v8 + 1;
                        v19 = &players->playerArray[1];
                    } else {
                        v18 = v8 + 1;
                        v19 = &players->playerArray[1];
                    }
                    players = (zPlayerContainer *)v19;
                    v8 = v18;
                }
                return false;
            }
            return true;
        }
        return false;
    }
    return false;
}
#endif

// 0x80147470, size 0x1FC, line 157
// TODO: zNPCUpdateLODResult zNPCUpdateLOD::CheckLOD()
//   locals: int isNPCActive; int isNPCPaused; int npcNeedsToBeActivated; int npcNeedsToBePaused; zNPCUpdateLODResult lodRe
//           sult
