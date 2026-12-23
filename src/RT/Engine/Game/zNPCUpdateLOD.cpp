#ifdef NON_MATCHING
// 0x80147120, size 0x34C, line 82. Compiles, but does not match the original code.
bool zNPCUpdateLOD::DoesNPCNeedToBeActive(int isCurrentlyActive) {
    zNPCBase *t1 = this->npcBase;
    if (!t1->present) {
        return false;
    }
    if (t1->baseFlags & 512) {
        return false;
    }
    if (!this->lodType) {
        return true;
    }
    xVec3 npcLODPositions[4];
    unsigned int numNPCLODPositions;
    unsigned int t2 = t1->GetNPCLODPositions(npcLODPositions);
    int numberOfCams;
    int t3 = zViewportGetActiveCount();
    int i = 0;
    unsigned int j;
    float v1;
    float v2;
    float v3;
    float v4;
    for (; i < t3; i++) {
        zCam *t4 = zViewportGetCamera(i);
        for (numberOfCams = 0; numberOfCams < (int)t2; numberOfCams++) {
            if (!this->lodType) {
                j = 1;
            } else {
                float t5 = this->lodCylinder->Radius * this->lodCylinder->Radius;
                float t6 = t4->camGroup.mat.pos.y - npcLODPositions[numberOfCams].y;
                if (isCurrentlyActive) {
                    v1 = 1.15f;
                } else {
                    v1 = 1.0f;
                }
                if (isCurrentlyActive) {
                    v2 = 1.15f;
                } else {
                    v2 = 1.0f;
                }
                if (npcLODPositions[numberOfCams].Distance2XZ(t4->camGroup.mat.pos) > v2 * (t5 * v1)) {
                    j = 0;
                } else {
                    if (isCurrentlyActive) {
                        v3 = 1.15f;
                    } else {
                        v3 = 1.0f;
                    }
                    if (t6 < -this->lodCylinder->HeightDown * v3) {
                        j = 0;
                    } else {
                        if (isCurrentlyActive) {
                            v4 = 1.15f;
                        } else {
                            v4 = 1.0f;
                        }
                        j = t6 > this->lodCylinder->HeightUp * v4 == 0;
                    }
                }
            }
            if (j) {
                return true;
            }
        }
    }
    zPlayerContainer *players = &xglobals->players;
    int i_2 = 0;
    unsigned int j_2;
    float v5;
    float v6;
    float v7;
    float v8;
    for (; i_2 < xglobals->players.numPlayers; i_2++) {
        for (numNPCLODPositions = 0; numNPCLODPositions < t2; numNPCLODPositions++) {
            if (!this->lodType) {
                j_2 = 1;
            } else {
                float t7 = this->lodCylinder->Radius * this->lodCylinder->Radius;
                float t8 = players->playerArray[0]->frame->mat.pos.y - npcLODPositions[numNPCLODPositions].y;
                if (isCurrentlyActive) {
                    v5 = 1.15f;
                } else {
                    v5 = 1.0f;
                }
                if (isCurrentlyActive) {
                    v6 = 1.15f;
                } else {
                    v6 = 1.0f;
                }
                if (npcLODPositions[numNPCLODPositions].Distance2XZ(players->playerArray[0]->frame->mat.pos) > v6 * (t7 * v5)) {
                    j_2 = 0;
                } else {
                    if (isCurrentlyActive) {
                        v7 = 1.15f;
                    } else {
                        v7 = 1.0f;
                    }
                    if (t8 < -this->lodCylinder->HeightDown * v7) {
                        j_2 = 0;
                    } else {
                        if (isCurrentlyActive) {
                            v8 = 1.15f;
                        } else {
                            v8 = 1.0f;
                        }
                        j_2 = t8 > this->lodCylinder->HeightUp * v8 == 0;
                    }
                }
            }
            if (j_2) {
                return true;
            }
        }
        players = (zPlayerContainer *)&players->playerArray[1];
    }
    return false;
}
#endif

#ifdef NON_MATCHING
// 0x80147470, size 0x1FC, line 157. Compiles, but does not match the original code.
zNPCUpdateLODResult zNPCUpdateLOD::CheckLOD() {
    int isNPCActive = this->npcBase->activated;
    int isNPCPaused = this->npcBase->paused;
    bool t1 = this->DoesNPCNeedToBeActive(isNPCActive);
    int npcNeedsToBePaused;
    unsigned int v1;
    if (!zGameIsPaused()) {
        v1 = 0;
    } else {
        npcNeedsToBePaused = (int)globals.runningCinematic;
        if (!npcNeedsToBePaused) {
            v1 = 1;
        } else if (this->npcBase->updateInCinematicAlways) {
            v1 = 0;
        } else if (this->npcBase->updateInCinematicNever) {
            v1 = 1;
        } else {
            npcNeedsToBePaused = __cntlzw(this->npcBase->npcAsset->EnemyFlags & 2);
            v1 = (unsigned int)npcNeedsToBePaused >> 5;
        }
    }
    zNPCUpdateLODResult lodResult;
    if (isNPCActive == t1 && isNPCPaused == (int)v1) {
        if (t1 && !v1) {
            lodResult.result = 0;
        } else {
            lodResult.result = 1;
        }
    } else {
        int v2 = 0;
        if (t1 && this->npcBase->alive) {
            v2 = 1;
        }
        if (!isNPCActive && isNPCPaused) {
            if (v2 && !v1) {
                lodResult.result = 2;
                lodResult.callActivate = true;
                lodResult.callDeactivate = false;
                lodResult.callPause = false;
                lodResult.callResume = true;
                lodResult.callUpdate = true;
            } else {
                lodResult.result = 1;
            }
        } else {
            lodResult.result = 2;
            lodResult.callDeactivate = false;
            lodResult.callActivate = false;
            lodResult.callPause = false;
            lodResult.callResume = false;
            lodResult.callUpdate = false;
            if (isNPCActive != v2) {
                if (v2) {
                    lodResult.callActivate = true;
                } else {
                    lodResult.callDeactivate = true;
                }
            }
            if ((int)v1 != isNPCPaused) {
                if (v1) {
                    lodResult.callPause = true;
                } else {
                    lodResult.callResume = true;
                }
            }
            if (v2 && !v1) {
                lodResult.callUpdate = true;
            }
        }
    }
    return lodResult;
}
#endif
