// 0x801FF940, size 0x28C, line 187
// TODO: zNPCSteeringFlocking::zNPCSteeringFlocking()

#ifdef NON_MATCHING
// 0x801FFBD0, size 0x184, line 195. Compiles, but does not match the original code.
void zNPCSteeringFlocking::Attached(const zNPCStatus *a0) {
    xVec3 initialWander;
    if (!this->flockingParameters) {
        this->flockingParameters = &gDefaultFlockingParams;
    }
    float t1 = this->flockingParameters->wanderRadius;
    float t2 = xVec3::m_UnitAxisZ.x * t1;
    float t3 = xVec3::m_UnitAxisZ.y * t1;
    float t4 = xVec3::m_UnitAxisZ.z * t1;
    float n2 = t2;
    float n3 = t3;
    float n4 = t4;
    initialWander.x = n2;
    float t5 = (float)t2;
    initialWander.y = n3;
    float t6 = (float)t3;
    float t7 = (float)t4;
    initialWander.z = n4;
    zNPCSteeringFlocking *v1 = this;
    for (int i8 = 0; i8 < 4; i8++) {
        float n5 = t5;
        float n6 = t6;
        float n7 = t7;
        float n8 = t5;
        float n9 = t6;
        float n10 = t7;
        float n11 = t5;
        float n12 = t6;
        float n13 = t7;
        float n14 = t5;
        float n15 = t6;
        float n16 = t7;
        float n17 = t5;
        float n18 = t6;
        float n19 = t7;
        float n20 = t5;
        float n21 = t6;
        float n22 = t7;
        float n23 = t5;
        float n24 = t6;
        float n25 = t7;
        float n26 = t5;
        float n27 = t6;
        float n28 = t7;
        float n29 = t5;
        float n30 = t6;
        float n31 = t7;
        float n32 = t5;
        float n33 = t6;
        float n34 = t7;
        float n35 = t5;
        float n36 = t6;
        float n37 = t7;
        float n38 = t5;
        float n39 = t6;
        float n40 = t7;
        float n41 = t5;
        float n42 = t6;
        float n43 = t7;
        float n44 = t5;
        float n45 = t6;
        float n46 = t7;
        float n47 = t5;
        float n48 = t6;
        float n49 = t7;
        float n50 = t5;
        float n51 = t6;
        float n52 = t7;
        v1->wanderTarget[0].x = n5;
        v1->wanderTarget[0].y = n6;
        v1->wanderTarget[0].z = n7;
        v1->wanderTarget[1].x = n8;
        v1->wanderTarget[1].y = n9;
        v1->wanderTarget[1].z = n10;
        v1->wanderTarget[2].x = n11;
        v1->wanderTarget[2].y = n12;
        v1->wanderTarget[2].z = n13;
        v1->wanderTarget[3].x = n14;
        v1->wanderTarget[3].y = n15;
        v1->wanderTarget[3].z = n16;
        v1->wanderTarget[4].x = n17;
        v1->wanderTarget[4].y = n18;
        v1->wanderTarget[4].z = n19;
        v1->wanderTarget[5].x = n20;
        v1->wanderTarget[5].y = n21;
        v1->wanderTarget[5].z = n22;
        v1->wanderTarget[6].x = n23;
        v1->wanderTarget[6].y = n24;
        v1->wanderTarget[6].z = n25;
        v1->wanderTarget[7].x = n26;
        v1->wanderTarget[7].y = n27;
        v1->wanderTarget[7].z = n28;
        v1->wanderTarget[8].x = n29;
        v1->wanderTarget[8].y = n30;
        v1->wanderTarget[8].z = n31;
        v1->wanderTarget[9].x = n32;
        v1->wanderTarget[9].y = n33;
        v1->wanderTarget[9].z = n34;
        v1->wanderTarget[10].x = n35;
        v1->wanderTarget[10].y = n36;
        v1->wanderTarget[10].z = n37;
        v1->wanderTarget[11].x = n38;
        v1->wanderTarget[11].y = n39;
        v1->wanderTarget[11].z = n40;
        v1->wanderTarget[12].x = n41;
        v1->wanderTarget[12].y = n42;
        v1->wanderTarget[12].z = n43;
        v1->wanderTarget[13].x = n44;
        v1->wanderTarget[13].y = n45;
        v1->wanderTarget[13].z = n46;
        v1->wanderTarget[14].x = n47;
        v1->wanderTarget[14].y = n48;
        v1->wanderTarget[14].z = n49;
        v1->wanderTarget[15].x = n50;
        v1->wanderTarget[15].y = n51;
        v1->wanderTarget[15].z = n52;
        v1 = (zNPCSteeringFlocking *)&v1->wallNetPosition[4].curPos.y;
    }
    this->attractors = 0;
    this->numberOfAttractors = 0;
    this->attractorV = 0;
    this->extraAttractors[0] = 0;
    this->extraAttractors[1] = 0;
    this->extraAttractors[2] = 0;
    this->extraAttractors[3] = 0;
    this->numberOfExtraAttractors = 0;
    this->repellers = 0;
    this->numberOfRepellers = 0;
    this->repellerV = 0;
    this->extraRepellers[0] = 0;
    this->extraRepellers[1] = 0;
    this->extraRepellers[2] = 0;
    this->extraRepellers[3] = 0;
    this->numberOfExtraRepellers = 0;
    this->flockCenterValid = 0;
    this->flockingSteeringType = (eNPCSteeringFlockingType)0;
}
#endif

// 0x801FFD60, size 0x1CC, line 228
// TODO: void zNPCSteeringFlocking::AllAttached()
//   locals: int numberOfChildren; int i; xEnt *ent; zWallNet *npcWallNet; xBase *b

// 0x801FFF30, size 0x8, line 282
void zNPCSteeringFlocking::SetSteeringParams(zNPCSteeringParams *a0) {
    this->flockingParameters = (zNPCSteeringFlockingParams *)a0;
}

// 0x801FFF40, size 0x94, line 290
// TODO: void zNPCSteeringFlocking::SetAttractorsList(Sext::SwarmMean::SwarmAttractorRepeller *, int)
//   locals: int i

// 0x801FFFE0, size 0x94, line 313
// TODO: void zNPCSteeringFlocking::SetRepellersList(Sext::SwarmMean::SwarmAttractorRepeller *, int)
//   locals: int i

// 0x80200080, size 0x9C, line 336
void zNPCSteeringFlocking::SetExtraAttractor(xEnt *a0, bool a1) {
    if (a1) {
        xEnt *v1 = a0;
        zNPCSteeringFlocking *v2 = this;
        for (int i = 0; i < 4; i++) {
            if (!v2->extraAttractors[0]) {
                this->extraAttractors[i] = v1;
                this->numberOfExtraAttractors = this->numberOfExtraAttractors + 1;
                return;
            }
            v2 = (zNPCSteeringFlocking *)((char *)v2 + 0x4);
        }
        return;
    } else {
        xEnt *v3 = a0;
        zNPCSteeringFlocking *v4 = this;
        for (int v5 = 0; v5 < 4; v5++) {
            if (v4->extraAttractors[0] == v3) {
                this->extraAttractors[v5] = 0;
                this->numberOfExtraAttractors = this->numberOfExtraAttractors - 1;
                return;
            }
            v4 = (zNPCSteeringFlocking *)((char *)v4 + 0x4);
        }
        return;
    }
}

// 0x80200120, size 0x14C, line 402
// TODO: bool zNPCSteeringFlocking::SetAttrReplStatus(unsigned long long, bool, bool)
//   locals: int attrNum; int i; int repelNum

// 0x80200270, size 0xC, line 446
void zNPCSteeringFlocking::Detached(zNPCStatus *a0) {
    this->flockingParameters = 0;
}

// 0x80200280, size 0xC, line 452
void zNPCSteeringFlocking::Reset(const zNPCStatus *a0) {
    this->flockCenterValid = 0;
}

#ifdef NON_MATCHING
// 0x80200290, size 0xFC, line 457. Compiles, but does not match the original code.
bool zNPCSteeringFlocking::SystemEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    if (a2 == 0x6a4e593b) {
        zWallNet *v1;
        if (a3 && *(unsigned long long *)a3 != 0) {
            xBase *t1 = zSceneFindObject(*(unsigned long long *)a3);
            zWallNet *npcWallNet;
            if (!t1) {
                void *t2 = xSTFindAsset(*(unsigned long long *)a3, 0);
                npcWallNet = (zWallNet *)t2;
            } else {
                npcWallNet = (zWallNet *)t1;
            }
            v1 = npcWallNet;
        } else {
            v1 = 0;
        }
        if (v1 && v1->baseType == 0x49c50000) {
            zNPCBase *t3 = this->owner;
            int t4 = t3->GetNumberOfChildren();
            int i = 0;
            while (i < t4) {
                this->wallNetPosition[i].SwitchWallNet(v1);
                i++;
            }
            return false;
        }
        return true;
    }
    return false;
}
#endif

#ifdef NON_MATCHING
// 0x80200390, size 0x1E8, line 541. Compiles, but does not match the original code.
eNPCSteeringFlockingType zNPCSteeringFlocking::FindSteeringType(zNPCEntity **a0, int *a1, unsigned int a2) {
    eNPCSteeringFlockingType v23;
    if (!ENABLE_STEERING_LOD) {
        v23 = (eNPCSteeringFlockingType)0;
    } else {
        eNPCSteeringFlockingType t1 = this->flockingSteeringType;
        eNPCSteeringFlockingType v22;
        if ((unsigned int)(t1 - 1) <= 1) {
            v22 = t1;
        } else {
            float updateRadius;
            if (!this->owner->npcAsset->LODType) {
                updateRadius = 100.0f;
            } else {
                updateRadius = this->owner->npcAsset->LODCylinder.Radius;
            }
            float v1;
            if (!t1) {
                float t4 = updateRadius * STEERING_LOD_DISTANCE_IN_RATIO;
                v1 = t4 * t4;
            } else {
                float t5 = updateRadius * STEERING_LOD_DISTANCE_OUT_RATIO;
                v1 = t5 * t5;
            }
            xGlobals *t6 = xglobals;
            int t7 = zViewportNS::splitscreenCount;
            unsigned int i = 0;
            unsigned int numberOfEntitiesNeedsProcessing = 0;
            zNPCEntity **v2 = a0;
            int *v3 = a1;
            while (i < a2) {
                unsigned int v16;
                int *v17;
                unsigned int v18;
                zNPCEntity **v19;
                if (*v3 > 0) {
                    zNPCEntity *t9 = *v2;
                    unsigned int v13;
                    int *v14;
                    zNPCEntity **v15;
                    if (t7 > 0) {
                        zViewport *v4 = zViewportNS::viewports;
                        for (int i10 = 0; i10 < t7; i10++) {
                            float t11 = t9->frame->mat.pos.z - v4->zcam.camGroup.mat.pos.z;
                            float t12 = t9->frame->mat.pos.x - v4->zcam.camGroup.mat.pos.x;
                            if (t12 * t12 + t11 * t11 < v1) {
                                return (eNPCSteeringFlockingType)((unsigned int)(-t1 | t1) >> 31);
                            }
                            v4 = (zViewport *)((char *)v4 + 0x6a0);
                        }
                        int t13 = t6->players.numPlayers;
                        unsigned int v6;
                        int *v7;
                        zNPCEntity **v8;
                        if (t13 > 0) {
                            zPlayerContainer *v5 = &t6->players;
                            for (int i14 = 0; i14 < t13; i14++) {
                                float t15 = t9->frame->mat.pos.z - v5->playerArray[0]->frame->mat.pos.z;
                                float t16 = t9->frame->mat.pos.x - v5->playerArray[0]->frame->mat.pos.x;
                                if (t16 * t16 + t15 * t15 < v1) {
                                    return (eNPCSteeringFlockingType)((unsigned int)(-t1 | t1) >> 31);
                                }
                                v5 = (zPlayerContainer *)&v5->playerArray[1];
                            }
                            v6 = i + 1;
                            v7 = v3 + 1;
                            v8 = v2 + 1;
                        } else {
                            v6 = i + 1;
                            v7 = v3 + 1;
                            v8 = v2 + 1;
                        }
                        v13 = v6;
                        v14 = v7;
                        v15 = v8;
                    } else {
                        int t17 = t6->players.numPlayers;
                        unsigned int v10;
                        int *v11;
                        zNPCEntity **v12;
                        if (t17 > 0) {
                            zPlayerContainer *v9 = &t6->players;
                            for (int i18 = 0; i18 < t17; i18++) {
                                float t19 = t9->frame->mat.pos.z - v9->playerArray[0]->frame->mat.pos.z;
                                float t20 = t9->frame->mat.pos.x - v9->playerArray[0]->frame->mat.pos.x;
                                if (t20 * t20 + t19 * t19 < v1) {
                                    return (eNPCSteeringFlockingType)((unsigned int)(-t1 | t1) >> 31);
                                }
                                v9 = (zPlayerContainer *)&v9->playerArray[1];
                            }
                            v10 = i + 1;
                            v11 = v3 + 1;
                            v12 = v2 + 1;
                        } else {
                            v10 = i + 1;
                            v11 = v3 + 1;
                            v12 = v2 + 1;
                        }
                        v13 = v10;
                        v14 = v11;
                        v15 = v12;
                    }
                    v16 = v13;
                    v17 = v14;
                    v18 = numberOfEntitiesNeedsProcessing + 1;
                    v19 = v15;
                } else {
                    v16 = i + 1;
                    v17 = v3 + 1;
                    v18 = numberOfEntitiesNeedsProcessing;
                    v19 = v2 + 1;
                }
                i = v16;
                numberOfEntitiesNeedsProcessing = v18;
                v2 = v19;
                v3 = v17;
            }
            eNPCSteeringFlockingType v21;
            if (!numberOfEntitiesNeedsProcessing) {
                unsigned int t21 = (unsigned int)(-t1 | t1) >> 31;
                v21 = (eNPCSteeringFlockingType)t21;
            } else {
                eNPCSteeringFlockingType v20;
                if (!t1) {
                    v20 = (eNPCSteeringFlockingType)2;
                } else {
                    v20 = (eNPCSteeringFlockingType)3;
                }
                v21 = v20;
            }
            v22 = v21;
        }
        v23 = v22;
    }
    return v23;
}
#endif

#ifdef NON_MATCHING
// 0x80200580, size 0x318, line 666. Compiles, but does not match the original code.
bool zNPCSteeringFlocking::TurnToFaceXZ(int a0, zNPCEntity *a1, const xVec3 *a2, float a3, float a4) {
    xVec3 targetV;
    *((int *)&targetV) = *(int *)a2;
    float t3 = targetV.x;
    *(int *)((char *)&targetV + 0x8) = *(int *)((char *)a2 + 0x8);
    float t4 = t3 * t3 + 0.0f * 0.0f;
    float t5 = targetV.z;
    *(int *)((char *)&targetV + 0x4) = *(int *)((char *)a2 + 0x4);
    float t6 = t5 * t5 + t4;
    targetV.y = 0.0f;
    if (!(t6 < 0.1f)) {
        float t7 = xrsqrt(t6);
        xEntFrame *t8 = a1->frame;
        float t9 = t8->mat.at.y;
        float t10 = 1.0f / (t6 * t7);
        float t11 = t8->mat.at.x;
        float t12 = targetV.y * t10;
        float t13 = t8->mat.at.z;
        float t14 = targetV.x * t10;
        float t15 = targetV.z * t10;
        targetV.y = t12;
        float t16 = t9 * t12;
        targetV.x = t14;
        targetV.z = t15;
        if (!(t13 * t15 + (t11 * t14 + t16) > 0.9999f)) {
            this->turnSpring[a0].mResponse = a4;
            double t17 = atan2(t14, t15);
            float t18 = (float)t17;
            float t19 = xAngleClampFast(t18);
            this->turnSpring[a0].mGoal = t19;
            if (a4 < 100.0f) {
                float t20 = this->turnSpring[a0].mGoal - this->turnSpring[a0].mCurrent;
                float v2;
                if (t20 < -3.1415927f) {
                    float t21 = 6.2831855f + t20;
                    v2 = t21;
                } else {
                    float v1;
                    if (t20 >= 3.1415927f) {
                        v1 = t20 - 6.2831855f;
                    } else {
                        v1 = t20;
                    }
                    v2 = v1;
                }
                if (fabsf(this->turnSpring[a0].mVelocity) > this->turnSpring[a0].mVelocitySaveMax) {
                    this->turnSpring[a0].mVelocitySaveMax = fabsf(this->turnSpring[a0].mVelocity);
                }
                float t22 = this->turnSpring[a0].mVelocityMax;
                if (0.0f != t22 && fabsf(this->turnSpring[a0].mVelocity) > t22) {
                    if (this->turnSpring[a0].mVelocity < 0.0f) {
                        this->turnSpring[a0].mVelocity = -t22;
                    } else {
                        this->turnSpring[a0].mVelocity = t22;
                    }
                }
                float t23 = this->turnSpring[a0].mResponse;
                float t24 = -t23 * a3;
                double t25 = exp(t24);
                float t26 = (float)t25;
                float t27 = t23 * v2 + this->turnSpring[a0].mVelocity;
                float t28 = t26 * (t27 * a3 + v2);
                this->turnSpring[a0].mVelocity = t27 * t26 - t23 * t28;
                float t29 = this->turnSpring[a0].mGoal - t28;
                float v4;
                if (t29 < 0.0f) {
                    float t30 = 6.2831855f + t29;
                    v4 = t30;
                } else {
                    float v3;
                    if (t29 >= 6.2831855f) {
                        v3 = t29 - 6.2831855f;
                    } else {
                        v3 = t29;
                    }
                    v4 = v3;
                }
                this->turnSpring[a0].mCurrent = v4;
            } else {
                this->turnSpring[a0].mCurrent = this->turnSpring[a0].mGoal;
                this->turnSpring[a0].mVelocity = 0.0f;
            }
            a1->SetFrameFromYaw(this->turnSpring[a0].mCurrent);
            if (!(t8->mat.at.z * targetV.z + (t8->mat.at.x * targetV.x + t8->mat.at.y * targetV.y) > 0.9999f)) {
                return false;
            }
            return true;
        }
        return true;
    }
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x802008B0, size 0x60C, line 725. Compiles, but does not match the original code.
eSteeringResultOld zNPCSteeringFlocking::ApplySteering(zNPCEntity **npcEnts, int *needsProcess, unsigned int numberOfEntities, float dt) {
    xVec3 tmp1;
    xVec3 tmp2;
    xVec3 facing;
    xVec3 dVel;
    xVec3 vel;
    zSteeringFlockingDynamics steeringDynamics;
    zNPCSteeringFlockingBroadPhaseCollisionCache collisionCache;
    zNPCSteeringFlocking *v8;
    unsigned int v14;
    zWallNetPosition *v7;
    xVec3 *v13;
    xVec3 *v6;
    zWallNetPosition *v12;
    unsigned int i;
    zNPCSteeringFlocking *v11;
    int t3;
    float t13;
    float t19;
    int *v5;
    zNPCEntity **v4;
    zNPCEntity **v10;
    float t20;
    eNPCSteeringFlockingType t1;
    int *v3;
    float v9;
    int t4;
    float t5;
    int t6;
    float t7;
    float t8;
    float t9;
    float t10;
    float t11;
    float t12;
    float t14;
    float t15;
    float t16;
    float t17;
    float t18;
    float t21;
    float t22;
    int t23;
    int t25;
    xVec3 *t26;
    int t27;
    int t28;
    float t29;
    float t30;
    float t31;
    float t32;
    float t33;
    if (numberOfEntities) {
        t1 = this->FindSteeringType(npcEnts, needsProcess, numberOfEntities);
        *(eNPCSteeringFlockingType *)((char *)this + 0x8) = t1;
        if (t1 != 2) {
            if (t1 != 3) {
                if (t1 != 1) {
                    if (!t1) {
                        this->CalculateFlockCenterAndAlignment(npcEnts, needsProcess, numberOfEntities);
                        steeringDynamics.allEnts = npcEnts;
                        steeringDynamics.needsProcess = needsProcess;
                        steeringDynamics.numberOfFlockers = numberOfEntities;
                        steeringDynamics.numberOfFlockersNeedsProcess = 0;
                        if (numberOfEntities > 0) {
                            v3 = needsProcess;
                            for (int i2 = 0; i2 < numberOfEntities; i2++) {
                                if (*(int *)v3 > 0) {
                                    steeringDynamics.numberOfFlockersNeedsProcess = steeringDynamics.numberOfFlockersNeedsProcess + 1;
                                }
                                v3++;
                            }
                        }
                        if (steeringDynamics.numberOfFlockersNeedsProcess) {
                            collisionCache.curEntCacheSize = 0;
                            collisionCache.Build(&this->flockingCenter, *(float *)((char *)*(int *)((char *)this + 0xc) + 0x24), *(float *)((char *)*(int *)((char *)this + 0xc) + 0x28), npcEnts, needsProcess, numberOfEntities, dt);
                            v4 = npcEnts;
                            v5 = needsProcess;
                            i = 0;
                            v6 = this->acc;
                            v7 = this->wallNetPosition;
                            v8 = this;
                            while (i < numberOfEntities) {
                                if (*(int *)v5 > 0) {
                                    t3 = *(int *)v4;
                                    steeringDynamics.curFlockerNum = i;
                                    steeringDynamics.oldPos = (xVec3 *)(*(int *)((char *)t3 + 0x58) + 112);
                                    steeringDynamics.pos = (xVec3 *)(*(int *)((char *)t3 + 0x58) + 48);
                                    steeringDynamics.oldVel = (xVec3 *)(*(int *)((char *)t3 + 0x58) + 128);
                                    steeringDynamics.vel = (xVec3 *)(*(int *)((char *)t3 + 0x58) + 200);
                                    steeringDynamics.heading = (xVec3 *)(*(int *)((char *)t3 + 0x58) + 32);
                                    if (*(float *)((char *)t3 + 0xfc) > *(float *)((char *)t3 + 0x104)) {
                                        v9 = *(float *)((char *)t3 + 0xfc);
                                    } else {
                                        v9 = *(float *)((char *)t3 + 0x104);
                                    }
                                    steeringDynamics.boundRadiusXZ = v9;
                                    v8->oldAcc[0] = v8->acc[0];
                                    v8->acc[0] = xVec3::m_Null;
                                    v7->UpdatePosition(*steeringDynamics.oldPos);
                                    this->CalculateAcc(*v6, steeringDynamics, dt);
                                    t4 = *(int *)((char *)this + 0xc);
                                    t5 = 0.5f * dt;
                                    t6 = *(int *)((char *)t3 + 0x58);
                                    t7 = *(float *)((char *)this + i * 12 + 0xe6c) + *(float *)((char *)this + i * 12 + 0x116c);
                                    t8 = (*(float *)((char *)this + i * 12 + 0xe74) + *(float *)((char *)this + i * 12 + 0x1174)) * t5;
                                    t9 = t7 * t5;
                                    t10 = t8 + *(float *)((char *)t6 + 0x88);
                                    t11 = *(float *)((char *)t6 + 0x80);
                                    t12 = *(float *)((char *)this + i * 12 + 0xe70) + *(float *)((char *)this + i * 12 + 0x1170);
                                    t13 = *(float *)((char *)t4 + 0x24);
                                    tmp2.x = t7;
                                    t14 = t13 * t13;
                                    t15 = t12 * t5;
                                    t16 = *(float *)((char *)t6 + 0x84);
                                    t17 = t9 + t11;
                                    tmp2.y = t12;
                                    t18 = t15 + t16;
                                    t19 = *(float *)((char *)t4 + 0x28);
                                    t20 = t17 * t17 + t10 * t10;
                                    tmp2.x = t9;
                                    tmp2.y = t15;
                                    tmp2.z = t8;
                                    tmp1.x = t17;
                                    tmp1.y = t18;
                                    tmp1.z = t10;
                                    if (t20 > t14) {
                                        t21 = t13 / (t20 * xrsqrt(t20));
                                        t22 = tmp1.z * t21;
                                        tmp1.x = tmp1.x * t21;
                                        tmp1.z = t22;
                                    }
                                    if (tmp1.y < -t19) {
                                        tmp1.y = -t19;
                                    }
                                    t23 = *(int *)((char *)t3 + 0x58);
                                    *(float *)((char *)t23 + 0xc8) = tmp1.x;
                                    *(float *)((char *)t23 + 0xcc) = tmp1.y;
                                    *(float *)((char *)t23 + 0xd0) = tmp1.z;
                                    if (this->CalculateVelConstraints(dVel, steeringDynamics, dt)) {
                                        t25 = *(int *)((char *)t3 + 0x58);
                                        *(float *)((char *)t25 + 0xc8) = *(float *)((char *)t25 + 0xc8) + dVel.x;
                                        *(float *)((char *)t25 + 0xcc) = *(float *)((char *)t25 + 0xcc) + dVel.y;
                                        *(float *)((char *)t25 + 0xd0) = *(float *)((char *)t25 + 0xd0) + dVel.z;
                                    }
                                    t26 = steeringDynamics.vel;
                                    facing.x = *(float *)t26;
                                    facing.y = *(float *)((char *)t26 + 0x4);
                                    facing.z = *(float *)((char *)t26 + 0x8);
                                    this->TurnToFaceXZ(i, (zNPCEntity *)t3, &facing, dt, *(float *)((char *)*(int *)((char *)this + 0xc) + 0x2c));
                                    ((zNPCEntity *)t3)->UpdateWithVelocity(dt);
                                }
                                v4++;
                                v5++;
                                i++;
                                v6 = (xVec3 *)((char *)v6 + 0xc);
                                v7 = (zWallNetPosition *)((char *)v7 + 0x14);
                                v8 = (zNPCSteeringFlocking *)&v8->flockingParameters;
                            }
                            return (eSteeringResultOld)0;
                        }
                        return (eSteeringResultOld)0;
                    }
                    return (eSteeringResultOld)0;
                } else {
                    if ((int)((*(float *)((char *)this + 0x1478) + dt) / STEERING_SIMPLE_MOTION_PERIOD) == (int)(*(float *)((char *)this + 0x1478) / STEERING_SIMPLE_MOTION_PERIOD)) {
                        this->ApplyBasicMotion(npcEnts, needsProcess, numberOfEntities, dt);
                    } else {
                        this->ApplyBasicMotion(npcEnts, needsProcess, numberOfEntities, dt);
                        v10 = npcEnts;
                        v11 = this;
                        v12 = this->wallNetPosition;
                        v13 = this->swarmerSavedDir;
                        v14 = 0;
                        while (v14 < numberOfEntities) {
                            if (*(int *)((char *)v11 + 0x147c)) {
                                t27 = *(int *)((char *)*(int *)v10 + 0x58);
                                *(float *)((char *)t27 + 0x30) = *(float *)v12;
                                *(float *)((char *)t27 + 0x34) = *(float *)((char *)v12 + 0x4);
                                *(float *)((char *)t27 + 0x38) = *(float *)((char *)v12 + 0x8);
                                ((zNPCEntity *)*(int *)v10)->SetFrameFromHeading(*v13);
                                t28 = *(int *)((char *)*(int *)v10 + 0x58);
                                t29 = 0.63661975f * STEERING_SIMPLE_MOTION_R / STEERING_SIMPLE_MOTION_PERIOD;
                                t30 = *(float *)((char *)t28 + 0x28);
                                t31 = *(float *)((char *)t28 + 0x20) * t29;
                                t32 = *(float *)((char *)t28 + 0x24) * t29;
                                *(float *)((char *)t28 + 0xc8) = t31;
                                t33 = t30 * t29;
                                *(float *)((char *)t28 + 0xcc) = t32;
                                vel.x = t31;
                                vel.y = t32;
                                vel.z = t33;
                                *(float *)((char *)t28 + 0xd0) = t33;
                            }
                            v10++;
                            v11 = (zNPCSteeringFlocking *)((char *)v11 + 0x4);
                            v12 = (zWallNetPosition *)((char *)v12 + 0x14);
                            v13 = (xVec3 *)((char *)v13 + 0xc);
                            v14++;
                        }
                        *(int *)((char *)this + 0x8) = 0;
                    }
                    return (eSteeringResultOld)0;
                }
            } else {
                this->ApplyBasicMotion(npcEnts, needsProcess, numberOfEntities, dt);
            }
            return (eSteeringResultOld)0;
        } else {
            *(float *)((char *)this + 0x1478) = 0.0f;
            memset(this->initialChildStatus, 0, 256);
            *(int *)((char *)this + 0x8) = 3;
            this->ApplyBasicMotion(npcEnts, needsProcess, numberOfEntities, dt);
            return (eSteeringResultOld)0;
        }
    }
    return (eSteeringResultOld)0;
}
#endif

#ifdef NON_MATCHING
// 0x80200EC0, size 0x2F0, line 865. Compiles, but does not match the original code.
void zNPCSteeringFlocking::ApplyBasicMotion(zNPCEntity **npcEnts, int *needsProcess, unsigned int numberOfEntities, float dt) {
    xVec3 npcDirLocal;
    xVec3 npcPosLocal;
    xVec3 npcDir;
    xVec3 npcPos;
    unsigned int t1;
    zNPCSteeringFlocking *v5;
    float t4;
    int *v4;
    float t3;
    float t5;
    zNPCEntity **v3;
    unsigned int v10;
    zWallNetPosition *v2;
    zWallNetPosition *v9;
    zNPCSteeringFlocking *v1;
    zNPCSteeringFlocking *v8;
    unsigned int i;
    int *v7;
    zNPCEntity **v6;
    float t10;
    float t14;
    float t19;
    float t27;
    float t30;
    float t32;
    float t13;
    float t15;
    float t26;
    float t7;
    float t11;
    float t12;
    float t25;
    float t31;
    float t6;
    float t17;
    xEntFrame *t21;
    float t29;
    zNPCEntity *t33;
    float t34;
    float t28;
    float t24;
    float t23;
    float t22;
    float t20;
    float t18;
    float t16;
    t1 = (unsigned int)(this->simpleMotionTimer / STEERING_SIMPLE_MOTION_PERIOD);
    i = 0;
    v1 = this;
    v2 = this->wallNetPosition;
    v3 = npcEnts;
    v4 = needsProcess;
    v5 = this;
    while (i < numberOfEntities) {
        if (*v4 != v5->initialChildStatus[0]) {
            if (*v4) {
                v2->UpdatePosition((*v3)->frame->oldmat.pos);
                v1->swarmerSavedDir[0] = (*v3)->frame->oldmat.at;
            }
            v5->initialChildStatus[0] = *v4;
        }
        i++;
        v1 = (zNPCSteeringFlocking *)&v1->flockingParameters;
        v2 = (zWallNetPosition *)((char *)v2 + 0x14);
        v3++;
        v4++;
        v5 = (zNPCSteeringFlocking *)((char *)v5 + 0x4);
    }
    t3 = 3.1415927f * (2.0f * this->simpleMotionTimer) / STEERING_SIMPLE_MOTION_PERIOD;
    t4 = (float)cos(t3);
    t5 = (float)sin(t3);
    v6 = npcEnts;
    v7 = needsProcess;
    v8 = this;
    v9 = this->wallNetPosition;
    v10 = 0;
    while (v10 < numberOfEntities) {
        if (*v7 > 0) {
            if ((v10 + t1) & 1) {
                t6 = t4 - 1.0f;
                t7 = STEERING_SIMPLE_MOTION_R;
                t10 = -t5;
                npcPosLocal.y = 0.0f;
                t11 = t6 * t7;
                npcPosLocal.z = t5 * t7;
                npcPosLocal.x = t11;
                npcDirLocal.x = t10;
                npcDirLocal.y = 0.0f;
                npcDirLocal.z = t4;
            } else {
                t12 = 1.0f - t4;
                t13 = STEERING_SIMPLE_MOTION_R;
                npcPosLocal.y = 0.0f;
                t14 = t5 * t13;
                t15 = t12 * t13;
                npcDirLocal.x = t5;
                npcPosLocal.x = t15;
                npcPosLocal.z = t14;
                npcDirLocal.y = 0.0f;
                npcDirLocal.z = t4;
            }
            t16 = npcPosLocal.y;
            t17 = v8->swarmerSavedDir[0].z * npcPosLocal.x + v8->swarmerSavedDir[0].x * npcPosLocal.z;
            t18 = v8->swarmerSavedDir[0].z * npcPosLocal.z - v8->swarmerSavedDir[0].x * npcPosLocal.x;
            t19 = v9->curPos.z;
            t20 = t17 + v9->curPos.x;
            t21 = (*v6)->frame;
            t22 = t16 + v9->curPos.y;
            t21->mat.pos.x = t20;
            t23 = t18 + t19;
            t24 = npcDirLocal.z;
            t21->mat.pos.y = t22;
            t25 = npcDirLocal.x;
            t21->mat.pos.z = t23;
            t26 = npcDirLocal.y;
            t27 = v8->swarmerSavedDir[0].x;
            npcPos.x = t17;
            t28 = t27 * t24;
            t29 = v8->swarmerSavedDir[0].z;
            t30 = t27 * t25;
            npcPos.y = t16;
            t31 = t29 * t25 + t28;
            npcPos.z = t18;
            t32 = t29 * t24 - t30;
            npcDir.y = t26;
            npcDir.x = t31;
            npcDir.z = t32;
            npcPos.x = t20;
            t33 = *v6;
            npcPos.y = t22;
            npcPos.z = t23;
            t33->SetFrameFromHeading(npcDir);
        }
        v6++;
        v7++;
        v8 = (zNPCSteeringFlocking *)&v8->flockingParameters;
        v9 = (zWallNetPosition *)((char *)v9 + 0x14);
        v10++;
    }
    t34 = this->simpleMotionTimer + dt;
    this->simpleMotionTimer = t34;
    if (t34 > 2.0f * STEERING_SIMPLE_MOTION_PERIOD) {
        this->simpleMotionTimer = t34 - 2.0f * STEERING_SIMPLE_MOTION_PERIOD;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802011B0, size 0x164, line 939. Compiles, but does not match the original code.
void zNPCSteeringFlocking::CalculateFlockCenterAndAlignment(zNPCEntity **a0, int *a1, unsigned int a2) {
    if (a2) {
        this->flockingCenter = xVec3::m_Null;
        this->flockingAlignment = xVec3::m_Null;
        int v4;
        if (a2 > 0) {
            zNPCEntity **v1 = a0;
            int *v2 = a1;
            int totalActiveNeighbourNPC = 0;
            for (int i1 = 0; i1 < a2; i1++) {
                int v3;
                if (*v2 > 0) {
                    xEntFrame *t2 = (*v1)->frame;
                    float t3 = this->flockingCenter.y;
                    float t4 = this->flockingCenter.z;
                    float t5 = this->flockingAlignment.x;
                    float t6 = this->flockingAlignment.y;
                    this->flockingCenter.x = this->flockingCenter.x + t2->mat.pos.x;
                    float t7 = this->flockingAlignment.z;
                    this->flockingCenter.y = t3 + t2->mat.pos.y;
                    this->flockingCenter.z = t4 + t2->mat.pos.z;
                    this->flockingAlignment.x = t5 + t2->mat.at.x;
                    this->flockingAlignment.y = t6 + t2->mat.at.y;
                    this->flockingAlignment.z = t7 + t2->mat.at.z;
                    v3 = totalActiveNeighbourNPC + 1;
                } else {
                    v3 = totalActiveNeighbourNPC;
                }
                v1++;
                v2++;
                totalActiveNeighbourNPC = v3;
            }
            v4 = totalActiveNeighbourNPC;
        } else {
            v4 = 0;
        }
        if (v4 > 0) {
            float t8 = this->flockingCenter.x;
            float t9 = this->flockingCenter.y;
            float t10 = this->flockingCenter.z;
            float t11 = this->flockingAlignment.x;
            float t13 = 1.0f / (float)v4;
            float t14 = this->flockingAlignment.y;
            float t15 = this->flockingAlignment.z;
            this->flockCenterValid = 1;
            this->flockingCenter.x = t8 * t13;
            this->flockingCenter.y = t9 * t13;
            this->flockingCenter.z = t10 * t13;
            this->flockingAlignment.x = t11 * t13;
            this->flockingAlignment.y = t14 * t13;
            this->flockingAlignment.z = t15 * t13;
        } else {
            this->flockCenterValid = 0;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80201320, size 0x81C, line 993. Compiles, but does not match the original code.
void zNPCSteeringFlocking::CalculateAcc(xVec3 &acc, zSteeringFlockingDynamics &steeringDynamics, float dt) {
    float accMag;
    xVec3 tmp1;
    xVec3 tmp2;
    xVec3 tmp3;
    xVec3 FleeAcc;
    xVec3 SeekAcc;
    xVec3 WanderAcc;
    xVec3 CohesionAcc;
    xVec3 AlignmentAcc;
    xVec3 PlayerAvoidanceAcc;
    xVec3 SeperationAcc;
    xVec3 SphereAvoidanceAcc;
    xVec3 WallAvoidanceAcc;
    acc = xVec3::m_Null;
    accMag = 0.0f;
    if (this->flockingParameters->gravityOn && globals.sceneCur->flags & 1) {
        acc.y = globals.sceneCur->gravity;
    }
    if (this->flockingParameters->wallAvoidanceOn) {
        float t1 = this->GetWallAvoidanceAcc(WallAvoidanceAcc, steeringDynamics, dt);
        float t2 = this->flockingParameters->maxAcc;
        float t3 = this->flockingParameters->wallAvoidanceMultiplier;
        if (!this->AccumulateVec(acc, accMag, t2, WallAvoidanceAcc, t1, t3)) {
            if (this->flockingParameters->circleAvoidanceOn) {
                float t4 = this->flockingParameters->maxAcc;
                float t5 = this->flockingParameters->sphereAvoidanceMultiplier;
                if (!this->AccumulateVec(acc, accMag, t4, SphereAvoidanceAcc, 0.0f, t5)) {
                    if (this->flockingParameters->seperationOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                        float t6 = this->GetSeperationAcc(SeperationAcc, steeringDynamics, dt);
                        float t7 = this->flockingParameters->maxAcc;
                        float t8 = this->flockingParameters->seperationMultiplier;
                        if (!this->AccumulateVec(acc, accMag, t7, SeperationAcc, t6, t8)) {
                            if (this->flockingParameters->playerAvoianceOn) {
                                float t9 = this->GetPlayerAvoidanceAcc(PlayerAvoidanceAcc, steeringDynamics, dt);
                                float t10 = this->flockingParameters->maxAcc;
                                float t11 = this->flockingParameters->playerAvoidanceMultiplier;
                                if (!this->AccumulateVec(acc, accMag, t10, PlayerAvoidanceAcc, t9, t11)) {
                                    if (this->flockingParameters->alignmentOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                        float t18 = xVec3::m_Null.y;
                                        float t19 = xVec3::m_Null.z;
                                        AlignmentAcc.x = xVec3::m_Null.x;
                                        AlignmentAcc.y = t18;
                                        AlignmentAcc.z = t19;
                                        xVec3 *t20 = steeringDynamics.heading;
                                        float t21 = this->flockingAlignment.x - t20->x;
                                        AlignmentAcc.x = t21;
                                        float t22 = this->flockingAlignment.y - t20->y;
                                        AlignmentAcc.y = t22;
                                        float t23 = t21 * t21 + t22 * t22;
                                        float t24 = this->flockingAlignment.z - t20->z;
                                        AlignmentAcc.z = t24;
                                        float t25 = t24 * t24 + t23;
                                        float t26 = t25 * xrsqrt(t25);
                                        AlignmentAcc.y = 0.0f;
                                        float t27 = this->flockingParameters->maxAcc;
                                        float t28 = this->flockingParameters->alignmentMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t27, AlignmentAcc, t26, t28)) {
                                            if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                                float t29 = xVec3::m_Null.y;
                                                float t30 = xVec3::m_Null.z;
                                                CohesionAcc.x = xVec3::m_Null.x;
                                                CohesionAcc.y = t29;
                                                CohesionAcc.z = t30;
                                                float t31 = this->flockingCenter.y - steeringDynamics.pos->y;
                                                float t32 = this->flockingCenter.x - steeringDynamics.pos->x;
                                                float t33 = t31 * t31;
                                                float t34 = this->flockingCenter.z - steeringDynamics.pos->z;
                                                tmp3.x = t32;
                                                float t35 = t32 * t32 + t33;
                                                tmp3.y = t31;
                                                tmp3.z = t34;
                                                float t36 = t34 * t34 + t35;
                                                float t37 = t36 * xrsqrt(t36);
                                                if (t37 < 1e-05f) {
                                                    float t38 = xVec3::m_UnitAxisZ.y;
                                                    float t39 = xVec3::m_UnitAxisZ.z;
                                                    tmp3.x = xVec3::m_UnitAxisZ.x;
                                                    tmp3.y = t38;
                                                    tmp3.z = t39;
                                                } else {
                                                    float t40 = 1.0f / t37;
                                                    float t41 = tmp3.y * t40;
                                                    float t42 = tmp3.z * t40;
                                                    tmp3.x = tmp3.x * t40;
                                                    tmp3.y = t41;
                                                    tmp3.z = t42;
                                                }
                                                xVec3 *t43 = steeringDynamics.vel;
                                                float t44 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                                float t45 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                                float t46 = t44 - t43->x;
                                                float t47 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                                tmp3.x = t44;
                                                CohesionAcc.x = t46;
                                                float t48 = t43->y;
                                                tmp3.y = t45;
                                                float t49 = t45 - t48;
                                                tmp3.z = t47;
                                                CohesionAcc.y = t49;
                                                CohesionAcc.z = t47 - t43->z;
                                                if (!this->isFlying) {
                                                    CohesionAcc.y = 0.0f;
                                                }
                                                float t50 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                                float t51 = t50 * xrsqrt(t50);
                                                float t52 = this->flockingParameters->maxAcc;
                                                float t53 = this->flockingParameters->cohesionMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t52, CohesionAcc, t51, t53)) {
                                                    zNPCSteeringFlockingParams *t54 = this->flockingParameters;
                                                    if (t54->wanderOn) {
                                                        float t55 = xVec3::m_Null.y;
                                                        float t56 = xVec3::m_Null.z;
                                                        WanderAcc.x = xVec3::m_Null.x;
                                                        WanderAcc.y = t55;
                                                        WanderAcc.z = t56;
                                                        unsigned int t57 = steeringDynamics.curFlockerNum;
                                                        float t58 = dt * t54->wanderJitterPerSec;
                                                        float t59 = xrand_GenRandFloat();
                                                        int t60 = this->isFlying;
                                                        tmp1.x = t59 * 1.0f + (1.0f - t59) * -1.0f;
                                                        float AlignmentMag;
                                                        if (t60) {
                                                            float t61 = xrand_GenRandFloat();
                                                            float t62 = t61 * 1.0f + (1.0f - t61) * -1.0f;
                                                            AlignmentMag = t62;
                                                        } else {
                                                            AlignmentMag = 0.0f;
                                                        }
                                                        tmp1.y = AlignmentMag;
                                                        float t63 = xrand_GenRandFloat();
                                                        float t64 = tmp1.x * t58;
                                                        float t65 = tmp1.y;
                                                        float t66 = this->wanderTarget[t57].x + t64;
                                                        float t67 = (1.0f - t63) * -1.0f;
                                                        this->wanderTarget[t57].x = t66;
                                                        float t68 = t65 * t58;
                                                        float t69 = this->wanderTarget[t57].y;
                                                        float t70 = t63 * 1.0f + t67;
                                                        tmp1.y = t68;
                                                        float t71 = t69 + t68;
                                                        tmp1.x = t64;
                                                        float t72 = t70 * t58;
                                                        this->wanderTarget[t57].y = t71;
                                                        float t73 = this->wanderTarget[t57].z;
                                                        float t74 = t66 * t66 + t71 * t71;
                                                        tmp1.z = t72;
                                                        float t75 = t73 + t72;
                                                        this->wanderTarget[t57].z = t75;
                                                        float t76 = t75 * t75 + t74;
                                                        float t77 = 1.0f / (t76 * xrsqrt(t76));
                                                        float t78 = this->wanderTarget[t57].x * t77;
                                                        this->wanderTarget[t57].x = t78;
                                                        float t79 = this->wanderTarget[t57].y * t77;
                                                        this->wanderTarget[t57].y = t79;
                                                        float t80 = this->wanderTarget[t57].z * t77;
                                                        this->wanderTarget[t57].z = t80;
                                                        float t81 = this->flockingParameters->wanderRadius;
                                                        float t82 = t79 * t81;
                                                        this->wanderTarget[t57].x = t78 * t81;
                                                        float t83 = t80 * t81;
                                                        this->wanderTarget[t57].y = t82;
                                                        this->wanderTarget[t57].z = t83;
                                                        *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t57] + 0x8);
                                                        xVec3 *t84 = steeringDynamics.heading;
                                                        float t85 = tmp2.z + this->flockingParameters->wanderDist;
                                                        *((int *)&tmp2) = *(int *)&this->wanderTarget[t57];
                                                        float t86 = t84->x * t85;
                                                        *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t57] + 0x4);
                                                        float t87 = tmp2.x;
                                                        float t88 = tmp2.y;
                                                        float t89 = t84->z * t87 + t86;
                                                        WanderAcc.y = t88;
                                                        float t90 = t88 * t88;
                                                        WanderAcc.x = t89;
                                                        float t91 = t89 * t89 + t90;
                                                        float t92 = t84->z;
                                                        float t93 = t84->x * t87;
                                                        tmp2.z = t85;
                                                        float t94 = t92 * t85 - t93;
                                                        WanderAcc.z = t94;
                                                        float t95 = t94 * t94 + t91;
                                                        float t96 = t95 * xrsqrt(t95);
                                                        float t97 = this->flockingParameters->maxAcc;
                                                        float t98 = this->flockingParameters->wanderMultiplier;
                                                        if (!this->AccumulateVec(acc, accMag, t97, WanderAcc, t96, t98)) {
                                                            if (this->flockingParameters->seekOn) {
                                                                float t99 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                                float t100 = this->flockingParameters->maxAcc;
                                                                float t101 = this->flockingParameters->seekMultiplier;
                                                                if (!this->AccumulateVec(acc, accMag, t100, SeekAcc, t99, t101)) {
                                                                    if (this->flockingParameters->fleeOn) {
                                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                                    }
                                                                }
                                                            } else {
                                                                if (this->flockingParameters->fleeOn) {
                                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        if (this->flockingParameters->seekOn) {
                                                            float t102 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                            float t103 = this->flockingParameters->maxAcc;
                                                            float t104 = this->flockingParameters->seekMultiplier;
                                                            if (!this->AccumulateVec(acc, accMag, t103, SeekAcc, t102, t104)) {
                                                                if (this->flockingParameters->fleeOn) {
                                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                                }
                                                            }
                                                        } else {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                zNPCSteeringFlockingParams *t105 = this->flockingParameters;
                                                if (t105->wanderOn) {
                                                    float t106 = xVec3::m_Null.y;
                                                    float t107 = xVec3::m_Null.z;
                                                    WanderAcc.x = xVec3::m_Null.x;
                                                    WanderAcc.y = t106;
                                                    WanderAcc.z = t107;
                                                    unsigned int t108 = steeringDynamics.curFlockerNum;
                                                    float t109 = dt * t105->wanderJitterPerSec;
                                                    float t110 = xrand_GenRandFloat();
                                                    int t111 = this->isFlying;
                                                    tmp1.x = t110 * 1.0f + (1.0f - t110) * -1.0f;
                                                    float CohesionMag;
                                                    if (t111) {
                                                        float t112 = xrand_GenRandFloat();
                                                        float t113 = t112 * 1.0f + (1.0f - t112) * -1.0f;
                                                        CohesionMag = t113;
                                                    } else {
                                                        CohesionMag = 0.0f;
                                                    }
                                                    tmp1.y = CohesionMag;
                                                    float t114 = xrand_GenRandFloat();
                                                    float t115 = tmp1.x * t109;
                                                    float t116 = tmp1.y;
                                                    float t117 = this->wanderTarget[t108].x + t115;
                                                    float t118 = (1.0f - t114) * -1.0f;
                                                    this->wanderTarget[t108].x = t117;
                                                    float t119 = t116 * t109;
                                                    float t120 = this->wanderTarget[t108].y;
                                                    float t121 = t114 * 1.0f + t118;
                                                    tmp1.y = t119;
                                                    float t122 = t120 + t119;
                                                    tmp1.x = t115;
                                                    float t123 = t121 * t109;
                                                    this->wanderTarget[t108].y = t122;
                                                    float t124 = this->wanderTarget[t108].z;
                                                    float t125 = t117 * t117 + t122 * t122;
                                                    tmp1.z = t123;
                                                    float t126 = t124 + t123;
                                                    this->wanderTarget[t108].z = t126;
                                                    float t127 = t126 * t126 + t125;
                                                    float t128 = 1.0f / (t127 * xrsqrt(t127));
                                                    float t129 = this->wanderTarget[t108].x * t128;
                                                    this->wanderTarget[t108].x = t129;
                                                    float t130 = this->wanderTarget[t108].y * t128;
                                                    this->wanderTarget[t108].y = t130;
                                                    float t131 = this->wanderTarget[t108].z * t128;
                                                    this->wanderTarget[t108].z = t131;
                                                    float t132 = this->flockingParameters->wanderRadius;
                                                    float t133 = t130 * t132;
                                                    this->wanderTarget[t108].x = t129 * t132;
                                                    float t134 = t131 * t132;
                                                    this->wanderTarget[t108].y = t133;
                                                    this->wanderTarget[t108].z = t134;
                                                    *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t108] + 0x8);
                                                    xVec3 *t135 = steeringDynamics.heading;
                                                    float t136 = tmp2.z + this->flockingParameters->wanderDist;
                                                    *((int *)&tmp2) = *(int *)&this->wanderTarget[t108];
                                                    float t137 = t135->x * t136;
                                                    *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t108] + 0x4);
                                                    float t138 = tmp2.x;
                                                    float t139 = tmp2.y;
                                                    float t140 = t135->z * t138 + t137;
                                                    WanderAcc.y = t139;
                                                    float t141 = t139 * t139;
                                                    WanderAcc.x = t140;
                                                    float t142 = t140 * t140 + t141;
                                                    float t143 = t135->z;
                                                    float t144 = t135->x * t138;
                                                    tmp2.z = t136;
                                                    float t145 = t143 * t136 - t144;
                                                    WanderAcc.z = t145;
                                                    float t146 = t145 * t145 + t142;
                                                    float t147 = t146 * xrsqrt(t146);
                                                    float t148 = this->flockingParameters->maxAcc;
                                                    float t149 = this->flockingParameters->wanderMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t148, WanderAcc, t147, t149)) {
                                                        if (this->flockingParameters->seekOn) {
                                                            float t150 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                            float t151 = this->flockingParameters->maxAcc;
                                                            float t152 = this->flockingParameters->seekMultiplier;
                                                            if (!this->AccumulateVec(acc, accMag, t151, SeekAcc, t150, t152)) {
                                                                if (this->flockingParameters->fleeOn) {
                                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                                }
                                                            }
                                                        } else {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->seekOn) {
                                                        float t153 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                        float t154 = this->flockingParameters->maxAcc;
                                                        float t155 = this->flockingParameters->seekMultiplier;
                                                        if (!this->AccumulateVec(acc, accMag, t154, SeekAcc, t153, t155)) {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    } else {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                            float t156 = xVec3::m_Null.y;
                                            float t157 = xVec3::m_Null.z;
                                            CohesionAcc.x = xVec3::m_Null.x;
                                            CohesionAcc.y = t156;
                                            CohesionAcc.z = t157;
                                            float t158 = this->flockingCenter.y - steeringDynamics.pos->y;
                                            float t159 = this->flockingCenter.x - steeringDynamics.pos->x;
                                            float t160 = t158 * t158;
                                            float t161 = this->flockingCenter.z - steeringDynamics.pos->z;
                                            tmp3.x = t159;
                                            float t162 = t159 * t159 + t160;
                                            tmp3.y = t158;
                                            tmp3.z = t161;
                                            float t163 = t161 * t161 + t162;
                                            float t164 = t163 * xrsqrt(t163);
                                            if (t164 < 1e-05f) {
                                                float t165 = xVec3::m_UnitAxisZ.y;
                                                float t166 = xVec3::m_UnitAxisZ.z;
                                                tmp3.x = xVec3::m_UnitAxisZ.x;
                                                tmp3.y = t165;
                                                tmp3.z = t166;
                                            } else {
                                                float t167 = 1.0f / t164;
                                                float t168 = tmp3.y * t167;
                                                float t169 = tmp3.z * t167;
                                                tmp3.x = tmp3.x * t167;
                                                tmp3.y = t168;
                                                tmp3.z = t169;
                                            }
                                            xVec3 *t170 = steeringDynamics.vel;
                                            float t171 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                            float t172 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                            float t173 = t171 - t170->x;
                                            float t174 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                            tmp3.x = t171;
                                            CohesionAcc.x = t173;
                                            float t175 = t170->y;
                                            tmp3.y = t172;
                                            float t176 = t172 - t175;
                                            tmp3.z = t174;
                                            CohesionAcc.y = t176;
                                            CohesionAcc.z = t174 - t170->z;
                                            if (!this->isFlying) {
                                                CohesionAcc.y = 0.0f;
                                            }
                                            float t177 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                            float t178 = t177 * xrsqrt(t177);
                                            float t179 = this->flockingParameters->maxAcc;
                                            float t180 = this->flockingParameters->cohesionMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t179, CohesionAcc, t178, t180)) {
                                                zNPCSteeringFlockingParams *t181 = this->flockingParameters;
                                                if (t181->wanderOn) {
                                                    float t182 = xVec3::m_Null.y;
                                                    float t183 = xVec3::m_Null.z;
                                                    WanderAcc.x = xVec3::m_Null.x;
                                                    WanderAcc.y = t182;
                                                    WanderAcc.z = t183;
                                                    unsigned int t184 = steeringDynamics.curFlockerNum;
                                                    float t185 = dt * t181->wanderJitterPerSec;
                                                    float t186 = xrand_GenRandFloat();
                                                    int t187 = this->isFlying;
                                                    tmp1.x = t186 * 1.0f + (1.0f - t186) * -1.0f;
                                                    float WanderMag;
                                                    if (t187) {
                                                        float t188 = xrand_GenRandFloat();
                                                        float t189 = t188 * 1.0f + (1.0f - t188) * -1.0f;
                                                        WanderMag = t189;
                                                    } else {
                                                        WanderMag = 0.0f;
                                                    }
                                                    tmp1.y = WanderMag;
                                                    float t190 = xrand_GenRandFloat();
                                                    float t191 = tmp1.x * t185;
                                                    float t192 = tmp1.y;
                                                    float t193 = this->wanderTarget[t184].x + t191;
                                                    float t194 = (1.0f - t190) * -1.0f;
                                                    this->wanderTarget[t184].x = t193;
                                                    float t195 = t192 * t185;
                                                    float t196 = this->wanderTarget[t184].y;
                                                    float t197 = t190 * 1.0f + t194;
                                                    tmp1.y = t195;
                                                    float t198 = t196 + t195;
                                                    tmp1.x = t191;
                                                    float t199 = t197 * t185;
                                                    this->wanderTarget[t184].y = t198;
                                                    float t200 = this->wanderTarget[t184].z;
                                                    float t201 = t193 * t193 + t198 * t198;
                                                    tmp1.z = t199;
                                                    float t202 = t200 + t199;
                                                    this->wanderTarget[t184].z = t202;
                                                    float t203 = t202 * t202 + t201;
                                                    float t204 = 1.0f / (t203 * xrsqrt(t203));
                                                    float t205 = this->wanderTarget[t184].x * t204;
                                                    this->wanderTarget[t184].x = t205;
                                                    float t206 = this->wanderTarget[t184].y * t204;
                                                    this->wanderTarget[t184].y = t206;
                                                    float t207 = this->wanderTarget[t184].z * t204;
                                                    this->wanderTarget[t184].z = t207;
                                                    float t208 = this->flockingParameters->wanderRadius;
                                                    float t209 = t206 * t208;
                                                    this->wanderTarget[t184].x = t205 * t208;
                                                    float t210 = t207 * t208;
                                                    this->wanderTarget[t184].y = t209;
                                                    this->wanderTarget[t184].z = t210;
                                                    *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t184] + 0x8);
                                                    xVec3 *t211 = steeringDynamics.heading;
                                                    float t212 = tmp2.z + this->flockingParameters->wanderDist;
                                                    *((int *)&tmp2) = *(int *)&this->wanderTarget[t184];
                                                    float t213 = t211->x * t212;
                                                    *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t184] + 0x4);
                                                    float t214 = tmp2.x;
                                                    float t215 = tmp2.y;
                                                    float t216 = t211->z * t214 + t213;
                                                    WanderAcc.y = t215;
                                                    float t217 = t215 * t215;
                                                    WanderAcc.x = t216;
                                                    float t218 = t216 * t216 + t217;
                                                    float t219 = t211->z;
                                                    float t220 = t211->x * t214;
                                                    tmp2.z = t212;
                                                    float t221 = t219 * t212 - t220;
                                                    WanderAcc.z = t221;
                                                    float t222 = t221 * t221 + t218;
                                                    float t223 = t222 * xrsqrt(t222);
                                                    float t224 = this->flockingParameters->maxAcc;
                                                    float t225 = this->flockingParameters->wanderMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t224, WanderAcc, t223, t225)) {
                                                        if (this->flockingParameters->seekOn) {
                                                            float t226 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                            float t227 = this->flockingParameters->maxAcc;
                                                            float t228 = this->flockingParameters->seekMultiplier;
                                                            if (!this->AccumulateVec(acc, accMag, t227, SeekAcc, t226, t228)) {
                                                                if (this->flockingParameters->fleeOn) {
                                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                                }
                                                            }
                                                        } else {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->seekOn) {
                                                        float t229 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                        float t230 = this->flockingParameters->maxAcc;
                                                        float t231 = this->flockingParameters->seekMultiplier;
                                                        if (!this->AccumulateVec(acc, accMag, t230, SeekAcc, t229, t231)) {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    } else {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            zNPCSteeringFlockingParams *t232 = this->flockingParameters;
                                            if (t232->wanderOn) {
                                                float t233 = xVec3::m_Null.y;
                                                float t234 = xVec3::m_Null.z;
                                                WanderAcc.x = xVec3::m_Null.x;
                                                WanderAcc.y = t233;
                                                WanderAcc.z = t234;
                                                unsigned int t235 = steeringDynamics.curFlockerNum;
                                                float t236 = dt * t232->wanderJitterPerSec;
                                                float t237 = xrand_GenRandFloat();
                                                int t238 = this->isFlying;
                                                tmp1.x = t237 * 1.0f + (1.0f - t237) * -1.0f;
                                                float v4;
                                                if (t238) {
                                                    float t239 = xrand_GenRandFloat();
                                                    float t240 = t239 * 1.0f + (1.0f - t239) * -1.0f;
                                                    v4 = t240;
                                                } else {
                                                    v4 = 0.0f;
                                                }
                                                tmp1.y = v4;
                                                float t241 = xrand_GenRandFloat();
                                                float t242 = tmp1.x * t236;
                                                float t243 = tmp1.y;
                                                float t244 = this->wanderTarget[t235].x + t242;
                                                float t245 = (1.0f - t241) * -1.0f;
                                                this->wanderTarget[t235].x = t244;
                                                float t246 = t243 * t236;
                                                float t247 = this->wanderTarget[t235].y;
                                                float t248 = t241 * 1.0f + t245;
                                                tmp1.y = t246;
                                                float t249 = t247 + t246;
                                                tmp1.x = t242;
                                                float t250 = t248 * t236;
                                                this->wanderTarget[t235].y = t249;
                                                float t251 = this->wanderTarget[t235].z;
                                                float t252 = t244 * t244 + t249 * t249;
                                                tmp1.z = t250;
                                                float t253 = t251 + t250;
                                                this->wanderTarget[t235].z = t253;
                                                float t254 = t253 * t253 + t252;
                                                float t255 = 1.0f / (t254 * xrsqrt(t254));
                                                float t256 = this->wanderTarget[t235].x * t255;
                                                this->wanderTarget[t235].x = t256;
                                                float t257 = this->wanderTarget[t235].y * t255;
                                                this->wanderTarget[t235].y = t257;
                                                float t258 = this->wanderTarget[t235].z * t255;
                                                this->wanderTarget[t235].z = t258;
                                                float t259 = this->flockingParameters->wanderRadius;
                                                float t260 = t257 * t259;
                                                this->wanderTarget[t235].x = t256 * t259;
                                                float t261 = t258 * t259;
                                                this->wanderTarget[t235].y = t260;
                                                this->wanderTarget[t235].z = t261;
                                                *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t235] + 0x8);
                                                xVec3 *t262 = steeringDynamics.heading;
                                                float t263 = tmp2.z + this->flockingParameters->wanderDist;
                                                *((int *)&tmp2) = *(int *)&this->wanderTarget[t235];
                                                float t264 = t262->x * t263;
                                                *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t235] + 0x4);
                                                float t265 = tmp2.x;
                                                float t266 = tmp2.y;
                                                float t267 = t262->z * t265 + t264;
                                                WanderAcc.y = t266;
                                                float t268 = t266 * t266;
                                                WanderAcc.x = t267;
                                                float t269 = t267 * t267 + t268;
                                                float t270 = t262->z;
                                                float t271 = t262->x * t265;
                                                tmp2.z = t263;
                                                float t272 = t270 * t263 - t271;
                                                WanderAcc.z = t272;
                                                float t273 = t272 * t272 + t269;
                                                float t274 = t273 * xrsqrt(t273);
                                                float t275 = this->flockingParameters->maxAcc;
                                                float t276 = this->flockingParameters->wanderMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t275, WanderAcc, t274, t276)) {
                                                    if (this->flockingParameters->seekOn) {
                                                        float t277 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                        float t278 = this->flockingParameters->maxAcc;
                                                        float t279 = this->flockingParameters->seekMultiplier;
                                                        if (!this->AccumulateVec(acc, accMag, t278, SeekAcc, t277, t279)) {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    } else {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->seekOn) {
                                                    float t280 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t281 = this->flockingParameters->maxAcc;
                                                    float t282 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t281, SeekAcc, t280, t282)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (this->flockingParameters->alignmentOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                    float t283 = xVec3::m_Null.y;
                                    float t284 = xVec3::m_Null.z;
                                    AlignmentAcc.x = xVec3::m_Null.x;
                                    AlignmentAcc.y = t283;
                                    AlignmentAcc.z = t284;
                                    xVec3 *t285 = steeringDynamics.heading;
                                    float t286 = this->flockingAlignment.x - t285->x;
                                    AlignmentAcc.x = t286;
                                    float t287 = this->flockingAlignment.y - t285->y;
                                    AlignmentAcc.y = t287;
                                    float t288 = t286 * t286 + t287 * t287;
                                    float t289 = this->flockingAlignment.z - t285->z;
                                    AlignmentAcc.z = t289;
                                    float t290 = t289 * t289 + t288;
                                    float t291 = t290 * xrsqrt(t290);
                                    AlignmentAcc.y = 0.0f;
                                    float t292 = this->flockingParameters->maxAcc;
                                    float t293 = this->flockingParameters->alignmentMultiplier;
                                    if (!this->AccumulateVec(acc, accMag, t292, AlignmentAcc, t291, t293)) {
                                        if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                            float t294 = xVec3::m_Null.y;
                                            float t295 = xVec3::m_Null.z;
                                            CohesionAcc.x = xVec3::m_Null.x;
                                            CohesionAcc.y = t294;
                                            CohesionAcc.z = t295;
                                            float t296 = this->flockingCenter.y - steeringDynamics.pos->y;
                                            float t297 = this->flockingCenter.x - steeringDynamics.pos->x;
                                            float t298 = t296 * t296;
                                            float t299 = this->flockingCenter.z - steeringDynamics.pos->z;
                                            tmp3.x = t297;
                                            float t300 = t297 * t297 + t298;
                                            tmp3.y = t296;
                                            tmp3.z = t299;
                                            float t301 = t299 * t299 + t300;
                                            float t302 = t301 * xrsqrt(t301);
                                            if (t302 < 1e-05f) {
                                                float t303 = xVec3::m_UnitAxisZ.y;
                                                float t304 = xVec3::m_UnitAxisZ.z;
                                                tmp3.x = xVec3::m_UnitAxisZ.x;
                                                tmp3.y = t303;
                                                tmp3.z = t304;
                                            } else {
                                                float t305 = 1.0f / t302;
                                                float t306 = tmp3.y * t305;
                                                float t307 = tmp3.z * t305;
                                                tmp3.x = tmp3.x * t305;
                                                tmp3.y = t306;
                                                tmp3.z = t307;
                                            }
                                            xVec3 *t308 = steeringDynamics.vel;
                                            float t309 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                            float t310 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                            float t311 = t309 - t308->x;
                                            float t312 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                            tmp3.x = t309;
                                            CohesionAcc.x = t311;
                                            float t313 = t308->y;
                                            tmp3.y = t310;
                                            float t314 = t310 - t313;
                                            tmp3.z = t312;
                                            CohesionAcc.y = t314;
                                            CohesionAcc.z = t312 - t308->z;
                                            if (!this->isFlying) {
                                                CohesionAcc.y = 0.0f;
                                            }
                                            float t315 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                            float t316 = t315 * xrsqrt(t315);
                                            float t317 = this->flockingParameters->maxAcc;
                                            float t318 = this->flockingParameters->cohesionMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t317, CohesionAcc, t316, t318)) {
                                                zNPCSteeringFlockingParams *t319 = this->flockingParameters;
                                                if (t319->wanderOn) {
                                                    float t320 = xVec3::m_Null.y;
                                                    float t321 = xVec3::m_Null.z;
                                                    WanderAcc.x = xVec3::m_Null.x;
                                                    WanderAcc.y = t320;
                                                    WanderAcc.z = t321;
                                                    unsigned int t322 = steeringDynamics.curFlockerNum;
                                                    float t323 = dt * t319->wanderJitterPerSec;
                                                    float t324 = xrand_GenRandFloat();
                                                    int t325 = this->isFlying;
                                                    tmp1.x = t324 * 1.0f + (1.0f - t324) * -1.0f;
                                                    float v5;
                                                    if (t325) {
                                                        float t326 = xrand_GenRandFloat();
                                                        float t327 = t326 * 1.0f + (1.0f - t326) * -1.0f;
                                                        v5 = t327;
                                                    } else {
                                                        v5 = 0.0f;
                                                    }
                                                    tmp1.y = v5;
                                                    float t328 = xrand_GenRandFloat();
                                                    float t329 = tmp1.x * t323;
                                                    float t330 = tmp1.y;
                                                    float t331 = this->wanderTarget[t322].x + t329;
                                                    float t332 = (1.0f - t328) * -1.0f;
                                                    this->wanderTarget[t322].x = t331;
                                                    float t333 = t330 * t323;
                                                    float t334 = this->wanderTarget[t322].y;
                                                    float t335 = t328 * 1.0f + t332;
                                                    tmp1.y = t333;
                                                    float t336 = t334 + t333;
                                                    tmp1.x = t329;
                                                    float t337 = t335 * t323;
                                                    this->wanderTarget[t322].y = t336;
                                                    float t338 = this->wanderTarget[t322].z;
                                                    float t339 = t331 * t331 + t336 * t336;
                                                    tmp1.z = t337;
                                                    float t340 = t338 + t337;
                                                    this->wanderTarget[t322].z = t340;
                                                    float t341 = t340 * t340 + t339;
                                                    float t342 = 1.0f / (t341 * xrsqrt(t341));
                                                    float t343 = this->wanderTarget[t322].x * t342;
                                                    this->wanderTarget[t322].x = t343;
                                                    float t344 = this->wanderTarget[t322].y * t342;
                                                    this->wanderTarget[t322].y = t344;
                                                    float t345 = this->wanderTarget[t322].z * t342;
                                                    this->wanderTarget[t322].z = t345;
                                                    float t346 = this->flockingParameters->wanderRadius;
                                                    float t347 = t344 * t346;
                                                    this->wanderTarget[t322].x = t343 * t346;
                                                    float t348 = t345 * t346;
                                                    this->wanderTarget[t322].y = t347;
                                                    this->wanderTarget[t322].z = t348;
                                                    *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t322] + 0x8);
                                                    xVec3 *t349 = steeringDynamics.heading;
                                                    float t350 = tmp2.z + this->flockingParameters->wanderDist;
                                                    *((int *)&tmp2) = *(int *)&this->wanderTarget[t322];
                                                    float t351 = t349->x * t350;
                                                    *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t322] + 0x4);
                                                    float t352 = tmp2.x;
                                                    float t353 = tmp2.y;
                                                    float t354 = t349->z * t352 + t351;
                                                    WanderAcc.y = t353;
                                                    float t355 = t353 * t353;
                                                    WanderAcc.x = t354;
                                                    float t356 = t354 * t354 + t355;
                                                    float t357 = t349->z;
                                                    float t358 = t349->x * t352;
                                                    tmp2.z = t350;
                                                    float t359 = t357 * t350 - t358;
                                                    WanderAcc.z = t359;
                                                    float t360 = t359 * t359 + t356;
                                                    float t361 = t360 * xrsqrt(t360);
                                                    float t362 = this->flockingParameters->maxAcc;
                                                    float t363 = this->flockingParameters->wanderMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t362, WanderAcc, t361, t363)) {
                                                        if (this->flockingParameters->seekOn) {
                                                            float t364 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                            float t365 = this->flockingParameters->maxAcc;
                                                            float t366 = this->flockingParameters->seekMultiplier;
                                                            if (!this->AccumulateVec(acc, accMag, t365, SeekAcc, t364, t366)) {
                                                                if (this->flockingParameters->fleeOn) {
                                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                                }
                                                            }
                                                        } else {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->seekOn) {
                                                        float t367 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                        float t368 = this->flockingParameters->maxAcc;
                                                        float t369 = this->flockingParameters->seekMultiplier;
                                                        if (!this->AccumulateVec(acc, accMag, t368, SeekAcc, t367, t369)) {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    } else {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            zNPCSteeringFlockingParams *t370 = this->flockingParameters;
                                            if (t370->wanderOn) {
                                                float t371 = xVec3::m_Null.y;
                                                float t372 = xVec3::m_Null.z;
                                                WanderAcc.x = xVec3::m_Null.x;
                                                WanderAcc.y = t371;
                                                WanderAcc.z = t372;
                                                unsigned int t373 = steeringDynamics.curFlockerNum;
                                                float t374 = dt * t370->wanderJitterPerSec;
                                                float t375 = xrand_GenRandFloat();
                                                int t376 = this->isFlying;
                                                tmp1.x = t375 * 1.0f + (1.0f - t375) * -1.0f;
                                                float v6;
                                                if (t376) {
                                                    float t377 = xrand_GenRandFloat();
                                                    float t378 = t377 * 1.0f + (1.0f - t377) * -1.0f;
                                                    v6 = t378;
                                                } else {
                                                    v6 = 0.0f;
                                                }
                                                tmp1.y = v6;
                                                float t379 = xrand_GenRandFloat();
                                                float t380 = tmp1.x * t374;
                                                float t381 = tmp1.y;
                                                float t382 = this->wanderTarget[t373].x + t380;
                                                float t383 = (1.0f - t379) * -1.0f;
                                                this->wanderTarget[t373].x = t382;
                                                float t384 = t381 * t374;
                                                float t385 = this->wanderTarget[t373].y;
                                                float t386 = t379 * 1.0f + t383;
                                                tmp1.y = t384;
                                                float t387 = t385 + t384;
                                                tmp1.x = t380;
                                                float t388 = t386 * t374;
                                                this->wanderTarget[t373].y = t387;
                                                float t389 = this->wanderTarget[t373].z;
                                                float t390 = t382 * t382 + t387 * t387;
                                                tmp1.z = t388;
                                                float t391 = t389 + t388;
                                                this->wanderTarget[t373].z = t391;
                                                float t392 = t391 * t391 + t390;
                                                float t393 = 1.0f / (t392 * xrsqrt(t392));
                                                float t394 = this->wanderTarget[t373].x * t393;
                                                this->wanderTarget[t373].x = t394;
                                                float t395 = this->wanderTarget[t373].y * t393;
                                                this->wanderTarget[t373].y = t395;
                                                float t396 = this->wanderTarget[t373].z * t393;
                                                this->wanderTarget[t373].z = t396;
                                                float t397 = this->flockingParameters->wanderRadius;
                                                float t398 = t395 * t397;
                                                this->wanderTarget[t373].x = t394 * t397;
                                                float t399 = t396 * t397;
                                                this->wanderTarget[t373].y = t398;
                                                this->wanderTarget[t373].z = t399;
                                                *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t373] + 0x8);
                                                xVec3 *t400 = steeringDynamics.heading;
                                                float t401 = tmp2.z + this->flockingParameters->wanderDist;
                                                *((int *)&tmp2) = *(int *)&this->wanderTarget[t373];
                                                float t402 = t400->x * t401;
                                                *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t373] + 0x4);
                                                float t403 = tmp2.x;
                                                float t404 = tmp2.y;
                                                float t405 = t400->z * t403 + t402;
                                                WanderAcc.y = t404;
                                                float t406 = t404 * t404;
                                                WanderAcc.x = t405;
                                                float t407 = t405 * t405 + t406;
                                                float t408 = t400->z;
                                                float t409 = t400->x * t403;
                                                tmp2.z = t401;
                                                float t410 = t408 * t401 - t409;
                                                WanderAcc.z = t410;
                                                float t411 = t410 * t410 + t407;
                                                float t412 = t411 * xrsqrt(t411);
                                                float t413 = this->flockingParameters->maxAcc;
                                                float t414 = this->flockingParameters->wanderMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t413, WanderAcc, t412, t414)) {
                                                    if (this->flockingParameters->seekOn) {
                                                        float t415 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                        float t416 = this->flockingParameters->maxAcc;
                                                        float t417 = this->flockingParameters->seekMultiplier;
                                                        if (!this->AccumulateVec(acc, accMag, t416, SeekAcc, t415, t417)) {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    } else {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->seekOn) {
                                                    float t418 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t419 = this->flockingParameters->maxAcc;
                                                    float t420 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t419, SeekAcc, t418, t420)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                        float t421 = xVec3::m_Null.y;
                                        float t422 = xVec3::m_Null.z;
                                        CohesionAcc.x = xVec3::m_Null.x;
                                        CohesionAcc.y = t421;
                                        CohesionAcc.z = t422;
                                        float t423 = this->flockingCenter.y - steeringDynamics.pos->y;
                                        float t424 = this->flockingCenter.x - steeringDynamics.pos->x;
                                        float t425 = t423 * t423;
                                        float t426 = this->flockingCenter.z - steeringDynamics.pos->z;
                                        tmp3.x = t424;
                                        float t427 = t424 * t424 + t425;
                                        tmp3.y = t423;
                                        tmp3.z = t426;
                                        float t428 = t426 * t426 + t427;
                                        float t429 = t428 * xrsqrt(t428);
                                        if (t429 < 1e-05f) {
                                            float t430 = xVec3::m_UnitAxisZ.y;
                                            float t431 = xVec3::m_UnitAxisZ.z;
                                            tmp3.x = xVec3::m_UnitAxisZ.x;
                                            tmp3.y = t430;
                                            tmp3.z = t431;
                                        } else {
                                            float t432 = 1.0f / t429;
                                            float t433 = tmp3.y * t432;
                                            float t434 = tmp3.z * t432;
                                            tmp3.x = tmp3.x * t432;
                                            tmp3.y = t433;
                                            tmp3.z = t434;
                                        }
                                        xVec3 *t435 = steeringDynamics.vel;
                                        float t436 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                        float t437 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                        float t438 = t436 - t435->x;
                                        float t439 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                        tmp3.x = t436;
                                        CohesionAcc.x = t438;
                                        float t440 = t435->y;
                                        tmp3.y = t437;
                                        float t441 = t437 - t440;
                                        tmp3.z = t439;
                                        CohesionAcc.y = t441;
                                        CohesionAcc.z = t439 - t435->z;
                                        if (!this->isFlying) {
                                            CohesionAcc.y = 0.0f;
                                        }
                                        float t442 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                        float t443 = t442 * xrsqrt(t442);
                                        float t444 = this->flockingParameters->maxAcc;
                                        float t445 = this->flockingParameters->cohesionMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t444, CohesionAcc, t443, t445)) {
                                            zNPCSteeringFlockingParams *t446 = this->flockingParameters;
                                            if (t446->wanderOn) {
                                                float t447 = xVec3::m_Null.y;
                                                float t448 = xVec3::m_Null.z;
                                                WanderAcc.x = xVec3::m_Null.x;
                                                WanderAcc.y = t447;
                                                WanderAcc.z = t448;
                                                unsigned int t449 = steeringDynamics.curFlockerNum;
                                                float t450 = dt * t446->wanderJitterPerSec;
                                                float t451 = xrand_GenRandFloat();
                                                int t452 = this->isFlying;
                                                tmp1.x = t451 * 1.0f + (1.0f - t451) * -1.0f;
                                                float v7;
                                                if (t452) {
                                                    float t453 = xrand_GenRandFloat();
                                                    float t454 = t453 * 1.0f + (1.0f - t453) * -1.0f;
                                                    v7 = t454;
                                                } else {
                                                    v7 = 0.0f;
                                                }
                                                tmp1.y = v7;
                                                float t455 = xrand_GenRandFloat();
                                                float t456 = tmp1.x * t450;
                                                float t457 = tmp1.y;
                                                float t458 = this->wanderTarget[t449].x + t456;
                                                float t459 = (1.0f - t455) * -1.0f;
                                                this->wanderTarget[t449].x = t458;
                                                float t460 = t457 * t450;
                                                float t461 = this->wanderTarget[t449].y;
                                                float t462 = t455 * 1.0f + t459;
                                                tmp1.y = t460;
                                                float t463 = t461 + t460;
                                                tmp1.x = t456;
                                                float t464 = t462 * t450;
                                                this->wanderTarget[t449].y = t463;
                                                float t465 = this->wanderTarget[t449].z;
                                                float t466 = t458 * t458 + t463 * t463;
                                                tmp1.z = t464;
                                                float t467 = t465 + t464;
                                                this->wanderTarget[t449].z = t467;
                                                float t468 = t467 * t467 + t466;
                                                float t469 = 1.0f / (t468 * xrsqrt(t468));
                                                float t470 = this->wanderTarget[t449].x * t469;
                                                this->wanderTarget[t449].x = t470;
                                                float t471 = this->wanderTarget[t449].y * t469;
                                                this->wanderTarget[t449].y = t471;
                                                float t472 = this->wanderTarget[t449].z * t469;
                                                this->wanderTarget[t449].z = t472;
                                                float t473 = this->flockingParameters->wanderRadius;
                                                float t474 = t471 * t473;
                                                this->wanderTarget[t449].x = t470 * t473;
                                                float t475 = t472 * t473;
                                                this->wanderTarget[t449].y = t474;
                                                this->wanderTarget[t449].z = t475;
                                                *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t449] + 0x8);
                                                xVec3 *t476 = steeringDynamics.heading;
                                                float t477 = tmp2.z + this->flockingParameters->wanderDist;
                                                *((int *)&tmp2) = *(int *)&this->wanderTarget[t449];
                                                float t478 = t476->x * t477;
                                                *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t449] + 0x4);
                                                float t479 = tmp2.x;
                                                float t480 = tmp2.y;
                                                float t481 = t476->z * t479 + t478;
                                                WanderAcc.y = t480;
                                                float t482 = t480 * t480;
                                                WanderAcc.x = t481;
                                                float t483 = t481 * t481 + t482;
                                                float t484 = t476->z;
                                                float t485 = t476->x * t479;
                                                tmp2.z = t477;
                                                float t486 = t484 * t477 - t485;
                                                WanderAcc.z = t486;
                                                float t487 = t486 * t486 + t483;
                                                float t488 = t487 * xrsqrt(t487);
                                                float t489 = this->flockingParameters->maxAcc;
                                                float t490 = this->flockingParameters->wanderMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t489, WanderAcc, t488, t490)) {
                                                    if (this->flockingParameters->seekOn) {
                                                        float t491 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                        float t492 = this->flockingParameters->maxAcc;
                                                        float t493 = this->flockingParameters->seekMultiplier;
                                                        if (!this->AccumulateVec(acc, accMag, t492, SeekAcc, t491, t493)) {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    } else {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->seekOn) {
                                                    float t494 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t495 = this->flockingParameters->maxAcc;
                                                    float t496 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t495, SeekAcc, t494, t496)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        zNPCSteeringFlockingParams *t497 = this->flockingParameters;
                                        if (t497->wanderOn) {
                                            float t498 = xVec3::m_Null.y;
                                            float t499 = xVec3::m_Null.z;
                                            WanderAcc.x = xVec3::m_Null.x;
                                            WanderAcc.y = t498;
                                            WanderAcc.z = t499;
                                            unsigned int t500 = steeringDynamics.curFlockerNum;
                                            float t501 = dt * t497->wanderJitterPerSec;
                                            float t502 = xrand_GenRandFloat();
                                            int t503 = this->isFlying;
                                            tmp1.x = t502 * 1.0f + (1.0f - t502) * -1.0f;
                                            float v8;
                                            if (t503) {
                                                float t504 = xrand_GenRandFloat();
                                                float t505 = t504 * 1.0f + (1.0f - t504) * -1.0f;
                                                v8 = t505;
                                            } else {
                                                v8 = 0.0f;
                                            }
                                            tmp1.y = v8;
                                            float t506 = xrand_GenRandFloat();
                                            float t507 = tmp1.x * t501;
                                            float t508 = tmp1.y;
                                            float t509 = this->wanderTarget[t500].x + t507;
                                            float t510 = (1.0f - t506) * -1.0f;
                                            this->wanderTarget[t500].x = t509;
                                            float t511 = t508 * t501;
                                            float t512 = this->wanderTarget[t500].y;
                                            float t513 = t506 * 1.0f + t510;
                                            tmp1.y = t511;
                                            float t514 = t512 + t511;
                                            tmp1.x = t507;
                                            float t515 = t513 * t501;
                                            this->wanderTarget[t500].y = t514;
                                            float t516 = this->wanderTarget[t500].z;
                                            float t517 = t509 * t509 + t514 * t514;
                                            tmp1.z = t515;
                                            float t518 = t516 + t515;
                                            this->wanderTarget[t500].z = t518;
                                            float t519 = t518 * t518 + t517;
                                            float t520 = 1.0f / (t519 * xrsqrt(t519));
                                            float t521 = this->wanderTarget[t500].x * t520;
                                            this->wanderTarget[t500].x = t521;
                                            float t522 = this->wanderTarget[t500].y * t520;
                                            this->wanderTarget[t500].y = t522;
                                            float t523 = this->wanderTarget[t500].z * t520;
                                            this->wanderTarget[t500].z = t523;
                                            float t524 = this->flockingParameters->wanderRadius;
                                            float t525 = t522 * t524;
                                            this->wanderTarget[t500].x = t521 * t524;
                                            float t526 = t523 * t524;
                                            this->wanderTarget[t500].y = t525;
                                            this->wanderTarget[t500].z = t526;
                                            *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t500] + 0x8);
                                            xVec3 *t527 = steeringDynamics.heading;
                                            float t528 = tmp2.z + this->flockingParameters->wanderDist;
                                            *((int *)&tmp2) = *(int *)&this->wanderTarget[t500];
                                            float t529 = t527->x * t528;
                                            *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t500] + 0x4);
                                            float t530 = tmp2.x;
                                            float t531 = tmp2.y;
                                            float t532 = t527->z * t530 + t529;
                                            WanderAcc.y = t531;
                                            float t533 = t531 * t531;
                                            WanderAcc.x = t532;
                                            float t534 = t532 * t532 + t533;
                                            float t535 = t527->z;
                                            float t536 = t527->x * t530;
                                            tmp2.z = t528;
                                            float t537 = t535 * t528 - t536;
                                            WanderAcc.z = t537;
                                            float t538 = t537 * t537 + t534;
                                            float t539 = t538 * xrsqrt(t538);
                                            float t540 = this->flockingParameters->maxAcc;
                                            float t541 = this->flockingParameters->wanderMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t540, WanderAcc, t539, t541)) {
                                                if (this->flockingParameters->seekOn) {
                                                    float t542 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t543 = this->flockingParameters->maxAcc;
                                                    float t544 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t543, SeekAcc, t542, t544)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->seekOn) {
                                                float t545 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t546 = this->flockingParameters->maxAcc;
                                                float t547 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t546, SeekAcc, t545, t547)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (this->flockingParameters->playerAvoianceOn) {
                            float t548 = this->GetPlayerAvoidanceAcc(PlayerAvoidanceAcc, steeringDynamics, dt);
                            float t549 = this->flockingParameters->maxAcc;
                            float t550 = this->flockingParameters->playerAvoidanceMultiplier;
                            if (!this->AccumulateVec(acc, accMag, t549, PlayerAvoidanceAcc, t548, t550)) {
                                if (this->flockingParameters->alignmentOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                    float t551 = xVec3::m_Null.y;
                                    float t552 = xVec3::m_Null.z;
                                    AlignmentAcc.x = xVec3::m_Null.x;
                                    AlignmentAcc.y = t551;
                                    AlignmentAcc.z = t552;
                                    xVec3 *t553 = steeringDynamics.heading;
                                    float t554 = this->flockingAlignment.x - t553->x;
                                    AlignmentAcc.x = t554;
                                    float t555 = this->flockingAlignment.y - t553->y;
                                    AlignmentAcc.y = t555;
                                    float t556 = t554 * t554 + t555 * t555;
                                    float t557 = this->flockingAlignment.z - t553->z;
                                    AlignmentAcc.z = t557;
                                    float t558 = t557 * t557 + t556;
                                    float t559 = t558 * xrsqrt(t558);
                                    AlignmentAcc.y = 0.0f;
                                    float t560 = this->flockingParameters->maxAcc;
                                    float t561 = this->flockingParameters->alignmentMultiplier;
                                    if (!this->AccumulateVec(acc, accMag, t560, AlignmentAcc, t559, t561)) {
                                        if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                            float t562 = xVec3::m_Null.y;
                                            float t563 = xVec3::m_Null.z;
                                            CohesionAcc.x = xVec3::m_Null.x;
                                            CohesionAcc.y = t562;
                                            CohesionAcc.z = t563;
                                            float t564 = this->flockingCenter.y - steeringDynamics.pos->y;
                                            float t565 = this->flockingCenter.x - steeringDynamics.pos->x;
                                            float t566 = t564 * t564;
                                            float t567 = this->flockingCenter.z - steeringDynamics.pos->z;
                                            tmp3.x = t565;
                                            float t568 = t565 * t565 + t566;
                                            tmp3.y = t564;
                                            tmp3.z = t567;
                                            float t569 = t567 * t567 + t568;
                                            float t570 = t569 * xrsqrt(t569);
                                            if (t570 < 1e-05f) {
                                                float t571 = xVec3::m_UnitAxisZ.y;
                                                float t572 = xVec3::m_UnitAxisZ.z;
                                                tmp3.x = xVec3::m_UnitAxisZ.x;
                                                tmp3.y = t571;
                                                tmp3.z = t572;
                                            } else {
                                                float t573 = 1.0f / t570;
                                                float t574 = tmp3.y * t573;
                                                float t575 = tmp3.z * t573;
                                                tmp3.x = tmp3.x * t573;
                                                tmp3.y = t574;
                                                tmp3.z = t575;
                                            }
                                            xVec3 *t576 = steeringDynamics.vel;
                                            float t577 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                            float t578 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                            float t579 = t577 - t576->x;
                                            float t580 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                            tmp3.x = t577;
                                            CohesionAcc.x = t579;
                                            float t581 = t576->y;
                                            tmp3.y = t578;
                                            float t582 = t578 - t581;
                                            tmp3.z = t580;
                                            CohesionAcc.y = t582;
                                            CohesionAcc.z = t580 - t576->z;
                                            if (!this->isFlying) {
                                                CohesionAcc.y = 0.0f;
                                            }
                                            float t583 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                            float t584 = t583 * xrsqrt(t583);
                                            float t585 = this->flockingParameters->maxAcc;
                                            float t586 = this->flockingParameters->cohesionMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t585, CohesionAcc, t584, t586)) {
                                                zNPCSteeringFlockingParams *t587 = this->flockingParameters;
                                                if (t587->wanderOn) {
                                                    float t588 = xVec3::m_Null.y;
                                                    float t589 = xVec3::m_Null.z;
                                                    WanderAcc.x = xVec3::m_Null.x;
                                                    WanderAcc.y = t588;
                                                    WanderAcc.z = t589;
                                                    unsigned int t590 = steeringDynamics.curFlockerNum;
                                                    float t591 = dt * t587->wanderJitterPerSec;
                                                    float t592 = xrand_GenRandFloat();
                                                    int t593 = this->isFlying;
                                                    tmp1.x = t592 * 1.0f + (1.0f - t592) * -1.0f;
                                                    float v9;
                                                    if (t593) {
                                                        float t594 = xrand_GenRandFloat();
                                                        float t595 = t594 * 1.0f + (1.0f - t594) * -1.0f;
                                                        v9 = t595;
                                                    } else {
                                                        v9 = 0.0f;
                                                    }
                                                    tmp1.y = v9;
                                                    float t596 = xrand_GenRandFloat();
                                                    float t597 = tmp1.x * t591;
                                                    float t598 = tmp1.y;
                                                    float t599 = this->wanderTarget[t590].x + t597;
                                                    float t600 = (1.0f - t596) * -1.0f;
                                                    this->wanderTarget[t590].x = t599;
                                                    float t601 = t598 * t591;
                                                    float t602 = this->wanderTarget[t590].y;
                                                    float t603 = t596 * 1.0f + t600;
                                                    tmp1.y = t601;
                                                    float t604 = t602 + t601;
                                                    tmp1.x = t597;
                                                    float t605 = t603 * t591;
                                                    this->wanderTarget[t590].y = t604;
                                                    float t606 = this->wanderTarget[t590].z;
                                                    float t607 = t599 * t599 + t604 * t604;
                                                    tmp1.z = t605;
                                                    float t608 = t606 + t605;
                                                    this->wanderTarget[t590].z = t608;
                                                    float t609 = t608 * t608 + t607;
                                                    float t610 = 1.0f / (t609 * xrsqrt(t609));
                                                    float t611 = this->wanderTarget[t590].x * t610;
                                                    this->wanderTarget[t590].x = t611;
                                                    float t612 = this->wanderTarget[t590].y * t610;
                                                    this->wanderTarget[t590].y = t612;
                                                    float t613 = this->wanderTarget[t590].z * t610;
                                                    this->wanderTarget[t590].z = t613;
                                                    float t614 = this->flockingParameters->wanderRadius;
                                                    float t615 = t612 * t614;
                                                    this->wanderTarget[t590].x = t611 * t614;
                                                    float t616 = t613 * t614;
                                                    this->wanderTarget[t590].y = t615;
                                                    this->wanderTarget[t590].z = t616;
                                                    *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t590] + 0x8);
                                                    xVec3 *t617 = steeringDynamics.heading;
                                                    float t618 = tmp2.z + this->flockingParameters->wanderDist;
                                                    *((int *)&tmp2) = *(int *)&this->wanderTarget[t590];
                                                    float t619 = t617->x * t618;
                                                    *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t590] + 0x4);
                                                    float t620 = tmp2.x;
                                                    float t621 = tmp2.y;
                                                    float t622 = t617->z * t620 + t619;
                                                    WanderAcc.y = t621;
                                                    float t623 = t621 * t621;
                                                    WanderAcc.x = t622;
                                                    float t624 = t622 * t622 + t623;
                                                    float t625 = t617->z;
                                                    float t626 = t617->x * t620;
                                                    tmp2.z = t618;
                                                    float t627 = t625 * t618 - t626;
                                                    WanderAcc.z = t627;
                                                    float t628 = t627 * t627 + t624;
                                                    float t629 = t628 * xrsqrt(t628);
                                                    float t630 = this->flockingParameters->maxAcc;
                                                    float t631 = this->flockingParameters->wanderMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t630, WanderAcc, t629, t631)) {
                                                        if (this->flockingParameters->seekOn) {
                                                            float t632 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                            float t633 = this->flockingParameters->maxAcc;
                                                            float t634 = this->flockingParameters->seekMultiplier;
                                                            if (!this->AccumulateVec(acc, accMag, t633, SeekAcc, t632, t634)) {
                                                                if (this->flockingParameters->fleeOn) {
                                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                                }
                                                            }
                                                        } else {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->seekOn) {
                                                        float t635 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                        float t636 = this->flockingParameters->maxAcc;
                                                        float t637 = this->flockingParameters->seekMultiplier;
                                                        if (!this->AccumulateVec(acc, accMag, t636, SeekAcc, t635, t637)) {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    } else {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            zNPCSteeringFlockingParams *t638 = this->flockingParameters;
                                            if (t638->wanderOn) {
                                                float t639 = xVec3::m_Null.y;
                                                float t640 = xVec3::m_Null.z;
                                                WanderAcc.x = xVec3::m_Null.x;
                                                WanderAcc.y = t639;
                                                WanderAcc.z = t640;
                                                unsigned int t641 = steeringDynamics.curFlockerNum;
                                                float t642 = dt * t638->wanderJitterPerSec;
                                                float t643 = xrand_GenRandFloat();
                                                int t644 = this->isFlying;
                                                tmp1.x = t643 * 1.0f + (1.0f - t643) * -1.0f;
                                                float v10;
                                                if (t644) {
                                                    float t645 = xrand_GenRandFloat();
                                                    float t646 = t645 * 1.0f + (1.0f - t645) * -1.0f;
                                                    v10 = t646;
                                                } else {
                                                    v10 = 0.0f;
                                                }
                                                tmp1.y = v10;
                                                float t647 = xrand_GenRandFloat();
                                                float t648 = tmp1.x * t642;
                                                float t649 = tmp1.y;
                                                float t650 = this->wanderTarget[t641].x + t648;
                                                float t651 = (1.0f - t647) * -1.0f;
                                                this->wanderTarget[t641].x = t650;
                                                float t652 = t649 * t642;
                                                float t653 = this->wanderTarget[t641].y;
                                                float t654 = t647 * 1.0f + t651;
                                                tmp1.y = t652;
                                                float t655 = t653 + t652;
                                                tmp1.x = t648;
                                                float t656 = t654 * t642;
                                                this->wanderTarget[t641].y = t655;
                                                float t657 = this->wanderTarget[t641].z;
                                                float t658 = t650 * t650 + t655 * t655;
                                                tmp1.z = t656;
                                                float t659 = t657 + t656;
                                                this->wanderTarget[t641].z = t659;
                                                float t660 = t659 * t659 + t658;
                                                float t661 = 1.0f / (t660 * xrsqrt(t660));
                                                float t662 = this->wanderTarget[t641].x * t661;
                                                this->wanderTarget[t641].x = t662;
                                                float t663 = this->wanderTarget[t641].y * t661;
                                                this->wanderTarget[t641].y = t663;
                                                float t664 = this->wanderTarget[t641].z * t661;
                                                this->wanderTarget[t641].z = t664;
                                                float t665 = this->flockingParameters->wanderRadius;
                                                float t666 = t663 * t665;
                                                this->wanderTarget[t641].x = t662 * t665;
                                                float t667 = t664 * t665;
                                                this->wanderTarget[t641].y = t666;
                                                this->wanderTarget[t641].z = t667;
                                                *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t641] + 0x8);
                                                xVec3 *t668 = steeringDynamics.heading;
                                                float t669 = tmp2.z + this->flockingParameters->wanderDist;
                                                *((int *)&tmp2) = *(int *)&this->wanderTarget[t641];
                                                float t670 = t668->x * t669;
                                                *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t641] + 0x4);
                                                float t671 = tmp2.x;
                                                float t672 = tmp2.y;
                                                float t673 = t668->z * t671 + t670;
                                                WanderAcc.y = t672;
                                                float t674 = t672 * t672;
                                                WanderAcc.x = t673;
                                                float t675 = t673 * t673 + t674;
                                                float t676 = t668->z;
                                                float t677 = t668->x * t671;
                                                tmp2.z = t669;
                                                float t678 = t676 * t669 - t677;
                                                WanderAcc.z = t678;
                                                float t679 = t678 * t678 + t675;
                                                float t680 = t679 * xrsqrt(t679);
                                                float t681 = this->flockingParameters->maxAcc;
                                                float t682 = this->flockingParameters->wanderMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t681, WanderAcc, t680, t682)) {
                                                    if (this->flockingParameters->seekOn) {
                                                        float t683 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                        float t684 = this->flockingParameters->maxAcc;
                                                        float t685 = this->flockingParameters->seekMultiplier;
                                                        if (!this->AccumulateVec(acc, accMag, t684, SeekAcc, t683, t685)) {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    } else {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->seekOn) {
                                                    float t686 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t687 = this->flockingParameters->maxAcc;
                                                    float t688 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t687, SeekAcc, t686, t688)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                        float t689 = xVec3::m_Null.y;
                                        float t690 = xVec3::m_Null.z;
                                        CohesionAcc.x = xVec3::m_Null.x;
                                        CohesionAcc.y = t689;
                                        CohesionAcc.z = t690;
                                        float t691 = this->flockingCenter.y - steeringDynamics.pos->y;
                                        float t692 = this->flockingCenter.x - steeringDynamics.pos->x;
                                        float t693 = t691 * t691;
                                        float t694 = this->flockingCenter.z - steeringDynamics.pos->z;
                                        tmp3.x = t692;
                                        float t695 = t692 * t692 + t693;
                                        tmp3.y = t691;
                                        tmp3.z = t694;
                                        float t696 = t694 * t694 + t695;
                                        float t697 = t696 * xrsqrt(t696);
                                        if (t697 < 1e-05f) {
                                            float t698 = xVec3::m_UnitAxisZ.y;
                                            float t699 = xVec3::m_UnitAxisZ.z;
                                            tmp3.x = xVec3::m_UnitAxisZ.x;
                                            tmp3.y = t698;
                                            tmp3.z = t699;
                                        } else {
                                            float t700 = 1.0f / t697;
                                            float t701 = tmp3.y * t700;
                                            float t702 = tmp3.z * t700;
                                            tmp3.x = tmp3.x * t700;
                                            tmp3.y = t701;
                                            tmp3.z = t702;
                                        }
                                        xVec3 *t703 = steeringDynamics.vel;
                                        float t704 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                        float t705 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                        float t706 = t704 - t703->x;
                                        float t707 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                        tmp3.x = t704;
                                        CohesionAcc.x = t706;
                                        float t708 = t703->y;
                                        tmp3.y = t705;
                                        float t709 = t705 - t708;
                                        tmp3.z = t707;
                                        CohesionAcc.y = t709;
                                        CohesionAcc.z = t707 - t703->z;
                                        if (!this->isFlying) {
                                            CohesionAcc.y = 0.0f;
                                        }
                                        float t710 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                        float t711 = t710 * xrsqrt(t710);
                                        float t712 = this->flockingParameters->maxAcc;
                                        float t713 = this->flockingParameters->cohesionMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t712, CohesionAcc, t711, t713)) {
                                            zNPCSteeringFlockingParams *t714 = this->flockingParameters;
                                            if (t714->wanderOn) {
                                                float t715 = xVec3::m_Null.y;
                                                float t716 = xVec3::m_Null.z;
                                                WanderAcc.x = xVec3::m_Null.x;
                                                WanderAcc.y = t715;
                                                WanderAcc.z = t716;
                                                unsigned int t717 = steeringDynamics.curFlockerNum;
                                                float t718 = dt * t714->wanderJitterPerSec;
                                                float t719 = xrand_GenRandFloat();
                                                int t720 = this->isFlying;
                                                tmp1.x = t719 * 1.0f + (1.0f - t719) * -1.0f;
                                                float v11;
                                                if (t720) {
                                                    float t721 = xrand_GenRandFloat();
                                                    float t722 = t721 * 1.0f + (1.0f - t721) * -1.0f;
                                                    v11 = t722;
                                                } else {
                                                    v11 = 0.0f;
                                                }
                                                tmp1.y = v11;
                                                float t723 = xrand_GenRandFloat();
                                                float t724 = tmp1.x * t718;
                                                float t725 = tmp1.y;
                                                float t726 = this->wanderTarget[t717].x + t724;
                                                float t727 = (1.0f - t723) * -1.0f;
                                                this->wanderTarget[t717].x = t726;
                                                float t728 = t725 * t718;
                                                float t729 = this->wanderTarget[t717].y;
                                                float t730 = t723 * 1.0f + t727;
                                                tmp1.y = t728;
                                                float t731 = t729 + t728;
                                                tmp1.x = t724;
                                                float t732 = t730 * t718;
                                                this->wanderTarget[t717].y = t731;
                                                float t733 = this->wanderTarget[t717].z;
                                                float t734 = t726 * t726 + t731 * t731;
                                                tmp1.z = t732;
                                                float t735 = t733 + t732;
                                                this->wanderTarget[t717].z = t735;
                                                float t736 = t735 * t735 + t734;
                                                float t737 = 1.0f / (t736 * xrsqrt(t736));
                                                float t738 = this->wanderTarget[t717].x * t737;
                                                this->wanderTarget[t717].x = t738;
                                                float t739 = this->wanderTarget[t717].y * t737;
                                                this->wanderTarget[t717].y = t739;
                                                float t740 = this->wanderTarget[t717].z * t737;
                                                this->wanderTarget[t717].z = t740;
                                                float t741 = this->flockingParameters->wanderRadius;
                                                float t742 = t739 * t741;
                                                this->wanderTarget[t717].x = t738 * t741;
                                                float t743 = t740 * t741;
                                                this->wanderTarget[t717].y = t742;
                                                this->wanderTarget[t717].z = t743;
                                                *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t717] + 0x8);
                                                xVec3 *t744 = steeringDynamics.heading;
                                                float t745 = tmp2.z + this->flockingParameters->wanderDist;
                                                *((int *)&tmp2) = *(int *)&this->wanderTarget[t717];
                                                float t746 = t744->x * t745;
                                                *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t717] + 0x4);
                                                float t747 = tmp2.x;
                                                float t748 = tmp2.y;
                                                float t749 = t744->z * t747 + t746;
                                                WanderAcc.y = t748;
                                                float t750 = t748 * t748;
                                                WanderAcc.x = t749;
                                                float t751 = t749 * t749 + t750;
                                                float t752 = t744->z;
                                                float t753 = t744->x * t747;
                                                tmp2.z = t745;
                                                float t754 = t752 * t745 - t753;
                                                WanderAcc.z = t754;
                                                float t755 = t754 * t754 + t751;
                                                float t756 = t755 * xrsqrt(t755);
                                                float t757 = this->flockingParameters->maxAcc;
                                                float t758 = this->flockingParameters->wanderMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t757, WanderAcc, t756, t758)) {
                                                    if (this->flockingParameters->seekOn) {
                                                        float t759 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                        float t760 = this->flockingParameters->maxAcc;
                                                        float t761 = this->flockingParameters->seekMultiplier;
                                                        if (!this->AccumulateVec(acc, accMag, t760, SeekAcc, t759, t761)) {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    } else {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->seekOn) {
                                                    float t762 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t763 = this->flockingParameters->maxAcc;
                                                    float t764 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t763, SeekAcc, t762, t764)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        zNPCSteeringFlockingParams *t765 = this->flockingParameters;
                                        if (t765->wanderOn) {
                                            float t766 = xVec3::m_Null.y;
                                            float t767 = xVec3::m_Null.z;
                                            WanderAcc.x = xVec3::m_Null.x;
                                            WanderAcc.y = t766;
                                            WanderAcc.z = t767;
                                            unsigned int t768 = steeringDynamics.curFlockerNum;
                                            float t769 = dt * t765->wanderJitterPerSec;
                                            float t770 = xrand_GenRandFloat();
                                            int t771 = this->isFlying;
                                            tmp1.x = t770 * 1.0f + (1.0f - t770) * -1.0f;
                                            float v12;
                                            if (t771) {
                                                float t772 = xrand_GenRandFloat();
                                                float t773 = t772 * 1.0f + (1.0f - t772) * -1.0f;
                                                v12 = t773;
                                            } else {
                                                v12 = 0.0f;
                                            }
                                            tmp1.y = v12;
                                            float t774 = xrand_GenRandFloat();
                                            float t775 = tmp1.x * t769;
                                            float t776 = tmp1.y;
                                            float t777 = this->wanderTarget[t768].x + t775;
                                            float t778 = (1.0f - t774) * -1.0f;
                                            this->wanderTarget[t768].x = t777;
                                            float t779 = t776 * t769;
                                            float t780 = this->wanderTarget[t768].y;
                                            float t781 = t774 * 1.0f + t778;
                                            tmp1.y = t779;
                                            float t782 = t780 + t779;
                                            tmp1.x = t775;
                                            float t783 = t781 * t769;
                                            this->wanderTarget[t768].y = t782;
                                            float t784 = this->wanderTarget[t768].z;
                                            float t785 = t777 * t777 + t782 * t782;
                                            tmp1.z = t783;
                                            float t786 = t784 + t783;
                                            this->wanderTarget[t768].z = t786;
                                            float t787 = t786 * t786 + t785;
                                            float t788 = 1.0f / (t787 * xrsqrt(t787));
                                            float t789 = this->wanderTarget[t768].x * t788;
                                            this->wanderTarget[t768].x = t789;
                                            float t790 = this->wanderTarget[t768].y * t788;
                                            this->wanderTarget[t768].y = t790;
                                            float t791 = this->wanderTarget[t768].z * t788;
                                            this->wanderTarget[t768].z = t791;
                                            float t792 = this->flockingParameters->wanderRadius;
                                            float t793 = t790 * t792;
                                            this->wanderTarget[t768].x = t789 * t792;
                                            float t794 = t791 * t792;
                                            this->wanderTarget[t768].y = t793;
                                            this->wanderTarget[t768].z = t794;
                                            *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t768] + 0x8);
                                            xVec3 *t795 = steeringDynamics.heading;
                                            float t796 = tmp2.z + this->flockingParameters->wanderDist;
                                            *((int *)&tmp2) = *(int *)&this->wanderTarget[t768];
                                            float t797 = t795->x * t796;
                                            *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t768] + 0x4);
                                            float t798 = tmp2.x;
                                            float t799 = tmp2.y;
                                            float t800 = t795->z * t798 + t797;
                                            WanderAcc.y = t799;
                                            float t801 = t799 * t799;
                                            WanderAcc.x = t800;
                                            float t802 = t800 * t800 + t801;
                                            float t803 = t795->z;
                                            float t804 = t795->x * t798;
                                            tmp2.z = t796;
                                            float t805 = t803 * t796 - t804;
                                            WanderAcc.z = t805;
                                            float t806 = t805 * t805 + t802;
                                            float t807 = t806 * xrsqrt(t806);
                                            float t808 = this->flockingParameters->maxAcc;
                                            float t809 = this->flockingParameters->wanderMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t808, WanderAcc, t807, t809)) {
                                                if (this->flockingParameters->seekOn) {
                                                    float t810 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t811 = this->flockingParameters->maxAcc;
                                                    float t812 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t811, SeekAcc, t810, t812)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->seekOn) {
                                                float t813 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t814 = this->flockingParameters->maxAcc;
                                                float t815 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t814, SeekAcc, t813, t815)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (this->flockingParameters->alignmentOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                float t816 = xVec3::m_Null.y;
                                float t817 = xVec3::m_Null.z;
                                AlignmentAcc.x = xVec3::m_Null.x;
                                AlignmentAcc.y = t816;
                                AlignmentAcc.z = t817;
                                xVec3 *t818 = steeringDynamics.heading;
                                float t819 = this->flockingAlignment.x - t818->x;
                                AlignmentAcc.x = t819;
                                float t820 = this->flockingAlignment.y - t818->y;
                                AlignmentAcc.y = t820;
                                float t821 = t819 * t819 + t820 * t820;
                                float t822 = this->flockingAlignment.z - t818->z;
                                AlignmentAcc.z = t822;
                                float t823 = t822 * t822 + t821;
                                float t824 = t823 * xrsqrt(t823);
                                AlignmentAcc.y = 0.0f;
                                float t825 = this->flockingParameters->maxAcc;
                                float t826 = this->flockingParameters->alignmentMultiplier;
                                if (!this->AccumulateVec(acc, accMag, t825, AlignmentAcc, t824, t826)) {
                                    if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                        float t827 = xVec3::m_Null.y;
                                        float t828 = xVec3::m_Null.z;
                                        CohesionAcc.x = xVec3::m_Null.x;
                                        CohesionAcc.y = t827;
                                        CohesionAcc.z = t828;
                                        float t829 = this->flockingCenter.y - steeringDynamics.pos->y;
                                        float t830 = this->flockingCenter.x - steeringDynamics.pos->x;
                                        float t831 = t829 * t829;
                                        float t832 = this->flockingCenter.z - steeringDynamics.pos->z;
                                        tmp3.x = t830;
                                        float t833 = t830 * t830 + t831;
                                        tmp3.y = t829;
                                        tmp3.z = t832;
                                        float t834 = t832 * t832 + t833;
                                        float t835 = t834 * xrsqrt(t834);
                                        if (t835 < 1e-05f) {
                                            float t836 = xVec3::m_UnitAxisZ.y;
                                            float t837 = xVec3::m_UnitAxisZ.z;
                                            tmp3.x = xVec3::m_UnitAxisZ.x;
                                            tmp3.y = t836;
                                            tmp3.z = t837;
                                        } else {
                                            float t838 = 1.0f / t835;
                                            float t839 = tmp3.y * t838;
                                            float t840 = tmp3.z * t838;
                                            tmp3.x = tmp3.x * t838;
                                            tmp3.y = t839;
                                            tmp3.z = t840;
                                        }
                                        xVec3 *t841 = steeringDynamics.vel;
                                        float t842 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                        float t843 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                        float t844 = t842 - t841->x;
                                        float t845 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                        tmp3.x = t842;
                                        CohesionAcc.x = t844;
                                        float t846 = t841->y;
                                        tmp3.y = t843;
                                        float t847 = t843 - t846;
                                        tmp3.z = t845;
                                        CohesionAcc.y = t847;
                                        CohesionAcc.z = t845 - t841->z;
                                        if (!this->isFlying) {
                                            CohesionAcc.y = 0.0f;
                                        }
                                        float t848 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                        float t849 = t848 * xrsqrt(t848);
                                        float t850 = this->flockingParameters->maxAcc;
                                        float t851 = this->flockingParameters->cohesionMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t850, CohesionAcc, t849, t851)) {
                                            zNPCSteeringFlockingParams *t852 = this->flockingParameters;
                                            if (t852->wanderOn) {
                                                float t853 = xVec3::m_Null.y;
                                                float t854 = xVec3::m_Null.z;
                                                WanderAcc.x = xVec3::m_Null.x;
                                                WanderAcc.y = t853;
                                                WanderAcc.z = t854;
                                                unsigned int t855 = steeringDynamics.curFlockerNum;
                                                float t856 = dt * t852->wanderJitterPerSec;
                                                float t857 = xrand_GenRandFloat();
                                                int t858 = this->isFlying;
                                                tmp1.x = t857 * 1.0f + (1.0f - t857) * -1.0f;
                                                float v13;
                                                if (t858) {
                                                    float t859 = xrand_GenRandFloat();
                                                    float t860 = t859 * 1.0f + (1.0f - t859) * -1.0f;
                                                    v13 = t860;
                                                } else {
                                                    v13 = 0.0f;
                                                }
                                                tmp1.y = v13;
                                                float t861 = xrand_GenRandFloat();
                                                float t862 = tmp1.x * t856;
                                                float t863 = tmp1.y;
                                                float t864 = this->wanderTarget[t855].x + t862;
                                                float t865 = (1.0f - t861) * -1.0f;
                                                this->wanderTarget[t855].x = t864;
                                                float t866 = t863 * t856;
                                                float t867 = this->wanderTarget[t855].y;
                                                float t868 = t861 * 1.0f + t865;
                                                tmp1.y = t866;
                                                float t869 = t867 + t866;
                                                tmp1.x = t862;
                                                float t870 = t868 * t856;
                                                this->wanderTarget[t855].y = t869;
                                                float t871 = this->wanderTarget[t855].z;
                                                float t872 = t864 * t864 + t869 * t869;
                                                tmp1.z = t870;
                                                float t873 = t871 + t870;
                                                this->wanderTarget[t855].z = t873;
                                                float t874 = t873 * t873 + t872;
                                                float t875 = 1.0f / (t874 * xrsqrt(t874));
                                                float t876 = this->wanderTarget[t855].x * t875;
                                                this->wanderTarget[t855].x = t876;
                                                float t877 = this->wanderTarget[t855].y * t875;
                                                this->wanderTarget[t855].y = t877;
                                                float t878 = this->wanderTarget[t855].z * t875;
                                                this->wanderTarget[t855].z = t878;
                                                float t879 = this->flockingParameters->wanderRadius;
                                                float t880 = t877 * t879;
                                                this->wanderTarget[t855].x = t876 * t879;
                                                float t881 = t878 * t879;
                                                this->wanderTarget[t855].y = t880;
                                                this->wanderTarget[t855].z = t881;
                                                *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t855] + 0x8);
                                                xVec3 *t882 = steeringDynamics.heading;
                                                float t883 = tmp2.z + this->flockingParameters->wanderDist;
                                                *((int *)&tmp2) = *(int *)&this->wanderTarget[t855];
                                                float t884 = t882->x * t883;
                                                *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t855] + 0x4);
                                                float t885 = tmp2.x;
                                                float t886 = tmp2.y;
                                                float t887 = t882->z * t885 + t884;
                                                WanderAcc.y = t886;
                                                float t888 = t886 * t886;
                                                WanderAcc.x = t887;
                                                float t889 = t887 * t887 + t888;
                                                float t890 = t882->z;
                                                float t891 = t882->x * t885;
                                                tmp2.z = t883;
                                                float t892 = t890 * t883 - t891;
                                                WanderAcc.z = t892;
                                                float t893 = t892 * t892 + t889;
                                                float t894 = t893 * xrsqrt(t893);
                                                float t895 = this->flockingParameters->maxAcc;
                                                float t896 = this->flockingParameters->wanderMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t895, WanderAcc, t894, t896)) {
                                                    if (this->flockingParameters->seekOn) {
                                                        float t897 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                        float t898 = this->flockingParameters->maxAcc;
                                                        float t899 = this->flockingParameters->seekMultiplier;
                                                        if (!this->AccumulateVec(acc, accMag, t898, SeekAcc, t897, t899)) {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    } else {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->seekOn) {
                                                    float t900 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t901 = this->flockingParameters->maxAcc;
                                                    float t902 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t901, SeekAcc, t900, t902)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        zNPCSteeringFlockingParams *t903 = this->flockingParameters;
                                        if (t903->wanderOn) {
                                            float t904 = xVec3::m_Null.y;
                                            float t905 = xVec3::m_Null.z;
                                            WanderAcc.x = xVec3::m_Null.x;
                                            WanderAcc.y = t904;
                                            WanderAcc.z = t905;
                                            unsigned int t906 = steeringDynamics.curFlockerNum;
                                            float t907 = dt * t903->wanderJitterPerSec;
                                            float t908 = xrand_GenRandFloat();
                                            int t909 = this->isFlying;
                                            tmp1.x = t908 * 1.0f + (1.0f - t908) * -1.0f;
                                            float v14;
                                            if (t909) {
                                                float t910 = xrand_GenRandFloat();
                                                float t911 = t910 * 1.0f + (1.0f - t910) * -1.0f;
                                                v14 = t911;
                                            } else {
                                                v14 = 0.0f;
                                            }
                                            tmp1.y = v14;
                                            float t912 = xrand_GenRandFloat();
                                            float t913 = tmp1.x * t907;
                                            float t914 = tmp1.y;
                                            float t915 = this->wanderTarget[t906].x + t913;
                                            float t916 = (1.0f - t912) * -1.0f;
                                            this->wanderTarget[t906].x = t915;
                                            float t917 = t914 * t907;
                                            float t918 = this->wanderTarget[t906].y;
                                            float t919 = t912 * 1.0f + t916;
                                            tmp1.y = t917;
                                            float t920 = t918 + t917;
                                            tmp1.x = t913;
                                            float t921 = t919 * t907;
                                            this->wanderTarget[t906].y = t920;
                                            float t922 = this->wanderTarget[t906].z;
                                            float t923 = t915 * t915 + t920 * t920;
                                            tmp1.z = t921;
                                            float t924 = t922 + t921;
                                            this->wanderTarget[t906].z = t924;
                                            float t925 = t924 * t924 + t923;
                                            float t926 = 1.0f / (t925 * xrsqrt(t925));
                                            float t927 = this->wanderTarget[t906].x * t926;
                                            this->wanderTarget[t906].x = t927;
                                            float t928 = this->wanderTarget[t906].y * t926;
                                            this->wanderTarget[t906].y = t928;
                                            float t929 = this->wanderTarget[t906].z * t926;
                                            this->wanderTarget[t906].z = t929;
                                            float t930 = this->flockingParameters->wanderRadius;
                                            float t931 = t928 * t930;
                                            this->wanderTarget[t906].x = t927 * t930;
                                            float t932 = t929 * t930;
                                            this->wanderTarget[t906].y = t931;
                                            this->wanderTarget[t906].z = t932;
                                            *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t906] + 0x8);
                                            xVec3 *t933 = steeringDynamics.heading;
                                            float t934 = tmp2.z + this->flockingParameters->wanderDist;
                                            *((int *)&tmp2) = *(int *)&this->wanderTarget[t906];
                                            float t935 = t933->x * t934;
                                            *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t906] + 0x4);
                                            float t936 = tmp2.x;
                                            float t937 = tmp2.y;
                                            float t938 = t933->z * t936 + t935;
                                            WanderAcc.y = t937;
                                            float t939 = t937 * t937;
                                            WanderAcc.x = t938;
                                            float t940 = t938 * t938 + t939;
                                            float t941 = t933->z;
                                            float t942 = t933->x * t936;
                                            tmp2.z = t934;
                                            float t943 = t941 * t934 - t942;
                                            WanderAcc.z = t943;
                                            float t944 = t943 * t943 + t940;
                                            float t945 = t944 * xrsqrt(t944);
                                            float t946 = this->flockingParameters->maxAcc;
                                            float t947 = this->flockingParameters->wanderMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t946, WanderAcc, t945, t947)) {
                                                if (this->flockingParameters->seekOn) {
                                                    float t948 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t949 = this->flockingParameters->maxAcc;
                                                    float t950 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t949, SeekAcc, t948, t950)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->seekOn) {
                                                float t951 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t952 = this->flockingParameters->maxAcc;
                                                float t953 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t952, SeekAcc, t951, t953)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                    float t954 = xVec3::m_Null.y;
                                    float t955 = xVec3::m_Null.z;
                                    CohesionAcc.x = xVec3::m_Null.x;
                                    CohesionAcc.y = t954;
                                    CohesionAcc.z = t955;
                                    float t956 = this->flockingCenter.y - steeringDynamics.pos->y;
                                    float t957 = this->flockingCenter.x - steeringDynamics.pos->x;
                                    float t958 = t956 * t956;
                                    float t959 = this->flockingCenter.z - steeringDynamics.pos->z;
                                    tmp3.x = t957;
                                    float t960 = t957 * t957 + t958;
                                    tmp3.y = t956;
                                    tmp3.z = t959;
                                    float t961 = t959 * t959 + t960;
                                    float t962 = t961 * xrsqrt(t961);
                                    if (t962 < 1e-05f) {
                                        float t963 = xVec3::m_UnitAxisZ.y;
                                        float t964 = xVec3::m_UnitAxisZ.z;
                                        tmp3.x = xVec3::m_UnitAxisZ.x;
                                        tmp3.y = t963;
                                        tmp3.z = t964;
                                    } else {
                                        float t965 = 1.0f / t962;
                                        float t966 = tmp3.y * t965;
                                        float t967 = tmp3.z * t965;
                                        tmp3.x = tmp3.x * t965;
                                        tmp3.y = t966;
                                        tmp3.z = t967;
                                    }
                                    xVec3 *t968 = steeringDynamics.vel;
                                    float t969 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                    float t970 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                    float t971 = t969 - t968->x;
                                    float t972 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                    tmp3.x = t969;
                                    CohesionAcc.x = t971;
                                    float t973 = t968->y;
                                    tmp3.y = t970;
                                    float t974 = t970 - t973;
                                    tmp3.z = t972;
                                    CohesionAcc.y = t974;
                                    CohesionAcc.z = t972 - t968->z;
                                    if (!this->isFlying) {
                                        CohesionAcc.y = 0.0f;
                                    }
                                    float t975 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                    float t976 = t975 * xrsqrt(t975);
                                    float t977 = this->flockingParameters->maxAcc;
                                    float t978 = this->flockingParameters->cohesionMultiplier;
                                    if (!this->AccumulateVec(acc, accMag, t977, CohesionAcc, t976, t978)) {
                                        zNPCSteeringFlockingParams *t979 = this->flockingParameters;
                                        if (t979->wanderOn) {
                                            float t980 = xVec3::m_Null.y;
                                            float t981 = xVec3::m_Null.z;
                                            WanderAcc.x = xVec3::m_Null.x;
                                            WanderAcc.y = t980;
                                            WanderAcc.z = t981;
                                            unsigned int t982 = steeringDynamics.curFlockerNum;
                                            float t983 = dt * t979->wanderJitterPerSec;
                                            float t984 = xrand_GenRandFloat();
                                            int t985 = this->isFlying;
                                            tmp1.x = t984 * 1.0f + (1.0f - t984) * -1.0f;
                                            float v15;
                                            if (t985) {
                                                float t986 = xrand_GenRandFloat();
                                                float t987 = t986 * 1.0f + (1.0f - t986) * -1.0f;
                                                v15 = t987;
                                            } else {
                                                v15 = 0.0f;
                                            }
                                            tmp1.y = v15;
                                            float t988 = xrand_GenRandFloat();
                                            float t989 = tmp1.x * t983;
                                            float t990 = tmp1.y;
                                            float t991 = this->wanderTarget[t982].x + t989;
                                            float t992 = (1.0f - t988) * -1.0f;
                                            this->wanderTarget[t982].x = t991;
                                            float t993 = t990 * t983;
                                            float t994 = this->wanderTarget[t982].y;
                                            float t995 = t988 * 1.0f + t992;
                                            tmp1.y = t993;
                                            float t996 = t994 + t993;
                                            tmp1.x = t989;
                                            float t997 = t995 * t983;
                                            this->wanderTarget[t982].y = t996;
                                            float t998 = this->wanderTarget[t982].z;
                                            float t999 = t991 * t991 + t996 * t996;
                                            tmp1.z = t997;
                                            float t1000 = t998 + t997;
                                            this->wanderTarget[t982].z = t1000;
                                            float t1001 = t1000 * t1000 + t999;
                                            float t1002 = 1.0f / (t1001 * xrsqrt(t1001));
                                            float t1003 = this->wanderTarget[t982].x * t1002;
                                            this->wanderTarget[t982].x = t1003;
                                            float t1004 = this->wanderTarget[t982].y * t1002;
                                            this->wanderTarget[t982].y = t1004;
                                            float t1005 = this->wanderTarget[t982].z * t1002;
                                            this->wanderTarget[t982].z = t1005;
                                            float t1006 = this->flockingParameters->wanderRadius;
                                            float t1007 = t1004 * t1006;
                                            this->wanderTarget[t982].x = t1003 * t1006;
                                            float t1008 = t1005 * t1006;
                                            this->wanderTarget[t982].y = t1007;
                                            this->wanderTarget[t982].z = t1008;
                                            *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t982] + 0x8);
                                            xVec3 *t1009 = steeringDynamics.heading;
                                            float t1010 = tmp2.z + this->flockingParameters->wanderDist;
                                            *((int *)&tmp2) = *(int *)&this->wanderTarget[t982];
                                            float t1011 = t1009->x * t1010;
                                            *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t982] + 0x4);
                                            float t1012 = tmp2.x;
                                            float t1013 = tmp2.y;
                                            float t1014 = t1009->z * t1012 + t1011;
                                            WanderAcc.y = t1013;
                                            float t1015 = t1013 * t1013;
                                            WanderAcc.x = t1014;
                                            float t1016 = t1014 * t1014 + t1015;
                                            float t1017 = t1009->z;
                                            float t1018 = t1009->x * t1012;
                                            tmp2.z = t1010;
                                            float t1019 = t1017 * t1010 - t1018;
                                            WanderAcc.z = t1019;
                                            float t1020 = t1019 * t1019 + t1016;
                                            float t1021 = t1020 * xrsqrt(t1020);
                                            float t1022 = this->flockingParameters->maxAcc;
                                            float t1023 = this->flockingParameters->wanderMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t1022, WanderAcc, t1021, t1023)) {
                                                if (this->flockingParameters->seekOn) {
                                                    float t1024 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t1025 = this->flockingParameters->maxAcc;
                                                    float t1026 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t1025, SeekAcc, t1024, t1026)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->seekOn) {
                                                float t1027 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t1028 = this->flockingParameters->maxAcc;
                                                float t1029 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t1028, SeekAcc, t1027, t1029)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    zNPCSteeringFlockingParams *t1030 = this->flockingParameters;
                                    if (t1030->wanderOn) {
                                        float t1031 = xVec3::m_Null.y;
                                        float t1032 = xVec3::m_Null.z;
                                        WanderAcc.x = xVec3::m_Null.x;
                                        WanderAcc.y = t1031;
                                        WanderAcc.z = t1032;
                                        unsigned int t1033 = steeringDynamics.curFlockerNum;
                                        float t1034 = dt * t1030->wanderJitterPerSec;
                                        float t1035 = xrand_GenRandFloat();
                                        int t1036 = this->isFlying;
                                        tmp1.x = t1035 * 1.0f + (1.0f - t1035) * -1.0f;
                                        float v16;
                                        if (t1036) {
                                            float t1037 = xrand_GenRandFloat();
                                            float t1038 = t1037 * 1.0f + (1.0f - t1037) * -1.0f;
                                            v16 = t1038;
                                        } else {
                                            v16 = 0.0f;
                                        }
                                        tmp1.y = v16;
                                        float t1039 = xrand_GenRandFloat();
                                        float t1040 = tmp1.x * t1034;
                                        float t1041 = tmp1.y;
                                        float t1042 = this->wanderTarget[t1033].x + t1040;
                                        float t1043 = (1.0f - t1039) * -1.0f;
                                        this->wanderTarget[t1033].x = t1042;
                                        float t1044 = t1041 * t1034;
                                        float t1045 = this->wanderTarget[t1033].y;
                                        float t1046 = t1039 * 1.0f + t1043;
                                        tmp1.y = t1044;
                                        float t1047 = t1045 + t1044;
                                        tmp1.x = t1040;
                                        float t1048 = t1046 * t1034;
                                        this->wanderTarget[t1033].y = t1047;
                                        float t1049 = this->wanderTarget[t1033].z;
                                        float t1050 = t1042 * t1042 + t1047 * t1047;
                                        tmp1.z = t1048;
                                        float t1051 = t1049 + t1048;
                                        this->wanderTarget[t1033].z = t1051;
                                        float t1052 = t1051 * t1051 + t1050;
                                        float t1053 = 1.0f / (t1052 * xrsqrt(t1052));
                                        float t1054 = this->wanderTarget[t1033].x * t1053;
                                        this->wanderTarget[t1033].x = t1054;
                                        float t1055 = this->wanderTarget[t1033].y * t1053;
                                        this->wanderTarget[t1033].y = t1055;
                                        float t1056 = this->wanderTarget[t1033].z * t1053;
                                        this->wanderTarget[t1033].z = t1056;
                                        float t1057 = this->flockingParameters->wanderRadius;
                                        float t1058 = t1055 * t1057;
                                        this->wanderTarget[t1033].x = t1054 * t1057;
                                        float t1059 = t1056 * t1057;
                                        this->wanderTarget[t1033].y = t1058;
                                        this->wanderTarget[t1033].z = t1059;
                                        *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t1033] + 0x8);
                                        xVec3 *t1060 = steeringDynamics.heading;
                                        float t1061 = tmp2.z + this->flockingParameters->wanderDist;
                                        *((int *)&tmp2) = *(int *)&this->wanderTarget[t1033];
                                        float t1062 = t1060->x * t1061;
                                        *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t1033] + 0x4);
                                        float t1063 = tmp2.x;
                                        float t1064 = tmp2.y;
                                        float t1065 = t1060->z * t1063 + t1062;
                                        WanderAcc.y = t1064;
                                        float t1066 = t1064 * t1064;
                                        WanderAcc.x = t1065;
                                        float t1067 = t1065 * t1065 + t1066;
                                        float t1068 = t1060->z;
                                        float t1069 = t1060->x * t1063;
                                        tmp2.z = t1061;
                                        float t1070 = t1068 * t1061 - t1069;
                                        WanderAcc.z = t1070;
                                        float t1071 = t1070 * t1070 + t1067;
                                        float t1072 = t1071 * xrsqrt(t1071);
                                        float t1073 = this->flockingParameters->maxAcc;
                                        float t1074 = this->flockingParameters->wanderMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t1073, WanderAcc, t1072, t1074)) {
                                            if (this->flockingParameters->seekOn) {
                                                float t1075 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t1076 = this->flockingParameters->maxAcc;
                                                float t1077 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t1076, SeekAcc, t1075, t1077)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    } else {
                                        if (this->flockingParameters->seekOn) {
                                            float t1078 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                            float t1079 = this->flockingParameters->maxAcc;
                                            float t1080 = this->flockingParameters->seekMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t1079, SeekAcc, t1078, t1080)) {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if (this->flockingParameters->seperationOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                    float t1081 = this->GetSeperationAcc(SeperationAcc, steeringDynamics, dt);
                    float t1082 = this->flockingParameters->maxAcc;
                    float t1083 = this->flockingParameters->seperationMultiplier;
                    if (!this->AccumulateVec(acc, accMag, t1082, SeperationAcc, t1081, t1083)) {
                        if (this->flockingParameters->playerAvoianceOn) {
                            float t1084 = this->GetPlayerAvoidanceAcc(PlayerAvoidanceAcc, steeringDynamics, dt);
                            float t1085 = this->flockingParameters->maxAcc;
                            float t1086 = this->flockingParameters->playerAvoidanceMultiplier;
                            if (!this->AccumulateVec(acc, accMag, t1085, PlayerAvoidanceAcc, t1084, t1086)) {
                                if (this->flockingParameters->alignmentOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                    float t1087 = xVec3::m_Null.y;
                                    float t1088 = xVec3::m_Null.z;
                                    AlignmentAcc.x = xVec3::m_Null.x;
                                    AlignmentAcc.y = t1087;
                                    AlignmentAcc.z = t1088;
                                    xVec3 *t1089 = steeringDynamics.heading;
                                    float t1090 = this->flockingAlignment.x - t1089->x;
                                    AlignmentAcc.x = t1090;
                                    float t1091 = this->flockingAlignment.y - t1089->y;
                                    AlignmentAcc.y = t1091;
                                    float t1092 = t1090 * t1090 + t1091 * t1091;
                                    float t1093 = this->flockingAlignment.z - t1089->z;
                                    AlignmentAcc.z = t1093;
                                    float t1094 = t1093 * t1093 + t1092;
                                    float t1095 = t1094 * xrsqrt(t1094);
                                    AlignmentAcc.y = 0.0f;
                                    float t1096 = this->flockingParameters->maxAcc;
                                    float t1097 = this->flockingParameters->alignmentMultiplier;
                                    if (!this->AccumulateVec(acc, accMag, t1096, AlignmentAcc, t1095, t1097)) {
                                        if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                            float t1098 = xVec3::m_Null.y;
                                            float t1099 = xVec3::m_Null.z;
                                            CohesionAcc.x = xVec3::m_Null.x;
                                            CohesionAcc.y = t1098;
                                            CohesionAcc.z = t1099;
                                            float t1100 = this->flockingCenter.y - steeringDynamics.pos->y;
                                            float t1101 = this->flockingCenter.x - steeringDynamics.pos->x;
                                            float t1102 = t1100 * t1100;
                                            float t1103 = this->flockingCenter.z - steeringDynamics.pos->z;
                                            tmp3.x = t1101;
                                            float t1104 = t1101 * t1101 + t1102;
                                            tmp3.y = t1100;
                                            tmp3.z = t1103;
                                            float t1105 = t1103 * t1103 + t1104;
                                            float t1106 = t1105 * xrsqrt(t1105);
                                            if (t1106 < 1e-05f) {
                                                float t1107 = xVec3::m_UnitAxisZ.y;
                                                float t1108 = xVec3::m_UnitAxisZ.z;
                                                tmp3.x = xVec3::m_UnitAxisZ.x;
                                                tmp3.y = t1107;
                                                tmp3.z = t1108;
                                            } else {
                                                float t1109 = 1.0f / t1106;
                                                float t1110 = tmp3.y * t1109;
                                                float t1111 = tmp3.z * t1109;
                                                tmp3.x = tmp3.x * t1109;
                                                tmp3.y = t1110;
                                                tmp3.z = t1111;
                                            }
                                            xVec3 *t1112 = steeringDynamics.vel;
                                            float t1113 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                            float t1114 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                            float t1115 = t1113 - t1112->x;
                                            float t1116 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                            tmp3.x = t1113;
                                            CohesionAcc.x = t1115;
                                            float t1117 = t1112->y;
                                            tmp3.y = t1114;
                                            float t1118 = t1114 - t1117;
                                            tmp3.z = t1116;
                                            CohesionAcc.y = t1118;
                                            CohesionAcc.z = t1116 - t1112->z;
                                            if (!this->isFlying) {
                                                CohesionAcc.y = 0.0f;
                                            }
                                            float t1119 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                            float t1120 = t1119 * xrsqrt(t1119);
                                            float t1121 = this->flockingParameters->maxAcc;
                                            float t1122 = this->flockingParameters->cohesionMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t1121, CohesionAcc, t1120, t1122)) {
                                                zNPCSteeringFlockingParams *t1123 = this->flockingParameters;
                                                if (t1123->wanderOn) {
                                                    float t1124 = xVec3::m_Null.y;
                                                    float t1125 = xVec3::m_Null.z;
                                                    WanderAcc.x = xVec3::m_Null.x;
                                                    WanderAcc.y = t1124;
                                                    WanderAcc.z = t1125;
                                                    unsigned int t1126 = steeringDynamics.curFlockerNum;
                                                    float t1127 = dt * t1123->wanderJitterPerSec;
                                                    float t1128 = xrand_GenRandFloat();
                                                    int t1129 = this->isFlying;
                                                    tmp1.x = t1128 * 1.0f + (1.0f - t1128) * -1.0f;
                                                    float v17;
                                                    if (t1129) {
                                                        float t1130 = xrand_GenRandFloat();
                                                        float t1131 = t1130 * 1.0f + (1.0f - t1130) * -1.0f;
                                                        v17 = t1131;
                                                    } else {
                                                        v17 = 0.0f;
                                                    }
                                                    tmp1.y = v17;
                                                    float t1132 = xrand_GenRandFloat();
                                                    float t1133 = tmp1.x * t1127;
                                                    float t1134 = tmp1.y;
                                                    float t1135 = this->wanderTarget[t1126].x + t1133;
                                                    float t1136 = (1.0f - t1132) * -1.0f;
                                                    this->wanderTarget[t1126].x = t1135;
                                                    float t1137 = t1134 * t1127;
                                                    float t1138 = this->wanderTarget[t1126].y;
                                                    float t1139 = t1132 * 1.0f + t1136;
                                                    tmp1.y = t1137;
                                                    float t1140 = t1138 + t1137;
                                                    tmp1.x = t1133;
                                                    float t1141 = t1139 * t1127;
                                                    this->wanderTarget[t1126].y = t1140;
                                                    float t1142 = this->wanderTarget[t1126].z;
                                                    float t1143 = t1135 * t1135 + t1140 * t1140;
                                                    tmp1.z = t1141;
                                                    float t1144 = t1142 + t1141;
                                                    this->wanderTarget[t1126].z = t1144;
                                                    float t1145 = t1144 * t1144 + t1143;
                                                    float t1146 = 1.0f / (t1145 * xrsqrt(t1145));
                                                    float t1147 = this->wanderTarget[t1126].x * t1146;
                                                    this->wanderTarget[t1126].x = t1147;
                                                    float t1148 = this->wanderTarget[t1126].y * t1146;
                                                    this->wanderTarget[t1126].y = t1148;
                                                    float t1149 = this->wanderTarget[t1126].z * t1146;
                                                    this->wanderTarget[t1126].z = t1149;
                                                    float t1150 = this->flockingParameters->wanderRadius;
                                                    float t1151 = t1148 * t1150;
                                                    this->wanderTarget[t1126].x = t1147 * t1150;
                                                    float t1152 = t1149 * t1150;
                                                    this->wanderTarget[t1126].y = t1151;
                                                    this->wanderTarget[t1126].z = t1152;
                                                    *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t1126] + 0x8);
                                                    xVec3 *t1153 = steeringDynamics.heading;
                                                    float t1154 = tmp2.z + this->flockingParameters->wanderDist;
                                                    *((int *)&tmp2) = *(int *)&this->wanderTarget[t1126];
                                                    float t1155 = t1153->x * t1154;
                                                    *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t1126] + 0x4);
                                                    float t1156 = tmp2.x;
                                                    float t1157 = tmp2.y;
                                                    float t1158 = t1153->z * t1156 + t1155;
                                                    WanderAcc.y = t1157;
                                                    float t1159 = t1157 * t1157;
                                                    WanderAcc.x = t1158;
                                                    float t1160 = t1158 * t1158 + t1159;
                                                    float t1161 = t1153->z;
                                                    float t1162 = t1153->x * t1156;
                                                    tmp2.z = t1154;
                                                    float t1163 = t1161 * t1154 - t1162;
                                                    WanderAcc.z = t1163;
                                                    float t1164 = t1163 * t1163 + t1160;
                                                    float t1165 = t1164 * xrsqrt(t1164);
                                                    float t1166 = this->flockingParameters->maxAcc;
                                                    float t1167 = this->flockingParameters->wanderMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t1166, WanderAcc, t1165, t1167)) {
                                                        if (this->flockingParameters->seekOn) {
                                                            float t1168 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                            float t1169 = this->flockingParameters->maxAcc;
                                                            float t1170 = this->flockingParameters->seekMultiplier;
                                                            if (!this->AccumulateVec(acc, accMag, t1169, SeekAcc, t1168, t1170)) {
                                                                if (this->flockingParameters->fleeOn) {
                                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                                }
                                                            }
                                                        } else {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->seekOn) {
                                                        float t1171 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                        float t1172 = this->flockingParameters->maxAcc;
                                                        float t1173 = this->flockingParameters->seekMultiplier;
                                                        if (!this->AccumulateVec(acc, accMag, t1172, SeekAcc, t1171, t1173)) {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    } else {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            zNPCSteeringFlockingParams *t1174 = this->flockingParameters;
                                            if (t1174->wanderOn) {
                                                float t1175 = xVec3::m_Null.y;
                                                float t1176 = xVec3::m_Null.z;
                                                WanderAcc.x = xVec3::m_Null.x;
                                                WanderAcc.y = t1175;
                                                WanderAcc.z = t1176;
                                                unsigned int t1177 = steeringDynamics.curFlockerNum;
                                                float t1178 = dt * t1174->wanderJitterPerSec;
                                                float t1179 = xrand_GenRandFloat();
                                                int t1180 = this->isFlying;
                                                tmp1.x = t1179 * 1.0f + (1.0f - t1179) * -1.0f;
                                                float v18;
                                                if (t1180) {
                                                    float t1181 = xrand_GenRandFloat();
                                                    float t1182 = t1181 * 1.0f + (1.0f - t1181) * -1.0f;
                                                    v18 = t1182;
                                                } else {
                                                    v18 = 0.0f;
                                                }
                                                tmp1.y = v18;
                                                float t1183 = xrand_GenRandFloat();
                                                float t1184 = tmp1.x * t1178;
                                                float t1185 = tmp1.y;
                                                float t1186 = this->wanderTarget[t1177].x + t1184;
                                                float t1187 = (1.0f - t1183) * -1.0f;
                                                this->wanderTarget[t1177].x = t1186;
                                                float t1188 = t1185 * t1178;
                                                float t1189 = this->wanderTarget[t1177].y;
                                                float t1190 = t1183 * 1.0f + t1187;
                                                tmp1.y = t1188;
                                                float t1191 = t1189 + t1188;
                                                tmp1.x = t1184;
                                                float t1192 = t1190 * t1178;
                                                this->wanderTarget[t1177].y = t1191;
                                                float t1193 = this->wanderTarget[t1177].z;
                                                float t1194 = t1186 * t1186 + t1191 * t1191;
                                                tmp1.z = t1192;
                                                float t1195 = t1193 + t1192;
                                                this->wanderTarget[t1177].z = t1195;
                                                float t1196 = t1195 * t1195 + t1194;
                                                float t1197 = 1.0f / (t1196 * xrsqrt(t1196));
                                                float t1198 = this->wanderTarget[t1177].x * t1197;
                                                this->wanderTarget[t1177].x = t1198;
                                                float t1199 = this->wanderTarget[t1177].y * t1197;
                                                this->wanderTarget[t1177].y = t1199;
                                                float t1200 = this->wanderTarget[t1177].z * t1197;
                                                this->wanderTarget[t1177].z = t1200;
                                                float t1201 = this->flockingParameters->wanderRadius;
                                                float t1202 = t1199 * t1201;
                                                this->wanderTarget[t1177].x = t1198 * t1201;
                                                float t1203 = t1200 * t1201;
                                                this->wanderTarget[t1177].y = t1202;
                                                this->wanderTarget[t1177].z = t1203;
                                                *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t1177] + 0x8);
                                                xVec3 *t1204 = steeringDynamics.heading;
                                                float t1205 = tmp2.z + this->flockingParameters->wanderDist;
                                                *((int *)&tmp2) = *(int *)&this->wanderTarget[t1177];
                                                float t1206 = t1204->x * t1205;
                                                *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t1177] + 0x4);
                                                float t1207 = tmp2.x;
                                                float t1208 = tmp2.y;
                                                float t1209 = t1204->z * t1207 + t1206;
                                                WanderAcc.y = t1208;
                                                float t1210 = t1208 * t1208;
                                                WanderAcc.x = t1209;
                                                float t1211 = t1209 * t1209 + t1210;
                                                float t1212 = t1204->z;
                                                float t1213 = t1204->x * t1207;
                                                tmp2.z = t1205;
                                                float t1214 = t1212 * t1205 - t1213;
                                                WanderAcc.z = t1214;
                                                float t1215 = t1214 * t1214 + t1211;
                                                float t1216 = t1215 * xrsqrt(t1215);
                                                float t1217 = this->flockingParameters->maxAcc;
                                                float t1218 = this->flockingParameters->wanderMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t1217, WanderAcc, t1216, t1218)) {
                                                    if (this->flockingParameters->seekOn) {
                                                        float t1219 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                        float t1220 = this->flockingParameters->maxAcc;
                                                        float t1221 = this->flockingParameters->seekMultiplier;
                                                        if (!this->AccumulateVec(acc, accMag, t1220, SeekAcc, t1219, t1221)) {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    } else {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->seekOn) {
                                                    float t1222 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t1223 = this->flockingParameters->maxAcc;
                                                    float t1224 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t1223, SeekAcc, t1222, t1224)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                        float t1225 = xVec3::m_Null.y;
                                        float t1226 = xVec3::m_Null.z;
                                        CohesionAcc.x = xVec3::m_Null.x;
                                        CohesionAcc.y = t1225;
                                        CohesionAcc.z = t1226;
                                        float t1227 = this->flockingCenter.y - steeringDynamics.pos->y;
                                        float t1228 = this->flockingCenter.x - steeringDynamics.pos->x;
                                        float t1229 = t1227 * t1227;
                                        float t1230 = this->flockingCenter.z - steeringDynamics.pos->z;
                                        tmp3.x = t1228;
                                        float t1231 = t1228 * t1228 + t1229;
                                        tmp3.y = t1227;
                                        tmp3.z = t1230;
                                        float t1232 = t1230 * t1230 + t1231;
                                        float t1233 = t1232 * xrsqrt(t1232);
                                        if (t1233 < 1e-05f) {
                                            float t1234 = xVec3::m_UnitAxisZ.y;
                                            float t1235 = xVec3::m_UnitAxisZ.z;
                                            tmp3.x = xVec3::m_UnitAxisZ.x;
                                            tmp3.y = t1234;
                                            tmp3.z = t1235;
                                        } else {
                                            float t1236 = 1.0f / t1233;
                                            float t1237 = tmp3.y * t1236;
                                            float t1238 = tmp3.z * t1236;
                                            tmp3.x = tmp3.x * t1236;
                                            tmp3.y = t1237;
                                            tmp3.z = t1238;
                                        }
                                        xVec3 *t1239 = steeringDynamics.vel;
                                        float t1240 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                        float t1241 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                        float t1242 = t1240 - t1239->x;
                                        float t1243 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                        tmp3.x = t1240;
                                        CohesionAcc.x = t1242;
                                        float t1244 = t1239->y;
                                        tmp3.y = t1241;
                                        float t1245 = t1241 - t1244;
                                        tmp3.z = t1243;
                                        CohesionAcc.y = t1245;
                                        CohesionAcc.z = t1243 - t1239->z;
                                        if (!this->isFlying) {
                                            CohesionAcc.y = 0.0f;
                                        }
                                        float t1246 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                        float t1247 = t1246 * xrsqrt(t1246);
                                        float t1248 = this->flockingParameters->maxAcc;
                                        float t1249 = this->flockingParameters->cohesionMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t1248, CohesionAcc, t1247, t1249)) {
                                            zNPCSteeringFlockingParams *t1250 = this->flockingParameters;
                                            if (t1250->wanderOn) {
                                                float t1251 = xVec3::m_Null.y;
                                                float t1252 = xVec3::m_Null.z;
                                                WanderAcc.x = xVec3::m_Null.x;
                                                WanderAcc.y = t1251;
                                                WanderAcc.z = t1252;
                                                unsigned int t1253 = steeringDynamics.curFlockerNum;
                                                float t1254 = dt * t1250->wanderJitterPerSec;
                                                float t1255 = xrand_GenRandFloat();
                                                int t1256 = this->isFlying;
                                                tmp1.x = t1255 * 1.0f + (1.0f - t1255) * -1.0f;
                                                float v19;
                                                if (t1256) {
                                                    float t1257 = xrand_GenRandFloat();
                                                    float t1258 = t1257 * 1.0f + (1.0f - t1257) * -1.0f;
                                                    v19 = t1258;
                                                } else {
                                                    v19 = 0.0f;
                                                }
                                                tmp1.y = v19;
                                                float t1259 = xrand_GenRandFloat();
                                                float t1260 = tmp1.x * t1254;
                                                float t1261 = tmp1.y;
                                                float t1262 = this->wanderTarget[t1253].x + t1260;
                                                float t1263 = (1.0f - t1259) * -1.0f;
                                                this->wanderTarget[t1253].x = t1262;
                                                float t1264 = t1261 * t1254;
                                                float t1265 = this->wanderTarget[t1253].y;
                                                float t1266 = t1259 * 1.0f + t1263;
                                                tmp1.y = t1264;
                                                float t1267 = t1265 + t1264;
                                                tmp1.x = t1260;
                                                float t1268 = t1266 * t1254;
                                                this->wanderTarget[t1253].y = t1267;
                                                float t1269 = this->wanderTarget[t1253].z;
                                                float t1270 = t1262 * t1262 + t1267 * t1267;
                                                tmp1.z = t1268;
                                                float t1271 = t1269 + t1268;
                                                this->wanderTarget[t1253].z = t1271;
                                                float t1272 = t1271 * t1271 + t1270;
                                                float t1273 = 1.0f / (t1272 * xrsqrt(t1272));
                                                float t1274 = this->wanderTarget[t1253].x * t1273;
                                                this->wanderTarget[t1253].x = t1274;
                                                float t1275 = this->wanderTarget[t1253].y * t1273;
                                                this->wanderTarget[t1253].y = t1275;
                                                float t1276 = this->wanderTarget[t1253].z * t1273;
                                                this->wanderTarget[t1253].z = t1276;
                                                float t1277 = this->flockingParameters->wanderRadius;
                                                float t1278 = t1275 * t1277;
                                                this->wanderTarget[t1253].x = t1274 * t1277;
                                                float t1279 = t1276 * t1277;
                                                this->wanderTarget[t1253].y = t1278;
                                                this->wanderTarget[t1253].z = t1279;
                                                *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t1253] + 0x8);
                                                xVec3 *t1280 = steeringDynamics.heading;
                                                float t1281 = tmp2.z + this->flockingParameters->wanderDist;
                                                *((int *)&tmp2) = *(int *)&this->wanderTarget[t1253];
                                                float t1282 = t1280->x * t1281;
                                                *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t1253] + 0x4);
                                                float t1283 = tmp2.x;
                                                float t1284 = tmp2.y;
                                                float t1285 = t1280->z * t1283 + t1282;
                                                WanderAcc.y = t1284;
                                                float t1286 = t1284 * t1284;
                                                WanderAcc.x = t1285;
                                                float t1287 = t1285 * t1285 + t1286;
                                                float t1288 = t1280->z;
                                                float t1289 = t1280->x * t1283;
                                                tmp2.z = t1281;
                                                float t1290 = t1288 * t1281 - t1289;
                                                WanderAcc.z = t1290;
                                                float t1291 = t1290 * t1290 + t1287;
                                                float t1292 = t1291 * xrsqrt(t1291);
                                                float t1293 = this->flockingParameters->maxAcc;
                                                float t1294 = this->flockingParameters->wanderMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t1293, WanderAcc, t1292, t1294)) {
                                                    if (this->flockingParameters->seekOn) {
                                                        float t1295 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                        float t1296 = this->flockingParameters->maxAcc;
                                                        float t1297 = this->flockingParameters->seekMultiplier;
                                                        if (!this->AccumulateVec(acc, accMag, t1296, SeekAcc, t1295, t1297)) {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    } else {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->seekOn) {
                                                    float t1298 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t1299 = this->flockingParameters->maxAcc;
                                                    float t1300 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t1299, SeekAcc, t1298, t1300)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        zNPCSteeringFlockingParams *t1301 = this->flockingParameters;
                                        if (t1301->wanderOn) {
                                            float t1302 = xVec3::m_Null.y;
                                            float t1303 = xVec3::m_Null.z;
                                            WanderAcc.x = xVec3::m_Null.x;
                                            WanderAcc.y = t1302;
                                            WanderAcc.z = t1303;
                                            unsigned int t1304 = steeringDynamics.curFlockerNum;
                                            float t1305 = dt * t1301->wanderJitterPerSec;
                                            float t1306 = xrand_GenRandFloat();
                                            int t1307 = this->isFlying;
                                            tmp1.x = t1306 * 1.0f + (1.0f - t1306) * -1.0f;
                                            float v20;
                                            if (t1307) {
                                                float t1308 = xrand_GenRandFloat();
                                                float t1309 = t1308 * 1.0f + (1.0f - t1308) * -1.0f;
                                                v20 = t1309;
                                            } else {
                                                v20 = 0.0f;
                                            }
                                            tmp1.y = v20;
                                            float t1310 = xrand_GenRandFloat();
                                            float t1311 = tmp1.x * t1305;
                                            float t1312 = tmp1.y;
                                            float t1313 = this->wanderTarget[t1304].x + t1311;
                                            float t1314 = (1.0f - t1310) * -1.0f;
                                            this->wanderTarget[t1304].x = t1313;
                                            float t1315 = t1312 * t1305;
                                            float t1316 = this->wanderTarget[t1304].y;
                                            float t1317 = t1310 * 1.0f + t1314;
                                            tmp1.y = t1315;
                                            float t1318 = t1316 + t1315;
                                            tmp1.x = t1311;
                                            float t1319 = t1317 * t1305;
                                            this->wanderTarget[t1304].y = t1318;
                                            float t1320 = this->wanderTarget[t1304].z;
                                            float t1321 = t1313 * t1313 + t1318 * t1318;
                                            tmp1.z = t1319;
                                            float t1322 = t1320 + t1319;
                                            this->wanderTarget[t1304].z = t1322;
                                            float t1323 = t1322 * t1322 + t1321;
                                            float t1324 = 1.0f / (t1323 * xrsqrt(t1323));
                                            float t1325 = this->wanderTarget[t1304].x * t1324;
                                            this->wanderTarget[t1304].x = t1325;
                                            float t1326 = this->wanderTarget[t1304].y * t1324;
                                            this->wanderTarget[t1304].y = t1326;
                                            float t1327 = this->wanderTarget[t1304].z * t1324;
                                            this->wanderTarget[t1304].z = t1327;
                                            float t1328 = this->flockingParameters->wanderRadius;
                                            float t1329 = t1326 * t1328;
                                            this->wanderTarget[t1304].x = t1325 * t1328;
                                            float t1330 = t1327 * t1328;
                                            this->wanderTarget[t1304].y = t1329;
                                            this->wanderTarget[t1304].z = t1330;
                                            *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t1304] + 0x8);
                                            xVec3 *t1331 = steeringDynamics.heading;
                                            float t1332 = tmp2.z + this->flockingParameters->wanderDist;
                                            *((int *)&tmp2) = *(int *)&this->wanderTarget[t1304];
                                            float t1333 = t1331->x * t1332;
                                            *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t1304] + 0x4);
                                            float t1334 = tmp2.x;
                                            float t1335 = tmp2.y;
                                            float t1336 = t1331->z * t1334 + t1333;
                                            WanderAcc.y = t1335;
                                            float t1337 = t1335 * t1335;
                                            WanderAcc.x = t1336;
                                            float t1338 = t1336 * t1336 + t1337;
                                            float t1339 = t1331->z;
                                            float t1340 = t1331->x * t1334;
                                            tmp2.z = t1332;
                                            float t1341 = t1339 * t1332 - t1340;
                                            WanderAcc.z = t1341;
                                            float t1342 = t1341 * t1341 + t1338;
                                            float t1343 = t1342 * xrsqrt(t1342);
                                            float t1344 = this->flockingParameters->maxAcc;
                                            float t1345 = this->flockingParameters->wanderMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t1344, WanderAcc, t1343, t1345)) {
                                                if (this->flockingParameters->seekOn) {
                                                    float t1346 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t1347 = this->flockingParameters->maxAcc;
                                                    float t1348 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t1347, SeekAcc, t1346, t1348)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->seekOn) {
                                                float t1349 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t1350 = this->flockingParameters->maxAcc;
                                                float t1351 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t1350, SeekAcc, t1349, t1351)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (this->flockingParameters->alignmentOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                float t1352 = xVec3::m_Null.y;
                                float t1353 = xVec3::m_Null.z;
                                AlignmentAcc.x = xVec3::m_Null.x;
                                AlignmentAcc.y = t1352;
                                AlignmentAcc.z = t1353;
                                xVec3 *t1354 = steeringDynamics.heading;
                                float t1355 = this->flockingAlignment.x - t1354->x;
                                AlignmentAcc.x = t1355;
                                float t1356 = this->flockingAlignment.y - t1354->y;
                                AlignmentAcc.y = t1356;
                                float t1357 = t1355 * t1355 + t1356 * t1356;
                                float t1358 = this->flockingAlignment.z - t1354->z;
                                AlignmentAcc.z = t1358;
                                float t1359 = t1358 * t1358 + t1357;
                                float t1360 = t1359 * xrsqrt(t1359);
                                AlignmentAcc.y = 0.0f;
                                float t1361 = this->flockingParameters->maxAcc;
                                float t1362 = this->flockingParameters->alignmentMultiplier;
                                if (!this->AccumulateVec(acc, accMag, t1361, AlignmentAcc, t1360, t1362)) {
                                    if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                        float t1363 = xVec3::m_Null.y;
                                        float t1364 = xVec3::m_Null.z;
                                        CohesionAcc.x = xVec3::m_Null.x;
                                        CohesionAcc.y = t1363;
                                        CohesionAcc.z = t1364;
                                        float t1365 = this->flockingCenter.y - steeringDynamics.pos->y;
                                        float t1366 = this->flockingCenter.x - steeringDynamics.pos->x;
                                        float t1367 = t1365 * t1365;
                                        float t1368 = this->flockingCenter.z - steeringDynamics.pos->z;
                                        tmp3.x = t1366;
                                        float t1369 = t1366 * t1366 + t1367;
                                        tmp3.y = t1365;
                                        tmp3.z = t1368;
                                        float t1370 = t1368 * t1368 + t1369;
                                        float t1371 = t1370 * xrsqrt(t1370);
                                        if (t1371 < 1e-05f) {
                                            float t1372 = xVec3::m_UnitAxisZ.y;
                                            float t1373 = xVec3::m_UnitAxisZ.z;
                                            tmp3.x = xVec3::m_UnitAxisZ.x;
                                            tmp3.y = t1372;
                                            tmp3.z = t1373;
                                        } else {
                                            float t1374 = 1.0f / t1371;
                                            float t1375 = tmp3.y * t1374;
                                            float t1376 = tmp3.z * t1374;
                                            tmp3.x = tmp3.x * t1374;
                                            tmp3.y = t1375;
                                            tmp3.z = t1376;
                                        }
                                        xVec3 *t1377 = steeringDynamics.vel;
                                        float t1378 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                        float t1379 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                        float t1380 = t1378 - t1377->x;
                                        float t1381 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                        tmp3.x = t1378;
                                        CohesionAcc.x = t1380;
                                        float t1382 = t1377->y;
                                        tmp3.y = t1379;
                                        float t1383 = t1379 - t1382;
                                        tmp3.z = t1381;
                                        CohesionAcc.y = t1383;
                                        CohesionAcc.z = t1381 - t1377->z;
                                        if (!this->isFlying) {
                                            CohesionAcc.y = 0.0f;
                                        }
                                        float t1384 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                        float t1385 = t1384 * xrsqrt(t1384);
                                        float t1386 = this->flockingParameters->maxAcc;
                                        float t1387 = this->flockingParameters->cohesionMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t1386, CohesionAcc, t1385, t1387)) {
                                            zNPCSteeringFlockingParams *t1388 = this->flockingParameters;
                                            if (t1388->wanderOn) {
                                                float t1389 = xVec3::m_Null.y;
                                                float t1390 = xVec3::m_Null.z;
                                                WanderAcc.x = xVec3::m_Null.x;
                                                WanderAcc.y = t1389;
                                                WanderAcc.z = t1390;
                                                unsigned int t1391 = steeringDynamics.curFlockerNum;
                                                float t1392 = dt * t1388->wanderJitterPerSec;
                                                float t1393 = xrand_GenRandFloat();
                                                int t1394 = this->isFlying;
                                                tmp1.x = t1393 * 1.0f + (1.0f - t1393) * -1.0f;
                                                float v21;
                                                if (t1394) {
                                                    float t1395 = xrand_GenRandFloat();
                                                    float t1396 = t1395 * 1.0f + (1.0f - t1395) * -1.0f;
                                                    v21 = t1396;
                                                } else {
                                                    v21 = 0.0f;
                                                }
                                                tmp1.y = v21;
                                                float t1397 = xrand_GenRandFloat();
                                                float t1398 = tmp1.x * t1392;
                                                float t1399 = tmp1.y;
                                                float t1400 = this->wanderTarget[t1391].x + t1398;
                                                float t1401 = (1.0f - t1397) * -1.0f;
                                                this->wanderTarget[t1391].x = t1400;
                                                float t1402 = t1399 * t1392;
                                                float t1403 = this->wanderTarget[t1391].y;
                                                float t1404 = t1397 * 1.0f + t1401;
                                                tmp1.y = t1402;
                                                float t1405 = t1403 + t1402;
                                                tmp1.x = t1398;
                                                float t1406 = t1404 * t1392;
                                                this->wanderTarget[t1391].y = t1405;
                                                float t1407 = this->wanderTarget[t1391].z;
                                                float t1408 = t1400 * t1400 + t1405 * t1405;
                                                tmp1.z = t1406;
                                                float t1409 = t1407 + t1406;
                                                this->wanderTarget[t1391].z = t1409;
                                                float t1410 = t1409 * t1409 + t1408;
                                                float t1411 = 1.0f / (t1410 * xrsqrt(t1410));
                                                float t1412 = this->wanderTarget[t1391].x * t1411;
                                                this->wanderTarget[t1391].x = t1412;
                                                float t1413 = this->wanderTarget[t1391].y * t1411;
                                                this->wanderTarget[t1391].y = t1413;
                                                float t1414 = this->wanderTarget[t1391].z * t1411;
                                                this->wanderTarget[t1391].z = t1414;
                                                float t1415 = this->flockingParameters->wanderRadius;
                                                float t1416 = t1413 * t1415;
                                                this->wanderTarget[t1391].x = t1412 * t1415;
                                                float t1417 = t1414 * t1415;
                                                this->wanderTarget[t1391].y = t1416;
                                                this->wanderTarget[t1391].z = t1417;
                                                *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t1391] + 0x8);
                                                xVec3 *t1418 = steeringDynamics.heading;
                                                float t1419 = tmp2.z + this->flockingParameters->wanderDist;
                                                *((int *)&tmp2) = *(int *)&this->wanderTarget[t1391];
                                                float t1420 = t1418->x * t1419;
                                                *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t1391] + 0x4);
                                                float t1421 = tmp2.x;
                                                float t1422 = tmp2.y;
                                                float t1423 = t1418->z * t1421 + t1420;
                                                WanderAcc.y = t1422;
                                                float t1424 = t1422 * t1422;
                                                WanderAcc.x = t1423;
                                                float t1425 = t1423 * t1423 + t1424;
                                                float t1426 = t1418->z;
                                                float t1427 = t1418->x * t1421;
                                                tmp2.z = t1419;
                                                float t1428 = t1426 * t1419 - t1427;
                                                WanderAcc.z = t1428;
                                                float t1429 = t1428 * t1428 + t1425;
                                                float t1430 = t1429 * xrsqrt(t1429);
                                                float t1431 = this->flockingParameters->maxAcc;
                                                float t1432 = this->flockingParameters->wanderMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t1431, WanderAcc, t1430, t1432)) {
                                                    if (this->flockingParameters->seekOn) {
                                                        float t1433 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                        float t1434 = this->flockingParameters->maxAcc;
                                                        float t1435 = this->flockingParameters->seekMultiplier;
                                                        if (!this->AccumulateVec(acc, accMag, t1434, SeekAcc, t1433, t1435)) {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    } else {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->seekOn) {
                                                    float t1436 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t1437 = this->flockingParameters->maxAcc;
                                                    float t1438 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t1437, SeekAcc, t1436, t1438)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        zNPCSteeringFlockingParams *t1439 = this->flockingParameters;
                                        if (t1439->wanderOn) {
                                            float t1440 = xVec3::m_Null.y;
                                            float t1441 = xVec3::m_Null.z;
                                            WanderAcc.x = xVec3::m_Null.x;
                                            WanderAcc.y = t1440;
                                            WanderAcc.z = t1441;
                                            unsigned int t1442 = steeringDynamics.curFlockerNum;
                                            float t1443 = dt * t1439->wanderJitterPerSec;
                                            float t1444 = xrand_GenRandFloat();
                                            int t1445 = this->isFlying;
                                            tmp1.x = t1444 * 1.0f + (1.0f - t1444) * -1.0f;
                                            float v22;
                                            if (t1445) {
                                                float t1446 = xrand_GenRandFloat();
                                                float t1447 = t1446 * 1.0f + (1.0f - t1446) * -1.0f;
                                                v22 = t1447;
                                            } else {
                                                v22 = 0.0f;
                                            }
                                            tmp1.y = v22;
                                            float t1448 = xrand_GenRandFloat();
                                            float t1449 = tmp1.x * t1443;
                                            float t1450 = tmp1.y;
                                            float t1451 = this->wanderTarget[t1442].x + t1449;
                                            float t1452 = (1.0f - t1448) * -1.0f;
                                            this->wanderTarget[t1442].x = t1451;
                                            float t1453 = t1450 * t1443;
                                            float t1454 = this->wanderTarget[t1442].y;
                                            float t1455 = t1448 * 1.0f + t1452;
                                            tmp1.y = t1453;
                                            float t1456 = t1454 + t1453;
                                            tmp1.x = t1449;
                                            float t1457 = t1455 * t1443;
                                            this->wanderTarget[t1442].y = t1456;
                                            float t1458 = this->wanderTarget[t1442].z;
                                            float t1459 = t1451 * t1451 + t1456 * t1456;
                                            tmp1.z = t1457;
                                            float t1460 = t1458 + t1457;
                                            this->wanderTarget[t1442].z = t1460;
                                            float t1461 = t1460 * t1460 + t1459;
                                            float t1462 = 1.0f / (t1461 * xrsqrt(t1461));
                                            float t1463 = this->wanderTarget[t1442].x * t1462;
                                            this->wanderTarget[t1442].x = t1463;
                                            float t1464 = this->wanderTarget[t1442].y * t1462;
                                            this->wanderTarget[t1442].y = t1464;
                                            float t1465 = this->wanderTarget[t1442].z * t1462;
                                            this->wanderTarget[t1442].z = t1465;
                                            float t1466 = this->flockingParameters->wanderRadius;
                                            float t1467 = t1464 * t1466;
                                            this->wanderTarget[t1442].x = t1463 * t1466;
                                            float t1468 = t1465 * t1466;
                                            this->wanderTarget[t1442].y = t1467;
                                            this->wanderTarget[t1442].z = t1468;
                                            *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t1442] + 0x8);
                                            xVec3 *t1469 = steeringDynamics.heading;
                                            float t1470 = tmp2.z + this->flockingParameters->wanderDist;
                                            *((int *)&tmp2) = *(int *)&this->wanderTarget[t1442];
                                            float t1471 = t1469->x * t1470;
                                            *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t1442] + 0x4);
                                            float t1472 = tmp2.x;
                                            float t1473 = tmp2.y;
                                            float t1474 = t1469->z * t1472 + t1471;
                                            WanderAcc.y = t1473;
                                            float t1475 = t1473 * t1473;
                                            WanderAcc.x = t1474;
                                            float t1476 = t1474 * t1474 + t1475;
                                            float t1477 = t1469->z;
                                            float t1478 = t1469->x * t1472;
                                            tmp2.z = t1470;
                                            float t1479 = t1477 * t1470 - t1478;
                                            WanderAcc.z = t1479;
                                            float t1480 = t1479 * t1479 + t1476;
                                            float t1481 = t1480 * xrsqrt(t1480);
                                            float t1482 = this->flockingParameters->maxAcc;
                                            float t1483 = this->flockingParameters->wanderMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t1482, WanderAcc, t1481, t1483)) {
                                                if (this->flockingParameters->seekOn) {
                                                    float t1484 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t1485 = this->flockingParameters->maxAcc;
                                                    float t1486 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t1485, SeekAcc, t1484, t1486)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->seekOn) {
                                                float t1487 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t1488 = this->flockingParameters->maxAcc;
                                                float t1489 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t1488, SeekAcc, t1487, t1489)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                    float t1490 = xVec3::m_Null.y;
                                    float t1491 = xVec3::m_Null.z;
                                    CohesionAcc.x = xVec3::m_Null.x;
                                    CohesionAcc.y = t1490;
                                    CohesionAcc.z = t1491;
                                    float t1492 = this->flockingCenter.y - steeringDynamics.pos->y;
                                    float t1493 = this->flockingCenter.x - steeringDynamics.pos->x;
                                    float t1494 = t1492 * t1492;
                                    float t1495 = this->flockingCenter.z - steeringDynamics.pos->z;
                                    tmp3.x = t1493;
                                    float t1496 = t1493 * t1493 + t1494;
                                    tmp3.y = t1492;
                                    tmp3.z = t1495;
                                    float t1497 = t1495 * t1495 + t1496;
                                    float t1498 = t1497 * xrsqrt(t1497);
                                    if (t1498 < 1e-05f) {
                                        float t1499 = xVec3::m_UnitAxisZ.y;
                                        float t1500 = xVec3::m_UnitAxisZ.z;
                                        tmp3.x = xVec3::m_UnitAxisZ.x;
                                        tmp3.y = t1499;
                                        tmp3.z = t1500;
                                    } else {
                                        float t1501 = 1.0f / t1498;
                                        float t1502 = tmp3.y * t1501;
                                        float t1503 = tmp3.z * t1501;
                                        tmp3.x = tmp3.x * t1501;
                                        tmp3.y = t1502;
                                        tmp3.z = t1503;
                                    }
                                    xVec3 *t1504 = steeringDynamics.vel;
                                    float t1505 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                    float t1506 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                    float t1507 = t1505 - t1504->x;
                                    float t1508 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                    tmp3.x = t1505;
                                    CohesionAcc.x = t1507;
                                    float t1509 = t1504->y;
                                    tmp3.y = t1506;
                                    float t1510 = t1506 - t1509;
                                    tmp3.z = t1508;
                                    CohesionAcc.y = t1510;
                                    CohesionAcc.z = t1508 - t1504->z;
                                    if (!this->isFlying) {
                                        CohesionAcc.y = 0.0f;
                                    }
                                    float t1511 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                    float t1512 = t1511 * xrsqrt(t1511);
                                    float t1513 = this->flockingParameters->maxAcc;
                                    float t1514 = this->flockingParameters->cohesionMultiplier;
                                    if (!this->AccumulateVec(acc, accMag, t1513, CohesionAcc, t1512, t1514)) {
                                        zNPCSteeringFlockingParams *t1515 = this->flockingParameters;
                                        if (t1515->wanderOn) {
                                            float t1516 = xVec3::m_Null.y;
                                            float t1517 = xVec3::m_Null.z;
                                            WanderAcc.x = xVec3::m_Null.x;
                                            WanderAcc.y = t1516;
                                            WanderAcc.z = t1517;
                                            unsigned int t1518 = steeringDynamics.curFlockerNum;
                                            float t1519 = dt * t1515->wanderJitterPerSec;
                                            float t1520 = xrand_GenRandFloat();
                                            int t1521 = this->isFlying;
                                            tmp1.x = t1520 * 1.0f + (1.0f - t1520) * -1.0f;
                                            float v23;
                                            if (t1521) {
                                                float t1522 = xrand_GenRandFloat();
                                                float t1523 = t1522 * 1.0f + (1.0f - t1522) * -1.0f;
                                                v23 = t1523;
                                            } else {
                                                v23 = 0.0f;
                                            }
                                            tmp1.y = v23;
                                            float t1524 = xrand_GenRandFloat();
                                            float t1525 = tmp1.x * t1519;
                                            float t1526 = tmp1.y;
                                            float t1527 = this->wanderTarget[t1518].x + t1525;
                                            float t1528 = (1.0f - t1524) * -1.0f;
                                            this->wanderTarget[t1518].x = t1527;
                                            float t1529 = t1526 * t1519;
                                            float t1530 = this->wanderTarget[t1518].y;
                                            float t1531 = t1524 * 1.0f + t1528;
                                            tmp1.y = t1529;
                                            float t1532 = t1530 + t1529;
                                            tmp1.x = t1525;
                                            float t1533 = t1531 * t1519;
                                            this->wanderTarget[t1518].y = t1532;
                                            float t1534 = this->wanderTarget[t1518].z;
                                            float t1535 = t1527 * t1527 + t1532 * t1532;
                                            tmp1.z = t1533;
                                            float t1536 = t1534 + t1533;
                                            this->wanderTarget[t1518].z = t1536;
                                            float t1537 = t1536 * t1536 + t1535;
                                            float t1538 = 1.0f / (t1537 * xrsqrt(t1537));
                                            float t1539 = this->wanderTarget[t1518].x * t1538;
                                            this->wanderTarget[t1518].x = t1539;
                                            float t1540 = this->wanderTarget[t1518].y * t1538;
                                            this->wanderTarget[t1518].y = t1540;
                                            float t1541 = this->wanderTarget[t1518].z * t1538;
                                            this->wanderTarget[t1518].z = t1541;
                                            float t1542 = this->flockingParameters->wanderRadius;
                                            float t1543 = t1540 * t1542;
                                            this->wanderTarget[t1518].x = t1539 * t1542;
                                            float t1544 = t1541 * t1542;
                                            this->wanderTarget[t1518].y = t1543;
                                            this->wanderTarget[t1518].z = t1544;
                                            *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t1518] + 0x8);
                                            xVec3 *t1545 = steeringDynamics.heading;
                                            float t1546 = tmp2.z + this->flockingParameters->wanderDist;
                                            *((int *)&tmp2) = *(int *)&this->wanderTarget[t1518];
                                            float t1547 = t1545->x * t1546;
                                            *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t1518] + 0x4);
                                            float t1548 = tmp2.x;
                                            float t1549 = tmp2.y;
                                            float t1550 = t1545->z * t1548 + t1547;
                                            WanderAcc.y = t1549;
                                            float t1551 = t1549 * t1549;
                                            WanderAcc.x = t1550;
                                            float t1552 = t1550 * t1550 + t1551;
                                            float t1553 = t1545->z;
                                            float t1554 = t1545->x * t1548;
                                            tmp2.z = t1546;
                                            float t1555 = t1553 * t1546 - t1554;
                                            WanderAcc.z = t1555;
                                            float t1556 = t1555 * t1555 + t1552;
                                            float t1557 = t1556 * xrsqrt(t1556);
                                            float t1558 = this->flockingParameters->maxAcc;
                                            float t1559 = this->flockingParameters->wanderMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t1558, WanderAcc, t1557, t1559)) {
                                                if (this->flockingParameters->seekOn) {
                                                    float t1560 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t1561 = this->flockingParameters->maxAcc;
                                                    float t1562 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t1561, SeekAcc, t1560, t1562)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->seekOn) {
                                                float t1563 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t1564 = this->flockingParameters->maxAcc;
                                                float t1565 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t1564, SeekAcc, t1563, t1565)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    zNPCSteeringFlockingParams *t1566 = this->flockingParameters;
                                    if (t1566->wanderOn) {
                                        float t1567 = xVec3::m_Null.y;
                                        float t1568 = xVec3::m_Null.z;
                                        WanderAcc.x = xVec3::m_Null.x;
                                        WanderAcc.y = t1567;
                                        WanderAcc.z = t1568;
                                        unsigned int t1569 = steeringDynamics.curFlockerNum;
                                        float t1570 = dt * t1566->wanderJitterPerSec;
                                        float t1571 = xrand_GenRandFloat();
                                        int t1572 = this->isFlying;
                                        tmp1.x = t1571 * 1.0f + (1.0f - t1571) * -1.0f;
                                        float v24;
                                        if (t1572) {
                                            float t1573 = xrand_GenRandFloat();
                                            float t1574 = t1573 * 1.0f + (1.0f - t1573) * -1.0f;
                                            v24 = t1574;
                                        } else {
                                            v24 = 0.0f;
                                        }
                                        tmp1.y = v24;
                                        float t1575 = xrand_GenRandFloat();
                                        float t1576 = tmp1.x * t1570;
                                        float t1577 = tmp1.y;
                                        float t1578 = this->wanderTarget[t1569].x + t1576;
                                        float t1579 = (1.0f - t1575) * -1.0f;
                                        this->wanderTarget[t1569].x = t1578;
                                        float t1580 = t1577 * t1570;
                                        float t1581 = this->wanderTarget[t1569].y;
                                        float t1582 = t1575 * 1.0f + t1579;
                                        tmp1.y = t1580;
                                        float t1583 = t1581 + t1580;
                                        tmp1.x = t1576;
                                        float t1584 = t1582 * t1570;
                                        this->wanderTarget[t1569].y = t1583;
                                        float t1585 = this->wanderTarget[t1569].z;
                                        float t1586 = t1578 * t1578 + t1583 * t1583;
                                        tmp1.z = t1584;
                                        float t1587 = t1585 + t1584;
                                        this->wanderTarget[t1569].z = t1587;
                                        float t1588 = t1587 * t1587 + t1586;
                                        float t1589 = 1.0f / (t1588 * xrsqrt(t1588));
                                        float t1590 = this->wanderTarget[t1569].x * t1589;
                                        this->wanderTarget[t1569].x = t1590;
                                        float t1591 = this->wanderTarget[t1569].y * t1589;
                                        this->wanderTarget[t1569].y = t1591;
                                        float t1592 = this->wanderTarget[t1569].z * t1589;
                                        this->wanderTarget[t1569].z = t1592;
                                        float t1593 = this->flockingParameters->wanderRadius;
                                        float t1594 = t1591 * t1593;
                                        this->wanderTarget[t1569].x = t1590 * t1593;
                                        float t1595 = t1592 * t1593;
                                        this->wanderTarget[t1569].y = t1594;
                                        this->wanderTarget[t1569].z = t1595;
                                        *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t1569] + 0x8);
                                        xVec3 *t1596 = steeringDynamics.heading;
                                        float t1597 = tmp2.z + this->flockingParameters->wanderDist;
                                        *((int *)&tmp2) = *(int *)&this->wanderTarget[t1569];
                                        float t1598 = t1596->x * t1597;
                                        *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t1569] + 0x4);
                                        float t1599 = tmp2.x;
                                        float t1600 = tmp2.y;
                                        float t1601 = t1596->z * t1599 + t1598;
                                        WanderAcc.y = t1600;
                                        float t1602 = t1600 * t1600;
                                        WanderAcc.x = t1601;
                                        float t1603 = t1601 * t1601 + t1602;
                                        float t1604 = t1596->z;
                                        float t1605 = t1596->x * t1599;
                                        tmp2.z = t1597;
                                        float t1606 = t1604 * t1597 - t1605;
                                        WanderAcc.z = t1606;
                                        float t1607 = t1606 * t1606 + t1603;
                                        float t1608 = t1607 * xrsqrt(t1607);
                                        float t1609 = this->flockingParameters->maxAcc;
                                        float t1610 = this->flockingParameters->wanderMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t1609, WanderAcc, t1608, t1610)) {
                                            if (this->flockingParameters->seekOn) {
                                                float t1611 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t1612 = this->flockingParameters->maxAcc;
                                                float t1613 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t1612, SeekAcc, t1611, t1613)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    } else {
                                        if (this->flockingParameters->seekOn) {
                                            float t1614 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                            float t1615 = this->flockingParameters->maxAcc;
                                            float t1616 = this->flockingParameters->seekMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t1615, SeekAcc, t1614, t1616)) {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (this->flockingParameters->playerAvoianceOn) {
                        float t1617 = this->GetPlayerAvoidanceAcc(PlayerAvoidanceAcc, steeringDynamics, dt);
                        float t1618 = this->flockingParameters->maxAcc;
                        float t1619 = this->flockingParameters->playerAvoidanceMultiplier;
                        if (!this->AccumulateVec(acc, accMag, t1618, PlayerAvoidanceAcc, t1617, t1619)) {
                            if (this->flockingParameters->alignmentOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                float t1620 = xVec3::m_Null.y;
                                float t1621 = xVec3::m_Null.z;
                                AlignmentAcc.x = xVec3::m_Null.x;
                                AlignmentAcc.y = t1620;
                                AlignmentAcc.z = t1621;
                                xVec3 *t1622 = steeringDynamics.heading;
                                float t1623 = this->flockingAlignment.x - t1622->x;
                                AlignmentAcc.x = t1623;
                                float t1624 = this->flockingAlignment.y - t1622->y;
                                AlignmentAcc.y = t1624;
                                float t1625 = t1623 * t1623 + t1624 * t1624;
                                float t1626 = this->flockingAlignment.z - t1622->z;
                                AlignmentAcc.z = t1626;
                                float t1627 = t1626 * t1626 + t1625;
                                float t1628 = t1627 * xrsqrt(t1627);
                                AlignmentAcc.y = 0.0f;
                                float t1629 = this->flockingParameters->maxAcc;
                                float t1630 = this->flockingParameters->alignmentMultiplier;
                                if (!this->AccumulateVec(acc, accMag, t1629, AlignmentAcc, t1628, t1630)) {
                                    if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                        float t1631 = xVec3::m_Null.y;
                                        float t1632 = xVec3::m_Null.z;
                                        CohesionAcc.x = xVec3::m_Null.x;
                                        CohesionAcc.y = t1631;
                                        CohesionAcc.z = t1632;
                                        float t1633 = this->flockingCenter.y - steeringDynamics.pos->y;
                                        float t1634 = this->flockingCenter.x - steeringDynamics.pos->x;
                                        float t1635 = t1633 * t1633;
                                        float t1636 = this->flockingCenter.z - steeringDynamics.pos->z;
                                        tmp3.x = t1634;
                                        float t1637 = t1634 * t1634 + t1635;
                                        tmp3.y = t1633;
                                        tmp3.z = t1636;
                                        float t1638 = t1636 * t1636 + t1637;
                                        float t1639 = t1638 * xrsqrt(t1638);
                                        if (t1639 < 1e-05f) {
                                            float t1640 = xVec3::m_UnitAxisZ.y;
                                            float t1641 = xVec3::m_UnitAxisZ.z;
                                            tmp3.x = xVec3::m_UnitAxisZ.x;
                                            tmp3.y = t1640;
                                            tmp3.z = t1641;
                                        } else {
                                            float t1642 = 1.0f / t1639;
                                            float t1643 = tmp3.y * t1642;
                                            float t1644 = tmp3.z * t1642;
                                            tmp3.x = tmp3.x * t1642;
                                            tmp3.y = t1643;
                                            tmp3.z = t1644;
                                        }
                                        xVec3 *t1645 = steeringDynamics.vel;
                                        float t1646 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                        float t1647 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                        float t1648 = t1646 - t1645->x;
                                        float t1649 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                        tmp3.x = t1646;
                                        CohesionAcc.x = t1648;
                                        float t1650 = t1645->y;
                                        tmp3.y = t1647;
                                        float t1651 = t1647 - t1650;
                                        tmp3.z = t1649;
                                        CohesionAcc.y = t1651;
                                        CohesionAcc.z = t1649 - t1645->z;
                                        if (!this->isFlying) {
                                            CohesionAcc.y = 0.0f;
                                        }
                                        float t1652 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                        float t1653 = t1652 * xrsqrt(t1652);
                                        float t1654 = this->flockingParameters->maxAcc;
                                        float t1655 = this->flockingParameters->cohesionMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t1654, CohesionAcc, t1653, t1655)) {
                                            zNPCSteeringFlockingParams *t1656 = this->flockingParameters;
                                            if (t1656->wanderOn) {
                                                float t1657 = xVec3::m_Null.y;
                                                float t1658 = xVec3::m_Null.z;
                                                WanderAcc.x = xVec3::m_Null.x;
                                                WanderAcc.y = t1657;
                                                WanderAcc.z = t1658;
                                                unsigned int t1659 = steeringDynamics.curFlockerNum;
                                                float t1660 = dt * t1656->wanderJitterPerSec;
                                                float t1661 = xrand_GenRandFloat();
                                                int t1662 = this->isFlying;
                                                tmp1.x = t1661 * 1.0f + (1.0f - t1661) * -1.0f;
                                                float v25;
                                                if (t1662) {
                                                    float t1663 = xrand_GenRandFloat();
                                                    float t1664 = t1663 * 1.0f + (1.0f - t1663) * -1.0f;
                                                    v25 = t1664;
                                                } else {
                                                    v25 = 0.0f;
                                                }
                                                tmp1.y = v25;
                                                float t1665 = xrand_GenRandFloat();
                                                float t1666 = tmp1.x * t1660;
                                                float t1667 = tmp1.y;
                                                float t1668 = this->wanderTarget[t1659].x + t1666;
                                                float t1669 = (1.0f - t1665) * -1.0f;
                                                this->wanderTarget[t1659].x = t1668;
                                                float t1670 = t1667 * t1660;
                                                float t1671 = this->wanderTarget[t1659].y;
                                                float t1672 = t1665 * 1.0f + t1669;
                                                tmp1.y = t1670;
                                                float t1673 = t1671 + t1670;
                                                tmp1.x = t1666;
                                                float t1674 = t1672 * t1660;
                                                this->wanderTarget[t1659].y = t1673;
                                                float t1675 = this->wanderTarget[t1659].z;
                                                float t1676 = t1668 * t1668 + t1673 * t1673;
                                                tmp1.z = t1674;
                                                float t1677 = t1675 + t1674;
                                                this->wanderTarget[t1659].z = t1677;
                                                float t1678 = t1677 * t1677 + t1676;
                                                float t1679 = 1.0f / (t1678 * xrsqrt(t1678));
                                                float t1680 = this->wanderTarget[t1659].x * t1679;
                                                this->wanderTarget[t1659].x = t1680;
                                                float t1681 = this->wanderTarget[t1659].y * t1679;
                                                this->wanderTarget[t1659].y = t1681;
                                                float t1682 = this->wanderTarget[t1659].z * t1679;
                                                this->wanderTarget[t1659].z = t1682;
                                                float t1683 = this->flockingParameters->wanderRadius;
                                                float t1684 = t1681 * t1683;
                                                this->wanderTarget[t1659].x = t1680 * t1683;
                                                float t1685 = t1682 * t1683;
                                                this->wanderTarget[t1659].y = t1684;
                                                this->wanderTarget[t1659].z = t1685;
                                                *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t1659] + 0x8);
                                                xVec3 *t1686 = steeringDynamics.heading;
                                                float t1687 = tmp2.z + this->flockingParameters->wanderDist;
                                                *((int *)&tmp2) = *(int *)&this->wanderTarget[t1659];
                                                float t1688 = t1686->x * t1687;
                                                *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t1659] + 0x4);
                                                float t1689 = tmp2.x;
                                                float t1690 = tmp2.y;
                                                float t1691 = t1686->z * t1689 + t1688;
                                                WanderAcc.y = t1690;
                                                float t1692 = t1690 * t1690;
                                                WanderAcc.x = t1691;
                                                float t1693 = t1691 * t1691 + t1692;
                                                float t1694 = t1686->z;
                                                float t1695 = t1686->x * t1689;
                                                tmp2.z = t1687;
                                                float t1696 = t1694 * t1687 - t1695;
                                                WanderAcc.z = t1696;
                                                float t1697 = t1696 * t1696 + t1693;
                                                float t1698 = t1697 * xrsqrt(t1697);
                                                float t1699 = this->flockingParameters->maxAcc;
                                                float t1700 = this->flockingParameters->wanderMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t1699, WanderAcc, t1698, t1700)) {
                                                    if (this->flockingParameters->seekOn) {
                                                        float t1701 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                        float t1702 = this->flockingParameters->maxAcc;
                                                        float t1703 = this->flockingParameters->seekMultiplier;
                                                        if (!this->AccumulateVec(acc, accMag, t1702, SeekAcc, t1701, t1703)) {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    } else {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->seekOn) {
                                                    float t1704 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t1705 = this->flockingParameters->maxAcc;
                                                    float t1706 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t1705, SeekAcc, t1704, t1706)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        zNPCSteeringFlockingParams *t1707 = this->flockingParameters;
                                        if (t1707->wanderOn) {
                                            float t1708 = xVec3::m_Null.y;
                                            float t1709 = xVec3::m_Null.z;
                                            WanderAcc.x = xVec3::m_Null.x;
                                            WanderAcc.y = t1708;
                                            WanderAcc.z = t1709;
                                            unsigned int t1710 = steeringDynamics.curFlockerNum;
                                            float t1711 = dt * t1707->wanderJitterPerSec;
                                            float t1712 = xrand_GenRandFloat();
                                            int t1713 = this->isFlying;
                                            tmp1.x = t1712 * 1.0f + (1.0f - t1712) * -1.0f;
                                            float v26;
                                            if (t1713) {
                                                float t1714 = xrand_GenRandFloat();
                                                float t1715 = t1714 * 1.0f + (1.0f - t1714) * -1.0f;
                                                v26 = t1715;
                                            } else {
                                                v26 = 0.0f;
                                            }
                                            tmp1.y = v26;
                                            float t1716 = xrand_GenRandFloat();
                                            float t1717 = tmp1.x * t1711;
                                            float t1718 = tmp1.y;
                                            float t1719 = this->wanderTarget[t1710].x + t1717;
                                            float t1720 = (1.0f - t1716) * -1.0f;
                                            this->wanderTarget[t1710].x = t1719;
                                            float t1721 = t1718 * t1711;
                                            float t1722 = this->wanderTarget[t1710].y;
                                            float t1723 = t1716 * 1.0f + t1720;
                                            tmp1.y = t1721;
                                            float t1724 = t1722 + t1721;
                                            tmp1.x = t1717;
                                            float t1725 = t1723 * t1711;
                                            this->wanderTarget[t1710].y = t1724;
                                            float t1726 = this->wanderTarget[t1710].z;
                                            float t1727 = t1719 * t1719 + t1724 * t1724;
                                            tmp1.z = t1725;
                                            float t1728 = t1726 + t1725;
                                            this->wanderTarget[t1710].z = t1728;
                                            float t1729 = t1728 * t1728 + t1727;
                                            float t1730 = 1.0f / (t1729 * xrsqrt(t1729));
                                            float t1731 = this->wanderTarget[t1710].x * t1730;
                                            this->wanderTarget[t1710].x = t1731;
                                            float t1732 = this->wanderTarget[t1710].y * t1730;
                                            this->wanderTarget[t1710].y = t1732;
                                            float t1733 = this->wanderTarget[t1710].z * t1730;
                                            this->wanderTarget[t1710].z = t1733;
                                            float t1734 = this->flockingParameters->wanderRadius;
                                            float t1735 = t1732 * t1734;
                                            this->wanderTarget[t1710].x = t1731 * t1734;
                                            float t1736 = t1733 * t1734;
                                            this->wanderTarget[t1710].y = t1735;
                                            this->wanderTarget[t1710].z = t1736;
                                            *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t1710] + 0x8);
                                            xVec3 *t1737 = steeringDynamics.heading;
                                            float t1738 = tmp2.z + this->flockingParameters->wanderDist;
                                            *((int *)&tmp2) = *(int *)&this->wanderTarget[t1710];
                                            float t1739 = t1737->x * t1738;
                                            *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t1710] + 0x4);
                                            float t1740 = tmp2.x;
                                            float t1741 = tmp2.y;
                                            float t1742 = t1737->z * t1740 + t1739;
                                            WanderAcc.y = t1741;
                                            float t1743 = t1741 * t1741;
                                            WanderAcc.x = t1742;
                                            float t1744 = t1742 * t1742 + t1743;
                                            float t1745 = t1737->z;
                                            float t1746 = t1737->x * t1740;
                                            tmp2.z = t1738;
                                            float t1747 = t1745 * t1738 - t1746;
                                            WanderAcc.z = t1747;
                                            float t1748 = t1747 * t1747 + t1744;
                                            float t1749 = t1748 * xrsqrt(t1748);
                                            float t1750 = this->flockingParameters->maxAcc;
                                            float t1751 = this->flockingParameters->wanderMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t1750, WanderAcc, t1749, t1751)) {
                                                if (this->flockingParameters->seekOn) {
                                                    float t1752 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t1753 = this->flockingParameters->maxAcc;
                                                    float t1754 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t1753, SeekAcc, t1752, t1754)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->seekOn) {
                                                float t1755 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t1756 = this->flockingParameters->maxAcc;
                                                float t1757 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t1756, SeekAcc, t1755, t1757)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                    float t1758 = xVec3::m_Null.y;
                                    float t1759 = xVec3::m_Null.z;
                                    CohesionAcc.x = xVec3::m_Null.x;
                                    CohesionAcc.y = t1758;
                                    CohesionAcc.z = t1759;
                                    float t1760 = this->flockingCenter.y - steeringDynamics.pos->y;
                                    float t1761 = this->flockingCenter.x - steeringDynamics.pos->x;
                                    float t1762 = t1760 * t1760;
                                    float t1763 = this->flockingCenter.z - steeringDynamics.pos->z;
                                    tmp3.x = t1761;
                                    float t1764 = t1761 * t1761 + t1762;
                                    tmp3.y = t1760;
                                    tmp3.z = t1763;
                                    float t1765 = t1763 * t1763 + t1764;
                                    float t1766 = t1765 * xrsqrt(t1765);
                                    if (t1766 < 1e-05f) {
                                        float t1767 = xVec3::m_UnitAxisZ.y;
                                        float t1768 = xVec3::m_UnitAxisZ.z;
                                        tmp3.x = xVec3::m_UnitAxisZ.x;
                                        tmp3.y = t1767;
                                        tmp3.z = t1768;
                                    } else {
                                        float t1769 = 1.0f / t1766;
                                        float t1770 = tmp3.y * t1769;
                                        float t1771 = tmp3.z * t1769;
                                        tmp3.x = tmp3.x * t1769;
                                        tmp3.y = t1770;
                                        tmp3.z = t1771;
                                    }
                                    xVec3 *t1772 = steeringDynamics.vel;
                                    float t1773 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                    float t1774 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                    float t1775 = t1773 - t1772->x;
                                    float t1776 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                    tmp3.x = t1773;
                                    CohesionAcc.x = t1775;
                                    float t1777 = t1772->y;
                                    tmp3.y = t1774;
                                    float t1778 = t1774 - t1777;
                                    tmp3.z = t1776;
                                    CohesionAcc.y = t1778;
                                    CohesionAcc.z = t1776 - t1772->z;
                                    if (!this->isFlying) {
                                        CohesionAcc.y = 0.0f;
                                    }
                                    float t1779 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                    float t1780 = t1779 * xrsqrt(t1779);
                                    float t1781 = this->flockingParameters->maxAcc;
                                    float t1782 = this->flockingParameters->cohesionMultiplier;
                                    if (!this->AccumulateVec(acc, accMag, t1781, CohesionAcc, t1780, t1782)) {
                                        zNPCSteeringFlockingParams *t1783 = this->flockingParameters;
                                        if (t1783->wanderOn) {
                                            float t1784 = xVec3::m_Null.y;
                                            float t1785 = xVec3::m_Null.z;
                                            WanderAcc.x = xVec3::m_Null.x;
                                            WanderAcc.y = t1784;
                                            WanderAcc.z = t1785;
                                            unsigned int t1786 = steeringDynamics.curFlockerNum;
                                            float t1787 = dt * t1783->wanderJitterPerSec;
                                            float t1788 = xrand_GenRandFloat();
                                            int t1789 = this->isFlying;
                                            tmp1.x = t1788 * 1.0f + (1.0f - t1788) * -1.0f;
                                            float v27;
                                            if (t1789) {
                                                float t1790 = xrand_GenRandFloat();
                                                float t1791 = t1790 * 1.0f + (1.0f - t1790) * -1.0f;
                                                v27 = t1791;
                                            } else {
                                                v27 = 0.0f;
                                            }
                                            tmp1.y = v27;
                                            float t1792 = xrand_GenRandFloat();
                                            float t1793 = tmp1.x * t1787;
                                            float t1794 = tmp1.y;
                                            float t1795 = this->wanderTarget[t1786].x + t1793;
                                            float t1796 = (1.0f - t1792) * -1.0f;
                                            this->wanderTarget[t1786].x = t1795;
                                            float t1797 = t1794 * t1787;
                                            float t1798 = this->wanderTarget[t1786].y;
                                            float t1799 = t1792 * 1.0f + t1796;
                                            tmp1.y = t1797;
                                            float t1800 = t1798 + t1797;
                                            tmp1.x = t1793;
                                            float t1801 = t1799 * t1787;
                                            this->wanderTarget[t1786].y = t1800;
                                            float t1802 = this->wanderTarget[t1786].z;
                                            float t1803 = t1795 * t1795 + t1800 * t1800;
                                            tmp1.z = t1801;
                                            float t1804 = t1802 + t1801;
                                            this->wanderTarget[t1786].z = t1804;
                                            float t1805 = t1804 * t1804 + t1803;
                                            float t1806 = 1.0f / (t1805 * xrsqrt(t1805));
                                            float t1807 = this->wanderTarget[t1786].x * t1806;
                                            this->wanderTarget[t1786].x = t1807;
                                            float t1808 = this->wanderTarget[t1786].y * t1806;
                                            this->wanderTarget[t1786].y = t1808;
                                            float t1809 = this->wanderTarget[t1786].z * t1806;
                                            this->wanderTarget[t1786].z = t1809;
                                            float t1810 = this->flockingParameters->wanderRadius;
                                            float t1811 = t1808 * t1810;
                                            this->wanderTarget[t1786].x = t1807 * t1810;
                                            float t1812 = t1809 * t1810;
                                            this->wanderTarget[t1786].y = t1811;
                                            this->wanderTarget[t1786].z = t1812;
                                            *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t1786] + 0x8);
                                            xVec3 *t1813 = steeringDynamics.heading;
                                            float t1814 = tmp2.z + this->flockingParameters->wanderDist;
                                            *((int *)&tmp2) = *(int *)&this->wanderTarget[t1786];
                                            float t1815 = t1813->x * t1814;
                                            *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t1786] + 0x4);
                                            float t1816 = tmp2.x;
                                            float t1817 = tmp2.y;
                                            float t1818 = t1813->z * t1816 + t1815;
                                            WanderAcc.y = t1817;
                                            float t1819 = t1817 * t1817;
                                            WanderAcc.x = t1818;
                                            float t1820 = t1818 * t1818 + t1819;
                                            float t1821 = t1813->z;
                                            float t1822 = t1813->x * t1816;
                                            tmp2.z = t1814;
                                            float t1823 = t1821 * t1814 - t1822;
                                            WanderAcc.z = t1823;
                                            float t1824 = t1823 * t1823 + t1820;
                                            float t1825 = t1824 * xrsqrt(t1824);
                                            float t1826 = this->flockingParameters->maxAcc;
                                            float t1827 = this->flockingParameters->wanderMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t1826, WanderAcc, t1825, t1827)) {
                                                if (this->flockingParameters->seekOn) {
                                                    float t1828 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t1829 = this->flockingParameters->maxAcc;
                                                    float t1830 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t1829, SeekAcc, t1828, t1830)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->seekOn) {
                                                float t1831 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t1832 = this->flockingParameters->maxAcc;
                                                float t1833 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t1832, SeekAcc, t1831, t1833)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    zNPCSteeringFlockingParams *t1834 = this->flockingParameters;
                                    if (t1834->wanderOn) {
                                        float t1835 = xVec3::m_Null.y;
                                        float t1836 = xVec3::m_Null.z;
                                        WanderAcc.x = xVec3::m_Null.x;
                                        WanderAcc.y = t1835;
                                        WanderAcc.z = t1836;
                                        unsigned int t1837 = steeringDynamics.curFlockerNum;
                                        float t1838 = dt * t1834->wanderJitterPerSec;
                                        float t1839 = xrand_GenRandFloat();
                                        int t1840 = this->isFlying;
                                        tmp1.x = t1839 * 1.0f + (1.0f - t1839) * -1.0f;
                                        float v28;
                                        if (t1840) {
                                            float t1841 = xrand_GenRandFloat();
                                            float t1842 = t1841 * 1.0f + (1.0f - t1841) * -1.0f;
                                            v28 = t1842;
                                        } else {
                                            v28 = 0.0f;
                                        }
                                        tmp1.y = v28;
                                        float t1843 = xrand_GenRandFloat();
                                        float t1844 = tmp1.x * t1838;
                                        float t1845 = tmp1.y;
                                        float t1846 = this->wanderTarget[t1837].x + t1844;
                                        float t1847 = (1.0f - t1843) * -1.0f;
                                        this->wanderTarget[t1837].x = t1846;
                                        float t1848 = t1845 * t1838;
                                        float t1849 = this->wanderTarget[t1837].y;
                                        float t1850 = t1843 * 1.0f + t1847;
                                        tmp1.y = t1848;
                                        float t1851 = t1849 + t1848;
                                        tmp1.x = t1844;
                                        float t1852 = t1850 * t1838;
                                        this->wanderTarget[t1837].y = t1851;
                                        float t1853 = this->wanderTarget[t1837].z;
                                        float t1854 = t1846 * t1846 + t1851 * t1851;
                                        tmp1.z = t1852;
                                        float t1855 = t1853 + t1852;
                                        this->wanderTarget[t1837].z = t1855;
                                        float t1856 = t1855 * t1855 + t1854;
                                        float t1857 = 1.0f / (t1856 * xrsqrt(t1856));
                                        float t1858 = this->wanderTarget[t1837].x * t1857;
                                        this->wanderTarget[t1837].x = t1858;
                                        float t1859 = this->wanderTarget[t1837].y * t1857;
                                        this->wanderTarget[t1837].y = t1859;
                                        float t1860 = this->wanderTarget[t1837].z * t1857;
                                        this->wanderTarget[t1837].z = t1860;
                                        float t1861 = this->flockingParameters->wanderRadius;
                                        float t1862 = t1859 * t1861;
                                        this->wanderTarget[t1837].x = t1858 * t1861;
                                        float t1863 = t1860 * t1861;
                                        this->wanderTarget[t1837].y = t1862;
                                        this->wanderTarget[t1837].z = t1863;
                                        *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t1837] + 0x8);
                                        xVec3 *t1864 = steeringDynamics.heading;
                                        float t1865 = tmp2.z + this->flockingParameters->wanderDist;
                                        *((int *)&tmp2) = *(int *)&this->wanderTarget[t1837];
                                        float t1866 = t1864->x * t1865;
                                        *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t1837] + 0x4);
                                        float t1867 = tmp2.x;
                                        float t1868 = tmp2.y;
                                        float t1869 = t1864->z * t1867 + t1866;
                                        WanderAcc.y = t1868;
                                        float t1870 = t1868 * t1868;
                                        WanderAcc.x = t1869;
                                        float t1871 = t1869 * t1869 + t1870;
                                        float t1872 = t1864->z;
                                        float t1873 = t1864->x * t1867;
                                        tmp2.z = t1865;
                                        float t1874 = t1872 * t1865 - t1873;
                                        WanderAcc.z = t1874;
                                        float t1875 = t1874 * t1874 + t1871;
                                        float t1876 = t1875 * xrsqrt(t1875);
                                        float t1877 = this->flockingParameters->maxAcc;
                                        float t1878 = this->flockingParameters->wanderMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t1877, WanderAcc, t1876, t1878)) {
                                            if (this->flockingParameters->seekOn) {
                                                float t1879 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t1880 = this->flockingParameters->maxAcc;
                                                float t1881 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t1880, SeekAcc, t1879, t1881)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    } else {
                                        if (this->flockingParameters->seekOn) {
                                            float t1882 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                            float t1883 = this->flockingParameters->maxAcc;
                                            float t1884 = this->flockingParameters->seekMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t1883, SeekAcc, t1882, t1884)) {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (this->flockingParameters->alignmentOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                            float t1885 = xVec3::m_Null.y;
                            float t1886 = xVec3::m_Null.z;
                            AlignmentAcc.x = xVec3::m_Null.x;
                            AlignmentAcc.y = t1885;
                            AlignmentAcc.z = t1886;
                            xVec3 *t1887 = steeringDynamics.heading;
                            float t1888 = this->flockingAlignment.x - t1887->x;
                            AlignmentAcc.x = t1888;
                            float t1889 = this->flockingAlignment.y - t1887->y;
                            AlignmentAcc.y = t1889;
                            float t1890 = t1888 * t1888 + t1889 * t1889;
                            float t1891 = this->flockingAlignment.z - t1887->z;
                            AlignmentAcc.z = t1891;
                            float t1892 = t1891 * t1891 + t1890;
                            float t1893 = t1892 * xrsqrt(t1892);
                            AlignmentAcc.y = 0.0f;
                            float t1894 = this->flockingParameters->maxAcc;
                            float t1895 = this->flockingParameters->alignmentMultiplier;
                            if (!this->AccumulateVec(acc, accMag, t1894, AlignmentAcc, t1893, t1895)) {
                                if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                    float t1896 = xVec3::m_Null.y;
                                    float t1897 = xVec3::m_Null.z;
                                    CohesionAcc.x = xVec3::m_Null.x;
                                    CohesionAcc.y = t1896;
                                    CohesionAcc.z = t1897;
                                    float t1898 = this->flockingCenter.y - steeringDynamics.pos->y;
                                    float t1899 = this->flockingCenter.x - steeringDynamics.pos->x;
                                    float t1900 = t1898 * t1898;
                                    float t1901 = this->flockingCenter.z - steeringDynamics.pos->z;
                                    tmp3.x = t1899;
                                    float t1902 = t1899 * t1899 + t1900;
                                    tmp3.y = t1898;
                                    tmp3.z = t1901;
                                    float t1903 = t1901 * t1901 + t1902;
                                    float t1904 = t1903 * xrsqrt(t1903);
                                    if (t1904 < 1e-05f) {
                                        float t1905 = xVec3::m_UnitAxisZ.y;
                                        float t1906 = xVec3::m_UnitAxisZ.z;
                                        tmp3.x = xVec3::m_UnitAxisZ.x;
                                        tmp3.y = t1905;
                                        tmp3.z = t1906;
                                    } else {
                                        float t1907 = 1.0f / t1904;
                                        float t1908 = tmp3.y * t1907;
                                        float t1909 = tmp3.z * t1907;
                                        tmp3.x = tmp3.x * t1907;
                                        tmp3.y = t1908;
                                        tmp3.z = t1909;
                                    }
                                    xVec3 *t1910 = steeringDynamics.vel;
                                    float t1911 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                    float t1912 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                    float t1913 = t1911 - t1910->x;
                                    float t1914 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                    tmp3.x = t1911;
                                    CohesionAcc.x = t1913;
                                    float t1915 = t1910->y;
                                    tmp3.y = t1912;
                                    float t1916 = t1912 - t1915;
                                    tmp3.z = t1914;
                                    CohesionAcc.y = t1916;
                                    CohesionAcc.z = t1914 - t1910->z;
                                    if (!this->isFlying) {
                                        CohesionAcc.y = 0.0f;
                                    }
                                    float t1917 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                    float t1918 = t1917 * xrsqrt(t1917);
                                    float t1919 = this->flockingParameters->maxAcc;
                                    float t1920 = this->flockingParameters->cohesionMultiplier;
                                    if (!this->AccumulateVec(acc, accMag, t1919, CohesionAcc, t1918, t1920)) {
                                        zNPCSteeringFlockingParams *t1921 = this->flockingParameters;
                                        if (t1921->wanderOn) {
                                            float t1922 = xVec3::m_Null.y;
                                            float t1923 = xVec3::m_Null.z;
                                            WanderAcc.x = xVec3::m_Null.x;
                                            WanderAcc.y = t1922;
                                            WanderAcc.z = t1923;
                                            unsigned int t1924 = steeringDynamics.curFlockerNum;
                                            float t1925 = dt * t1921->wanderJitterPerSec;
                                            float t1926 = xrand_GenRandFloat();
                                            int t1927 = this->isFlying;
                                            tmp1.x = t1926 * 1.0f + (1.0f - t1926) * -1.0f;
                                            float v29;
                                            if (t1927) {
                                                float t1928 = xrand_GenRandFloat();
                                                float t1929 = t1928 * 1.0f + (1.0f - t1928) * -1.0f;
                                                v29 = t1929;
                                            } else {
                                                v29 = 0.0f;
                                            }
                                            tmp1.y = v29;
                                            float t1930 = xrand_GenRandFloat();
                                            float t1931 = tmp1.x * t1925;
                                            float t1932 = tmp1.y;
                                            float t1933 = this->wanderTarget[t1924].x + t1931;
                                            float t1934 = (1.0f - t1930) * -1.0f;
                                            this->wanderTarget[t1924].x = t1933;
                                            float t1935 = t1932 * t1925;
                                            float t1936 = this->wanderTarget[t1924].y;
                                            float t1937 = t1930 * 1.0f + t1934;
                                            tmp1.y = t1935;
                                            float t1938 = t1936 + t1935;
                                            tmp1.x = t1931;
                                            float t1939 = t1937 * t1925;
                                            this->wanderTarget[t1924].y = t1938;
                                            float t1940 = this->wanderTarget[t1924].z;
                                            float t1941 = t1933 * t1933 + t1938 * t1938;
                                            tmp1.z = t1939;
                                            float t1942 = t1940 + t1939;
                                            this->wanderTarget[t1924].z = t1942;
                                            float t1943 = t1942 * t1942 + t1941;
                                            float t1944 = 1.0f / (t1943 * xrsqrt(t1943));
                                            float t1945 = this->wanderTarget[t1924].x * t1944;
                                            this->wanderTarget[t1924].x = t1945;
                                            float t1946 = this->wanderTarget[t1924].y * t1944;
                                            this->wanderTarget[t1924].y = t1946;
                                            float t1947 = this->wanderTarget[t1924].z * t1944;
                                            this->wanderTarget[t1924].z = t1947;
                                            float t1948 = this->flockingParameters->wanderRadius;
                                            float t1949 = t1946 * t1948;
                                            this->wanderTarget[t1924].x = t1945 * t1948;
                                            float t1950 = t1947 * t1948;
                                            this->wanderTarget[t1924].y = t1949;
                                            this->wanderTarget[t1924].z = t1950;
                                            *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t1924] + 0x8);
                                            xVec3 *t1951 = steeringDynamics.heading;
                                            float t1952 = tmp2.z + this->flockingParameters->wanderDist;
                                            *((int *)&tmp2) = *(int *)&this->wanderTarget[t1924];
                                            float t1953 = t1951->x * t1952;
                                            *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t1924] + 0x4);
                                            float t1954 = tmp2.x;
                                            float t1955 = tmp2.y;
                                            float t1956 = t1951->z * t1954 + t1953;
                                            WanderAcc.y = t1955;
                                            float t1957 = t1955 * t1955;
                                            WanderAcc.x = t1956;
                                            float t1958 = t1956 * t1956 + t1957;
                                            float t1959 = t1951->z;
                                            float t1960 = t1951->x * t1954;
                                            tmp2.z = t1952;
                                            float t1961 = t1959 * t1952 - t1960;
                                            WanderAcc.z = t1961;
                                            float t1962 = t1961 * t1961 + t1958;
                                            float t1963 = t1962 * xrsqrt(t1962);
                                            float t1964 = this->flockingParameters->maxAcc;
                                            float t1965 = this->flockingParameters->wanderMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t1964, WanderAcc, t1963, t1965)) {
                                                if (this->flockingParameters->seekOn) {
                                                    float t1966 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t1967 = this->flockingParameters->maxAcc;
                                                    float t1968 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t1967, SeekAcc, t1966, t1968)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->seekOn) {
                                                float t1969 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t1970 = this->flockingParameters->maxAcc;
                                                float t1971 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t1970, SeekAcc, t1969, t1971)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    zNPCSteeringFlockingParams *t1972 = this->flockingParameters;
                                    if (t1972->wanderOn) {
                                        float t1973 = xVec3::m_Null.y;
                                        float t1974 = xVec3::m_Null.z;
                                        WanderAcc.x = xVec3::m_Null.x;
                                        WanderAcc.y = t1973;
                                        WanderAcc.z = t1974;
                                        unsigned int t1975 = steeringDynamics.curFlockerNum;
                                        float t1976 = dt * t1972->wanderJitterPerSec;
                                        float t1977 = xrand_GenRandFloat();
                                        int t1978 = this->isFlying;
                                        tmp1.x = t1977 * 1.0f + (1.0f - t1977) * -1.0f;
                                        float v30;
                                        if (t1978) {
                                            float t1979 = xrand_GenRandFloat();
                                            float t1980 = t1979 * 1.0f + (1.0f - t1979) * -1.0f;
                                            v30 = t1980;
                                        } else {
                                            v30 = 0.0f;
                                        }
                                        tmp1.y = v30;
                                        float t1981 = xrand_GenRandFloat();
                                        float t1982 = tmp1.x * t1976;
                                        float t1983 = tmp1.y;
                                        float t1984 = this->wanderTarget[t1975].x + t1982;
                                        float t1985 = (1.0f - t1981) * -1.0f;
                                        this->wanderTarget[t1975].x = t1984;
                                        float t1986 = t1983 * t1976;
                                        float t1987 = this->wanderTarget[t1975].y;
                                        float t1988 = t1981 * 1.0f + t1985;
                                        tmp1.y = t1986;
                                        float t1989 = t1987 + t1986;
                                        tmp1.x = t1982;
                                        float t1990 = t1988 * t1976;
                                        this->wanderTarget[t1975].y = t1989;
                                        float t1991 = this->wanderTarget[t1975].z;
                                        float t1992 = t1984 * t1984 + t1989 * t1989;
                                        tmp1.z = t1990;
                                        float t1993 = t1991 + t1990;
                                        this->wanderTarget[t1975].z = t1993;
                                        float t1994 = t1993 * t1993 + t1992;
                                        float t1995 = 1.0f / (t1994 * xrsqrt(t1994));
                                        float t1996 = this->wanderTarget[t1975].x * t1995;
                                        this->wanderTarget[t1975].x = t1996;
                                        float t1997 = this->wanderTarget[t1975].y * t1995;
                                        this->wanderTarget[t1975].y = t1997;
                                        float t1998 = this->wanderTarget[t1975].z * t1995;
                                        this->wanderTarget[t1975].z = t1998;
                                        float t1999 = this->flockingParameters->wanderRadius;
                                        float t2000 = t1997 * t1999;
                                        this->wanderTarget[t1975].x = t1996 * t1999;
                                        float t2001 = t1998 * t1999;
                                        this->wanderTarget[t1975].y = t2000;
                                        this->wanderTarget[t1975].z = t2001;
                                        *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t1975] + 0x8);
                                        xVec3 *t2002 = steeringDynamics.heading;
                                        float t2003 = tmp2.z + this->flockingParameters->wanderDist;
                                        *((int *)&tmp2) = *(int *)&this->wanderTarget[t1975];
                                        float t2004 = t2002->x * t2003;
                                        *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t1975] + 0x4);
                                        float t2005 = tmp2.x;
                                        float t2006 = tmp2.y;
                                        float t2007 = t2002->z * t2005 + t2004;
                                        WanderAcc.y = t2006;
                                        float t2008 = t2006 * t2006;
                                        WanderAcc.x = t2007;
                                        float t2009 = t2007 * t2007 + t2008;
                                        float t2010 = t2002->z;
                                        float t2011 = t2002->x * t2005;
                                        tmp2.z = t2003;
                                        float t2012 = t2010 * t2003 - t2011;
                                        WanderAcc.z = t2012;
                                        float t2013 = t2012 * t2012 + t2009;
                                        float t2014 = t2013 * xrsqrt(t2013);
                                        float t2015 = this->flockingParameters->maxAcc;
                                        float t2016 = this->flockingParameters->wanderMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t2015, WanderAcc, t2014, t2016)) {
                                            if (this->flockingParameters->seekOn) {
                                                float t2017 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t2018 = this->flockingParameters->maxAcc;
                                                float t2019 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t2018, SeekAcc, t2017, t2019)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    } else {
                                        if (this->flockingParameters->seekOn) {
                                            float t2020 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                            float t2021 = this->flockingParameters->maxAcc;
                                            float t2022 = this->flockingParameters->seekMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t2021, SeekAcc, t2020, t2022)) {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                float t2023 = xVec3::m_Null.y;
                                float t2024 = xVec3::m_Null.z;
                                CohesionAcc.x = xVec3::m_Null.x;
                                CohesionAcc.y = t2023;
                                CohesionAcc.z = t2024;
                                float t2025 = this->flockingCenter.y - steeringDynamics.pos->y;
                                float t2026 = this->flockingCenter.x - steeringDynamics.pos->x;
                                float t2027 = t2025 * t2025;
                                float t2028 = this->flockingCenter.z - steeringDynamics.pos->z;
                                tmp3.x = t2026;
                                float t2029 = t2026 * t2026 + t2027;
                                tmp3.y = t2025;
                                tmp3.z = t2028;
                                float t2030 = t2028 * t2028 + t2029;
                                float t2031 = t2030 * xrsqrt(t2030);
                                if (t2031 < 1e-05f) {
                                    float t2032 = xVec3::m_UnitAxisZ.y;
                                    float t2033 = xVec3::m_UnitAxisZ.z;
                                    tmp3.x = xVec3::m_UnitAxisZ.x;
                                    tmp3.y = t2032;
                                    tmp3.z = t2033;
                                } else {
                                    float t2034 = 1.0f / t2031;
                                    float t2035 = tmp3.y * t2034;
                                    float t2036 = tmp3.z * t2034;
                                    tmp3.x = tmp3.x * t2034;
                                    tmp3.y = t2035;
                                    tmp3.z = t2036;
                                }
                                xVec3 *t2037 = steeringDynamics.vel;
                                float t2038 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                float t2039 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                float t2040 = t2038 - t2037->x;
                                float t2041 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                tmp3.x = t2038;
                                CohesionAcc.x = t2040;
                                float t2042 = t2037->y;
                                tmp3.y = t2039;
                                float t2043 = t2039 - t2042;
                                tmp3.z = t2041;
                                CohesionAcc.y = t2043;
                                CohesionAcc.z = t2041 - t2037->z;
                                if (!this->isFlying) {
                                    CohesionAcc.y = 0.0f;
                                }
                                float t2044 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                float t2045 = t2044 * xrsqrt(t2044);
                                float t2046 = this->flockingParameters->maxAcc;
                                float t2047 = this->flockingParameters->cohesionMultiplier;
                                if (!this->AccumulateVec(acc, accMag, t2046, CohesionAcc, t2045, t2047)) {
                                    zNPCSteeringFlockingParams *t2048 = this->flockingParameters;
                                    if (t2048->wanderOn) {
                                        float t2049 = xVec3::m_Null.y;
                                        float t2050 = xVec3::m_Null.z;
                                        WanderAcc.x = xVec3::m_Null.x;
                                        WanderAcc.y = t2049;
                                        WanderAcc.z = t2050;
                                        unsigned int t2051 = steeringDynamics.curFlockerNum;
                                        float t2052 = dt * t2048->wanderJitterPerSec;
                                        float t2053 = xrand_GenRandFloat();
                                        int t2054 = this->isFlying;
                                        tmp1.x = t2053 * 1.0f + (1.0f - t2053) * -1.0f;
                                        float v31;
                                        if (t2054) {
                                            float t2055 = xrand_GenRandFloat();
                                            float t2056 = t2055 * 1.0f + (1.0f - t2055) * -1.0f;
                                            v31 = t2056;
                                        } else {
                                            v31 = 0.0f;
                                        }
                                        tmp1.y = v31;
                                        float t2057 = xrand_GenRandFloat();
                                        float t2058 = tmp1.x * t2052;
                                        float t2059 = tmp1.y;
                                        float t2060 = this->wanderTarget[t2051].x + t2058;
                                        float t2061 = (1.0f - t2057) * -1.0f;
                                        this->wanderTarget[t2051].x = t2060;
                                        float t2062 = t2059 * t2052;
                                        float t2063 = this->wanderTarget[t2051].y;
                                        float t2064 = t2057 * 1.0f + t2061;
                                        tmp1.y = t2062;
                                        float t2065 = t2063 + t2062;
                                        tmp1.x = t2058;
                                        float t2066 = t2064 * t2052;
                                        this->wanderTarget[t2051].y = t2065;
                                        float t2067 = this->wanderTarget[t2051].z;
                                        float t2068 = t2060 * t2060 + t2065 * t2065;
                                        tmp1.z = t2066;
                                        float t2069 = t2067 + t2066;
                                        this->wanderTarget[t2051].z = t2069;
                                        float t2070 = t2069 * t2069 + t2068;
                                        float t2071 = 1.0f / (t2070 * xrsqrt(t2070));
                                        float t2072 = this->wanderTarget[t2051].x * t2071;
                                        this->wanderTarget[t2051].x = t2072;
                                        float t2073 = this->wanderTarget[t2051].y * t2071;
                                        this->wanderTarget[t2051].y = t2073;
                                        float t2074 = this->wanderTarget[t2051].z * t2071;
                                        this->wanderTarget[t2051].z = t2074;
                                        float t2075 = this->flockingParameters->wanderRadius;
                                        float t2076 = t2073 * t2075;
                                        this->wanderTarget[t2051].x = t2072 * t2075;
                                        float t2077 = t2074 * t2075;
                                        this->wanderTarget[t2051].y = t2076;
                                        this->wanderTarget[t2051].z = t2077;
                                        *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t2051] + 0x8);
                                        xVec3 *t2078 = steeringDynamics.heading;
                                        float t2079 = tmp2.z + this->flockingParameters->wanderDist;
                                        *((int *)&tmp2) = *(int *)&this->wanderTarget[t2051];
                                        float t2080 = t2078->x * t2079;
                                        *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t2051] + 0x4);
                                        float t2081 = tmp2.x;
                                        float t2082 = tmp2.y;
                                        float t2083 = t2078->z * t2081 + t2080;
                                        WanderAcc.y = t2082;
                                        float t2084 = t2082 * t2082;
                                        WanderAcc.x = t2083;
                                        float t2085 = t2083 * t2083 + t2084;
                                        float t2086 = t2078->z;
                                        float t2087 = t2078->x * t2081;
                                        tmp2.z = t2079;
                                        float t2088 = t2086 * t2079 - t2087;
                                        WanderAcc.z = t2088;
                                        float t2089 = t2088 * t2088 + t2085;
                                        float t2090 = t2089 * xrsqrt(t2089);
                                        float t2091 = this->flockingParameters->maxAcc;
                                        float t2092 = this->flockingParameters->wanderMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t2091, WanderAcc, t2090, t2092)) {
                                            if (this->flockingParameters->seekOn) {
                                                float t2093 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t2094 = this->flockingParameters->maxAcc;
                                                float t2095 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t2094, SeekAcc, t2093, t2095)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    } else {
                                        if (this->flockingParameters->seekOn) {
                                            float t2096 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                            float t2097 = this->flockingParameters->maxAcc;
                                            float t2098 = this->flockingParameters->seekMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t2097, SeekAcc, t2096, t2098)) {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    }
                                }
                            } else {
                                zNPCSteeringFlockingParams *t2099 = this->flockingParameters;
                                if (t2099->wanderOn) {
                                    float t2100 = xVec3::m_Null.y;
                                    float t2101 = xVec3::m_Null.z;
                                    WanderAcc.x = xVec3::m_Null.x;
                                    WanderAcc.y = t2100;
                                    WanderAcc.z = t2101;
                                    unsigned int t2102 = steeringDynamics.curFlockerNum;
                                    float t2103 = dt * t2099->wanderJitterPerSec;
                                    float t2104 = xrand_GenRandFloat();
                                    int t2105 = this->isFlying;
                                    tmp1.x = t2104 * 1.0f + (1.0f - t2104) * -1.0f;
                                    float v32;
                                    if (t2105) {
                                        float t2106 = xrand_GenRandFloat();
                                        float t2107 = t2106 * 1.0f + (1.0f - t2106) * -1.0f;
                                        v32 = t2107;
                                    } else {
                                        v32 = 0.0f;
                                    }
                                    tmp1.y = v32;
                                    float t2108 = xrand_GenRandFloat();
                                    float t2109 = tmp1.x * t2103;
                                    float t2110 = tmp1.y;
                                    float t2111 = this->wanderTarget[t2102].x + t2109;
                                    float t2112 = (1.0f - t2108) * -1.0f;
                                    this->wanderTarget[t2102].x = t2111;
                                    float t2113 = t2110 * t2103;
                                    float t2114 = this->wanderTarget[t2102].y;
                                    float t2115 = t2108 * 1.0f + t2112;
                                    tmp1.y = t2113;
                                    float t2116 = t2114 + t2113;
                                    tmp1.x = t2109;
                                    float t2117 = t2115 * t2103;
                                    this->wanderTarget[t2102].y = t2116;
                                    float t2118 = this->wanderTarget[t2102].z;
                                    float t2119 = t2111 * t2111 + t2116 * t2116;
                                    tmp1.z = t2117;
                                    float t2120 = t2118 + t2117;
                                    this->wanderTarget[t2102].z = t2120;
                                    float t2121 = t2120 * t2120 + t2119;
                                    float t2122 = 1.0f / (t2121 * xrsqrt(t2121));
                                    float t2123 = this->wanderTarget[t2102].x * t2122;
                                    this->wanderTarget[t2102].x = t2123;
                                    float t2124 = this->wanderTarget[t2102].y * t2122;
                                    this->wanderTarget[t2102].y = t2124;
                                    float t2125 = this->wanderTarget[t2102].z * t2122;
                                    this->wanderTarget[t2102].z = t2125;
                                    float t2126 = this->flockingParameters->wanderRadius;
                                    float t2127 = t2124 * t2126;
                                    this->wanderTarget[t2102].x = t2123 * t2126;
                                    float t2128 = t2125 * t2126;
                                    this->wanderTarget[t2102].y = t2127;
                                    this->wanderTarget[t2102].z = t2128;
                                    *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t2102] + 0x8);
                                    xVec3 *t2129 = steeringDynamics.heading;
                                    float t2130 = tmp2.z + this->flockingParameters->wanderDist;
                                    *((int *)&tmp2) = *(int *)&this->wanderTarget[t2102];
                                    float t2131 = t2129->x * t2130;
                                    *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t2102] + 0x4);
                                    float t2132 = tmp2.x;
                                    float t2133 = tmp2.y;
                                    float t2134 = t2129->z * t2132 + t2131;
                                    WanderAcc.y = t2133;
                                    float t2135 = t2133 * t2133;
                                    WanderAcc.x = t2134;
                                    float t2136 = t2134 * t2134 + t2135;
                                    float t2137 = t2129->z;
                                    float t2138 = t2129->x * t2132;
                                    tmp2.z = t2130;
                                    float t2139 = t2137 * t2130 - t2138;
                                    WanderAcc.z = t2139;
                                    float t2140 = t2139 * t2139 + t2136;
                                    float t2141 = t2140 * xrsqrt(t2140);
                                    float t2142 = this->flockingParameters->maxAcc;
                                    float t2143 = this->flockingParameters->wanderMultiplier;
                                    if (!this->AccumulateVec(acc, accMag, t2142, WanderAcc, t2141, t2143)) {
                                        if (this->flockingParameters->seekOn) {
                                            float t2144 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                            float t2145 = this->flockingParameters->maxAcc;
                                            float t2146 = this->flockingParameters->seekMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t2145, SeekAcc, t2144, t2146)) {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    }
                                } else {
                                    if (this->flockingParameters->seekOn) {
                                        float t2147 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                        float t2148 = this->flockingParameters->maxAcc;
                                        float t2149 = this->flockingParameters->seekMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t2148, SeekAcc, t2147, t2149)) {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    } else {
                                        if (this->flockingParameters->fleeOn) {
                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        if (this->flockingParameters->circleAvoidanceOn) {
            float t2150 = this->flockingParameters->maxAcc;
            float t2151 = this->flockingParameters->sphereAvoidanceMultiplier;
            if (!this->AccumulateVec(acc, accMag, t2150, SphereAvoidanceAcc, 0.0f, t2151)) {
                if (this->flockingParameters->seperationOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                    float t2152 = this->GetSeperationAcc(SeperationAcc, steeringDynamics, dt);
                    float t2153 = this->flockingParameters->maxAcc;
                    float t2154 = this->flockingParameters->seperationMultiplier;
                    if (!this->AccumulateVec(acc, accMag, t2153, SeperationAcc, t2152, t2154)) {
                        if (this->flockingParameters->playerAvoianceOn) {
                            float t2155 = this->GetPlayerAvoidanceAcc(PlayerAvoidanceAcc, steeringDynamics, dt);
                            float t2156 = this->flockingParameters->maxAcc;
                            float t2157 = this->flockingParameters->playerAvoidanceMultiplier;
                            if (!this->AccumulateVec(acc, accMag, t2156, PlayerAvoidanceAcc, t2155, t2157)) {
                                if (this->flockingParameters->alignmentOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                    float t2158 = xVec3::m_Null.y;
                                    float t2159 = xVec3::m_Null.z;
                                    AlignmentAcc.x = xVec3::m_Null.x;
                                    AlignmentAcc.y = t2158;
                                    AlignmentAcc.z = t2159;
                                    xVec3 *t2160 = steeringDynamics.heading;
                                    float t2161 = this->flockingAlignment.x - t2160->x;
                                    AlignmentAcc.x = t2161;
                                    float t2162 = this->flockingAlignment.y - t2160->y;
                                    AlignmentAcc.y = t2162;
                                    float t2163 = t2161 * t2161 + t2162 * t2162;
                                    float t2164 = this->flockingAlignment.z - t2160->z;
                                    AlignmentAcc.z = t2164;
                                    float t2165 = t2164 * t2164 + t2163;
                                    float t2166 = t2165 * xrsqrt(t2165);
                                    AlignmentAcc.y = 0.0f;
                                    float t2167 = this->flockingParameters->maxAcc;
                                    float t2168 = this->flockingParameters->alignmentMultiplier;
                                    if (!this->AccumulateVec(acc, accMag, t2167, AlignmentAcc, t2166, t2168)) {
                                        if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                            float t2169 = xVec3::m_Null.y;
                                            float t2170 = xVec3::m_Null.z;
                                            CohesionAcc.x = xVec3::m_Null.x;
                                            CohesionAcc.y = t2169;
                                            CohesionAcc.z = t2170;
                                            float t2171 = this->flockingCenter.y - steeringDynamics.pos->y;
                                            float t2172 = this->flockingCenter.x - steeringDynamics.pos->x;
                                            float t2173 = t2171 * t2171;
                                            float t2174 = this->flockingCenter.z - steeringDynamics.pos->z;
                                            tmp3.x = t2172;
                                            float t2175 = t2172 * t2172 + t2173;
                                            tmp3.y = t2171;
                                            tmp3.z = t2174;
                                            float t2176 = t2174 * t2174 + t2175;
                                            float t2177 = t2176 * xrsqrt(t2176);
                                            if (t2177 < 1e-05f) {
                                                float t2178 = xVec3::m_UnitAxisZ.y;
                                                float t2179 = xVec3::m_UnitAxisZ.z;
                                                tmp3.x = xVec3::m_UnitAxisZ.x;
                                                tmp3.y = t2178;
                                                tmp3.z = t2179;
                                            } else {
                                                float t2180 = 1.0f / t2177;
                                                float t2181 = tmp3.y * t2180;
                                                float t2182 = tmp3.z * t2180;
                                                tmp3.x = tmp3.x * t2180;
                                                tmp3.y = t2181;
                                                tmp3.z = t2182;
                                            }
                                            xVec3 *t2183 = steeringDynamics.vel;
                                            float t2184 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                            float t2185 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                            float t2186 = t2184 - t2183->x;
                                            float t2187 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                            tmp3.x = t2184;
                                            CohesionAcc.x = t2186;
                                            float t2188 = t2183->y;
                                            tmp3.y = t2185;
                                            float t2189 = t2185 - t2188;
                                            tmp3.z = t2187;
                                            CohesionAcc.y = t2189;
                                            CohesionAcc.z = t2187 - t2183->z;
                                            if (!this->isFlying) {
                                                CohesionAcc.y = 0.0f;
                                            }
                                            float t2190 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                            float t2191 = t2190 * xrsqrt(t2190);
                                            float t2192 = this->flockingParameters->maxAcc;
                                            float t2193 = this->flockingParameters->cohesionMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t2192, CohesionAcc, t2191, t2193)) {
                                                zNPCSteeringFlockingParams *t2194 = this->flockingParameters;
                                                if (t2194->wanderOn) {
                                                    float t2195 = xVec3::m_Null.y;
                                                    float t2196 = xVec3::m_Null.z;
                                                    WanderAcc.x = xVec3::m_Null.x;
                                                    WanderAcc.y = t2195;
                                                    WanderAcc.z = t2196;
                                                    unsigned int t2197 = steeringDynamics.curFlockerNum;
                                                    float t2198 = dt * t2194->wanderJitterPerSec;
                                                    float t2199 = xrand_GenRandFloat();
                                                    int t2200 = this->isFlying;
                                                    tmp1.x = t2199 * 1.0f + (1.0f - t2199) * -1.0f;
                                                    float v33;
                                                    if (t2200) {
                                                        float t2201 = xrand_GenRandFloat();
                                                        float t2202 = t2201 * 1.0f + (1.0f - t2201) * -1.0f;
                                                        v33 = t2202;
                                                    } else {
                                                        v33 = 0.0f;
                                                    }
                                                    tmp1.y = v33;
                                                    float t2203 = xrand_GenRandFloat();
                                                    float t2204 = tmp1.x * t2198;
                                                    float t2205 = tmp1.y;
                                                    float t2206 = this->wanderTarget[t2197].x + t2204;
                                                    float t2207 = (1.0f - t2203) * -1.0f;
                                                    this->wanderTarget[t2197].x = t2206;
                                                    float t2208 = t2205 * t2198;
                                                    float t2209 = this->wanderTarget[t2197].y;
                                                    float t2210 = t2203 * 1.0f + t2207;
                                                    tmp1.y = t2208;
                                                    float t2211 = t2209 + t2208;
                                                    tmp1.x = t2204;
                                                    float t2212 = t2210 * t2198;
                                                    this->wanderTarget[t2197].y = t2211;
                                                    float t2213 = this->wanderTarget[t2197].z;
                                                    float t2214 = t2206 * t2206 + t2211 * t2211;
                                                    tmp1.z = t2212;
                                                    float t2215 = t2213 + t2212;
                                                    this->wanderTarget[t2197].z = t2215;
                                                    float t2216 = t2215 * t2215 + t2214;
                                                    float t2217 = 1.0f / (t2216 * xrsqrt(t2216));
                                                    float t2218 = this->wanderTarget[t2197].x * t2217;
                                                    this->wanderTarget[t2197].x = t2218;
                                                    float t2219 = this->wanderTarget[t2197].y * t2217;
                                                    this->wanderTarget[t2197].y = t2219;
                                                    float t2220 = this->wanderTarget[t2197].z * t2217;
                                                    this->wanderTarget[t2197].z = t2220;
                                                    float t2221 = this->flockingParameters->wanderRadius;
                                                    float t2222 = t2219 * t2221;
                                                    this->wanderTarget[t2197].x = t2218 * t2221;
                                                    float t2223 = t2220 * t2221;
                                                    this->wanderTarget[t2197].y = t2222;
                                                    this->wanderTarget[t2197].z = t2223;
                                                    *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t2197] + 0x8);
                                                    xVec3 *t2224 = steeringDynamics.heading;
                                                    float t2225 = tmp2.z + this->flockingParameters->wanderDist;
                                                    *((int *)&tmp2) = *(int *)&this->wanderTarget[t2197];
                                                    float t2226 = t2224->x * t2225;
                                                    *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t2197] + 0x4);
                                                    float t2227 = tmp2.x;
                                                    float t2228 = tmp2.y;
                                                    float t2229 = t2224->z * t2227 + t2226;
                                                    WanderAcc.y = t2228;
                                                    float t2230 = t2228 * t2228;
                                                    WanderAcc.x = t2229;
                                                    float t2231 = t2229 * t2229 + t2230;
                                                    float t2232 = t2224->z;
                                                    float t2233 = t2224->x * t2227;
                                                    tmp2.z = t2225;
                                                    float t2234 = t2232 * t2225 - t2233;
                                                    WanderAcc.z = t2234;
                                                    float t2235 = t2234 * t2234 + t2231;
                                                    float t2236 = t2235 * xrsqrt(t2235);
                                                    float t2237 = this->flockingParameters->maxAcc;
                                                    float t2238 = this->flockingParameters->wanderMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t2237, WanderAcc, t2236, t2238)) {
                                                        if (this->flockingParameters->seekOn) {
                                                            float t2239 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                            float t2240 = this->flockingParameters->maxAcc;
                                                            float t2241 = this->flockingParameters->seekMultiplier;
                                                            if (!this->AccumulateVec(acc, accMag, t2240, SeekAcc, t2239, t2241)) {
                                                                if (this->flockingParameters->fleeOn) {
                                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                                }
                                                            }
                                                        } else {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->seekOn) {
                                                        float t2242 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                        float t2243 = this->flockingParameters->maxAcc;
                                                        float t2244 = this->flockingParameters->seekMultiplier;
                                                        if (!this->AccumulateVec(acc, accMag, t2243, SeekAcc, t2242, t2244)) {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    } else {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            zNPCSteeringFlockingParams *t2245 = this->flockingParameters;
                                            if (t2245->wanderOn) {
                                                float t2246 = xVec3::m_Null.y;
                                                float t2247 = xVec3::m_Null.z;
                                                WanderAcc.x = xVec3::m_Null.x;
                                                WanderAcc.y = t2246;
                                                WanderAcc.z = t2247;
                                                unsigned int t2248 = steeringDynamics.curFlockerNum;
                                                float t2249 = dt * t2245->wanderJitterPerSec;
                                                float t2250 = xrand_GenRandFloat();
                                                int t2251 = this->isFlying;
                                                tmp1.x = t2250 * 1.0f + (1.0f - t2250) * -1.0f;
                                                float v34;
                                                if (t2251) {
                                                    float t2252 = xrand_GenRandFloat();
                                                    float t2253 = t2252 * 1.0f + (1.0f - t2252) * -1.0f;
                                                    v34 = t2253;
                                                } else {
                                                    v34 = 0.0f;
                                                }
                                                tmp1.y = v34;
                                                float t2254 = xrand_GenRandFloat();
                                                float t2255 = tmp1.x * t2249;
                                                float t2256 = tmp1.y;
                                                float t2257 = this->wanderTarget[t2248].x + t2255;
                                                float t2258 = (1.0f - t2254) * -1.0f;
                                                this->wanderTarget[t2248].x = t2257;
                                                float t2259 = t2256 * t2249;
                                                float t2260 = this->wanderTarget[t2248].y;
                                                float t2261 = t2254 * 1.0f + t2258;
                                                tmp1.y = t2259;
                                                float t2262 = t2260 + t2259;
                                                tmp1.x = t2255;
                                                float t2263 = t2261 * t2249;
                                                this->wanderTarget[t2248].y = t2262;
                                                float t2264 = this->wanderTarget[t2248].z;
                                                float t2265 = t2257 * t2257 + t2262 * t2262;
                                                tmp1.z = t2263;
                                                float t2266 = t2264 + t2263;
                                                this->wanderTarget[t2248].z = t2266;
                                                float t2267 = t2266 * t2266 + t2265;
                                                float t2268 = 1.0f / (t2267 * xrsqrt(t2267));
                                                float t2269 = this->wanderTarget[t2248].x * t2268;
                                                this->wanderTarget[t2248].x = t2269;
                                                float t2270 = this->wanderTarget[t2248].y * t2268;
                                                this->wanderTarget[t2248].y = t2270;
                                                float t2271 = this->wanderTarget[t2248].z * t2268;
                                                this->wanderTarget[t2248].z = t2271;
                                                float t2272 = this->flockingParameters->wanderRadius;
                                                float t2273 = t2270 * t2272;
                                                this->wanderTarget[t2248].x = t2269 * t2272;
                                                float t2274 = t2271 * t2272;
                                                this->wanderTarget[t2248].y = t2273;
                                                this->wanderTarget[t2248].z = t2274;
                                                *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t2248] + 0x8);
                                                xVec3 *t2275 = steeringDynamics.heading;
                                                float t2276 = tmp2.z + this->flockingParameters->wanderDist;
                                                *((int *)&tmp2) = *(int *)&this->wanderTarget[t2248];
                                                float t2277 = t2275->x * t2276;
                                                *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t2248] + 0x4);
                                                float t2278 = tmp2.x;
                                                float t2279 = tmp2.y;
                                                float t2280 = t2275->z * t2278 + t2277;
                                                WanderAcc.y = t2279;
                                                float t2281 = t2279 * t2279;
                                                WanderAcc.x = t2280;
                                                float t2282 = t2280 * t2280 + t2281;
                                                float t2283 = t2275->z;
                                                float t2284 = t2275->x * t2278;
                                                tmp2.z = t2276;
                                                float t2285 = t2283 * t2276 - t2284;
                                                WanderAcc.z = t2285;
                                                float t2286 = t2285 * t2285 + t2282;
                                                float t2287 = t2286 * xrsqrt(t2286);
                                                float t2288 = this->flockingParameters->maxAcc;
                                                float t2289 = this->flockingParameters->wanderMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t2288, WanderAcc, t2287, t2289)) {
                                                    if (this->flockingParameters->seekOn) {
                                                        float t2290 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                        float t2291 = this->flockingParameters->maxAcc;
                                                        float t2292 = this->flockingParameters->seekMultiplier;
                                                        if (!this->AccumulateVec(acc, accMag, t2291, SeekAcc, t2290, t2292)) {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    } else {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->seekOn) {
                                                    float t2293 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t2294 = this->flockingParameters->maxAcc;
                                                    float t2295 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t2294, SeekAcc, t2293, t2295)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                        float t2296 = xVec3::m_Null.y;
                                        float t2297 = xVec3::m_Null.z;
                                        CohesionAcc.x = xVec3::m_Null.x;
                                        CohesionAcc.y = t2296;
                                        CohesionAcc.z = t2297;
                                        float t2298 = this->flockingCenter.y - steeringDynamics.pos->y;
                                        float t2299 = this->flockingCenter.x - steeringDynamics.pos->x;
                                        float t2300 = t2298 * t2298;
                                        float t2301 = this->flockingCenter.z - steeringDynamics.pos->z;
                                        tmp3.x = t2299;
                                        float t2302 = t2299 * t2299 + t2300;
                                        tmp3.y = t2298;
                                        tmp3.z = t2301;
                                        float t2303 = t2301 * t2301 + t2302;
                                        float t2304 = t2303 * xrsqrt(t2303);
                                        if (t2304 < 1e-05f) {
                                            float t2305 = xVec3::m_UnitAxisZ.y;
                                            float t2306 = xVec3::m_UnitAxisZ.z;
                                            tmp3.x = xVec3::m_UnitAxisZ.x;
                                            tmp3.y = t2305;
                                            tmp3.z = t2306;
                                        } else {
                                            float t2307 = 1.0f / t2304;
                                            float t2308 = tmp3.y * t2307;
                                            float t2309 = tmp3.z * t2307;
                                            tmp3.x = tmp3.x * t2307;
                                            tmp3.y = t2308;
                                            tmp3.z = t2309;
                                        }
                                        xVec3 *t2310 = steeringDynamics.vel;
                                        float t2311 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                        float t2312 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                        float t2313 = t2311 - t2310->x;
                                        float t2314 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                        tmp3.x = t2311;
                                        CohesionAcc.x = t2313;
                                        float t2315 = t2310->y;
                                        tmp3.y = t2312;
                                        float t2316 = t2312 - t2315;
                                        tmp3.z = t2314;
                                        CohesionAcc.y = t2316;
                                        CohesionAcc.z = t2314 - t2310->z;
                                        if (!this->isFlying) {
                                            CohesionAcc.y = 0.0f;
                                        }
                                        float t2317 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                        float t2318 = t2317 * xrsqrt(t2317);
                                        float t2319 = this->flockingParameters->maxAcc;
                                        float t2320 = this->flockingParameters->cohesionMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t2319, CohesionAcc, t2318, t2320)) {
                                            zNPCSteeringFlockingParams *t2321 = this->flockingParameters;
                                            if (t2321->wanderOn) {
                                                float t2322 = xVec3::m_Null.y;
                                                float t2323 = xVec3::m_Null.z;
                                                WanderAcc.x = xVec3::m_Null.x;
                                                WanderAcc.y = t2322;
                                                WanderAcc.z = t2323;
                                                unsigned int t2324 = steeringDynamics.curFlockerNum;
                                                float t2325 = dt * t2321->wanderJitterPerSec;
                                                float t2326 = xrand_GenRandFloat();
                                                int t2327 = this->isFlying;
                                                tmp1.x = t2326 * 1.0f + (1.0f - t2326) * -1.0f;
                                                float v35;
                                                if (t2327) {
                                                    float t2328 = xrand_GenRandFloat();
                                                    float t2329 = t2328 * 1.0f + (1.0f - t2328) * -1.0f;
                                                    v35 = t2329;
                                                } else {
                                                    v35 = 0.0f;
                                                }
                                                tmp1.y = v35;
                                                float t2330 = xrand_GenRandFloat();
                                                float t2331 = tmp1.x * t2325;
                                                float t2332 = tmp1.y;
                                                float t2333 = this->wanderTarget[t2324].x + t2331;
                                                float t2334 = (1.0f - t2330) * -1.0f;
                                                this->wanderTarget[t2324].x = t2333;
                                                float t2335 = t2332 * t2325;
                                                float t2336 = this->wanderTarget[t2324].y;
                                                float t2337 = t2330 * 1.0f + t2334;
                                                tmp1.y = t2335;
                                                float t2338 = t2336 + t2335;
                                                tmp1.x = t2331;
                                                float t2339 = t2337 * t2325;
                                                this->wanderTarget[t2324].y = t2338;
                                                float t2340 = this->wanderTarget[t2324].z;
                                                float t2341 = t2333 * t2333 + t2338 * t2338;
                                                tmp1.z = t2339;
                                                float t2342 = t2340 + t2339;
                                                this->wanderTarget[t2324].z = t2342;
                                                float t2343 = t2342 * t2342 + t2341;
                                                float t2344 = 1.0f / (t2343 * xrsqrt(t2343));
                                                float t2345 = this->wanderTarget[t2324].x * t2344;
                                                this->wanderTarget[t2324].x = t2345;
                                                float t2346 = this->wanderTarget[t2324].y * t2344;
                                                this->wanderTarget[t2324].y = t2346;
                                                float t2347 = this->wanderTarget[t2324].z * t2344;
                                                this->wanderTarget[t2324].z = t2347;
                                                float t2348 = this->flockingParameters->wanderRadius;
                                                float t2349 = t2346 * t2348;
                                                this->wanderTarget[t2324].x = t2345 * t2348;
                                                float t2350 = t2347 * t2348;
                                                this->wanderTarget[t2324].y = t2349;
                                                this->wanderTarget[t2324].z = t2350;
                                                *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t2324] + 0x8);
                                                xVec3 *t2351 = steeringDynamics.heading;
                                                float t2352 = tmp2.z + this->flockingParameters->wanderDist;
                                                *((int *)&tmp2) = *(int *)&this->wanderTarget[t2324];
                                                float t2353 = t2351->x * t2352;
                                                *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t2324] + 0x4);
                                                float t2354 = tmp2.x;
                                                float t2355 = tmp2.y;
                                                float t2356 = t2351->z * t2354 + t2353;
                                                WanderAcc.y = t2355;
                                                float t2357 = t2355 * t2355;
                                                WanderAcc.x = t2356;
                                                float t2358 = t2356 * t2356 + t2357;
                                                float t2359 = t2351->z;
                                                float t2360 = t2351->x * t2354;
                                                tmp2.z = t2352;
                                                float t2361 = t2359 * t2352 - t2360;
                                                WanderAcc.z = t2361;
                                                float t2362 = t2361 * t2361 + t2358;
                                                float t2363 = t2362 * xrsqrt(t2362);
                                                float t2364 = this->flockingParameters->maxAcc;
                                                float t2365 = this->flockingParameters->wanderMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t2364, WanderAcc, t2363, t2365)) {
                                                    if (this->flockingParameters->seekOn) {
                                                        float t2366 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                        float t2367 = this->flockingParameters->maxAcc;
                                                        float t2368 = this->flockingParameters->seekMultiplier;
                                                        if (!this->AccumulateVec(acc, accMag, t2367, SeekAcc, t2366, t2368)) {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    } else {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->seekOn) {
                                                    float t2369 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t2370 = this->flockingParameters->maxAcc;
                                                    float t2371 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t2370, SeekAcc, t2369, t2371)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        zNPCSteeringFlockingParams *t2372 = this->flockingParameters;
                                        if (t2372->wanderOn) {
                                            float t2373 = xVec3::m_Null.y;
                                            float t2374 = xVec3::m_Null.z;
                                            WanderAcc.x = xVec3::m_Null.x;
                                            WanderAcc.y = t2373;
                                            WanderAcc.z = t2374;
                                            unsigned int t2375 = steeringDynamics.curFlockerNum;
                                            float t2376 = dt * t2372->wanderJitterPerSec;
                                            float t2377 = xrand_GenRandFloat();
                                            int t2378 = this->isFlying;
                                            tmp1.x = t2377 * 1.0f + (1.0f - t2377) * -1.0f;
                                            float v36;
                                            if (t2378) {
                                                float t2379 = xrand_GenRandFloat();
                                                float t2380 = t2379 * 1.0f + (1.0f - t2379) * -1.0f;
                                                v36 = t2380;
                                            } else {
                                                v36 = 0.0f;
                                            }
                                            tmp1.y = v36;
                                            float t2381 = xrand_GenRandFloat();
                                            float t2382 = tmp1.x * t2376;
                                            float t2383 = tmp1.y;
                                            float t2384 = this->wanderTarget[t2375].x + t2382;
                                            float t2385 = (1.0f - t2381) * -1.0f;
                                            this->wanderTarget[t2375].x = t2384;
                                            float t2386 = t2383 * t2376;
                                            float t2387 = this->wanderTarget[t2375].y;
                                            float t2388 = t2381 * 1.0f + t2385;
                                            tmp1.y = t2386;
                                            float t2389 = t2387 + t2386;
                                            tmp1.x = t2382;
                                            float t2390 = t2388 * t2376;
                                            this->wanderTarget[t2375].y = t2389;
                                            float t2391 = this->wanderTarget[t2375].z;
                                            float t2392 = t2384 * t2384 + t2389 * t2389;
                                            tmp1.z = t2390;
                                            float t2393 = t2391 + t2390;
                                            this->wanderTarget[t2375].z = t2393;
                                            float t2394 = t2393 * t2393 + t2392;
                                            float t2395 = 1.0f / (t2394 * xrsqrt(t2394));
                                            float t2396 = this->wanderTarget[t2375].x * t2395;
                                            this->wanderTarget[t2375].x = t2396;
                                            float t2397 = this->wanderTarget[t2375].y * t2395;
                                            this->wanderTarget[t2375].y = t2397;
                                            float t2398 = this->wanderTarget[t2375].z * t2395;
                                            this->wanderTarget[t2375].z = t2398;
                                            float t2399 = this->flockingParameters->wanderRadius;
                                            float t2400 = t2397 * t2399;
                                            this->wanderTarget[t2375].x = t2396 * t2399;
                                            float t2401 = t2398 * t2399;
                                            this->wanderTarget[t2375].y = t2400;
                                            this->wanderTarget[t2375].z = t2401;
                                            *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t2375] + 0x8);
                                            xVec3 *t2402 = steeringDynamics.heading;
                                            float t2403 = tmp2.z + this->flockingParameters->wanderDist;
                                            *((int *)&tmp2) = *(int *)&this->wanderTarget[t2375];
                                            float t2404 = t2402->x * t2403;
                                            *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t2375] + 0x4);
                                            float t2405 = tmp2.x;
                                            float t2406 = tmp2.y;
                                            float t2407 = t2402->z * t2405 + t2404;
                                            WanderAcc.y = t2406;
                                            float t2408 = t2406 * t2406;
                                            WanderAcc.x = t2407;
                                            float t2409 = t2407 * t2407 + t2408;
                                            float t2410 = t2402->z;
                                            float t2411 = t2402->x * t2405;
                                            tmp2.z = t2403;
                                            float t2412 = t2410 * t2403 - t2411;
                                            WanderAcc.z = t2412;
                                            float t2413 = t2412 * t2412 + t2409;
                                            float t2414 = t2413 * xrsqrt(t2413);
                                            float t2415 = this->flockingParameters->maxAcc;
                                            float t2416 = this->flockingParameters->wanderMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t2415, WanderAcc, t2414, t2416)) {
                                                if (this->flockingParameters->seekOn) {
                                                    float t2417 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t2418 = this->flockingParameters->maxAcc;
                                                    float t2419 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t2418, SeekAcc, t2417, t2419)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->seekOn) {
                                                float t2420 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t2421 = this->flockingParameters->maxAcc;
                                                float t2422 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t2421, SeekAcc, t2420, t2422)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (this->flockingParameters->alignmentOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                float t2423 = xVec3::m_Null.y;
                                float t2424 = xVec3::m_Null.z;
                                AlignmentAcc.x = xVec3::m_Null.x;
                                AlignmentAcc.y = t2423;
                                AlignmentAcc.z = t2424;
                                xVec3 *t2425 = steeringDynamics.heading;
                                float t2426 = this->flockingAlignment.x - t2425->x;
                                AlignmentAcc.x = t2426;
                                float t2427 = this->flockingAlignment.y - t2425->y;
                                AlignmentAcc.y = t2427;
                                float t2428 = t2426 * t2426 + t2427 * t2427;
                                float t2429 = this->flockingAlignment.z - t2425->z;
                                AlignmentAcc.z = t2429;
                                float t2430 = t2429 * t2429 + t2428;
                                float t2431 = t2430 * xrsqrt(t2430);
                                AlignmentAcc.y = 0.0f;
                                float t2432 = this->flockingParameters->maxAcc;
                                float t2433 = this->flockingParameters->alignmentMultiplier;
                                if (!this->AccumulateVec(acc, accMag, t2432, AlignmentAcc, t2431, t2433)) {
                                    if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                        float t2434 = xVec3::m_Null.y;
                                        float t2435 = xVec3::m_Null.z;
                                        CohesionAcc.x = xVec3::m_Null.x;
                                        CohesionAcc.y = t2434;
                                        CohesionAcc.z = t2435;
                                        float t2436 = this->flockingCenter.y - steeringDynamics.pos->y;
                                        float t2437 = this->flockingCenter.x - steeringDynamics.pos->x;
                                        float t2438 = t2436 * t2436;
                                        float t2439 = this->flockingCenter.z - steeringDynamics.pos->z;
                                        tmp3.x = t2437;
                                        float t2440 = t2437 * t2437 + t2438;
                                        tmp3.y = t2436;
                                        tmp3.z = t2439;
                                        float t2441 = t2439 * t2439 + t2440;
                                        float t2442 = t2441 * xrsqrt(t2441);
                                        if (t2442 < 1e-05f) {
                                            float t2443 = xVec3::m_UnitAxisZ.y;
                                            float t2444 = xVec3::m_UnitAxisZ.z;
                                            tmp3.x = xVec3::m_UnitAxisZ.x;
                                            tmp3.y = t2443;
                                            tmp3.z = t2444;
                                        } else {
                                            float t2445 = 1.0f / t2442;
                                            float t2446 = tmp3.y * t2445;
                                            float t2447 = tmp3.z * t2445;
                                            tmp3.x = tmp3.x * t2445;
                                            tmp3.y = t2446;
                                            tmp3.z = t2447;
                                        }
                                        xVec3 *t2448 = steeringDynamics.vel;
                                        float t2449 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                        float t2450 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                        float t2451 = t2449 - t2448->x;
                                        float t2452 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                        tmp3.x = t2449;
                                        CohesionAcc.x = t2451;
                                        float t2453 = t2448->y;
                                        tmp3.y = t2450;
                                        float t2454 = t2450 - t2453;
                                        tmp3.z = t2452;
                                        CohesionAcc.y = t2454;
                                        CohesionAcc.z = t2452 - t2448->z;
                                        if (!this->isFlying) {
                                            CohesionAcc.y = 0.0f;
                                        }
                                        float t2455 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                        float t2456 = t2455 * xrsqrt(t2455);
                                        float t2457 = this->flockingParameters->maxAcc;
                                        float t2458 = this->flockingParameters->cohesionMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t2457, CohesionAcc, t2456, t2458)) {
                                            zNPCSteeringFlockingParams *t2459 = this->flockingParameters;
                                            if (t2459->wanderOn) {
                                                float t2460 = xVec3::m_Null.y;
                                                float t2461 = xVec3::m_Null.z;
                                                WanderAcc.x = xVec3::m_Null.x;
                                                WanderAcc.y = t2460;
                                                WanderAcc.z = t2461;
                                                unsigned int t2462 = steeringDynamics.curFlockerNum;
                                                float t2463 = dt * t2459->wanderJitterPerSec;
                                                float t2464 = xrand_GenRandFloat();
                                                int t2465 = this->isFlying;
                                                tmp1.x = t2464 * 1.0f + (1.0f - t2464) * -1.0f;
                                                float v37;
                                                if (t2465) {
                                                    float t2466 = xrand_GenRandFloat();
                                                    float t2467 = t2466 * 1.0f + (1.0f - t2466) * -1.0f;
                                                    v37 = t2467;
                                                } else {
                                                    v37 = 0.0f;
                                                }
                                                tmp1.y = v37;
                                                float t2468 = xrand_GenRandFloat();
                                                float t2469 = tmp1.x * t2463;
                                                float t2470 = tmp1.y;
                                                float t2471 = this->wanderTarget[t2462].x + t2469;
                                                float t2472 = (1.0f - t2468) * -1.0f;
                                                this->wanderTarget[t2462].x = t2471;
                                                float t2473 = t2470 * t2463;
                                                float t2474 = this->wanderTarget[t2462].y;
                                                float t2475 = t2468 * 1.0f + t2472;
                                                tmp1.y = t2473;
                                                float t2476 = t2474 + t2473;
                                                tmp1.x = t2469;
                                                float t2477 = t2475 * t2463;
                                                this->wanderTarget[t2462].y = t2476;
                                                float t2478 = this->wanderTarget[t2462].z;
                                                float t2479 = t2471 * t2471 + t2476 * t2476;
                                                tmp1.z = t2477;
                                                float t2480 = t2478 + t2477;
                                                this->wanderTarget[t2462].z = t2480;
                                                float t2481 = t2480 * t2480 + t2479;
                                                float t2482 = 1.0f / (t2481 * xrsqrt(t2481));
                                                float t2483 = this->wanderTarget[t2462].x * t2482;
                                                this->wanderTarget[t2462].x = t2483;
                                                float t2484 = this->wanderTarget[t2462].y * t2482;
                                                this->wanderTarget[t2462].y = t2484;
                                                float t2485 = this->wanderTarget[t2462].z * t2482;
                                                this->wanderTarget[t2462].z = t2485;
                                                float t2486 = this->flockingParameters->wanderRadius;
                                                float t2487 = t2484 * t2486;
                                                this->wanderTarget[t2462].x = t2483 * t2486;
                                                float t2488 = t2485 * t2486;
                                                this->wanderTarget[t2462].y = t2487;
                                                this->wanderTarget[t2462].z = t2488;
                                                *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t2462] + 0x8);
                                                xVec3 *t2489 = steeringDynamics.heading;
                                                float t2490 = tmp2.z + this->flockingParameters->wanderDist;
                                                *((int *)&tmp2) = *(int *)&this->wanderTarget[t2462];
                                                float t2491 = t2489->x * t2490;
                                                *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t2462] + 0x4);
                                                float t2492 = tmp2.x;
                                                float t2493 = tmp2.y;
                                                float t2494 = t2489->z * t2492 + t2491;
                                                WanderAcc.y = t2493;
                                                float t2495 = t2493 * t2493;
                                                WanderAcc.x = t2494;
                                                float t2496 = t2494 * t2494 + t2495;
                                                float t2497 = t2489->z;
                                                float t2498 = t2489->x * t2492;
                                                tmp2.z = t2490;
                                                float t2499 = t2497 * t2490 - t2498;
                                                WanderAcc.z = t2499;
                                                float t2500 = t2499 * t2499 + t2496;
                                                float t2501 = t2500 * xrsqrt(t2500);
                                                float t2502 = this->flockingParameters->maxAcc;
                                                float t2503 = this->flockingParameters->wanderMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t2502, WanderAcc, t2501, t2503)) {
                                                    if (this->flockingParameters->seekOn) {
                                                        float t2504 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                        float t2505 = this->flockingParameters->maxAcc;
                                                        float t2506 = this->flockingParameters->seekMultiplier;
                                                        if (!this->AccumulateVec(acc, accMag, t2505, SeekAcc, t2504, t2506)) {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    } else {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->seekOn) {
                                                    float t2507 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t2508 = this->flockingParameters->maxAcc;
                                                    float t2509 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t2508, SeekAcc, t2507, t2509)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        zNPCSteeringFlockingParams *t2510 = this->flockingParameters;
                                        if (t2510->wanderOn) {
                                            float t2511 = xVec3::m_Null.y;
                                            float t2512 = xVec3::m_Null.z;
                                            WanderAcc.x = xVec3::m_Null.x;
                                            WanderAcc.y = t2511;
                                            WanderAcc.z = t2512;
                                            unsigned int t2513 = steeringDynamics.curFlockerNum;
                                            float t2514 = dt * t2510->wanderJitterPerSec;
                                            float t2515 = xrand_GenRandFloat();
                                            int t2516 = this->isFlying;
                                            tmp1.x = t2515 * 1.0f + (1.0f - t2515) * -1.0f;
                                            float v38;
                                            if (t2516) {
                                                float t2517 = xrand_GenRandFloat();
                                                float t2518 = t2517 * 1.0f + (1.0f - t2517) * -1.0f;
                                                v38 = t2518;
                                            } else {
                                                v38 = 0.0f;
                                            }
                                            tmp1.y = v38;
                                            float t2519 = xrand_GenRandFloat();
                                            float t2520 = tmp1.x * t2514;
                                            float t2521 = tmp1.y;
                                            float t2522 = this->wanderTarget[t2513].x + t2520;
                                            float t2523 = (1.0f - t2519) * -1.0f;
                                            this->wanderTarget[t2513].x = t2522;
                                            float t2524 = t2521 * t2514;
                                            float t2525 = this->wanderTarget[t2513].y;
                                            float t2526 = t2519 * 1.0f + t2523;
                                            tmp1.y = t2524;
                                            float t2527 = t2525 + t2524;
                                            tmp1.x = t2520;
                                            float t2528 = t2526 * t2514;
                                            this->wanderTarget[t2513].y = t2527;
                                            float t2529 = this->wanderTarget[t2513].z;
                                            float t2530 = t2522 * t2522 + t2527 * t2527;
                                            tmp1.z = t2528;
                                            float t2531 = t2529 + t2528;
                                            this->wanderTarget[t2513].z = t2531;
                                            float t2532 = t2531 * t2531 + t2530;
                                            float t2533 = 1.0f / (t2532 * xrsqrt(t2532));
                                            float t2534 = this->wanderTarget[t2513].x * t2533;
                                            this->wanderTarget[t2513].x = t2534;
                                            float t2535 = this->wanderTarget[t2513].y * t2533;
                                            this->wanderTarget[t2513].y = t2535;
                                            float t2536 = this->wanderTarget[t2513].z * t2533;
                                            this->wanderTarget[t2513].z = t2536;
                                            float t2537 = this->flockingParameters->wanderRadius;
                                            float t2538 = t2535 * t2537;
                                            this->wanderTarget[t2513].x = t2534 * t2537;
                                            float t2539 = t2536 * t2537;
                                            this->wanderTarget[t2513].y = t2538;
                                            this->wanderTarget[t2513].z = t2539;
                                            *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t2513] + 0x8);
                                            xVec3 *t2540 = steeringDynamics.heading;
                                            float t2541 = tmp2.z + this->flockingParameters->wanderDist;
                                            *((int *)&tmp2) = *(int *)&this->wanderTarget[t2513];
                                            float t2542 = t2540->x * t2541;
                                            *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t2513] + 0x4);
                                            float t2543 = tmp2.x;
                                            float t2544 = tmp2.y;
                                            float t2545 = t2540->z * t2543 + t2542;
                                            WanderAcc.y = t2544;
                                            float t2546 = t2544 * t2544;
                                            WanderAcc.x = t2545;
                                            float t2547 = t2545 * t2545 + t2546;
                                            float t2548 = t2540->z;
                                            float t2549 = t2540->x * t2543;
                                            tmp2.z = t2541;
                                            float t2550 = t2548 * t2541 - t2549;
                                            WanderAcc.z = t2550;
                                            float t2551 = t2550 * t2550 + t2547;
                                            float t2552 = t2551 * xrsqrt(t2551);
                                            float t2553 = this->flockingParameters->maxAcc;
                                            float t2554 = this->flockingParameters->wanderMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t2553, WanderAcc, t2552, t2554)) {
                                                if (this->flockingParameters->seekOn) {
                                                    float t2555 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t2556 = this->flockingParameters->maxAcc;
                                                    float t2557 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t2556, SeekAcc, t2555, t2557)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->seekOn) {
                                                float t2558 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t2559 = this->flockingParameters->maxAcc;
                                                float t2560 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t2559, SeekAcc, t2558, t2560)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                    float t2561 = xVec3::m_Null.y;
                                    float t2562 = xVec3::m_Null.z;
                                    CohesionAcc.x = xVec3::m_Null.x;
                                    CohesionAcc.y = t2561;
                                    CohesionAcc.z = t2562;
                                    float t2563 = this->flockingCenter.y - steeringDynamics.pos->y;
                                    float t2564 = this->flockingCenter.x - steeringDynamics.pos->x;
                                    float t2565 = t2563 * t2563;
                                    float t2566 = this->flockingCenter.z - steeringDynamics.pos->z;
                                    tmp3.x = t2564;
                                    float t2567 = t2564 * t2564 + t2565;
                                    tmp3.y = t2563;
                                    tmp3.z = t2566;
                                    float t2568 = t2566 * t2566 + t2567;
                                    float t2569 = t2568 * xrsqrt(t2568);
                                    if (t2569 < 1e-05f) {
                                        float t2570 = xVec3::m_UnitAxisZ.y;
                                        float t2571 = xVec3::m_UnitAxisZ.z;
                                        tmp3.x = xVec3::m_UnitAxisZ.x;
                                        tmp3.y = t2570;
                                        tmp3.z = t2571;
                                    } else {
                                        float t2572 = 1.0f / t2569;
                                        float t2573 = tmp3.y * t2572;
                                        float t2574 = tmp3.z * t2572;
                                        tmp3.x = tmp3.x * t2572;
                                        tmp3.y = t2573;
                                        tmp3.z = t2574;
                                    }
                                    xVec3 *t2575 = steeringDynamics.vel;
                                    float t2576 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                    float t2577 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                    float t2578 = t2576 - t2575->x;
                                    float t2579 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                    tmp3.x = t2576;
                                    CohesionAcc.x = t2578;
                                    float t2580 = t2575->y;
                                    tmp3.y = t2577;
                                    float t2581 = t2577 - t2580;
                                    tmp3.z = t2579;
                                    CohesionAcc.y = t2581;
                                    CohesionAcc.z = t2579 - t2575->z;
                                    if (!this->isFlying) {
                                        CohesionAcc.y = 0.0f;
                                    }
                                    float t2582 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                    float t2583 = t2582 * xrsqrt(t2582);
                                    float t2584 = this->flockingParameters->maxAcc;
                                    float t2585 = this->flockingParameters->cohesionMultiplier;
                                    if (!this->AccumulateVec(acc, accMag, t2584, CohesionAcc, t2583, t2585)) {
                                        zNPCSteeringFlockingParams *t2586 = this->flockingParameters;
                                        if (t2586->wanderOn) {
                                            float t2587 = xVec3::m_Null.y;
                                            float t2588 = xVec3::m_Null.z;
                                            WanderAcc.x = xVec3::m_Null.x;
                                            WanderAcc.y = t2587;
                                            WanderAcc.z = t2588;
                                            unsigned int t2589 = steeringDynamics.curFlockerNum;
                                            float t2590 = dt * t2586->wanderJitterPerSec;
                                            float t2591 = xrand_GenRandFloat();
                                            int t2592 = this->isFlying;
                                            tmp1.x = t2591 * 1.0f + (1.0f - t2591) * -1.0f;
                                            float v39;
                                            if (t2592) {
                                                float t2593 = xrand_GenRandFloat();
                                                float t2594 = t2593 * 1.0f + (1.0f - t2593) * -1.0f;
                                                v39 = t2594;
                                            } else {
                                                v39 = 0.0f;
                                            }
                                            tmp1.y = v39;
                                            float t2595 = xrand_GenRandFloat();
                                            float t2596 = tmp1.x * t2590;
                                            float t2597 = tmp1.y;
                                            float t2598 = this->wanderTarget[t2589].x + t2596;
                                            float t2599 = (1.0f - t2595) * -1.0f;
                                            this->wanderTarget[t2589].x = t2598;
                                            float t2600 = t2597 * t2590;
                                            float t2601 = this->wanderTarget[t2589].y;
                                            float t2602 = t2595 * 1.0f + t2599;
                                            tmp1.y = t2600;
                                            float t2603 = t2601 + t2600;
                                            tmp1.x = t2596;
                                            float t2604 = t2602 * t2590;
                                            this->wanderTarget[t2589].y = t2603;
                                            float t2605 = this->wanderTarget[t2589].z;
                                            float t2606 = t2598 * t2598 + t2603 * t2603;
                                            tmp1.z = t2604;
                                            float t2607 = t2605 + t2604;
                                            this->wanderTarget[t2589].z = t2607;
                                            float t2608 = t2607 * t2607 + t2606;
                                            float t2609 = 1.0f / (t2608 * xrsqrt(t2608));
                                            float t2610 = this->wanderTarget[t2589].x * t2609;
                                            this->wanderTarget[t2589].x = t2610;
                                            float t2611 = this->wanderTarget[t2589].y * t2609;
                                            this->wanderTarget[t2589].y = t2611;
                                            float t2612 = this->wanderTarget[t2589].z * t2609;
                                            this->wanderTarget[t2589].z = t2612;
                                            float t2613 = this->flockingParameters->wanderRadius;
                                            float t2614 = t2611 * t2613;
                                            this->wanderTarget[t2589].x = t2610 * t2613;
                                            float t2615 = t2612 * t2613;
                                            this->wanderTarget[t2589].y = t2614;
                                            this->wanderTarget[t2589].z = t2615;
                                            *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t2589] + 0x8);
                                            xVec3 *t2616 = steeringDynamics.heading;
                                            float t2617 = tmp2.z + this->flockingParameters->wanderDist;
                                            *((int *)&tmp2) = *(int *)&this->wanderTarget[t2589];
                                            float t2618 = t2616->x * t2617;
                                            *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t2589] + 0x4);
                                            float t2619 = tmp2.x;
                                            float t2620 = tmp2.y;
                                            float t2621 = t2616->z * t2619 + t2618;
                                            WanderAcc.y = t2620;
                                            float t2622 = t2620 * t2620;
                                            WanderAcc.x = t2621;
                                            float t2623 = t2621 * t2621 + t2622;
                                            float t2624 = t2616->z;
                                            float t2625 = t2616->x * t2619;
                                            tmp2.z = t2617;
                                            float t2626 = t2624 * t2617 - t2625;
                                            WanderAcc.z = t2626;
                                            float t2627 = t2626 * t2626 + t2623;
                                            float t2628 = t2627 * xrsqrt(t2627);
                                            float t2629 = this->flockingParameters->maxAcc;
                                            float t2630 = this->flockingParameters->wanderMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t2629, WanderAcc, t2628, t2630)) {
                                                if (this->flockingParameters->seekOn) {
                                                    float t2631 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t2632 = this->flockingParameters->maxAcc;
                                                    float t2633 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t2632, SeekAcc, t2631, t2633)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->seekOn) {
                                                float t2634 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t2635 = this->flockingParameters->maxAcc;
                                                float t2636 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t2635, SeekAcc, t2634, t2636)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    zNPCSteeringFlockingParams *t2637 = this->flockingParameters;
                                    if (t2637->wanderOn) {
                                        float t2638 = xVec3::m_Null.y;
                                        float t2639 = xVec3::m_Null.z;
                                        WanderAcc.x = xVec3::m_Null.x;
                                        WanderAcc.y = t2638;
                                        WanderAcc.z = t2639;
                                        unsigned int t2640 = steeringDynamics.curFlockerNum;
                                        float t2641 = dt * t2637->wanderJitterPerSec;
                                        float t2642 = xrand_GenRandFloat();
                                        int t2643 = this->isFlying;
                                        tmp1.x = t2642 * 1.0f + (1.0f - t2642) * -1.0f;
                                        float v40;
                                        if (t2643) {
                                            float t2644 = xrand_GenRandFloat();
                                            float t2645 = t2644 * 1.0f + (1.0f - t2644) * -1.0f;
                                            v40 = t2645;
                                        } else {
                                            v40 = 0.0f;
                                        }
                                        tmp1.y = v40;
                                        float t2646 = xrand_GenRandFloat();
                                        float t2647 = tmp1.x * t2641;
                                        float t2648 = tmp1.y;
                                        float t2649 = this->wanderTarget[t2640].x + t2647;
                                        float t2650 = (1.0f - t2646) * -1.0f;
                                        this->wanderTarget[t2640].x = t2649;
                                        float t2651 = t2648 * t2641;
                                        float t2652 = this->wanderTarget[t2640].y;
                                        float t2653 = t2646 * 1.0f + t2650;
                                        tmp1.y = t2651;
                                        float t2654 = t2652 + t2651;
                                        tmp1.x = t2647;
                                        float t2655 = t2653 * t2641;
                                        this->wanderTarget[t2640].y = t2654;
                                        float t2656 = this->wanderTarget[t2640].z;
                                        float t2657 = t2649 * t2649 + t2654 * t2654;
                                        tmp1.z = t2655;
                                        float t2658 = t2656 + t2655;
                                        this->wanderTarget[t2640].z = t2658;
                                        float t2659 = t2658 * t2658 + t2657;
                                        float t2660 = 1.0f / (t2659 * xrsqrt(t2659));
                                        float t2661 = this->wanderTarget[t2640].x * t2660;
                                        this->wanderTarget[t2640].x = t2661;
                                        float t2662 = this->wanderTarget[t2640].y * t2660;
                                        this->wanderTarget[t2640].y = t2662;
                                        float t2663 = this->wanderTarget[t2640].z * t2660;
                                        this->wanderTarget[t2640].z = t2663;
                                        float t2664 = this->flockingParameters->wanderRadius;
                                        float t2665 = t2662 * t2664;
                                        this->wanderTarget[t2640].x = t2661 * t2664;
                                        float t2666 = t2663 * t2664;
                                        this->wanderTarget[t2640].y = t2665;
                                        this->wanderTarget[t2640].z = t2666;
                                        *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t2640] + 0x8);
                                        xVec3 *t2667 = steeringDynamics.heading;
                                        float t2668 = tmp2.z + this->flockingParameters->wanderDist;
                                        *((int *)&tmp2) = *(int *)&this->wanderTarget[t2640];
                                        float t2669 = t2667->x * t2668;
                                        *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t2640] + 0x4);
                                        float t2670 = tmp2.x;
                                        float t2671 = tmp2.y;
                                        float t2672 = t2667->z * t2670 + t2669;
                                        WanderAcc.y = t2671;
                                        float t2673 = t2671 * t2671;
                                        WanderAcc.x = t2672;
                                        float t2674 = t2672 * t2672 + t2673;
                                        float t2675 = t2667->z;
                                        float t2676 = t2667->x * t2670;
                                        tmp2.z = t2668;
                                        float t2677 = t2675 * t2668 - t2676;
                                        WanderAcc.z = t2677;
                                        float t2678 = t2677 * t2677 + t2674;
                                        float t2679 = t2678 * xrsqrt(t2678);
                                        float t2680 = this->flockingParameters->maxAcc;
                                        float t2681 = this->flockingParameters->wanderMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t2680, WanderAcc, t2679, t2681)) {
                                            if (this->flockingParameters->seekOn) {
                                                float t2682 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t2683 = this->flockingParameters->maxAcc;
                                                float t2684 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t2683, SeekAcc, t2682, t2684)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    } else {
                                        if (this->flockingParameters->seekOn) {
                                            float t2685 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                            float t2686 = this->flockingParameters->maxAcc;
                                            float t2687 = this->flockingParameters->seekMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t2686, SeekAcc, t2685, t2687)) {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (this->flockingParameters->playerAvoianceOn) {
                        float t2688 = this->GetPlayerAvoidanceAcc(PlayerAvoidanceAcc, steeringDynamics, dt);
                        float t2689 = this->flockingParameters->maxAcc;
                        float t2690 = this->flockingParameters->playerAvoidanceMultiplier;
                        if (!this->AccumulateVec(acc, accMag, t2689, PlayerAvoidanceAcc, t2688, t2690)) {
                            if (this->flockingParameters->alignmentOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                float t2691 = xVec3::m_Null.y;
                                float t2692 = xVec3::m_Null.z;
                                AlignmentAcc.x = xVec3::m_Null.x;
                                AlignmentAcc.y = t2691;
                                AlignmentAcc.z = t2692;
                                xVec3 *t2693 = steeringDynamics.heading;
                                float t2694 = this->flockingAlignment.x - t2693->x;
                                AlignmentAcc.x = t2694;
                                float t2695 = this->flockingAlignment.y - t2693->y;
                                AlignmentAcc.y = t2695;
                                float t2696 = t2694 * t2694 + t2695 * t2695;
                                float t2697 = this->flockingAlignment.z - t2693->z;
                                AlignmentAcc.z = t2697;
                                float t2698 = t2697 * t2697 + t2696;
                                float t2699 = t2698 * xrsqrt(t2698);
                                AlignmentAcc.y = 0.0f;
                                float t2700 = this->flockingParameters->maxAcc;
                                float t2701 = this->flockingParameters->alignmentMultiplier;
                                if (!this->AccumulateVec(acc, accMag, t2700, AlignmentAcc, t2699, t2701)) {
                                    if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                        float t2702 = xVec3::m_Null.y;
                                        float t2703 = xVec3::m_Null.z;
                                        CohesionAcc.x = xVec3::m_Null.x;
                                        CohesionAcc.y = t2702;
                                        CohesionAcc.z = t2703;
                                        float t2704 = this->flockingCenter.y - steeringDynamics.pos->y;
                                        float t2705 = this->flockingCenter.x - steeringDynamics.pos->x;
                                        float t2706 = t2704 * t2704;
                                        float t2707 = this->flockingCenter.z - steeringDynamics.pos->z;
                                        tmp3.x = t2705;
                                        float t2708 = t2705 * t2705 + t2706;
                                        tmp3.y = t2704;
                                        tmp3.z = t2707;
                                        float t2709 = t2707 * t2707 + t2708;
                                        float t2710 = t2709 * xrsqrt(t2709);
                                        if (t2710 < 1e-05f) {
                                            float t2711 = xVec3::m_UnitAxisZ.y;
                                            float t2712 = xVec3::m_UnitAxisZ.z;
                                            tmp3.x = xVec3::m_UnitAxisZ.x;
                                            tmp3.y = t2711;
                                            tmp3.z = t2712;
                                        } else {
                                            float t2713 = 1.0f / t2710;
                                            float t2714 = tmp3.y * t2713;
                                            float t2715 = tmp3.z * t2713;
                                            tmp3.x = tmp3.x * t2713;
                                            tmp3.y = t2714;
                                            tmp3.z = t2715;
                                        }
                                        xVec3 *t2716 = steeringDynamics.vel;
                                        float t2717 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                        float t2718 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                        float t2719 = t2717 - t2716->x;
                                        float t2720 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                        tmp3.x = t2717;
                                        CohesionAcc.x = t2719;
                                        float t2721 = t2716->y;
                                        tmp3.y = t2718;
                                        float t2722 = t2718 - t2721;
                                        tmp3.z = t2720;
                                        CohesionAcc.y = t2722;
                                        CohesionAcc.z = t2720 - t2716->z;
                                        if (!this->isFlying) {
                                            CohesionAcc.y = 0.0f;
                                        }
                                        float t2723 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                        float t2724 = t2723 * xrsqrt(t2723);
                                        float t2725 = this->flockingParameters->maxAcc;
                                        float t2726 = this->flockingParameters->cohesionMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t2725, CohesionAcc, t2724, t2726)) {
                                            zNPCSteeringFlockingParams *t2727 = this->flockingParameters;
                                            if (t2727->wanderOn) {
                                                float t2728 = xVec3::m_Null.y;
                                                float t2729 = xVec3::m_Null.z;
                                                WanderAcc.x = xVec3::m_Null.x;
                                                WanderAcc.y = t2728;
                                                WanderAcc.z = t2729;
                                                unsigned int t2730 = steeringDynamics.curFlockerNum;
                                                float t2731 = dt * t2727->wanderJitterPerSec;
                                                float t2732 = xrand_GenRandFloat();
                                                int t2733 = this->isFlying;
                                                tmp1.x = t2732 * 1.0f + (1.0f - t2732) * -1.0f;
                                                float v41;
                                                if (t2733) {
                                                    float t2734 = xrand_GenRandFloat();
                                                    float t2735 = t2734 * 1.0f + (1.0f - t2734) * -1.0f;
                                                    v41 = t2735;
                                                } else {
                                                    v41 = 0.0f;
                                                }
                                                tmp1.y = v41;
                                                float t2736 = xrand_GenRandFloat();
                                                float t2737 = tmp1.x * t2731;
                                                float t2738 = tmp1.y;
                                                float t2739 = this->wanderTarget[t2730].x + t2737;
                                                float t2740 = (1.0f - t2736) * -1.0f;
                                                this->wanderTarget[t2730].x = t2739;
                                                float t2741 = t2738 * t2731;
                                                float t2742 = this->wanderTarget[t2730].y;
                                                float t2743 = t2736 * 1.0f + t2740;
                                                tmp1.y = t2741;
                                                float t2744 = t2742 + t2741;
                                                tmp1.x = t2737;
                                                float t2745 = t2743 * t2731;
                                                this->wanderTarget[t2730].y = t2744;
                                                float t2746 = this->wanderTarget[t2730].z;
                                                float t2747 = t2739 * t2739 + t2744 * t2744;
                                                tmp1.z = t2745;
                                                float t2748 = t2746 + t2745;
                                                this->wanderTarget[t2730].z = t2748;
                                                float t2749 = t2748 * t2748 + t2747;
                                                float t2750 = 1.0f / (t2749 * xrsqrt(t2749));
                                                float t2751 = this->wanderTarget[t2730].x * t2750;
                                                this->wanderTarget[t2730].x = t2751;
                                                float t2752 = this->wanderTarget[t2730].y * t2750;
                                                this->wanderTarget[t2730].y = t2752;
                                                float t2753 = this->wanderTarget[t2730].z * t2750;
                                                this->wanderTarget[t2730].z = t2753;
                                                float t2754 = this->flockingParameters->wanderRadius;
                                                float t2755 = t2752 * t2754;
                                                this->wanderTarget[t2730].x = t2751 * t2754;
                                                float t2756 = t2753 * t2754;
                                                this->wanderTarget[t2730].y = t2755;
                                                this->wanderTarget[t2730].z = t2756;
                                                *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t2730] + 0x8);
                                                xVec3 *t2757 = steeringDynamics.heading;
                                                float t2758 = tmp2.z + this->flockingParameters->wanderDist;
                                                *((int *)&tmp2) = *(int *)&this->wanderTarget[t2730];
                                                float t2759 = t2757->x * t2758;
                                                *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t2730] + 0x4);
                                                float t2760 = tmp2.x;
                                                float t2761 = tmp2.y;
                                                float t2762 = t2757->z * t2760 + t2759;
                                                WanderAcc.y = t2761;
                                                float t2763 = t2761 * t2761;
                                                WanderAcc.x = t2762;
                                                float t2764 = t2762 * t2762 + t2763;
                                                float t2765 = t2757->z;
                                                float t2766 = t2757->x * t2760;
                                                tmp2.z = t2758;
                                                float t2767 = t2765 * t2758 - t2766;
                                                WanderAcc.z = t2767;
                                                float t2768 = t2767 * t2767 + t2764;
                                                float t2769 = t2768 * xrsqrt(t2768);
                                                float t2770 = this->flockingParameters->maxAcc;
                                                float t2771 = this->flockingParameters->wanderMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t2770, WanderAcc, t2769, t2771)) {
                                                    if (this->flockingParameters->seekOn) {
                                                        float t2772 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                        float t2773 = this->flockingParameters->maxAcc;
                                                        float t2774 = this->flockingParameters->seekMultiplier;
                                                        if (!this->AccumulateVec(acc, accMag, t2773, SeekAcc, t2772, t2774)) {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    } else {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->seekOn) {
                                                    float t2775 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t2776 = this->flockingParameters->maxAcc;
                                                    float t2777 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t2776, SeekAcc, t2775, t2777)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        zNPCSteeringFlockingParams *t2778 = this->flockingParameters;
                                        if (t2778->wanderOn) {
                                            float t2779 = xVec3::m_Null.y;
                                            float t2780 = xVec3::m_Null.z;
                                            WanderAcc.x = xVec3::m_Null.x;
                                            WanderAcc.y = t2779;
                                            WanderAcc.z = t2780;
                                            unsigned int t2781 = steeringDynamics.curFlockerNum;
                                            float t2782 = dt * t2778->wanderJitterPerSec;
                                            float t2783 = xrand_GenRandFloat();
                                            int t2784 = this->isFlying;
                                            tmp1.x = t2783 * 1.0f + (1.0f - t2783) * -1.0f;
                                            float v42;
                                            if (t2784) {
                                                float t2785 = xrand_GenRandFloat();
                                                float t2786 = t2785 * 1.0f + (1.0f - t2785) * -1.0f;
                                                v42 = t2786;
                                            } else {
                                                v42 = 0.0f;
                                            }
                                            tmp1.y = v42;
                                            float t2787 = xrand_GenRandFloat();
                                            float t2788 = tmp1.x * t2782;
                                            float t2789 = tmp1.y;
                                            float t2790 = this->wanderTarget[t2781].x + t2788;
                                            float t2791 = (1.0f - t2787) * -1.0f;
                                            this->wanderTarget[t2781].x = t2790;
                                            float t2792 = t2789 * t2782;
                                            float t2793 = this->wanderTarget[t2781].y;
                                            float t2794 = t2787 * 1.0f + t2791;
                                            tmp1.y = t2792;
                                            float t2795 = t2793 + t2792;
                                            tmp1.x = t2788;
                                            float t2796 = t2794 * t2782;
                                            this->wanderTarget[t2781].y = t2795;
                                            float t2797 = this->wanderTarget[t2781].z;
                                            float t2798 = t2790 * t2790 + t2795 * t2795;
                                            tmp1.z = t2796;
                                            float t2799 = t2797 + t2796;
                                            this->wanderTarget[t2781].z = t2799;
                                            float t2800 = t2799 * t2799 + t2798;
                                            float t2801 = 1.0f / (t2800 * xrsqrt(t2800));
                                            float t2802 = this->wanderTarget[t2781].x * t2801;
                                            this->wanderTarget[t2781].x = t2802;
                                            float t2803 = this->wanderTarget[t2781].y * t2801;
                                            this->wanderTarget[t2781].y = t2803;
                                            float t2804 = this->wanderTarget[t2781].z * t2801;
                                            this->wanderTarget[t2781].z = t2804;
                                            float t2805 = this->flockingParameters->wanderRadius;
                                            float t2806 = t2803 * t2805;
                                            this->wanderTarget[t2781].x = t2802 * t2805;
                                            float t2807 = t2804 * t2805;
                                            this->wanderTarget[t2781].y = t2806;
                                            this->wanderTarget[t2781].z = t2807;
                                            *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t2781] + 0x8);
                                            xVec3 *t2808 = steeringDynamics.heading;
                                            float t2809 = tmp2.z + this->flockingParameters->wanderDist;
                                            *((int *)&tmp2) = *(int *)&this->wanderTarget[t2781];
                                            float t2810 = t2808->x * t2809;
                                            *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t2781] + 0x4);
                                            float t2811 = tmp2.x;
                                            float t2812 = tmp2.y;
                                            float t2813 = t2808->z * t2811 + t2810;
                                            WanderAcc.y = t2812;
                                            float t2814 = t2812 * t2812;
                                            WanderAcc.x = t2813;
                                            float t2815 = t2813 * t2813 + t2814;
                                            float t2816 = t2808->z;
                                            float t2817 = t2808->x * t2811;
                                            tmp2.z = t2809;
                                            float t2818 = t2816 * t2809 - t2817;
                                            WanderAcc.z = t2818;
                                            float t2819 = t2818 * t2818 + t2815;
                                            float t2820 = t2819 * xrsqrt(t2819);
                                            float t2821 = this->flockingParameters->maxAcc;
                                            float t2822 = this->flockingParameters->wanderMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t2821, WanderAcc, t2820, t2822)) {
                                                if (this->flockingParameters->seekOn) {
                                                    float t2823 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t2824 = this->flockingParameters->maxAcc;
                                                    float t2825 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t2824, SeekAcc, t2823, t2825)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->seekOn) {
                                                float t2826 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t2827 = this->flockingParameters->maxAcc;
                                                float t2828 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t2827, SeekAcc, t2826, t2828)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                    float t2829 = xVec3::m_Null.y;
                                    float t2830 = xVec3::m_Null.z;
                                    CohesionAcc.x = xVec3::m_Null.x;
                                    CohesionAcc.y = t2829;
                                    CohesionAcc.z = t2830;
                                    float t2831 = this->flockingCenter.y - steeringDynamics.pos->y;
                                    float t2832 = this->flockingCenter.x - steeringDynamics.pos->x;
                                    float t2833 = t2831 * t2831;
                                    float t2834 = this->flockingCenter.z - steeringDynamics.pos->z;
                                    tmp3.x = t2832;
                                    float t2835 = t2832 * t2832 + t2833;
                                    tmp3.y = t2831;
                                    tmp3.z = t2834;
                                    float t2836 = t2834 * t2834 + t2835;
                                    float t2837 = t2836 * xrsqrt(t2836);
                                    if (t2837 < 1e-05f) {
                                        float t2838 = xVec3::m_UnitAxisZ.y;
                                        float t2839 = xVec3::m_UnitAxisZ.z;
                                        tmp3.x = xVec3::m_UnitAxisZ.x;
                                        tmp3.y = t2838;
                                        tmp3.z = t2839;
                                    } else {
                                        float t2840 = 1.0f / t2837;
                                        float t2841 = tmp3.y * t2840;
                                        float t2842 = tmp3.z * t2840;
                                        tmp3.x = tmp3.x * t2840;
                                        tmp3.y = t2841;
                                        tmp3.z = t2842;
                                    }
                                    xVec3 *t2843 = steeringDynamics.vel;
                                    float t2844 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                    float t2845 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                    float t2846 = t2844 - t2843->x;
                                    float t2847 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                    tmp3.x = t2844;
                                    CohesionAcc.x = t2846;
                                    float t2848 = t2843->y;
                                    tmp3.y = t2845;
                                    float t2849 = t2845 - t2848;
                                    tmp3.z = t2847;
                                    CohesionAcc.y = t2849;
                                    CohesionAcc.z = t2847 - t2843->z;
                                    if (!this->isFlying) {
                                        CohesionAcc.y = 0.0f;
                                    }
                                    float t2850 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                    float t2851 = t2850 * xrsqrt(t2850);
                                    float t2852 = this->flockingParameters->maxAcc;
                                    float t2853 = this->flockingParameters->cohesionMultiplier;
                                    if (!this->AccumulateVec(acc, accMag, t2852, CohesionAcc, t2851, t2853)) {
                                        zNPCSteeringFlockingParams *t2854 = this->flockingParameters;
                                        if (t2854->wanderOn) {
                                            float t2855 = xVec3::m_Null.y;
                                            float t2856 = xVec3::m_Null.z;
                                            WanderAcc.x = xVec3::m_Null.x;
                                            WanderAcc.y = t2855;
                                            WanderAcc.z = t2856;
                                            unsigned int t2857 = steeringDynamics.curFlockerNum;
                                            float t2858 = dt * t2854->wanderJitterPerSec;
                                            float t2859 = xrand_GenRandFloat();
                                            int t2860 = this->isFlying;
                                            tmp1.x = t2859 * 1.0f + (1.0f - t2859) * -1.0f;
                                            float v43;
                                            if (t2860) {
                                                float t2861 = xrand_GenRandFloat();
                                                float t2862 = t2861 * 1.0f + (1.0f - t2861) * -1.0f;
                                                v43 = t2862;
                                            } else {
                                                v43 = 0.0f;
                                            }
                                            tmp1.y = v43;
                                            float t2863 = xrand_GenRandFloat();
                                            float t2864 = tmp1.x * t2858;
                                            float t2865 = tmp1.y;
                                            float t2866 = this->wanderTarget[t2857].x + t2864;
                                            float t2867 = (1.0f - t2863) * -1.0f;
                                            this->wanderTarget[t2857].x = t2866;
                                            float t2868 = t2865 * t2858;
                                            float t2869 = this->wanderTarget[t2857].y;
                                            float t2870 = t2863 * 1.0f + t2867;
                                            tmp1.y = t2868;
                                            float t2871 = t2869 + t2868;
                                            tmp1.x = t2864;
                                            float t2872 = t2870 * t2858;
                                            this->wanderTarget[t2857].y = t2871;
                                            float t2873 = this->wanderTarget[t2857].z;
                                            float t2874 = t2866 * t2866 + t2871 * t2871;
                                            tmp1.z = t2872;
                                            float t2875 = t2873 + t2872;
                                            this->wanderTarget[t2857].z = t2875;
                                            float t2876 = t2875 * t2875 + t2874;
                                            float t2877 = 1.0f / (t2876 * xrsqrt(t2876));
                                            float t2878 = this->wanderTarget[t2857].x * t2877;
                                            this->wanderTarget[t2857].x = t2878;
                                            float t2879 = this->wanderTarget[t2857].y * t2877;
                                            this->wanderTarget[t2857].y = t2879;
                                            float t2880 = this->wanderTarget[t2857].z * t2877;
                                            this->wanderTarget[t2857].z = t2880;
                                            float t2881 = this->flockingParameters->wanderRadius;
                                            float t2882 = t2879 * t2881;
                                            this->wanderTarget[t2857].x = t2878 * t2881;
                                            float t2883 = t2880 * t2881;
                                            this->wanderTarget[t2857].y = t2882;
                                            this->wanderTarget[t2857].z = t2883;
                                            *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t2857] + 0x8);
                                            xVec3 *t2884 = steeringDynamics.heading;
                                            float t2885 = tmp2.z + this->flockingParameters->wanderDist;
                                            *((int *)&tmp2) = *(int *)&this->wanderTarget[t2857];
                                            float t2886 = t2884->x * t2885;
                                            *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t2857] + 0x4);
                                            float t2887 = tmp2.x;
                                            float t2888 = tmp2.y;
                                            float t2889 = t2884->z * t2887 + t2886;
                                            WanderAcc.y = t2888;
                                            float t2890 = t2888 * t2888;
                                            WanderAcc.x = t2889;
                                            float t2891 = t2889 * t2889 + t2890;
                                            float t2892 = t2884->z;
                                            float t2893 = t2884->x * t2887;
                                            tmp2.z = t2885;
                                            float t2894 = t2892 * t2885 - t2893;
                                            WanderAcc.z = t2894;
                                            float t2895 = t2894 * t2894 + t2891;
                                            float t2896 = t2895 * xrsqrt(t2895);
                                            float t2897 = this->flockingParameters->maxAcc;
                                            float t2898 = this->flockingParameters->wanderMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t2897, WanderAcc, t2896, t2898)) {
                                                if (this->flockingParameters->seekOn) {
                                                    float t2899 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t2900 = this->flockingParameters->maxAcc;
                                                    float t2901 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t2900, SeekAcc, t2899, t2901)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->seekOn) {
                                                float t2902 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t2903 = this->flockingParameters->maxAcc;
                                                float t2904 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t2903, SeekAcc, t2902, t2904)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    zNPCSteeringFlockingParams *t2905 = this->flockingParameters;
                                    if (t2905->wanderOn) {
                                        float t2906 = xVec3::m_Null.y;
                                        float t2907 = xVec3::m_Null.z;
                                        WanderAcc.x = xVec3::m_Null.x;
                                        WanderAcc.y = t2906;
                                        WanderAcc.z = t2907;
                                        unsigned int t2908 = steeringDynamics.curFlockerNum;
                                        float t2909 = dt * t2905->wanderJitterPerSec;
                                        float t2910 = xrand_GenRandFloat();
                                        int t2911 = this->isFlying;
                                        tmp1.x = t2910 * 1.0f + (1.0f - t2910) * -1.0f;
                                        float v44;
                                        if (t2911) {
                                            float t2912 = xrand_GenRandFloat();
                                            float t2913 = t2912 * 1.0f + (1.0f - t2912) * -1.0f;
                                            v44 = t2913;
                                        } else {
                                            v44 = 0.0f;
                                        }
                                        tmp1.y = v44;
                                        float t2914 = xrand_GenRandFloat();
                                        float t2915 = tmp1.x * t2909;
                                        float t2916 = tmp1.y;
                                        float t2917 = this->wanderTarget[t2908].x + t2915;
                                        float t2918 = (1.0f - t2914) * -1.0f;
                                        this->wanderTarget[t2908].x = t2917;
                                        float t2919 = t2916 * t2909;
                                        float t2920 = this->wanderTarget[t2908].y;
                                        float t2921 = t2914 * 1.0f + t2918;
                                        tmp1.y = t2919;
                                        float t2922 = t2920 + t2919;
                                        tmp1.x = t2915;
                                        float t2923 = t2921 * t2909;
                                        this->wanderTarget[t2908].y = t2922;
                                        float t2924 = this->wanderTarget[t2908].z;
                                        float t2925 = t2917 * t2917 + t2922 * t2922;
                                        tmp1.z = t2923;
                                        float t2926 = t2924 + t2923;
                                        this->wanderTarget[t2908].z = t2926;
                                        float t2927 = t2926 * t2926 + t2925;
                                        float t2928 = 1.0f / (t2927 * xrsqrt(t2927));
                                        float t2929 = this->wanderTarget[t2908].x * t2928;
                                        this->wanderTarget[t2908].x = t2929;
                                        float t2930 = this->wanderTarget[t2908].y * t2928;
                                        this->wanderTarget[t2908].y = t2930;
                                        float t2931 = this->wanderTarget[t2908].z * t2928;
                                        this->wanderTarget[t2908].z = t2931;
                                        float t2932 = this->flockingParameters->wanderRadius;
                                        float t2933 = t2930 * t2932;
                                        this->wanderTarget[t2908].x = t2929 * t2932;
                                        float t2934 = t2931 * t2932;
                                        this->wanderTarget[t2908].y = t2933;
                                        this->wanderTarget[t2908].z = t2934;
                                        *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t2908] + 0x8);
                                        xVec3 *t2935 = steeringDynamics.heading;
                                        float t2936 = tmp2.z + this->flockingParameters->wanderDist;
                                        *((int *)&tmp2) = *(int *)&this->wanderTarget[t2908];
                                        float t2937 = t2935->x * t2936;
                                        *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t2908] + 0x4);
                                        float t2938 = tmp2.x;
                                        float t2939 = tmp2.y;
                                        float t2940 = t2935->z * t2938 + t2937;
                                        WanderAcc.y = t2939;
                                        float t2941 = t2939 * t2939;
                                        WanderAcc.x = t2940;
                                        float t2942 = t2940 * t2940 + t2941;
                                        float t2943 = t2935->z;
                                        float t2944 = t2935->x * t2938;
                                        tmp2.z = t2936;
                                        float t2945 = t2943 * t2936 - t2944;
                                        WanderAcc.z = t2945;
                                        float t2946 = t2945 * t2945 + t2942;
                                        float t2947 = t2946 * xrsqrt(t2946);
                                        float t2948 = this->flockingParameters->maxAcc;
                                        float t2949 = this->flockingParameters->wanderMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t2948, WanderAcc, t2947, t2949)) {
                                            if (this->flockingParameters->seekOn) {
                                                float t2950 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t2951 = this->flockingParameters->maxAcc;
                                                float t2952 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t2951, SeekAcc, t2950, t2952)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    } else {
                                        if (this->flockingParameters->seekOn) {
                                            float t2953 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                            float t2954 = this->flockingParameters->maxAcc;
                                            float t2955 = this->flockingParameters->seekMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t2954, SeekAcc, t2953, t2955)) {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (this->flockingParameters->alignmentOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                            float t2956 = xVec3::m_Null.y;
                            float t2957 = xVec3::m_Null.z;
                            AlignmentAcc.x = xVec3::m_Null.x;
                            AlignmentAcc.y = t2956;
                            AlignmentAcc.z = t2957;
                            xVec3 *t2958 = steeringDynamics.heading;
                            float t2959 = this->flockingAlignment.x - t2958->x;
                            AlignmentAcc.x = t2959;
                            float t2960 = this->flockingAlignment.y - t2958->y;
                            AlignmentAcc.y = t2960;
                            float t2961 = t2959 * t2959 + t2960 * t2960;
                            float t2962 = this->flockingAlignment.z - t2958->z;
                            AlignmentAcc.z = t2962;
                            float t2963 = t2962 * t2962 + t2961;
                            float t2964 = t2963 * xrsqrt(t2963);
                            AlignmentAcc.y = 0.0f;
                            float t2965 = this->flockingParameters->maxAcc;
                            float t2966 = this->flockingParameters->alignmentMultiplier;
                            if (!this->AccumulateVec(acc, accMag, t2965, AlignmentAcc, t2964, t2966)) {
                                if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                    float t2967 = xVec3::m_Null.y;
                                    float t2968 = xVec3::m_Null.z;
                                    CohesionAcc.x = xVec3::m_Null.x;
                                    CohesionAcc.y = t2967;
                                    CohesionAcc.z = t2968;
                                    float t2969 = this->flockingCenter.y - steeringDynamics.pos->y;
                                    float t2970 = this->flockingCenter.x - steeringDynamics.pos->x;
                                    float t2971 = t2969 * t2969;
                                    float t2972 = this->flockingCenter.z - steeringDynamics.pos->z;
                                    tmp3.x = t2970;
                                    float t2973 = t2970 * t2970 + t2971;
                                    tmp3.y = t2969;
                                    tmp3.z = t2972;
                                    float t2974 = t2972 * t2972 + t2973;
                                    float t2975 = t2974 * xrsqrt(t2974);
                                    if (t2975 < 1e-05f) {
                                        float t2976 = xVec3::m_UnitAxisZ.y;
                                        float t2977 = xVec3::m_UnitAxisZ.z;
                                        tmp3.x = xVec3::m_UnitAxisZ.x;
                                        tmp3.y = t2976;
                                        tmp3.z = t2977;
                                    } else {
                                        float t2978 = 1.0f / t2975;
                                        float t2979 = tmp3.y * t2978;
                                        float t2980 = tmp3.z * t2978;
                                        tmp3.x = tmp3.x * t2978;
                                        tmp3.y = t2979;
                                        tmp3.z = t2980;
                                    }
                                    xVec3 *t2981 = steeringDynamics.vel;
                                    float t2982 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                    float t2983 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                    float t2984 = t2982 - t2981->x;
                                    float t2985 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                    tmp3.x = t2982;
                                    CohesionAcc.x = t2984;
                                    float t2986 = t2981->y;
                                    tmp3.y = t2983;
                                    float t2987 = t2983 - t2986;
                                    tmp3.z = t2985;
                                    CohesionAcc.y = t2987;
                                    CohesionAcc.z = t2985 - t2981->z;
                                    if (!this->isFlying) {
                                        CohesionAcc.y = 0.0f;
                                    }
                                    float t2988 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                    float t2989 = t2988 * xrsqrt(t2988);
                                    float t2990 = this->flockingParameters->maxAcc;
                                    float t2991 = this->flockingParameters->cohesionMultiplier;
                                    if (!this->AccumulateVec(acc, accMag, t2990, CohesionAcc, t2989, t2991)) {
                                        zNPCSteeringFlockingParams *t2992 = this->flockingParameters;
                                        if (t2992->wanderOn) {
                                            float t2993 = xVec3::m_Null.y;
                                            float t2994 = xVec3::m_Null.z;
                                            WanderAcc.x = xVec3::m_Null.x;
                                            WanderAcc.y = t2993;
                                            WanderAcc.z = t2994;
                                            unsigned int t2995 = steeringDynamics.curFlockerNum;
                                            float t2996 = dt * t2992->wanderJitterPerSec;
                                            float t2997 = xrand_GenRandFloat();
                                            int t2998 = this->isFlying;
                                            tmp1.x = t2997 * 1.0f + (1.0f - t2997) * -1.0f;
                                            float v45;
                                            if (t2998) {
                                                float t2999 = xrand_GenRandFloat();
                                                float t3000 = t2999 * 1.0f + (1.0f - t2999) * -1.0f;
                                                v45 = t3000;
                                            } else {
                                                v45 = 0.0f;
                                            }
                                            tmp1.y = v45;
                                            float t3001 = xrand_GenRandFloat();
                                            float t3002 = tmp1.x * t2996;
                                            float t3003 = tmp1.y;
                                            float t3004 = this->wanderTarget[t2995].x + t3002;
                                            float t3005 = (1.0f - t3001) * -1.0f;
                                            this->wanderTarget[t2995].x = t3004;
                                            float t3006 = t3003 * t2996;
                                            float t3007 = this->wanderTarget[t2995].y;
                                            float t3008 = t3001 * 1.0f + t3005;
                                            tmp1.y = t3006;
                                            float t3009 = t3007 + t3006;
                                            tmp1.x = t3002;
                                            float t3010 = t3008 * t2996;
                                            this->wanderTarget[t2995].y = t3009;
                                            float t3011 = this->wanderTarget[t2995].z;
                                            float t3012 = t3004 * t3004 + t3009 * t3009;
                                            tmp1.z = t3010;
                                            float t3013 = t3011 + t3010;
                                            this->wanderTarget[t2995].z = t3013;
                                            float t3014 = t3013 * t3013 + t3012;
                                            float t3015 = 1.0f / (t3014 * xrsqrt(t3014));
                                            float t3016 = this->wanderTarget[t2995].x * t3015;
                                            this->wanderTarget[t2995].x = t3016;
                                            float t3017 = this->wanderTarget[t2995].y * t3015;
                                            this->wanderTarget[t2995].y = t3017;
                                            float t3018 = this->wanderTarget[t2995].z * t3015;
                                            this->wanderTarget[t2995].z = t3018;
                                            float t3019 = this->flockingParameters->wanderRadius;
                                            float t3020 = t3017 * t3019;
                                            this->wanderTarget[t2995].x = t3016 * t3019;
                                            float t3021 = t3018 * t3019;
                                            this->wanderTarget[t2995].y = t3020;
                                            this->wanderTarget[t2995].z = t3021;
                                            *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t2995] + 0x8);
                                            xVec3 *t3022 = steeringDynamics.heading;
                                            float t3023 = tmp2.z + this->flockingParameters->wanderDist;
                                            *((int *)&tmp2) = *(int *)&this->wanderTarget[t2995];
                                            float t3024 = t3022->x * t3023;
                                            *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t2995] + 0x4);
                                            float t3025 = tmp2.x;
                                            float t3026 = tmp2.y;
                                            float t3027 = t3022->z * t3025 + t3024;
                                            WanderAcc.y = t3026;
                                            float t3028 = t3026 * t3026;
                                            WanderAcc.x = t3027;
                                            float t3029 = t3027 * t3027 + t3028;
                                            float t3030 = t3022->z;
                                            float t3031 = t3022->x * t3025;
                                            tmp2.z = t3023;
                                            float t3032 = t3030 * t3023 - t3031;
                                            WanderAcc.z = t3032;
                                            float t3033 = t3032 * t3032 + t3029;
                                            float t3034 = t3033 * xrsqrt(t3033);
                                            float t3035 = this->flockingParameters->maxAcc;
                                            float t3036 = this->flockingParameters->wanderMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t3035, WanderAcc, t3034, t3036)) {
                                                if (this->flockingParameters->seekOn) {
                                                    float t3037 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t3038 = this->flockingParameters->maxAcc;
                                                    float t3039 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t3038, SeekAcc, t3037, t3039)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->seekOn) {
                                                float t3040 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t3041 = this->flockingParameters->maxAcc;
                                                float t3042 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t3041, SeekAcc, t3040, t3042)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    zNPCSteeringFlockingParams *t3043 = this->flockingParameters;
                                    if (t3043->wanderOn) {
                                        float t3044 = xVec3::m_Null.y;
                                        float t3045 = xVec3::m_Null.z;
                                        WanderAcc.x = xVec3::m_Null.x;
                                        WanderAcc.y = t3044;
                                        WanderAcc.z = t3045;
                                        unsigned int t3046 = steeringDynamics.curFlockerNum;
                                        float t3047 = dt * t3043->wanderJitterPerSec;
                                        float t3048 = xrand_GenRandFloat();
                                        int t3049 = this->isFlying;
                                        tmp1.x = t3048 * 1.0f + (1.0f - t3048) * -1.0f;
                                        float v46;
                                        if (t3049) {
                                            float t3050 = xrand_GenRandFloat();
                                            float t3051 = t3050 * 1.0f + (1.0f - t3050) * -1.0f;
                                            v46 = t3051;
                                        } else {
                                            v46 = 0.0f;
                                        }
                                        tmp1.y = v46;
                                        float t3052 = xrand_GenRandFloat();
                                        float t3053 = tmp1.x * t3047;
                                        float t3054 = tmp1.y;
                                        float t3055 = this->wanderTarget[t3046].x + t3053;
                                        float t3056 = (1.0f - t3052) * -1.0f;
                                        this->wanderTarget[t3046].x = t3055;
                                        float t3057 = t3054 * t3047;
                                        float t3058 = this->wanderTarget[t3046].y;
                                        float t3059 = t3052 * 1.0f + t3056;
                                        tmp1.y = t3057;
                                        float t3060 = t3058 + t3057;
                                        tmp1.x = t3053;
                                        float t3061 = t3059 * t3047;
                                        this->wanderTarget[t3046].y = t3060;
                                        float t3062 = this->wanderTarget[t3046].z;
                                        float t3063 = t3055 * t3055 + t3060 * t3060;
                                        tmp1.z = t3061;
                                        float t3064 = t3062 + t3061;
                                        this->wanderTarget[t3046].z = t3064;
                                        float t3065 = t3064 * t3064 + t3063;
                                        float t3066 = 1.0f / (t3065 * xrsqrt(t3065));
                                        float t3067 = this->wanderTarget[t3046].x * t3066;
                                        this->wanderTarget[t3046].x = t3067;
                                        float t3068 = this->wanderTarget[t3046].y * t3066;
                                        this->wanderTarget[t3046].y = t3068;
                                        float t3069 = this->wanderTarget[t3046].z * t3066;
                                        this->wanderTarget[t3046].z = t3069;
                                        float t3070 = this->flockingParameters->wanderRadius;
                                        float t3071 = t3068 * t3070;
                                        this->wanderTarget[t3046].x = t3067 * t3070;
                                        float t3072 = t3069 * t3070;
                                        this->wanderTarget[t3046].y = t3071;
                                        this->wanderTarget[t3046].z = t3072;
                                        *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t3046] + 0x8);
                                        xVec3 *t3073 = steeringDynamics.heading;
                                        float t3074 = tmp2.z + this->flockingParameters->wanderDist;
                                        *((int *)&tmp2) = *(int *)&this->wanderTarget[t3046];
                                        float t3075 = t3073->x * t3074;
                                        *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t3046] + 0x4);
                                        float t3076 = tmp2.x;
                                        float t3077 = tmp2.y;
                                        float t3078 = t3073->z * t3076 + t3075;
                                        WanderAcc.y = t3077;
                                        float t3079 = t3077 * t3077;
                                        WanderAcc.x = t3078;
                                        float t3080 = t3078 * t3078 + t3079;
                                        float t3081 = t3073->z;
                                        float t3082 = t3073->x * t3076;
                                        tmp2.z = t3074;
                                        float t3083 = t3081 * t3074 - t3082;
                                        WanderAcc.z = t3083;
                                        float t3084 = t3083 * t3083 + t3080;
                                        float t3085 = t3084 * xrsqrt(t3084);
                                        float t3086 = this->flockingParameters->maxAcc;
                                        float t3087 = this->flockingParameters->wanderMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t3086, WanderAcc, t3085, t3087)) {
                                            if (this->flockingParameters->seekOn) {
                                                float t3088 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t3089 = this->flockingParameters->maxAcc;
                                                float t3090 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t3089, SeekAcc, t3088, t3090)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    } else {
                                        if (this->flockingParameters->seekOn) {
                                            float t3091 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                            float t3092 = this->flockingParameters->maxAcc;
                                            float t3093 = this->flockingParameters->seekMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t3092, SeekAcc, t3091, t3093)) {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                float t3094 = xVec3::m_Null.y;
                                float t3095 = xVec3::m_Null.z;
                                CohesionAcc.x = xVec3::m_Null.x;
                                CohesionAcc.y = t3094;
                                CohesionAcc.z = t3095;
                                float t3096 = this->flockingCenter.y - steeringDynamics.pos->y;
                                float t3097 = this->flockingCenter.x - steeringDynamics.pos->x;
                                float t3098 = t3096 * t3096;
                                float t3099 = this->flockingCenter.z - steeringDynamics.pos->z;
                                tmp3.x = t3097;
                                float t3100 = t3097 * t3097 + t3098;
                                tmp3.y = t3096;
                                tmp3.z = t3099;
                                float t3101 = t3099 * t3099 + t3100;
                                float t3102 = t3101 * xrsqrt(t3101);
                                if (t3102 < 1e-05f) {
                                    float t3103 = xVec3::m_UnitAxisZ.y;
                                    float t3104 = xVec3::m_UnitAxisZ.z;
                                    tmp3.x = xVec3::m_UnitAxisZ.x;
                                    tmp3.y = t3103;
                                    tmp3.z = t3104;
                                } else {
                                    float t3105 = 1.0f / t3102;
                                    float t3106 = tmp3.y * t3105;
                                    float t3107 = tmp3.z * t3105;
                                    tmp3.x = tmp3.x * t3105;
                                    tmp3.y = t3106;
                                    tmp3.z = t3107;
                                }
                                xVec3 *t3108 = steeringDynamics.vel;
                                float t3109 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                float t3110 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                float t3111 = t3109 - t3108->x;
                                float t3112 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                tmp3.x = t3109;
                                CohesionAcc.x = t3111;
                                float t3113 = t3108->y;
                                tmp3.y = t3110;
                                float t3114 = t3110 - t3113;
                                tmp3.z = t3112;
                                CohesionAcc.y = t3114;
                                CohesionAcc.z = t3112 - t3108->z;
                                if (!this->isFlying) {
                                    CohesionAcc.y = 0.0f;
                                }
                                float t3115 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                float t3116 = t3115 * xrsqrt(t3115);
                                float t3117 = this->flockingParameters->maxAcc;
                                float t3118 = this->flockingParameters->cohesionMultiplier;
                                if (!this->AccumulateVec(acc, accMag, t3117, CohesionAcc, t3116, t3118)) {
                                    zNPCSteeringFlockingParams *t3119 = this->flockingParameters;
                                    if (t3119->wanderOn) {
                                        float t3120 = xVec3::m_Null.y;
                                        float t3121 = xVec3::m_Null.z;
                                        WanderAcc.x = xVec3::m_Null.x;
                                        WanderAcc.y = t3120;
                                        WanderAcc.z = t3121;
                                        unsigned int t3122 = steeringDynamics.curFlockerNum;
                                        float t3123 = dt * t3119->wanderJitterPerSec;
                                        float t3124 = xrand_GenRandFloat();
                                        int t3125 = this->isFlying;
                                        tmp1.x = t3124 * 1.0f + (1.0f - t3124) * -1.0f;
                                        float v47;
                                        if (t3125) {
                                            float t3126 = xrand_GenRandFloat();
                                            float t3127 = t3126 * 1.0f + (1.0f - t3126) * -1.0f;
                                            v47 = t3127;
                                        } else {
                                            v47 = 0.0f;
                                        }
                                        tmp1.y = v47;
                                        float t3128 = xrand_GenRandFloat();
                                        float t3129 = tmp1.x * t3123;
                                        float t3130 = tmp1.y;
                                        float t3131 = this->wanderTarget[t3122].x + t3129;
                                        float t3132 = (1.0f - t3128) * -1.0f;
                                        this->wanderTarget[t3122].x = t3131;
                                        float t3133 = t3130 * t3123;
                                        float t3134 = this->wanderTarget[t3122].y;
                                        float t3135 = t3128 * 1.0f + t3132;
                                        tmp1.y = t3133;
                                        float t3136 = t3134 + t3133;
                                        tmp1.x = t3129;
                                        float t3137 = t3135 * t3123;
                                        this->wanderTarget[t3122].y = t3136;
                                        float t3138 = this->wanderTarget[t3122].z;
                                        float t3139 = t3131 * t3131 + t3136 * t3136;
                                        tmp1.z = t3137;
                                        float t3140 = t3138 + t3137;
                                        this->wanderTarget[t3122].z = t3140;
                                        float t3141 = t3140 * t3140 + t3139;
                                        float t3142 = 1.0f / (t3141 * xrsqrt(t3141));
                                        float t3143 = this->wanderTarget[t3122].x * t3142;
                                        this->wanderTarget[t3122].x = t3143;
                                        float t3144 = this->wanderTarget[t3122].y * t3142;
                                        this->wanderTarget[t3122].y = t3144;
                                        float t3145 = this->wanderTarget[t3122].z * t3142;
                                        this->wanderTarget[t3122].z = t3145;
                                        float t3146 = this->flockingParameters->wanderRadius;
                                        float t3147 = t3144 * t3146;
                                        this->wanderTarget[t3122].x = t3143 * t3146;
                                        float t3148 = t3145 * t3146;
                                        this->wanderTarget[t3122].y = t3147;
                                        this->wanderTarget[t3122].z = t3148;
                                        *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t3122] + 0x8);
                                        xVec3 *t3149 = steeringDynamics.heading;
                                        float t3150 = tmp2.z + this->flockingParameters->wanderDist;
                                        *((int *)&tmp2) = *(int *)&this->wanderTarget[t3122];
                                        float t3151 = t3149->x * t3150;
                                        *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t3122] + 0x4);
                                        float t3152 = tmp2.x;
                                        float t3153 = tmp2.y;
                                        float t3154 = t3149->z * t3152 + t3151;
                                        WanderAcc.y = t3153;
                                        float t3155 = t3153 * t3153;
                                        WanderAcc.x = t3154;
                                        float t3156 = t3154 * t3154 + t3155;
                                        float t3157 = t3149->z;
                                        float t3158 = t3149->x * t3152;
                                        tmp2.z = t3150;
                                        float t3159 = t3157 * t3150 - t3158;
                                        WanderAcc.z = t3159;
                                        float t3160 = t3159 * t3159 + t3156;
                                        float t3161 = t3160 * xrsqrt(t3160);
                                        float t3162 = this->flockingParameters->maxAcc;
                                        float t3163 = this->flockingParameters->wanderMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t3162, WanderAcc, t3161, t3163)) {
                                            if (this->flockingParameters->seekOn) {
                                                float t3164 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t3165 = this->flockingParameters->maxAcc;
                                                float t3166 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t3165, SeekAcc, t3164, t3166)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    } else {
                                        if (this->flockingParameters->seekOn) {
                                            float t3167 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                            float t3168 = this->flockingParameters->maxAcc;
                                            float t3169 = this->flockingParameters->seekMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t3168, SeekAcc, t3167, t3169)) {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    }
                                }
                            } else {
                                zNPCSteeringFlockingParams *t3170 = this->flockingParameters;
                                if (t3170->wanderOn) {
                                    float t3171 = xVec3::m_Null.y;
                                    float t3172 = xVec3::m_Null.z;
                                    WanderAcc.x = xVec3::m_Null.x;
                                    WanderAcc.y = t3171;
                                    WanderAcc.z = t3172;
                                    unsigned int t3173 = steeringDynamics.curFlockerNum;
                                    float t3174 = dt * t3170->wanderJitterPerSec;
                                    float t3175 = xrand_GenRandFloat();
                                    int t3176 = this->isFlying;
                                    tmp1.x = t3175 * 1.0f + (1.0f - t3175) * -1.0f;
                                    float v48;
                                    if (t3176) {
                                        float t3177 = xrand_GenRandFloat();
                                        float t3178 = t3177 * 1.0f + (1.0f - t3177) * -1.0f;
                                        v48 = t3178;
                                    } else {
                                        v48 = 0.0f;
                                    }
                                    tmp1.y = v48;
                                    float t3179 = xrand_GenRandFloat();
                                    float t3180 = tmp1.x * t3174;
                                    float t3181 = tmp1.y;
                                    float t3182 = this->wanderTarget[t3173].x + t3180;
                                    float t3183 = (1.0f - t3179) * -1.0f;
                                    this->wanderTarget[t3173].x = t3182;
                                    float t3184 = t3181 * t3174;
                                    float t3185 = this->wanderTarget[t3173].y;
                                    float t3186 = t3179 * 1.0f + t3183;
                                    tmp1.y = t3184;
                                    float t3187 = t3185 + t3184;
                                    tmp1.x = t3180;
                                    float t3188 = t3186 * t3174;
                                    this->wanderTarget[t3173].y = t3187;
                                    float t3189 = this->wanderTarget[t3173].z;
                                    float t3190 = t3182 * t3182 + t3187 * t3187;
                                    tmp1.z = t3188;
                                    float t3191 = t3189 + t3188;
                                    this->wanderTarget[t3173].z = t3191;
                                    float t3192 = t3191 * t3191 + t3190;
                                    float t3193 = 1.0f / (t3192 * xrsqrt(t3192));
                                    float t3194 = this->wanderTarget[t3173].x * t3193;
                                    this->wanderTarget[t3173].x = t3194;
                                    float t3195 = this->wanderTarget[t3173].y * t3193;
                                    this->wanderTarget[t3173].y = t3195;
                                    float t3196 = this->wanderTarget[t3173].z * t3193;
                                    this->wanderTarget[t3173].z = t3196;
                                    float t3197 = this->flockingParameters->wanderRadius;
                                    float t3198 = t3195 * t3197;
                                    this->wanderTarget[t3173].x = t3194 * t3197;
                                    float t3199 = t3196 * t3197;
                                    this->wanderTarget[t3173].y = t3198;
                                    this->wanderTarget[t3173].z = t3199;
                                    *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t3173] + 0x8);
                                    xVec3 *t3200 = steeringDynamics.heading;
                                    float t3201 = tmp2.z + this->flockingParameters->wanderDist;
                                    *((int *)&tmp2) = *(int *)&this->wanderTarget[t3173];
                                    float t3202 = t3200->x * t3201;
                                    *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t3173] + 0x4);
                                    float t3203 = tmp2.x;
                                    float t3204 = tmp2.y;
                                    float t3205 = t3200->z * t3203 + t3202;
                                    WanderAcc.y = t3204;
                                    float t3206 = t3204 * t3204;
                                    WanderAcc.x = t3205;
                                    float t3207 = t3205 * t3205 + t3206;
                                    float t3208 = t3200->z;
                                    float t3209 = t3200->x * t3203;
                                    tmp2.z = t3201;
                                    float t3210 = t3208 * t3201 - t3209;
                                    WanderAcc.z = t3210;
                                    float t3211 = t3210 * t3210 + t3207;
                                    float t3212 = t3211 * xrsqrt(t3211);
                                    float t3213 = this->flockingParameters->maxAcc;
                                    float t3214 = this->flockingParameters->wanderMultiplier;
                                    if (!this->AccumulateVec(acc, accMag, t3213, WanderAcc, t3212, t3214)) {
                                        if (this->flockingParameters->seekOn) {
                                            float t3215 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                            float t3216 = this->flockingParameters->maxAcc;
                                            float t3217 = this->flockingParameters->seekMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t3216, SeekAcc, t3215, t3217)) {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    }
                                } else {
                                    if (this->flockingParameters->seekOn) {
                                        float t3218 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                        float t3219 = this->flockingParameters->maxAcc;
                                        float t3220 = this->flockingParameters->seekMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t3219, SeekAcc, t3218, t3220)) {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    } else {
                                        if (this->flockingParameters->fleeOn) {
                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (this->flockingParameters->seperationOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                float t3221 = this->GetSeperationAcc(SeperationAcc, steeringDynamics, dt);
                float t3222 = this->flockingParameters->maxAcc;
                float t3223 = this->flockingParameters->seperationMultiplier;
                if (!this->AccumulateVec(acc, accMag, t3222, SeperationAcc, t3221, t3223)) {
                    if (this->flockingParameters->playerAvoianceOn) {
                        float t3224 = this->GetPlayerAvoidanceAcc(PlayerAvoidanceAcc, steeringDynamics, dt);
                        float t3225 = this->flockingParameters->maxAcc;
                        float t3226 = this->flockingParameters->playerAvoidanceMultiplier;
                        if (!this->AccumulateVec(acc, accMag, t3225, PlayerAvoidanceAcc, t3224, t3226)) {
                            if (this->flockingParameters->alignmentOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                float t3227 = xVec3::m_Null.y;
                                float t3228 = xVec3::m_Null.z;
                                AlignmentAcc.x = xVec3::m_Null.x;
                                AlignmentAcc.y = t3227;
                                AlignmentAcc.z = t3228;
                                xVec3 *t3229 = steeringDynamics.heading;
                                float t3230 = this->flockingAlignment.x - t3229->x;
                                AlignmentAcc.x = t3230;
                                float t3231 = this->flockingAlignment.y - t3229->y;
                                AlignmentAcc.y = t3231;
                                float t3232 = t3230 * t3230 + t3231 * t3231;
                                float t3233 = this->flockingAlignment.z - t3229->z;
                                AlignmentAcc.z = t3233;
                                float t3234 = t3233 * t3233 + t3232;
                                float t3235 = t3234 * xrsqrt(t3234);
                                AlignmentAcc.y = 0.0f;
                                float t3236 = this->flockingParameters->maxAcc;
                                float t3237 = this->flockingParameters->alignmentMultiplier;
                                if (!this->AccumulateVec(acc, accMag, t3236, AlignmentAcc, t3235, t3237)) {
                                    if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                        float t3238 = xVec3::m_Null.y;
                                        float t3239 = xVec3::m_Null.z;
                                        CohesionAcc.x = xVec3::m_Null.x;
                                        CohesionAcc.y = t3238;
                                        CohesionAcc.z = t3239;
                                        float t3240 = this->flockingCenter.y - steeringDynamics.pos->y;
                                        float t3241 = this->flockingCenter.x - steeringDynamics.pos->x;
                                        float t3242 = t3240 * t3240;
                                        float t3243 = this->flockingCenter.z - steeringDynamics.pos->z;
                                        tmp3.x = t3241;
                                        float t3244 = t3241 * t3241 + t3242;
                                        tmp3.y = t3240;
                                        tmp3.z = t3243;
                                        float t3245 = t3243 * t3243 + t3244;
                                        float t3246 = t3245 * xrsqrt(t3245);
                                        if (t3246 < 1e-05f) {
                                            float t3247 = xVec3::m_UnitAxisZ.y;
                                            float t3248 = xVec3::m_UnitAxisZ.z;
                                            tmp3.x = xVec3::m_UnitAxisZ.x;
                                            tmp3.y = t3247;
                                            tmp3.z = t3248;
                                        } else {
                                            float t3249 = 1.0f / t3246;
                                            float t3250 = tmp3.y * t3249;
                                            float t3251 = tmp3.z * t3249;
                                            tmp3.x = tmp3.x * t3249;
                                            tmp3.y = t3250;
                                            tmp3.z = t3251;
                                        }
                                        xVec3 *t3252 = steeringDynamics.vel;
                                        float t3253 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                        float t3254 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                        float t3255 = t3253 - t3252->x;
                                        float t3256 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                        tmp3.x = t3253;
                                        CohesionAcc.x = t3255;
                                        float t3257 = t3252->y;
                                        tmp3.y = t3254;
                                        float t3258 = t3254 - t3257;
                                        tmp3.z = t3256;
                                        CohesionAcc.y = t3258;
                                        CohesionAcc.z = t3256 - t3252->z;
                                        if (!this->isFlying) {
                                            CohesionAcc.y = 0.0f;
                                        }
                                        float t3259 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                        float t3260 = t3259 * xrsqrt(t3259);
                                        float t3261 = this->flockingParameters->maxAcc;
                                        float t3262 = this->flockingParameters->cohesionMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t3261, CohesionAcc, t3260, t3262)) {
                                            zNPCSteeringFlockingParams *t3263 = this->flockingParameters;
                                            if (t3263->wanderOn) {
                                                float t3264 = xVec3::m_Null.y;
                                                float t3265 = xVec3::m_Null.z;
                                                WanderAcc.x = xVec3::m_Null.x;
                                                WanderAcc.y = t3264;
                                                WanderAcc.z = t3265;
                                                unsigned int t3266 = steeringDynamics.curFlockerNum;
                                                float t3267 = dt * t3263->wanderJitterPerSec;
                                                float t3268 = xrand_GenRandFloat();
                                                int t3269 = this->isFlying;
                                                tmp1.x = t3268 * 1.0f + (1.0f - t3268) * -1.0f;
                                                float v49;
                                                if (t3269) {
                                                    float t3270 = xrand_GenRandFloat();
                                                    float t3271 = t3270 * 1.0f + (1.0f - t3270) * -1.0f;
                                                    v49 = t3271;
                                                } else {
                                                    v49 = 0.0f;
                                                }
                                                tmp1.y = v49;
                                                float t3272 = xrand_GenRandFloat();
                                                float t3273 = tmp1.x * t3267;
                                                float t3274 = tmp1.y;
                                                float t3275 = this->wanderTarget[t3266].x + t3273;
                                                float t3276 = (1.0f - t3272) * -1.0f;
                                                this->wanderTarget[t3266].x = t3275;
                                                float t3277 = t3274 * t3267;
                                                float t3278 = this->wanderTarget[t3266].y;
                                                float t3279 = t3272 * 1.0f + t3276;
                                                tmp1.y = t3277;
                                                float t3280 = t3278 + t3277;
                                                tmp1.x = t3273;
                                                float t3281 = t3279 * t3267;
                                                this->wanderTarget[t3266].y = t3280;
                                                float t3282 = this->wanderTarget[t3266].z;
                                                float t3283 = t3275 * t3275 + t3280 * t3280;
                                                tmp1.z = t3281;
                                                float t3284 = t3282 + t3281;
                                                this->wanderTarget[t3266].z = t3284;
                                                float t3285 = t3284 * t3284 + t3283;
                                                float t3286 = 1.0f / (t3285 * xrsqrt(t3285));
                                                float t3287 = this->wanderTarget[t3266].x * t3286;
                                                this->wanderTarget[t3266].x = t3287;
                                                float t3288 = this->wanderTarget[t3266].y * t3286;
                                                this->wanderTarget[t3266].y = t3288;
                                                float t3289 = this->wanderTarget[t3266].z * t3286;
                                                this->wanderTarget[t3266].z = t3289;
                                                float t3290 = this->flockingParameters->wanderRadius;
                                                float t3291 = t3288 * t3290;
                                                this->wanderTarget[t3266].x = t3287 * t3290;
                                                float t3292 = t3289 * t3290;
                                                this->wanderTarget[t3266].y = t3291;
                                                this->wanderTarget[t3266].z = t3292;
                                                *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t3266] + 0x8);
                                                xVec3 *t3293 = steeringDynamics.heading;
                                                float t3294 = tmp2.z + this->flockingParameters->wanderDist;
                                                *((int *)&tmp2) = *(int *)&this->wanderTarget[t3266];
                                                float t3295 = t3293->x * t3294;
                                                *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t3266] + 0x4);
                                                float t3296 = tmp2.x;
                                                float t3297 = tmp2.y;
                                                float t3298 = t3293->z * t3296 + t3295;
                                                WanderAcc.y = t3297;
                                                float t3299 = t3297 * t3297;
                                                WanderAcc.x = t3298;
                                                float t3300 = t3298 * t3298 + t3299;
                                                float t3301 = t3293->z;
                                                float t3302 = t3293->x * t3296;
                                                tmp2.z = t3294;
                                                float t3303 = t3301 * t3294 - t3302;
                                                WanderAcc.z = t3303;
                                                float t3304 = t3303 * t3303 + t3300;
                                                float t3305 = t3304 * xrsqrt(t3304);
                                                float t3306 = this->flockingParameters->maxAcc;
                                                float t3307 = this->flockingParameters->wanderMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t3306, WanderAcc, t3305, t3307)) {
                                                    if (this->flockingParameters->seekOn) {
                                                        float t3308 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                        float t3309 = this->flockingParameters->maxAcc;
                                                        float t3310 = this->flockingParameters->seekMultiplier;
                                                        if (!this->AccumulateVec(acc, accMag, t3309, SeekAcc, t3308, t3310)) {
                                                            if (this->flockingParameters->fleeOn) {
                                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                            }
                                                        }
                                                    } else {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->seekOn) {
                                                    float t3311 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t3312 = this->flockingParameters->maxAcc;
                                                    float t3313 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t3312, SeekAcc, t3311, t3313)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        zNPCSteeringFlockingParams *t3314 = this->flockingParameters;
                                        if (t3314->wanderOn) {
                                            float t3315 = xVec3::m_Null.y;
                                            float t3316 = xVec3::m_Null.z;
                                            WanderAcc.x = xVec3::m_Null.x;
                                            WanderAcc.y = t3315;
                                            WanderAcc.z = t3316;
                                            unsigned int t3317 = steeringDynamics.curFlockerNum;
                                            float t3318 = dt * t3314->wanderJitterPerSec;
                                            float t3319 = xrand_GenRandFloat();
                                            int t3320 = this->isFlying;
                                            tmp1.x = t3319 * 1.0f + (1.0f - t3319) * -1.0f;
                                            float v50;
                                            if (t3320) {
                                                float t3321 = xrand_GenRandFloat();
                                                float t3322 = t3321 * 1.0f + (1.0f - t3321) * -1.0f;
                                                v50 = t3322;
                                            } else {
                                                v50 = 0.0f;
                                            }
                                            tmp1.y = v50;
                                            float t3323 = xrand_GenRandFloat();
                                            float t3324 = tmp1.x * t3318;
                                            float t3325 = tmp1.y;
                                            float t3326 = this->wanderTarget[t3317].x + t3324;
                                            float t3327 = (1.0f - t3323) * -1.0f;
                                            this->wanderTarget[t3317].x = t3326;
                                            float t3328 = t3325 * t3318;
                                            float t3329 = this->wanderTarget[t3317].y;
                                            float t3330 = t3323 * 1.0f + t3327;
                                            tmp1.y = t3328;
                                            float t3331 = t3329 + t3328;
                                            tmp1.x = t3324;
                                            float t3332 = t3330 * t3318;
                                            this->wanderTarget[t3317].y = t3331;
                                            float t3333 = this->wanderTarget[t3317].z;
                                            float t3334 = t3326 * t3326 + t3331 * t3331;
                                            tmp1.z = t3332;
                                            float t3335 = t3333 + t3332;
                                            this->wanderTarget[t3317].z = t3335;
                                            float t3336 = t3335 * t3335 + t3334;
                                            float t3337 = 1.0f / (t3336 * xrsqrt(t3336));
                                            float t3338 = this->wanderTarget[t3317].x * t3337;
                                            this->wanderTarget[t3317].x = t3338;
                                            float t3339 = this->wanderTarget[t3317].y * t3337;
                                            this->wanderTarget[t3317].y = t3339;
                                            float t3340 = this->wanderTarget[t3317].z * t3337;
                                            this->wanderTarget[t3317].z = t3340;
                                            float t3341 = this->flockingParameters->wanderRadius;
                                            float t3342 = t3339 * t3341;
                                            this->wanderTarget[t3317].x = t3338 * t3341;
                                            float t3343 = t3340 * t3341;
                                            this->wanderTarget[t3317].y = t3342;
                                            this->wanderTarget[t3317].z = t3343;
                                            *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t3317] + 0x8);
                                            xVec3 *t3344 = steeringDynamics.heading;
                                            float t3345 = tmp2.z + this->flockingParameters->wanderDist;
                                            *((int *)&tmp2) = *(int *)&this->wanderTarget[t3317];
                                            float t3346 = t3344->x * t3345;
                                            *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t3317] + 0x4);
                                            float t3347 = tmp2.x;
                                            float t3348 = tmp2.y;
                                            float t3349 = t3344->z * t3347 + t3346;
                                            WanderAcc.y = t3348;
                                            float t3350 = t3348 * t3348;
                                            WanderAcc.x = t3349;
                                            float t3351 = t3349 * t3349 + t3350;
                                            float t3352 = t3344->z;
                                            float t3353 = t3344->x * t3347;
                                            tmp2.z = t3345;
                                            float t3354 = t3352 * t3345 - t3353;
                                            WanderAcc.z = t3354;
                                            float t3355 = t3354 * t3354 + t3351;
                                            float t3356 = t3355 * xrsqrt(t3355);
                                            float t3357 = this->flockingParameters->maxAcc;
                                            float t3358 = this->flockingParameters->wanderMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t3357, WanderAcc, t3356, t3358)) {
                                                if (this->flockingParameters->seekOn) {
                                                    float t3359 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t3360 = this->flockingParameters->maxAcc;
                                                    float t3361 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t3360, SeekAcc, t3359, t3361)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->seekOn) {
                                                float t3362 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t3363 = this->flockingParameters->maxAcc;
                                                float t3364 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t3363, SeekAcc, t3362, t3364)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                    float t3365 = xVec3::m_Null.y;
                                    float t3366 = xVec3::m_Null.z;
                                    CohesionAcc.x = xVec3::m_Null.x;
                                    CohesionAcc.y = t3365;
                                    CohesionAcc.z = t3366;
                                    float t3367 = this->flockingCenter.y - steeringDynamics.pos->y;
                                    float t3368 = this->flockingCenter.x - steeringDynamics.pos->x;
                                    float t3369 = t3367 * t3367;
                                    float t3370 = this->flockingCenter.z - steeringDynamics.pos->z;
                                    tmp3.x = t3368;
                                    float t3371 = t3368 * t3368 + t3369;
                                    tmp3.y = t3367;
                                    tmp3.z = t3370;
                                    float t3372 = t3370 * t3370 + t3371;
                                    float t3373 = t3372 * xrsqrt(t3372);
                                    if (t3373 < 1e-05f) {
                                        float t3374 = xVec3::m_UnitAxisZ.y;
                                        float t3375 = xVec3::m_UnitAxisZ.z;
                                        tmp3.x = xVec3::m_UnitAxisZ.x;
                                        tmp3.y = t3374;
                                        tmp3.z = t3375;
                                    } else {
                                        float t3376 = 1.0f / t3373;
                                        float t3377 = tmp3.y * t3376;
                                        float t3378 = tmp3.z * t3376;
                                        tmp3.x = tmp3.x * t3376;
                                        tmp3.y = t3377;
                                        tmp3.z = t3378;
                                    }
                                    xVec3 *t3379 = steeringDynamics.vel;
                                    float t3380 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                    float t3381 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                    float t3382 = t3380 - t3379->x;
                                    float t3383 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                    tmp3.x = t3380;
                                    CohesionAcc.x = t3382;
                                    float t3384 = t3379->y;
                                    tmp3.y = t3381;
                                    float t3385 = t3381 - t3384;
                                    tmp3.z = t3383;
                                    CohesionAcc.y = t3385;
                                    CohesionAcc.z = t3383 - t3379->z;
                                    if (!this->isFlying) {
                                        CohesionAcc.y = 0.0f;
                                    }
                                    float t3386 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                    float t3387 = t3386 * xrsqrt(t3386);
                                    float t3388 = this->flockingParameters->maxAcc;
                                    float t3389 = this->flockingParameters->cohesionMultiplier;
                                    if (!this->AccumulateVec(acc, accMag, t3388, CohesionAcc, t3387, t3389)) {
                                        zNPCSteeringFlockingParams *t3390 = this->flockingParameters;
                                        if (t3390->wanderOn) {
                                            float t3391 = xVec3::m_Null.y;
                                            float t3392 = xVec3::m_Null.z;
                                            WanderAcc.x = xVec3::m_Null.x;
                                            WanderAcc.y = t3391;
                                            WanderAcc.z = t3392;
                                            unsigned int t3393 = steeringDynamics.curFlockerNum;
                                            float t3394 = dt * t3390->wanderJitterPerSec;
                                            float t3395 = xrand_GenRandFloat();
                                            int t3396 = this->isFlying;
                                            tmp1.x = t3395 * 1.0f + (1.0f - t3395) * -1.0f;
                                            float v51;
                                            if (t3396) {
                                                float t3397 = xrand_GenRandFloat();
                                                float t3398 = t3397 * 1.0f + (1.0f - t3397) * -1.0f;
                                                v51 = t3398;
                                            } else {
                                                v51 = 0.0f;
                                            }
                                            tmp1.y = v51;
                                            float t3399 = xrand_GenRandFloat();
                                            float t3400 = tmp1.x * t3394;
                                            float t3401 = tmp1.y;
                                            float t3402 = this->wanderTarget[t3393].x + t3400;
                                            float t3403 = (1.0f - t3399) * -1.0f;
                                            this->wanderTarget[t3393].x = t3402;
                                            float t3404 = t3401 * t3394;
                                            float t3405 = this->wanderTarget[t3393].y;
                                            float t3406 = t3399 * 1.0f + t3403;
                                            tmp1.y = t3404;
                                            float t3407 = t3405 + t3404;
                                            tmp1.x = t3400;
                                            float t3408 = t3406 * t3394;
                                            this->wanderTarget[t3393].y = t3407;
                                            float t3409 = this->wanderTarget[t3393].z;
                                            float t3410 = t3402 * t3402 + t3407 * t3407;
                                            tmp1.z = t3408;
                                            float t3411 = t3409 + t3408;
                                            this->wanderTarget[t3393].z = t3411;
                                            float t3412 = t3411 * t3411 + t3410;
                                            float t3413 = 1.0f / (t3412 * xrsqrt(t3412));
                                            float t3414 = this->wanderTarget[t3393].x * t3413;
                                            this->wanderTarget[t3393].x = t3414;
                                            float t3415 = this->wanderTarget[t3393].y * t3413;
                                            this->wanderTarget[t3393].y = t3415;
                                            float t3416 = this->wanderTarget[t3393].z * t3413;
                                            this->wanderTarget[t3393].z = t3416;
                                            float t3417 = this->flockingParameters->wanderRadius;
                                            float t3418 = t3415 * t3417;
                                            this->wanderTarget[t3393].x = t3414 * t3417;
                                            float t3419 = t3416 * t3417;
                                            this->wanderTarget[t3393].y = t3418;
                                            this->wanderTarget[t3393].z = t3419;
                                            *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t3393] + 0x8);
                                            xVec3 *t3420 = steeringDynamics.heading;
                                            float t3421 = tmp2.z + this->flockingParameters->wanderDist;
                                            *((int *)&tmp2) = *(int *)&this->wanderTarget[t3393];
                                            float t3422 = t3420->x * t3421;
                                            *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t3393] + 0x4);
                                            float t3423 = tmp2.x;
                                            float t3424 = tmp2.y;
                                            float t3425 = t3420->z * t3423 + t3422;
                                            WanderAcc.y = t3424;
                                            float t3426 = t3424 * t3424;
                                            WanderAcc.x = t3425;
                                            float t3427 = t3425 * t3425 + t3426;
                                            float t3428 = t3420->z;
                                            float t3429 = t3420->x * t3423;
                                            tmp2.z = t3421;
                                            float t3430 = t3428 * t3421 - t3429;
                                            WanderAcc.z = t3430;
                                            float t3431 = t3430 * t3430 + t3427;
                                            float t3432 = t3431 * xrsqrt(t3431);
                                            float t3433 = this->flockingParameters->maxAcc;
                                            float t3434 = this->flockingParameters->wanderMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t3433, WanderAcc, t3432, t3434)) {
                                                if (this->flockingParameters->seekOn) {
                                                    float t3435 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t3436 = this->flockingParameters->maxAcc;
                                                    float t3437 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t3436, SeekAcc, t3435, t3437)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->seekOn) {
                                                float t3438 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t3439 = this->flockingParameters->maxAcc;
                                                float t3440 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t3439, SeekAcc, t3438, t3440)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    zNPCSteeringFlockingParams *t3441 = this->flockingParameters;
                                    if (t3441->wanderOn) {
                                        float t3442 = xVec3::m_Null.y;
                                        float t3443 = xVec3::m_Null.z;
                                        WanderAcc.x = xVec3::m_Null.x;
                                        WanderAcc.y = t3442;
                                        WanderAcc.z = t3443;
                                        unsigned int t3444 = steeringDynamics.curFlockerNum;
                                        float t3445 = dt * t3441->wanderJitterPerSec;
                                        float t3446 = xrand_GenRandFloat();
                                        int t3447 = this->isFlying;
                                        tmp1.x = t3446 * 1.0f + (1.0f - t3446) * -1.0f;
                                        float v52;
                                        if (t3447) {
                                            float t3448 = xrand_GenRandFloat();
                                            float t3449 = t3448 * 1.0f + (1.0f - t3448) * -1.0f;
                                            v52 = t3449;
                                        } else {
                                            v52 = 0.0f;
                                        }
                                        tmp1.y = v52;
                                        float t3450 = xrand_GenRandFloat();
                                        float t3451 = tmp1.x * t3445;
                                        float t3452 = tmp1.y;
                                        float t3453 = this->wanderTarget[t3444].x + t3451;
                                        float t3454 = (1.0f - t3450) * -1.0f;
                                        this->wanderTarget[t3444].x = t3453;
                                        float t3455 = t3452 * t3445;
                                        float t3456 = this->wanderTarget[t3444].y;
                                        float t3457 = t3450 * 1.0f + t3454;
                                        tmp1.y = t3455;
                                        float t3458 = t3456 + t3455;
                                        tmp1.x = t3451;
                                        float t3459 = t3457 * t3445;
                                        this->wanderTarget[t3444].y = t3458;
                                        float t3460 = this->wanderTarget[t3444].z;
                                        float t3461 = t3453 * t3453 + t3458 * t3458;
                                        tmp1.z = t3459;
                                        float t3462 = t3460 + t3459;
                                        this->wanderTarget[t3444].z = t3462;
                                        float t3463 = t3462 * t3462 + t3461;
                                        float t3464 = 1.0f / (t3463 * xrsqrt(t3463));
                                        float t3465 = this->wanderTarget[t3444].x * t3464;
                                        this->wanderTarget[t3444].x = t3465;
                                        float t3466 = this->wanderTarget[t3444].y * t3464;
                                        this->wanderTarget[t3444].y = t3466;
                                        float t3467 = this->wanderTarget[t3444].z * t3464;
                                        this->wanderTarget[t3444].z = t3467;
                                        float t3468 = this->flockingParameters->wanderRadius;
                                        float t3469 = t3466 * t3468;
                                        this->wanderTarget[t3444].x = t3465 * t3468;
                                        float t3470 = t3467 * t3468;
                                        this->wanderTarget[t3444].y = t3469;
                                        this->wanderTarget[t3444].z = t3470;
                                        *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t3444] + 0x8);
                                        xVec3 *t3471 = steeringDynamics.heading;
                                        float t3472 = tmp2.z + this->flockingParameters->wanderDist;
                                        *((int *)&tmp2) = *(int *)&this->wanderTarget[t3444];
                                        float t3473 = t3471->x * t3472;
                                        *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t3444] + 0x4);
                                        float t3474 = tmp2.x;
                                        float t3475 = tmp2.y;
                                        float t3476 = t3471->z * t3474 + t3473;
                                        WanderAcc.y = t3475;
                                        float t3477 = t3475 * t3475;
                                        WanderAcc.x = t3476;
                                        float t3478 = t3476 * t3476 + t3477;
                                        float t3479 = t3471->z;
                                        float t3480 = t3471->x * t3474;
                                        tmp2.z = t3472;
                                        float t3481 = t3479 * t3472 - t3480;
                                        WanderAcc.z = t3481;
                                        float t3482 = t3481 * t3481 + t3478;
                                        float t3483 = t3482 * xrsqrt(t3482);
                                        float t3484 = this->flockingParameters->maxAcc;
                                        float t3485 = this->flockingParameters->wanderMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t3484, WanderAcc, t3483, t3485)) {
                                            if (this->flockingParameters->seekOn) {
                                                float t3486 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t3487 = this->flockingParameters->maxAcc;
                                                float t3488 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t3487, SeekAcc, t3486, t3488)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    } else {
                                        if (this->flockingParameters->seekOn) {
                                            float t3489 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                            float t3490 = this->flockingParameters->maxAcc;
                                            float t3491 = this->flockingParameters->seekMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t3490, SeekAcc, t3489, t3491)) {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (this->flockingParameters->alignmentOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                            float t3492 = xVec3::m_Null.y;
                            float t3493 = xVec3::m_Null.z;
                            AlignmentAcc.x = xVec3::m_Null.x;
                            AlignmentAcc.y = t3492;
                            AlignmentAcc.z = t3493;
                            xVec3 *t3494 = steeringDynamics.heading;
                            float t3495 = this->flockingAlignment.x - t3494->x;
                            AlignmentAcc.x = t3495;
                            float t3496 = this->flockingAlignment.y - t3494->y;
                            AlignmentAcc.y = t3496;
                            float t3497 = t3495 * t3495 + t3496 * t3496;
                            float t3498 = this->flockingAlignment.z - t3494->z;
                            AlignmentAcc.z = t3498;
                            float t3499 = t3498 * t3498 + t3497;
                            float t3500 = t3499 * xrsqrt(t3499);
                            AlignmentAcc.y = 0.0f;
                            float t3501 = this->flockingParameters->maxAcc;
                            float t3502 = this->flockingParameters->alignmentMultiplier;
                            if (!this->AccumulateVec(acc, accMag, t3501, AlignmentAcc, t3500, t3502)) {
                                if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                    float t3503 = xVec3::m_Null.y;
                                    float t3504 = xVec3::m_Null.z;
                                    CohesionAcc.x = xVec3::m_Null.x;
                                    CohesionAcc.y = t3503;
                                    CohesionAcc.z = t3504;
                                    float t3505 = this->flockingCenter.y - steeringDynamics.pos->y;
                                    float t3506 = this->flockingCenter.x - steeringDynamics.pos->x;
                                    float t3507 = t3505 * t3505;
                                    float t3508 = this->flockingCenter.z - steeringDynamics.pos->z;
                                    tmp3.x = t3506;
                                    float t3509 = t3506 * t3506 + t3507;
                                    tmp3.y = t3505;
                                    tmp3.z = t3508;
                                    float t3510 = t3508 * t3508 + t3509;
                                    float t3511 = t3510 * xrsqrt(t3510);
                                    if (t3511 < 1e-05f) {
                                        float t3512 = xVec3::m_UnitAxisZ.y;
                                        float t3513 = xVec3::m_UnitAxisZ.z;
                                        tmp3.x = xVec3::m_UnitAxisZ.x;
                                        tmp3.y = t3512;
                                        tmp3.z = t3513;
                                    } else {
                                        float t3514 = 1.0f / t3511;
                                        float t3515 = tmp3.y * t3514;
                                        float t3516 = tmp3.z * t3514;
                                        tmp3.x = tmp3.x * t3514;
                                        tmp3.y = t3515;
                                        tmp3.z = t3516;
                                    }
                                    xVec3 *t3517 = steeringDynamics.vel;
                                    float t3518 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                    float t3519 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                    float t3520 = t3518 - t3517->x;
                                    float t3521 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                    tmp3.x = t3518;
                                    CohesionAcc.x = t3520;
                                    float t3522 = t3517->y;
                                    tmp3.y = t3519;
                                    float t3523 = t3519 - t3522;
                                    tmp3.z = t3521;
                                    CohesionAcc.y = t3523;
                                    CohesionAcc.z = t3521 - t3517->z;
                                    if (!this->isFlying) {
                                        CohesionAcc.y = 0.0f;
                                    }
                                    float t3524 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                    float t3525 = t3524 * xrsqrt(t3524);
                                    float t3526 = this->flockingParameters->maxAcc;
                                    float t3527 = this->flockingParameters->cohesionMultiplier;
                                    if (!this->AccumulateVec(acc, accMag, t3526, CohesionAcc, t3525, t3527)) {
                                        zNPCSteeringFlockingParams *t3528 = this->flockingParameters;
                                        if (t3528->wanderOn) {
                                            float t3529 = xVec3::m_Null.y;
                                            float t3530 = xVec3::m_Null.z;
                                            WanderAcc.x = xVec3::m_Null.x;
                                            WanderAcc.y = t3529;
                                            WanderAcc.z = t3530;
                                            unsigned int t3531 = steeringDynamics.curFlockerNum;
                                            float t3532 = dt * t3528->wanderJitterPerSec;
                                            float t3533 = xrand_GenRandFloat();
                                            int t3534 = this->isFlying;
                                            tmp1.x = t3533 * 1.0f + (1.0f - t3533) * -1.0f;
                                            float v53;
                                            if (t3534) {
                                                float t3535 = xrand_GenRandFloat();
                                                float t3536 = t3535 * 1.0f + (1.0f - t3535) * -1.0f;
                                                v53 = t3536;
                                            } else {
                                                v53 = 0.0f;
                                            }
                                            tmp1.y = v53;
                                            float t3537 = xrand_GenRandFloat();
                                            float t3538 = tmp1.x * t3532;
                                            float t3539 = tmp1.y;
                                            float t3540 = this->wanderTarget[t3531].x + t3538;
                                            float t3541 = (1.0f - t3537) * -1.0f;
                                            this->wanderTarget[t3531].x = t3540;
                                            float t3542 = t3539 * t3532;
                                            float t3543 = this->wanderTarget[t3531].y;
                                            float t3544 = t3537 * 1.0f + t3541;
                                            tmp1.y = t3542;
                                            float t3545 = t3543 + t3542;
                                            tmp1.x = t3538;
                                            float t3546 = t3544 * t3532;
                                            this->wanderTarget[t3531].y = t3545;
                                            float t3547 = this->wanderTarget[t3531].z;
                                            float t3548 = t3540 * t3540 + t3545 * t3545;
                                            tmp1.z = t3546;
                                            float t3549 = t3547 + t3546;
                                            this->wanderTarget[t3531].z = t3549;
                                            float t3550 = t3549 * t3549 + t3548;
                                            float t3551 = 1.0f / (t3550 * xrsqrt(t3550));
                                            float t3552 = this->wanderTarget[t3531].x * t3551;
                                            this->wanderTarget[t3531].x = t3552;
                                            float t3553 = this->wanderTarget[t3531].y * t3551;
                                            this->wanderTarget[t3531].y = t3553;
                                            float t3554 = this->wanderTarget[t3531].z * t3551;
                                            this->wanderTarget[t3531].z = t3554;
                                            float t3555 = this->flockingParameters->wanderRadius;
                                            float t3556 = t3553 * t3555;
                                            this->wanderTarget[t3531].x = t3552 * t3555;
                                            float t3557 = t3554 * t3555;
                                            this->wanderTarget[t3531].y = t3556;
                                            this->wanderTarget[t3531].z = t3557;
                                            *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t3531] + 0x8);
                                            xVec3 *t3558 = steeringDynamics.heading;
                                            float t3559 = tmp2.z + this->flockingParameters->wanderDist;
                                            *((int *)&tmp2) = *(int *)&this->wanderTarget[t3531];
                                            float t3560 = t3558->x * t3559;
                                            *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t3531] + 0x4);
                                            float t3561 = tmp2.x;
                                            float t3562 = tmp2.y;
                                            float t3563 = t3558->z * t3561 + t3560;
                                            WanderAcc.y = t3562;
                                            float t3564 = t3562 * t3562;
                                            WanderAcc.x = t3563;
                                            float t3565 = t3563 * t3563 + t3564;
                                            float t3566 = t3558->z;
                                            float t3567 = t3558->x * t3561;
                                            tmp2.z = t3559;
                                            float t3568 = t3566 * t3559 - t3567;
                                            WanderAcc.z = t3568;
                                            float t3569 = t3568 * t3568 + t3565;
                                            float t3570 = t3569 * xrsqrt(t3569);
                                            float t3571 = this->flockingParameters->maxAcc;
                                            float t3572 = this->flockingParameters->wanderMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t3571, WanderAcc, t3570, t3572)) {
                                                if (this->flockingParameters->seekOn) {
                                                    float t3573 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t3574 = this->flockingParameters->maxAcc;
                                                    float t3575 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t3574, SeekAcc, t3573, t3575)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->seekOn) {
                                                float t3576 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t3577 = this->flockingParameters->maxAcc;
                                                float t3578 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t3577, SeekAcc, t3576, t3578)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    zNPCSteeringFlockingParams *t3579 = this->flockingParameters;
                                    if (t3579->wanderOn) {
                                        float t3580 = xVec3::m_Null.y;
                                        float t3581 = xVec3::m_Null.z;
                                        WanderAcc.x = xVec3::m_Null.x;
                                        WanderAcc.y = t3580;
                                        WanderAcc.z = t3581;
                                        unsigned int t3582 = steeringDynamics.curFlockerNum;
                                        float t3583 = dt * t3579->wanderJitterPerSec;
                                        float t3584 = xrand_GenRandFloat();
                                        int t3585 = this->isFlying;
                                        tmp1.x = t3584 * 1.0f + (1.0f - t3584) * -1.0f;
                                        float v54;
                                        if (t3585) {
                                            float t3586 = xrand_GenRandFloat();
                                            float t3587 = t3586 * 1.0f + (1.0f - t3586) * -1.0f;
                                            v54 = t3587;
                                        } else {
                                            v54 = 0.0f;
                                        }
                                        tmp1.y = v54;
                                        float t3588 = xrand_GenRandFloat();
                                        float t3589 = tmp1.x * t3583;
                                        float t3590 = tmp1.y;
                                        float t3591 = this->wanderTarget[t3582].x + t3589;
                                        float t3592 = (1.0f - t3588) * -1.0f;
                                        this->wanderTarget[t3582].x = t3591;
                                        float t3593 = t3590 * t3583;
                                        float t3594 = this->wanderTarget[t3582].y;
                                        float t3595 = t3588 * 1.0f + t3592;
                                        tmp1.y = t3593;
                                        float t3596 = t3594 + t3593;
                                        tmp1.x = t3589;
                                        float t3597 = t3595 * t3583;
                                        this->wanderTarget[t3582].y = t3596;
                                        float t3598 = this->wanderTarget[t3582].z;
                                        float t3599 = t3591 * t3591 + t3596 * t3596;
                                        tmp1.z = t3597;
                                        float t3600 = t3598 + t3597;
                                        this->wanderTarget[t3582].z = t3600;
                                        float t3601 = t3600 * t3600 + t3599;
                                        float t3602 = 1.0f / (t3601 * xrsqrt(t3601));
                                        float t3603 = this->wanderTarget[t3582].x * t3602;
                                        this->wanderTarget[t3582].x = t3603;
                                        float t3604 = this->wanderTarget[t3582].y * t3602;
                                        this->wanderTarget[t3582].y = t3604;
                                        float t3605 = this->wanderTarget[t3582].z * t3602;
                                        this->wanderTarget[t3582].z = t3605;
                                        float t3606 = this->flockingParameters->wanderRadius;
                                        float t3607 = t3604 * t3606;
                                        this->wanderTarget[t3582].x = t3603 * t3606;
                                        float t3608 = t3605 * t3606;
                                        this->wanderTarget[t3582].y = t3607;
                                        this->wanderTarget[t3582].z = t3608;
                                        *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t3582] + 0x8);
                                        xVec3 *t3609 = steeringDynamics.heading;
                                        float t3610 = tmp2.z + this->flockingParameters->wanderDist;
                                        *((int *)&tmp2) = *(int *)&this->wanderTarget[t3582];
                                        float t3611 = t3609->x * t3610;
                                        *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t3582] + 0x4);
                                        float t3612 = tmp2.x;
                                        float t3613 = tmp2.y;
                                        float t3614 = t3609->z * t3612 + t3611;
                                        WanderAcc.y = t3613;
                                        float t3615 = t3613 * t3613;
                                        WanderAcc.x = t3614;
                                        float t3616 = t3614 * t3614 + t3615;
                                        float t3617 = t3609->z;
                                        float t3618 = t3609->x * t3612;
                                        tmp2.z = t3610;
                                        float t3619 = t3617 * t3610 - t3618;
                                        WanderAcc.z = t3619;
                                        float t3620 = t3619 * t3619 + t3616;
                                        float t3621 = t3620 * xrsqrt(t3620);
                                        float t3622 = this->flockingParameters->maxAcc;
                                        float t3623 = this->flockingParameters->wanderMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t3622, WanderAcc, t3621, t3623)) {
                                            if (this->flockingParameters->seekOn) {
                                                float t3624 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t3625 = this->flockingParameters->maxAcc;
                                                float t3626 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t3625, SeekAcc, t3624, t3626)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    } else {
                                        if (this->flockingParameters->seekOn) {
                                            float t3627 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                            float t3628 = this->flockingParameters->maxAcc;
                                            float t3629 = this->flockingParameters->seekMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t3628, SeekAcc, t3627, t3629)) {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                float t3630 = xVec3::m_Null.y;
                                float t3631 = xVec3::m_Null.z;
                                CohesionAcc.x = xVec3::m_Null.x;
                                CohesionAcc.y = t3630;
                                CohesionAcc.z = t3631;
                                float t3632 = this->flockingCenter.y - steeringDynamics.pos->y;
                                float t3633 = this->flockingCenter.x - steeringDynamics.pos->x;
                                float t3634 = t3632 * t3632;
                                float t3635 = this->flockingCenter.z - steeringDynamics.pos->z;
                                tmp3.x = t3633;
                                float t3636 = t3633 * t3633 + t3634;
                                tmp3.y = t3632;
                                tmp3.z = t3635;
                                float t3637 = t3635 * t3635 + t3636;
                                float t3638 = t3637 * xrsqrt(t3637);
                                if (t3638 < 1e-05f) {
                                    float t3639 = xVec3::m_UnitAxisZ.y;
                                    float t3640 = xVec3::m_UnitAxisZ.z;
                                    tmp3.x = xVec3::m_UnitAxisZ.x;
                                    tmp3.y = t3639;
                                    tmp3.z = t3640;
                                } else {
                                    float t3641 = 1.0f / t3638;
                                    float t3642 = tmp3.y * t3641;
                                    float t3643 = tmp3.z * t3641;
                                    tmp3.x = tmp3.x * t3641;
                                    tmp3.y = t3642;
                                    tmp3.z = t3643;
                                }
                                xVec3 *t3644 = steeringDynamics.vel;
                                float t3645 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                float t3646 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                float t3647 = t3645 - t3644->x;
                                float t3648 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                tmp3.x = t3645;
                                CohesionAcc.x = t3647;
                                float t3649 = t3644->y;
                                tmp3.y = t3646;
                                float t3650 = t3646 - t3649;
                                tmp3.z = t3648;
                                CohesionAcc.y = t3650;
                                CohesionAcc.z = t3648 - t3644->z;
                                if (!this->isFlying) {
                                    CohesionAcc.y = 0.0f;
                                }
                                float t3651 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                float t3652 = t3651 * xrsqrt(t3651);
                                float t3653 = this->flockingParameters->maxAcc;
                                float t3654 = this->flockingParameters->cohesionMultiplier;
                                if (!this->AccumulateVec(acc, accMag, t3653, CohesionAcc, t3652, t3654)) {
                                    zNPCSteeringFlockingParams *t3655 = this->flockingParameters;
                                    if (t3655->wanderOn) {
                                        float t3656 = xVec3::m_Null.y;
                                        float t3657 = xVec3::m_Null.z;
                                        WanderAcc.x = xVec3::m_Null.x;
                                        WanderAcc.y = t3656;
                                        WanderAcc.z = t3657;
                                        unsigned int t3658 = steeringDynamics.curFlockerNum;
                                        float t3659 = dt * t3655->wanderJitterPerSec;
                                        float t3660 = xrand_GenRandFloat();
                                        int t3661 = this->isFlying;
                                        tmp1.x = t3660 * 1.0f + (1.0f - t3660) * -1.0f;
                                        float v55;
                                        if (t3661) {
                                            float t3662 = xrand_GenRandFloat();
                                            float t3663 = t3662 * 1.0f + (1.0f - t3662) * -1.0f;
                                            v55 = t3663;
                                        } else {
                                            v55 = 0.0f;
                                        }
                                        tmp1.y = v55;
                                        float t3664 = xrand_GenRandFloat();
                                        float t3665 = tmp1.x * t3659;
                                        float t3666 = tmp1.y;
                                        float t3667 = this->wanderTarget[t3658].x + t3665;
                                        float t3668 = (1.0f - t3664) * -1.0f;
                                        this->wanderTarget[t3658].x = t3667;
                                        float t3669 = t3666 * t3659;
                                        float t3670 = this->wanderTarget[t3658].y;
                                        float t3671 = t3664 * 1.0f + t3668;
                                        tmp1.y = t3669;
                                        float t3672 = t3670 + t3669;
                                        tmp1.x = t3665;
                                        float t3673 = t3671 * t3659;
                                        this->wanderTarget[t3658].y = t3672;
                                        float t3674 = this->wanderTarget[t3658].z;
                                        float t3675 = t3667 * t3667 + t3672 * t3672;
                                        tmp1.z = t3673;
                                        float t3676 = t3674 + t3673;
                                        this->wanderTarget[t3658].z = t3676;
                                        float t3677 = t3676 * t3676 + t3675;
                                        float t3678 = 1.0f / (t3677 * xrsqrt(t3677));
                                        float t3679 = this->wanderTarget[t3658].x * t3678;
                                        this->wanderTarget[t3658].x = t3679;
                                        float t3680 = this->wanderTarget[t3658].y * t3678;
                                        this->wanderTarget[t3658].y = t3680;
                                        float t3681 = this->wanderTarget[t3658].z * t3678;
                                        this->wanderTarget[t3658].z = t3681;
                                        float t3682 = this->flockingParameters->wanderRadius;
                                        float t3683 = t3680 * t3682;
                                        this->wanderTarget[t3658].x = t3679 * t3682;
                                        float t3684 = t3681 * t3682;
                                        this->wanderTarget[t3658].y = t3683;
                                        this->wanderTarget[t3658].z = t3684;
                                        *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t3658] + 0x8);
                                        xVec3 *t3685 = steeringDynamics.heading;
                                        float t3686 = tmp2.z + this->flockingParameters->wanderDist;
                                        *((int *)&tmp2) = *(int *)&this->wanderTarget[t3658];
                                        float t3687 = t3685->x * t3686;
                                        *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t3658] + 0x4);
                                        float t3688 = tmp2.x;
                                        float t3689 = tmp2.y;
                                        float t3690 = t3685->z * t3688 + t3687;
                                        WanderAcc.y = t3689;
                                        float t3691 = t3689 * t3689;
                                        WanderAcc.x = t3690;
                                        float t3692 = t3690 * t3690 + t3691;
                                        float t3693 = t3685->z;
                                        float t3694 = t3685->x * t3688;
                                        tmp2.z = t3686;
                                        float t3695 = t3693 * t3686 - t3694;
                                        WanderAcc.z = t3695;
                                        float t3696 = t3695 * t3695 + t3692;
                                        float t3697 = t3696 * xrsqrt(t3696);
                                        float t3698 = this->flockingParameters->maxAcc;
                                        float t3699 = this->flockingParameters->wanderMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t3698, WanderAcc, t3697, t3699)) {
                                            if (this->flockingParameters->seekOn) {
                                                float t3700 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t3701 = this->flockingParameters->maxAcc;
                                                float t3702 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t3701, SeekAcc, t3700, t3702)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    } else {
                                        if (this->flockingParameters->seekOn) {
                                            float t3703 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                            float t3704 = this->flockingParameters->maxAcc;
                                            float t3705 = this->flockingParameters->seekMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t3704, SeekAcc, t3703, t3705)) {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    }
                                }
                            } else {
                                zNPCSteeringFlockingParams *t3706 = this->flockingParameters;
                                if (t3706->wanderOn) {
                                    float t3707 = xVec3::m_Null.y;
                                    float t3708 = xVec3::m_Null.z;
                                    WanderAcc.x = xVec3::m_Null.x;
                                    WanderAcc.y = t3707;
                                    WanderAcc.z = t3708;
                                    unsigned int t3709 = steeringDynamics.curFlockerNum;
                                    float t3710 = dt * t3706->wanderJitterPerSec;
                                    float t3711 = xrand_GenRandFloat();
                                    int t3712 = this->isFlying;
                                    tmp1.x = t3711 * 1.0f + (1.0f - t3711) * -1.0f;
                                    float v56;
                                    if (t3712) {
                                        float t3713 = xrand_GenRandFloat();
                                        float t3714 = t3713 * 1.0f + (1.0f - t3713) * -1.0f;
                                        v56 = t3714;
                                    } else {
                                        v56 = 0.0f;
                                    }
                                    tmp1.y = v56;
                                    float t3715 = xrand_GenRandFloat();
                                    float t3716 = tmp1.x * t3710;
                                    float t3717 = tmp1.y;
                                    float t3718 = this->wanderTarget[t3709].x + t3716;
                                    float t3719 = (1.0f - t3715) * -1.0f;
                                    this->wanderTarget[t3709].x = t3718;
                                    float t3720 = t3717 * t3710;
                                    float t3721 = this->wanderTarget[t3709].y;
                                    float t3722 = t3715 * 1.0f + t3719;
                                    tmp1.y = t3720;
                                    float t3723 = t3721 + t3720;
                                    tmp1.x = t3716;
                                    float t3724 = t3722 * t3710;
                                    this->wanderTarget[t3709].y = t3723;
                                    float t3725 = this->wanderTarget[t3709].z;
                                    float t3726 = t3718 * t3718 + t3723 * t3723;
                                    tmp1.z = t3724;
                                    float t3727 = t3725 + t3724;
                                    this->wanderTarget[t3709].z = t3727;
                                    float t3728 = t3727 * t3727 + t3726;
                                    float t3729 = 1.0f / (t3728 * xrsqrt(t3728));
                                    float t3730 = this->wanderTarget[t3709].x * t3729;
                                    this->wanderTarget[t3709].x = t3730;
                                    float t3731 = this->wanderTarget[t3709].y * t3729;
                                    this->wanderTarget[t3709].y = t3731;
                                    float t3732 = this->wanderTarget[t3709].z * t3729;
                                    this->wanderTarget[t3709].z = t3732;
                                    float t3733 = this->flockingParameters->wanderRadius;
                                    float t3734 = t3731 * t3733;
                                    this->wanderTarget[t3709].x = t3730 * t3733;
                                    float t3735 = t3732 * t3733;
                                    this->wanderTarget[t3709].y = t3734;
                                    this->wanderTarget[t3709].z = t3735;
                                    *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t3709] + 0x8);
                                    xVec3 *t3736 = steeringDynamics.heading;
                                    float t3737 = tmp2.z + this->flockingParameters->wanderDist;
                                    *((int *)&tmp2) = *(int *)&this->wanderTarget[t3709];
                                    float t3738 = t3736->x * t3737;
                                    *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t3709] + 0x4);
                                    float t3739 = tmp2.x;
                                    float t3740 = tmp2.y;
                                    float t3741 = t3736->z * t3739 + t3738;
                                    WanderAcc.y = t3740;
                                    float t3742 = t3740 * t3740;
                                    WanderAcc.x = t3741;
                                    float t3743 = t3741 * t3741 + t3742;
                                    float t3744 = t3736->z;
                                    float t3745 = t3736->x * t3739;
                                    tmp2.z = t3737;
                                    float t3746 = t3744 * t3737 - t3745;
                                    WanderAcc.z = t3746;
                                    float t3747 = t3746 * t3746 + t3743;
                                    float t3748 = t3747 * xrsqrt(t3747);
                                    float t3749 = this->flockingParameters->maxAcc;
                                    float t3750 = this->flockingParameters->wanderMultiplier;
                                    if (!this->AccumulateVec(acc, accMag, t3749, WanderAcc, t3748, t3750)) {
                                        if (this->flockingParameters->seekOn) {
                                            float t3751 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                            float t3752 = this->flockingParameters->maxAcc;
                                            float t3753 = this->flockingParameters->seekMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t3752, SeekAcc, t3751, t3753)) {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    }
                                } else {
                                    if (this->flockingParameters->seekOn) {
                                        float t3754 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                        float t3755 = this->flockingParameters->maxAcc;
                                        float t3756 = this->flockingParameters->seekMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t3755, SeekAcc, t3754, t3756)) {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    } else {
                                        if (this->flockingParameters->fleeOn) {
                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if (this->flockingParameters->playerAvoianceOn) {
                    float t3757 = this->GetPlayerAvoidanceAcc(PlayerAvoidanceAcc, steeringDynamics, dt);
                    float t3758 = this->flockingParameters->maxAcc;
                    float t3759 = this->flockingParameters->playerAvoidanceMultiplier;
                    if (!this->AccumulateVec(acc, accMag, t3758, PlayerAvoidanceAcc, t3757, t3759)) {
                        if (this->flockingParameters->alignmentOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                            float t3760 = xVec3::m_Null.y;
                            float t3761 = xVec3::m_Null.z;
                            AlignmentAcc.x = xVec3::m_Null.x;
                            AlignmentAcc.y = t3760;
                            AlignmentAcc.z = t3761;
                            xVec3 *t3762 = steeringDynamics.heading;
                            float t3763 = this->flockingAlignment.x - t3762->x;
                            AlignmentAcc.x = t3763;
                            float t3764 = this->flockingAlignment.y - t3762->y;
                            AlignmentAcc.y = t3764;
                            float t3765 = t3763 * t3763 + t3764 * t3764;
                            float t3766 = this->flockingAlignment.z - t3762->z;
                            AlignmentAcc.z = t3766;
                            float t3767 = t3766 * t3766 + t3765;
                            float t3768 = t3767 * xrsqrt(t3767);
                            AlignmentAcc.y = 0.0f;
                            float t3769 = this->flockingParameters->maxAcc;
                            float t3770 = this->flockingParameters->alignmentMultiplier;
                            if (!this->AccumulateVec(acc, accMag, t3769, AlignmentAcc, t3768, t3770)) {
                                if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                    float t3771 = xVec3::m_Null.y;
                                    float t3772 = xVec3::m_Null.z;
                                    CohesionAcc.x = xVec3::m_Null.x;
                                    CohesionAcc.y = t3771;
                                    CohesionAcc.z = t3772;
                                    float t3773 = this->flockingCenter.y - steeringDynamics.pos->y;
                                    float t3774 = this->flockingCenter.x - steeringDynamics.pos->x;
                                    float t3775 = t3773 * t3773;
                                    float t3776 = this->flockingCenter.z - steeringDynamics.pos->z;
                                    tmp3.x = t3774;
                                    float t3777 = t3774 * t3774 + t3775;
                                    tmp3.y = t3773;
                                    tmp3.z = t3776;
                                    float t3778 = t3776 * t3776 + t3777;
                                    float t3779 = t3778 * xrsqrt(t3778);
                                    if (t3779 < 1e-05f) {
                                        float t3780 = xVec3::m_UnitAxisZ.y;
                                        float t3781 = xVec3::m_UnitAxisZ.z;
                                        tmp3.x = xVec3::m_UnitAxisZ.x;
                                        tmp3.y = t3780;
                                        tmp3.z = t3781;
                                    } else {
                                        float t3782 = 1.0f / t3779;
                                        float t3783 = tmp3.y * t3782;
                                        float t3784 = tmp3.z * t3782;
                                        tmp3.x = tmp3.x * t3782;
                                        tmp3.y = t3783;
                                        tmp3.z = t3784;
                                    }
                                    xVec3 *t3785 = steeringDynamics.vel;
                                    float t3786 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                    float t3787 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                    float t3788 = t3786 - t3785->x;
                                    float t3789 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                    tmp3.x = t3786;
                                    CohesionAcc.x = t3788;
                                    float t3790 = t3785->y;
                                    tmp3.y = t3787;
                                    float t3791 = t3787 - t3790;
                                    tmp3.z = t3789;
                                    CohesionAcc.y = t3791;
                                    CohesionAcc.z = t3789 - t3785->z;
                                    if (!this->isFlying) {
                                        CohesionAcc.y = 0.0f;
                                    }
                                    float t3792 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                    float t3793 = t3792 * xrsqrt(t3792);
                                    float t3794 = this->flockingParameters->maxAcc;
                                    float t3795 = this->flockingParameters->cohesionMultiplier;
                                    if (!this->AccumulateVec(acc, accMag, t3794, CohesionAcc, t3793, t3795)) {
                                        zNPCSteeringFlockingParams *t3796 = this->flockingParameters;
                                        if (t3796->wanderOn) {
                                            float t3797 = xVec3::m_Null.y;
                                            float t3798 = xVec3::m_Null.z;
                                            WanderAcc.x = xVec3::m_Null.x;
                                            WanderAcc.y = t3797;
                                            WanderAcc.z = t3798;
                                            unsigned int t3799 = steeringDynamics.curFlockerNum;
                                            float t3800 = dt * t3796->wanderJitterPerSec;
                                            float t3801 = xrand_GenRandFloat();
                                            int t3802 = this->isFlying;
                                            tmp1.x = t3801 * 1.0f + (1.0f - t3801) * -1.0f;
                                            float v57;
                                            if (t3802) {
                                                float t3803 = xrand_GenRandFloat();
                                                float t3804 = t3803 * 1.0f + (1.0f - t3803) * -1.0f;
                                                v57 = t3804;
                                            } else {
                                                v57 = 0.0f;
                                            }
                                            tmp1.y = v57;
                                            float t3805 = xrand_GenRandFloat();
                                            float t3806 = tmp1.x * t3800;
                                            float t3807 = tmp1.y;
                                            float t3808 = this->wanderTarget[t3799].x + t3806;
                                            float t3809 = (1.0f - t3805) * -1.0f;
                                            this->wanderTarget[t3799].x = t3808;
                                            float t3810 = t3807 * t3800;
                                            float t3811 = this->wanderTarget[t3799].y;
                                            float t3812 = t3805 * 1.0f + t3809;
                                            tmp1.y = t3810;
                                            float t3813 = t3811 + t3810;
                                            tmp1.x = t3806;
                                            float t3814 = t3812 * t3800;
                                            this->wanderTarget[t3799].y = t3813;
                                            float t3815 = this->wanderTarget[t3799].z;
                                            float t3816 = t3808 * t3808 + t3813 * t3813;
                                            tmp1.z = t3814;
                                            float t3817 = t3815 + t3814;
                                            this->wanderTarget[t3799].z = t3817;
                                            float t3818 = t3817 * t3817 + t3816;
                                            float t3819 = 1.0f / (t3818 * xrsqrt(t3818));
                                            float t3820 = this->wanderTarget[t3799].x * t3819;
                                            this->wanderTarget[t3799].x = t3820;
                                            float t3821 = this->wanderTarget[t3799].y * t3819;
                                            this->wanderTarget[t3799].y = t3821;
                                            float t3822 = this->wanderTarget[t3799].z * t3819;
                                            this->wanderTarget[t3799].z = t3822;
                                            float t3823 = this->flockingParameters->wanderRadius;
                                            float t3824 = t3821 * t3823;
                                            this->wanderTarget[t3799].x = t3820 * t3823;
                                            float t3825 = t3822 * t3823;
                                            this->wanderTarget[t3799].y = t3824;
                                            this->wanderTarget[t3799].z = t3825;
                                            *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t3799] + 0x8);
                                            xVec3 *t3826 = steeringDynamics.heading;
                                            float t3827 = tmp2.z + this->flockingParameters->wanderDist;
                                            *((int *)&tmp2) = *(int *)&this->wanderTarget[t3799];
                                            float t3828 = t3826->x * t3827;
                                            *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t3799] + 0x4);
                                            float t3829 = tmp2.x;
                                            float t3830 = tmp2.y;
                                            float t3831 = t3826->z * t3829 + t3828;
                                            WanderAcc.y = t3830;
                                            float t3832 = t3830 * t3830;
                                            WanderAcc.x = t3831;
                                            float t3833 = t3831 * t3831 + t3832;
                                            float t3834 = t3826->z;
                                            float t3835 = t3826->x * t3829;
                                            tmp2.z = t3827;
                                            float t3836 = t3834 * t3827 - t3835;
                                            WanderAcc.z = t3836;
                                            float t3837 = t3836 * t3836 + t3833;
                                            float t3838 = t3837 * xrsqrt(t3837);
                                            float t3839 = this->flockingParameters->maxAcc;
                                            float t3840 = this->flockingParameters->wanderMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t3839, WanderAcc, t3838, t3840)) {
                                                if (this->flockingParameters->seekOn) {
                                                    float t3841 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                    float t3842 = this->flockingParameters->maxAcc;
                                                    float t3843 = this->flockingParameters->seekMultiplier;
                                                    if (!this->AccumulateVec(acc, accMag, t3842, SeekAcc, t3841, t3843)) {
                                                        if (this->flockingParameters->fleeOn) {
                                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                        }
                                                    }
                                                } else {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->seekOn) {
                                                float t3844 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t3845 = this->flockingParameters->maxAcc;
                                                float t3846 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t3845, SeekAcc, t3844, t3846)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    zNPCSteeringFlockingParams *t3847 = this->flockingParameters;
                                    if (t3847->wanderOn) {
                                        float t3848 = xVec3::m_Null.y;
                                        float t3849 = xVec3::m_Null.z;
                                        WanderAcc.x = xVec3::m_Null.x;
                                        WanderAcc.y = t3848;
                                        WanderAcc.z = t3849;
                                        unsigned int t3850 = steeringDynamics.curFlockerNum;
                                        float t3851 = dt * t3847->wanderJitterPerSec;
                                        float t3852 = xrand_GenRandFloat();
                                        int t3853 = this->isFlying;
                                        tmp1.x = t3852 * 1.0f + (1.0f - t3852) * -1.0f;
                                        float v58;
                                        if (t3853) {
                                            float t3854 = xrand_GenRandFloat();
                                            float t3855 = t3854 * 1.0f + (1.0f - t3854) * -1.0f;
                                            v58 = t3855;
                                        } else {
                                            v58 = 0.0f;
                                        }
                                        tmp1.y = v58;
                                        float t3856 = xrand_GenRandFloat();
                                        float t3857 = tmp1.x * t3851;
                                        float t3858 = tmp1.y;
                                        float t3859 = this->wanderTarget[t3850].x + t3857;
                                        float t3860 = (1.0f - t3856) * -1.0f;
                                        this->wanderTarget[t3850].x = t3859;
                                        float t3861 = t3858 * t3851;
                                        float t3862 = this->wanderTarget[t3850].y;
                                        float t3863 = t3856 * 1.0f + t3860;
                                        tmp1.y = t3861;
                                        float t3864 = t3862 + t3861;
                                        tmp1.x = t3857;
                                        float t3865 = t3863 * t3851;
                                        this->wanderTarget[t3850].y = t3864;
                                        float t3866 = this->wanderTarget[t3850].z;
                                        float t3867 = t3859 * t3859 + t3864 * t3864;
                                        tmp1.z = t3865;
                                        float t3868 = t3866 + t3865;
                                        this->wanderTarget[t3850].z = t3868;
                                        float t3869 = t3868 * t3868 + t3867;
                                        float t3870 = 1.0f / (t3869 * xrsqrt(t3869));
                                        float t3871 = this->wanderTarget[t3850].x * t3870;
                                        this->wanderTarget[t3850].x = t3871;
                                        float t3872 = this->wanderTarget[t3850].y * t3870;
                                        this->wanderTarget[t3850].y = t3872;
                                        float t3873 = this->wanderTarget[t3850].z * t3870;
                                        this->wanderTarget[t3850].z = t3873;
                                        float t3874 = this->flockingParameters->wanderRadius;
                                        float t3875 = t3872 * t3874;
                                        this->wanderTarget[t3850].x = t3871 * t3874;
                                        float t3876 = t3873 * t3874;
                                        this->wanderTarget[t3850].y = t3875;
                                        this->wanderTarget[t3850].z = t3876;
                                        *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t3850] + 0x8);
                                        xVec3 *t3877 = steeringDynamics.heading;
                                        float t3878 = tmp2.z + this->flockingParameters->wanderDist;
                                        *((int *)&tmp2) = *(int *)&this->wanderTarget[t3850];
                                        float t3879 = t3877->x * t3878;
                                        *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t3850] + 0x4);
                                        float t3880 = tmp2.x;
                                        float t3881 = tmp2.y;
                                        float t3882 = t3877->z * t3880 + t3879;
                                        WanderAcc.y = t3881;
                                        float t3883 = t3881 * t3881;
                                        WanderAcc.x = t3882;
                                        float t3884 = t3882 * t3882 + t3883;
                                        float t3885 = t3877->z;
                                        float t3886 = t3877->x * t3880;
                                        tmp2.z = t3878;
                                        float t3887 = t3885 * t3878 - t3886;
                                        WanderAcc.z = t3887;
                                        float t3888 = t3887 * t3887 + t3884;
                                        float t3889 = t3888 * xrsqrt(t3888);
                                        float t3890 = this->flockingParameters->maxAcc;
                                        float t3891 = this->flockingParameters->wanderMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t3890, WanderAcc, t3889, t3891)) {
                                            if (this->flockingParameters->seekOn) {
                                                float t3892 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t3893 = this->flockingParameters->maxAcc;
                                                float t3894 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t3893, SeekAcc, t3892, t3894)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    } else {
                                        if (this->flockingParameters->seekOn) {
                                            float t3895 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                            float t3896 = this->flockingParameters->maxAcc;
                                            float t3897 = this->flockingParameters->seekMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t3896, SeekAcc, t3895, t3897)) {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                float t3898 = xVec3::m_Null.y;
                                float t3899 = xVec3::m_Null.z;
                                CohesionAcc.x = xVec3::m_Null.x;
                                CohesionAcc.y = t3898;
                                CohesionAcc.z = t3899;
                                float t3900 = this->flockingCenter.y - steeringDynamics.pos->y;
                                float t3901 = this->flockingCenter.x - steeringDynamics.pos->x;
                                float t3902 = t3900 * t3900;
                                float t3903 = this->flockingCenter.z - steeringDynamics.pos->z;
                                tmp3.x = t3901;
                                float t3904 = t3901 * t3901 + t3902;
                                tmp3.y = t3900;
                                tmp3.z = t3903;
                                float t3905 = t3903 * t3903 + t3904;
                                float t3906 = t3905 * xrsqrt(t3905);
                                if (t3906 < 1e-05f) {
                                    float t3907 = xVec3::m_UnitAxisZ.y;
                                    float t3908 = xVec3::m_UnitAxisZ.z;
                                    tmp3.x = xVec3::m_UnitAxisZ.x;
                                    tmp3.y = t3907;
                                    tmp3.z = t3908;
                                } else {
                                    float t3909 = 1.0f / t3906;
                                    float t3910 = tmp3.y * t3909;
                                    float t3911 = tmp3.z * t3909;
                                    tmp3.x = tmp3.x * t3909;
                                    tmp3.y = t3910;
                                    tmp3.z = t3911;
                                }
                                xVec3 *t3912 = steeringDynamics.vel;
                                float t3913 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                float t3914 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                float t3915 = t3913 - t3912->x;
                                float t3916 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                tmp3.x = t3913;
                                CohesionAcc.x = t3915;
                                float t3917 = t3912->y;
                                tmp3.y = t3914;
                                float t3918 = t3914 - t3917;
                                tmp3.z = t3916;
                                CohesionAcc.y = t3918;
                                CohesionAcc.z = t3916 - t3912->z;
                                if (!this->isFlying) {
                                    CohesionAcc.y = 0.0f;
                                }
                                float t3919 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                float t3920 = t3919 * xrsqrt(t3919);
                                float t3921 = this->flockingParameters->maxAcc;
                                float t3922 = this->flockingParameters->cohesionMultiplier;
                                if (!this->AccumulateVec(acc, accMag, t3921, CohesionAcc, t3920, t3922)) {
                                    zNPCSteeringFlockingParams *t3923 = this->flockingParameters;
                                    if (t3923->wanderOn) {
                                        float t3924 = xVec3::m_Null.y;
                                        float t3925 = xVec3::m_Null.z;
                                        WanderAcc.x = xVec3::m_Null.x;
                                        WanderAcc.y = t3924;
                                        WanderAcc.z = t3925;
                                        unsigned int t3926 = steeringDynamics.curFlockerNum;
                                        float t3927 = dt * t3923->wanderJitterPerSec;
                                        float t3928 = xrand_GenRandFloat();
                                        int t3929 = this->isFlying;
                                        tmp1.x = t3928 * 1.0f + (1.0f - t3928) * -1.0f;
                                        float v59;
                                        if (t3929) {
                                            float t3930 = xrand_GenRandFloat();
                                            float t3931 = t3930 * 1.0f + (1.0f - t3930) * -1.0f;
                                            v59 = t3931;
                                        } else {
                                            v59 = 0.0f;
                                        }
                                        tmp1.y = v59;
                                        float t3932 = xrand_GenRandFloat();
                                        float t3933 = tmp1.x * t3927;
                                        float t3934 = tmp1.y;
                                        float t3935 = this->wanderTarget[t3926].x + t3933;
                                        float t3936 = (1.0f - t3932) * -1.0f;
                                        this->wanderTarget[t3926].x = t3935;
                                        float t3937 = t3934 * t3927;
                                        float t3938 = this->wanderTarget[t3926].y;
                                        float t3939 = t3932 * 1.0f + t3936;
                                        tmp1.y = t3937;
                                        float t3940 = t3938 + t3937;
                                        tmp1.x = t3933;
                                        float t3941 = t3939 * t3927;
                                        this->wanderTarget[t3926].y = t3940;
                                        float t3942 = this->wanderTarget[t3926].z;
                                        float t3943 = t3935 * t3935 + t3940 * t3940;
                                        tmp1.z = t3941;
                                        float t3944 = t3942 + t3941;
                                        this->wanderTarget[t3926].z = t3944;
                                        float t3945 = t3944 * t3944 + t3943;
                                        float t3946 = 1.0f / (t3945 * xrsqrt(t3945));
                                        float t3947 = this->wanderTarget[t3926].x * t3946;
                                        this->wanderTarget[t3926].x = t3947;
                                        float t3948 = this->wanderTarget[t3926].y * t3946;
                                        this->wanderTarget[t3926].y = t3948;
                                        float t3949 = this->wanderTarget[t3926].z * t3946;
                                        this->wanderTarget[t3926].z = t3949;
                                        float t3950 = this->flockingParameters->wanderRadius;
                                        float t3951 = t3948 * t3950;
                                        this->wanderTarget[t3926].x = t3947 * t3950;
                                        float t3952 = t3949 * t3950;
                                        this->wanderTarget[t3926].y = t3951;
                                        this->wanderTarget[t3926].z = t3952;
                                        *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t3926] + 0x8);
                                        xVec3 *t3953 = steeringDynamics.heading;
                                        float t3954 = tmp2.z + this->flockingParameters->wanderDist;
                                        *((int *)&tmp2) = *(int *)&this->wanderTarget[t3926];
                                        float t3955 = t3953->x * t3954;
                                        *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t3926] + 0x4);
                                        float t3956 = tmp2.x;
                                        float t3957 = tmp2.y;
                                        float t3958 = t3953->z * t3956 + t3955;
                                        WanderAcc.y = t3957;
                                        float t3959 = t3957 * t3957;
                                        WanderAcc.x = t3958;
                                        float t3960 = t3958 * t3958 + t3959;
                                        float t3961 = t3953->z;
                                        float t3962 = t3953->x * t3956;
                                        tmp2.z = t3954;
                                        float t3963 = t3961 * t3954 - t3962;
                                        WanderAcc.z = t3963;
                                        float t3964 = t3963 * t3963 + t3960;
                                        float t3965 = t3964 * xrsqrt(t3964);
                                        float t3966 = this->flockingParameters->maxAcc;
                                        float t3967 = this->flockingParameters->wanderMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t3966, WanderAcc, t3965, t3967)) {
                                            if (this->flockingParameters->seekOn) {
                                                float t3968 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t3969 = this->flockingParameters->maxAcc;
                                                float t3970 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t3969, SeekAcc, t3968, t3970)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    } else {
                                        if (this->flockingParameters->seekOn) {
                                            float t3971 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                            float t3972 = this->flockingParameters->maxAcc;
                                            float t3973 = this->flockingParameters->seekMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t3972, SeekAcc, t3971, t3973)) {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    }
                                }
                            } else {
                                zNPCSteeringFlockingParams *t3974 = this->flockingParameters;
                                if (t3974->wanderOn) {
                                    float t3975 = xVec3::m_Null.y;
                                    float t3976 = xVec3::m_Null.z;
                                    WanderAcc.x = xVec3::m_Null.x;
                                    WanderAcc.y = t3975;
                                    WanderAcc.z = t3976;
                                    unsigned int t3977 = steeringDynamics.curFlockerNum;
                                    float t3978 = dt * t3974->wanderJitterPerSec;
                                    float t3979 = xrand_GenRandFloat();
                                    int t3980 = this->isFlying;
                                    tmp1.x = t3979 * 1.0f + (1.0f - t3979) * -1.0f;
                                    float v60;
                                    if (t3980) {
                                        float t3981 = xrand_GenRandFloat();
                                        float t3982 = t3981 * 1.0f + (1.0f - t3981) * -1.0f;
                                        v60 = t3982;
                                    } else {
                                        v60 = 0.0f;
                                    }
                                    tmp1.y = v60;
                                    float t3983 = xrand_GenRandFloat();
                                    float t3984 = tmp1.x * t3978;
                                    float t3985 = tmp1.y;
                                    float t3986 = this->wanderTarget[t3977].x + t3984;
                                    float t3987 = (1.0f - t3983) * -1.0f;
                                    this->wanderTarget[t3977].x = t3986;
                                    float t3988 = t3985 * t3978;
                                    float t3989 = this->wanderTarget[t3977].y;
                                    float t3990 = t3983 * 1.0f + t3987;
                                    tmp1.y = t3988;
                                    float t3991 = t3989 + t3988;
                                    tmp1.x = t3984;
                                    float t3992 = t3990 * t3978;
                                    this->wanderTarget[t3977].y = t3991;
                                    float t3993 = this->wanderTarget[t3977].z;
                                    float t3994 = t3986 * t3986 + t3991 * t3991;
                                    tmp1.z = t3992;
                                    float t3995 = t3993 + t3992;
                                    this->wanderTarget[t3977].z = t3995;
                                    float t3996 = t3995 * t3995 + t3994;
                                    float t3997 = 1.0f / (t3996 * xrsqrt(t3996));
                                    float t3998 = this->wanderTarget[t3977].x * t3997;
                                    this->wanderTarget[t3977].x = t3998;
                                    float t3999 = this->wanderTarget[t3977].y * t3997;
                                    this->wanderTarget[t3977].y = t3999;
                                    float t4000 = this->wanderTarget[t3977].z * t3997;
                                    this->wanderTarget[t3977].z = t4000;
                                    float t4001 = this->flockingParameters->wanderRadius;
                                    float t4002 = t3999 * t4001;
                                    this->wanderTarget[t3977].x = t3998 * t4001;
                                    float t4003 = t4000 * t4001;
                                    this->wanderTarget[t3977].y = t4002;
                                    this->wanderTarget[t3977].z = t4003;
                                    *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t3977] + 0x8);
                                    xVec3 *t4004 = steeringDynamics.heading;
                                    float t4005 = tmp2.z + this->flockingParameters->wanderDist;
                                    *((int *)&tmp2) = *(int *)&this->wanderTarget[t3977];
                                    float t4006 = t4004->x * t4005;
                                    *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t3977] + 0x4);
                                    float t4007 = tmp2.x;
                                    float t4008 = tmp2.y;
                                    float t4009 = t4004->z * t4007 + t4006;
                                    WanderAcc.y = t4008;
                                    float t4010 = t4008 * t4008;
                                    WanderAcc.x = t4009;
                                    float t4011 = t4009 * t4009 + t4010;
                                    float t4012 = t4004->z;
                                    float t4013 = t4004->x * t4007;
                                    tmp2.z = t4005;
                                    float t4014 = t4012 * t4005 - t4013;
                                    WanderAcc.z = t4014;
                                    float t4015 = t4014 * t4014 + t4011;
                                    float t4016 = t4015 * xrsqrt(t4015);
                                    float t4017 = this->flockingParameters->maxAcc;
                                    float t4018 = this->flockingParameters->wanderMultiplier;
                                    if (!this->AccumulateVec(acc, accMag, t4017, WanderAcc, t4016, t4018)) {
                                        if (this->flockingParameters->seekOn) {
                                            float t4019 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                            float t4020 = this->flockingParameters->maxAcc;
                                            float t4021 = this->flockingParameters->seekMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t4020, SeekAcc, t4019, t4021)) {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    }
                                } else {
                                    if (this->flockingParameters->seekOn) {
                                        float t4022 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                        float t4023 = this->flockingParameters->maxAcc;
                                        float t4024 = this->flockingParameters->seekMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t4023, SeekAcc, t4022, t4024)) {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    } else {
                                        if (this->flockingParameters->fleeOn) {
                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (this->flockingParameters->alignmentOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                        float t4025 = xVec3::m_Null.y;
                        float t4026 = xVec3::m_Null.z;
                        AlignmentAcc.x = xVec3::m_Null.x;
                        AlignmentAcc.y = t4025;
                        AlignmentAcc.z = t4026;
                        xVec3 *t4027 = steeringDynamics.heading;
                        float t4028 = this->flockingAlignment.x - t4027->x;
                        AlignmentAcc.x = t4028;
                        float t4029 = this->flockingAlignment.y - t4027->y;
                        AlignmentAcc.y = t4029;
                        float t4030 = t4028 * t4028 + t4029 * t4029;
                        float t4031 = this->flockingAlignment.z - t4027->z;
                        AlignmentAcc.z = t4031;
                        float t4032 = t4031 * t4031 + t4030;
                        float t4033 = t4032 * xrsqrt(t4032);
                        AlignmentAcc.y = 0.0f;
                        float t4034 = this->flockingParameters->maxAcc;
                        float t4035 = this->flockingParameters->alignmentMultiplier;
                        if (!this->AccumulateVec(acc, accMag, t4034, AlignmentAcc, t4033, t4035)) {
                            if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                                float t4036 = xVec3::m_Null.y;
                                float t4037 = xVec3::m_Null.z;
                                CohesionAcc.x = xVec3::m_Null.x;
                                CohesionAcc.y = t4036;
                                CohesionAcc.z = t4037;
                                float t4038 = this->flockingCenter.y - steeringDynamics.pos->y;
                                float t4039 = this->flockingCenter.x - steeringDynamics.pos->x;
                                float t4040 = t4038 * t4038;
                                float t4041 = this->flockingCenter.z - steeringDynamics.pos->z;
                                tmp3.x = t4039;
                                float t4042 = t4039 * t4039 + t4040;
                                tmp3.y = t4038;
                                tmp3.z = t4041;
                                float t4043 = t4041 * t4041 + t4042;
                                float t4044 = t4043 * xrsqrt(t4043);
                                if (t4044 < 1e-05f) {
                                    float t4045 = xVec3::m_UnitAxisZ.y;
                                    float t4046 = xVec3::m_UnitAxisZ.z;
                                    tmp3.x = xVec3::m_UnitAxisZ.x;
                                    tmp3.y = t4045;
                                    tmp3.z = t4046;
                                } else {
                                    float t4047 = 1.0f / t4044;
                                    float t4048 = tmp3.y * t4047;
                                    float t4049 = tmp3.z * t4047;
                                    tmp3.x = tmp3.x * t4047;
                                    tmp3.y = t4048;
                                    tmp3.z = t4049;
                                }
                                xVec3 *t4050 = steeringDynamics.vel;
                                float t4051 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                                float t4052 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                                float t4053 = t4051 - t4050->x;
                                float t4054 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                                tmp3.x = t4051;
                                CohesionAcc.x = t4053;
                                float t4055 = t4050->y;
                                tmp3.y = t4052;
                                float t4056 = t4052 - t4055;
                                tmp3.z = t4054;
                                CohesionAcc.y = t4056;
                                CohesionAcc.z = t4054 - t4050->z;
                                if (!this->isFlying) {
                                    CohesionAcc.y = 0.0f;
                                }
                                float t4057 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                                float t4058 = t4057 * xrsqrt(t4057);
                                float t4059 = this->flockingParameters->maxAcc;
                                float t4060 = this->flockingParameters->cohesionMultiplier;
                                if (!this->AccumulateVec(acc, accMag, t4059, CohesionAcc, t4058, t4060)) {
                                    zNPCSteeringFlockingParams *t4061 = this->flockingParameters;
                                    if (t4061->wanderOn) {
                                        float t4062 = xVec3::m_Null.y;
                                        float t4063 = xVec3::m_Null.z;
                                        WanderAcc.x = xVec3::m_Null.x;
                                        WanderAcc.y = t4062;
                                        WanderAcc.z = t4063;
                                        unsigned int t4064 = steeringDynamics.curFlockerNum;
                                        float t4065 = dt * t4061->wanderJitterPerSec;
                                        float t4066 = xrand_GenRandFloat();
                                        int t4067 = this->isFlying;
                                        tmp1.x = t4066 * 1.0f + (1.0f - t4066) * -1.0f;
                                        float v61;
                                        if (t4067) {
                                            float t4068 = xrand_GenRandFloat();
                                            float t4069 = t4068 * 1.0f + (1.0f - t4068) * -1.0f;
                                            v61 = t4069;
                                        } else {
                                            v61 = 0.0f;
                                        }
                                        tmp1.y = v61;
                                        float t4070 = xrand_GenRandFloat();
                                        float t4071 = tmp1.x * t4065;
                                        float t4072 = tmp1.y;
                                        float t4073 = this->wanderTarget[t4064].x + t4071;
                                        float t4074 = (1.0f - t4070) * -1.0f;
                                        this->wanderTarget[t4064].x = t4073;
                                        float t4075 = t4072 * t4065;
                                        float t4076 = this->wanderTarget[t4064].y;
                                        float t4077 = t4070 * 1.0f + t4074;
                                        tmp1.y = t4075;
                                        float t4078 = t4076 + t4075;
                                        tmp1.x = t4071;
                                        float t4079 = t4077 * t4065;
                                        this->wanderTarget[t4064].y = t4078;
                                        float t4080 = this->wanderTarget[t4064].z;
                                        float t4081 = t4073 * t4073 + t4078 * t4078;
                                        tmp1.z = t4079;
                                        float t4082 = t4080 + t4079;
                                        this->wanderTarget[t4064].z = t4082;
                                        float t4083 = t4082 * t4082 + t4081;
                                        float t4084 = 1.0f / (t4083 * xrsqrt(t4083));
                                        float t4085 = this->wanderTarget[t4064].x * t4084;
                                        this->wanderTarget[t4064].x = t4085;
                                        float t4086 = this->wanderTarget[t4064].y * t4084;
                                        this->wanderTarget[t4064].y = t4086;
                                        float t4087 = this->wanderTarget[t4064].z * t4084;
                                        this->wanderTarget[t4064].z = t4087;
                                        float t4088 = this->flockingParameters->wanderRadius;
                                        float t4089 = t4086 * t4088;
                                        this->wanderTarget[t4064].x = t4085 * t4088;
                                        float t4090 = t4087 * t4088;
                                        this->wanderTarget[t4064].y = t4089;
                                        this->wanderTarget[t4064].z = t4090;
                                        *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t4064] + 0x8);
                                        xVec3 *t4091 = steeringDynamics.heading;
                                        float t4092 = tmp2.z + this->flockingParameters->wanderDist;
                                        *((int *)&tmp2) = *(int *)&this->wanderTarget[t4064];
                                        float t4093 = t4091->x * t4092;
                                        *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t4064] + 0x4);
                                        float t4094 = tmp2.x;
                                        float t4095 = tmp2.y;
                                        float t4096 = t4091->z * t4094 + t4093;
                                        WanderAcc.y = t4095;
                                        float t4097 = t4095 * t4095;
                                        WanderAcc.x = t4096;
                                        float t4098 = t4096 * t4096 + t4097;
                                        float t4099 = t4091->z;
                                        float t4100 = t4091->x * t4094;
                                        tmp2.z = t4092;
                                        float t4101 = t4099 * t4092 - t4100;
                                        WanderAcc.z = t4101;
                                        float t4102 = t4101 * t4101 + t4098;
                                        float t4103 = t4102 * xrsqrt(t4102);
                                        float t4104 = this->flockingParameters->maxAcc;
                                        float t4105 = this->flockingParameters->wanderMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t4104, WanderAcc, t4103, t4105)) {
                                            if (this->flockingParameters->seekOn) {
                                                float t4106 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                                float t4107 = this->flockingParameters->maxAcc;
                                                float t4108 = this->flockingParameters->seekMultiplier;
                                                if (!this->AccumulateVec(acc, accMag, t4107, SeekAcc, t4106, t4108)) {
                                                    if (this->flockingParameters->fleeOn) {
                                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                    }
                                                }
                                            } else {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        }
                                    } else {
                                        if (this->flockingParameters->seekOn) {
                                            float t4109 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                            float t4110 = this->flockingParameters->maxAcc;
                                            float t4111 = this->flockingParameters->seekMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t4110, SeekAcc, t4109, t4111)) {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    }
                                }
                            } else {
                                zNPCSteeringFlockingParams *t4112 = this->flockingParameters;
                                if (t4112->wanderOn) {
                                    float t4113 = xVec3::m_Null.y;
                                    float t4114 = xVec3::m_Null.z;
                                    WanderAcc.x = xVec3::m_Null.x;
                                    WanderAcc.y = t4113;
                                    WanderAcc.z = t4114;
                                    unsigned int t4115 = steeringDynamics.curFlockerNum;
                                    float t4116 = dt * t4112->wanderJitterPerSec;
                                    float t4117 = xrand_GenRandFloat();
                                    int t4118 = this->isFlying;
                                    tmp1.x = t4117 * 1.0f + (1.0f - t4117) * -1.0f;
                                    float v62;
                                    if (t4118) {
                                        float t4119 = xrand_GenRandFloat();
                                        float t4120 = t4119 * 1.0f + (1.0f - t4119) * -1.0f;
                                        v62 = t4120;
                                    } else {
                                        v62 = 0.0f;
                                    }
                                    tmp1.y = v62;
                                    float t4121 = xrand_GenRandFloat();
                                    float t4122 = tmp1.x * t4116;
                                    float t4123 = tmp1.y;
                                    float t4124 = this->wanderTarget[t4115].x + t4122;
                                    float t4125 = (1.0f - t4121) * -1.0f;
                                    this->wanderTarget[t4115].x = t4124;
                                    float t4126 = t4123 * t4116;
                                    float t4127 = this->wanderTarget[t4115].y;
                                    float t4128 = t4121 * 1.0f + t4125;
                                    tmp1.y = t4126;
                                    float t4129 = t4127 + t4126;
                                    tmp1.x = t4122;
                                    float t4130 = t4128 * t4116;
                                    this->wanderTarget[t4115].y = t4129;
                                    float t4131 = this->wanderTarget[t4115].z;
                                    float t4132 = t4124 * t4124 + t4129 * t4129;
                                    tmp1.z = t4130;
                                    float t4133 = t4131 + t4130;
                                    this->wanderTarget[t4115].z = t4133;
                                    float t4134 = t4133 * t4133 + t4132;
                                    float t4135 = 1.0f / (t4134 * xrsqrt(t4134));
                                    float t4136 = this->wanderTarget[t4115].x * t4135;
                                    this->wanderTarget[t4115].x = t4136;
                                    float t4137 = this->wanderTarget[t4115].y * t4135;
                                    this->wanderTarget[t4115].y = t4137;
                                    float t4138 = this->wanderTarget[t4115].z * t4135;
                                    this->wanderTarget[t4115].z = t4138;
                                    float t4139 = this->flockingParameters->wanderRadius;
                                    float t4140 = t4137 * t4139;
                                    this->wanderTarget[t4115].x = t4136 * t4139;
                                    float t4141 = t4138 * t4139;
                                    this->wanderTarget[t4115].y = t4140;
                                    this->wanderTarget[t4115].z = t4141;
                                    *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t4115] + 0x8);
                                    xVec3 *t4142 = steeringDynamics.heading;
                                    float t4143 = tmp2.z + this->flockingParameters->wanderDist;
                                    *((int *)&tmp2) = *(int *)&this->wanderTarget[t4115];
                                    float t4144 = t4142->x * t4143;
                                    *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t4115] + 0x4);
                                    float t4145 = tmp2.x;
                                    float t4146 = tmp2.y;
                                    float t4147 = t4142->z * t4145 + t4144;
                                    WanderAcc.y = t4146;
                                    float t4148 = t4146 * t4146;
                                    WanderAcc.x = t4147;
                                    float t4149 = t4147 * t4147 + t4148;
                                    float t4150 = t4142->z;
                                    float t4151 = t4142->x * t4145;
                                    tmp2.z = t4143;
                                    float t4152 = t4150 * t4143 - t4151;
                                    WanderAcc.z = t4152;
                                    float t4153 = t4152 * t4152 + t4149;
                                    float t4154 = t4153 * xrsqrt(t4153);
                                    float t4155 = this->flockingParameters->maxAcc;
                                    float t4156 = this->flockingParameters->wanderMultiplier;
                                    if (!this->AccumulateVec(acc, accMag, t4155, WanderAcc, t4154, t4156)) {
                                        if (this->flockingParameters->seekOn) {
                                            float t4157 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                            float t4158 = this->flockingParameters->maxAcc;
                                            float t4159 = this->flockingParameters->seekMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t4158, SeekAcc, t4157, t4159)) {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    }
                                } else {
                                    if (this->flockingParameters->seekOn) {
                                        float t4160 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                        float t4161 = this->flockingParameters->maxAcc;
                                        float t4162 = this->flockingParameters->seekMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t4161, SeekAcc, t4160, t4162)) {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    } else {
                                        if (this->flockingParameters->fleeOn) {
                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (this->flockingParameters->cohesionOn && steeringDynamics.numberOfFlockersNeedsProcess > 1) {
                            float t4163 = xVec3::m_Null.y;
                            float t4164 = xVec3::m_Null.z;
                            CohesionAcc.x = xVec3::m_Null.x;
                            CohesionAcc.y = t4163;
                            CohesionAcc.z = t4164;
                            float t4165 = this->flockingCenter.y - steeringDynamics.pos->y;
                            float t4166 = this->flockingCenter.x - steeringDynamics.pos->x;
                            float t4167 = t4165 * t4165;
                            float t4168 = this->flockingCenter.z - steeringDynamics.pos->z;
                            tmp3.x = t4166;
                            float t4169 = t4166 * t4166 + t4167;
                            tmp3.y = t4165;
                            tmp3.z = t4168;
                            float t4170 = t4168 * t4168 + t4169;
                            float t4171 = t4170 * xrsqrt(t4170);
                            if (t4171 < 1e-05f) {
                                float t4172 = xVec3::m_UnitAxisZ.y;
                                float t4173 = xVec3::m_UnitAxisZ.z;
                                tmp3.x = xVec3::m_UnitAxisZ.x;
                                tmp3.y = t4172;
                                tmp3.z = t4173;
                            } else {
                                float t4174 = 1.0f / t4171;
                                float t4175 = tmp3.y * t4174;
                                float t4176 = tmp3.z * t4174;
                                tmp3.x = tmp3.x * t4174;
                                tmp3.y = t4175;
                                tmp3.z = t4176;
                            }
                            xVec3 *t4177 = steeringDynamics.vel;
                            float t4178 = tmp3.x * this->flockingParameters->maxSpeedXZ;
                            float t4179 = tmp3.y * this->flockingParameters->maxSpeedXZ;
                            float t4180 = t4178 - t4177->x;
                            float t4181 = tmp3.z * this->flockingParameters->maxSpeedXZ;
                            tmp3.x = t4178;
                            CohesionAcc.x = t4180;
                            float t4182 = t4177->y;
                            tmp3.y = t4179;
                            float t4183 = t4179 - t4182;
                            tmp3.z = t4181;
                            CohesionAcc.y = t4183;
                            CohesionAcc.z = t4181 - t4177->z;
                            if (!this->isFlying) {
                                CohesionAcc.y = 0.0f;
                            }
                            float t4184 = CohesionAcc.z * CohesionAcc.z + (CohesionAcc.x * CohesionAcc.x + CohesionAcc.y * CohesionAcc.y);
                            float t4185 = t4184 * xrsqrt(t4184);
                            float t4186 = this->flockingParameters->maxAcc;
                            float t4187 = this->flockingParameters->cohesionMultiplier;
                            if (!this->AccumulateVec(acc, accMag, t4186, CohesionAcc, t4185, t4187)) {
                                zNPCSteeringFlockingParams *t4188 = this->flockingParameters;
                                if (t4188->wanderOn) {
                                    float t4189 = xVec3::m_Null.y;
                                    float t4190 = xVec3::m_Null.z;
                                    WanderAcc.x = xVec3::m_Null.x;
                                    WanderAcc.y = t4189;
                                    WanderAcc.z = t4190;
                                    unsigned int t4191 = steeringDynamics.curFlockerNum;
                                    float t4192 = dt * t4188->wanderJitterPerSec;
                                    float t4193 = xrand_GenRandFloat();
                                    int t4194 = this->isFlying;
                                    tmp1.x = t4193 * 1.0f + (1.0f - t4193) * -1.0f;
                                    float v63;
                                    if (t4194) {
                                        float t4195 = xrand_GenRandFloat();
                                        float t4196 = t4195 * 1.0f + (1.0f - t4195) * -1.0f;
                                        v63 = t4196;
                                    } else {
                                        v63 = 0.0f;
                                    }
                                    tmp1.y = v63;
                                    float t4197 = xrand_GenRandFloat();
                                    float t4198 = tmp1.x * t4192;
                                    float t4199 = tmp1.y;
                                    float t4200 = this->wanderTarget[t4191].x + t4198;
                                    float t4201 = (1.0f - t4197) * -1.0f;
                                    this->wanderTarget[t4191].x = t4200;
                                    float t4202 = t4199 * t4192;
                                    float t4203 = this->wanderTarget[t4191].y;
                                    float t4204 = t4197 * 1.0f + t4201;
                                    tmp1.y = t4202;
                                    float t4205 = t4203 + t4202;
                                    tmp1.x = t4198;
                                    float t4206 = t4204 * t4192;
                                    this->wanderTarget[t4191].y = t4205;
                                    float t4207 = this->wanderTarget[t4191].z;
                                    float t4208 = t4200 * t4200 + t4205 * t4205;
                                    tmp1.z = t4206;
                                    float t4209 = t4207 + t4206;
                                    this->wanderTarget[t4191].z = t4209;
                                    float t4210 = t4209 * t4209 + t4208;
                                    float t4211 = 1.0f / (t4210 * xrsqrt(t4210));
                                    float t4212 = this->wanderTarget[t4191].x * t4211;
                                    this->wanderTarget[t4191].x = t4212;
                                    float t4213 = this->wanderTarget[t4191].y * t4211;
                                    this->wanderTarget[t4191].y = t4213;
                                    float t4214 = this->wanderTarget[t4191].z * t4211;
                                    this->wanderTarget[t4191].z = t4214;
                                    float t4215 = this->flockingParameters->wanderRadius;
                                    float t4216 = t4213 * t4215;
                                    this->wanderTarget[t4191].x = t4212 * t4215;
                                    float t4217 = t4214 * t4215;
                                    this->wanderTarget[t4191].y = t4216;
                                    this->wanderTarget[t4191].z = t4217;
                                    *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t4191] + 0x8);
                                    xVec3 *t4218 = steeringDynamics.heading;
                                    float t4219 = tmp2.z + this->flockingParameters->wanderDist;
                                    *((int *)&tmp2) = *(int *)&this->wanderTarget[t4191];
                                    float t4220 = t4218->x * t4219;
                                    *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t4191] + 0x4);
                                    float t4221 = tmp2.x;
                                    float t4222 = tmp2.y;
                                    float t4223 = t4218->z * t4221 + t4220;
                                    WanderAcc.y = t4222;
                                    float t4224 = t4222 * t4222;
                                    WanderAcc.x = t4223;
                                    float t4225 = t4223 * t4223 + t4224;
                                    float t4226 = t4218->z;
                                    float t4227 = t4218->x * t4221;
                                    tmp2.z = t4219;
                                    float t4228 = t4226 * t4219 - t4227;
                                    WanderAcc.z = t4228;
                                    float t4229 = t4228 * t4228 + t4225;
                                    float t4230 = t4229 * xrsqrt(t4229);
                                    float t4231 = this->flockingParameters->maxAcc;
                                    float t4232 = this->flockingParameters->wanderMultiplier;
                                    if (!this->AccumulateVec(acc, accMag, t4231, WanderAcc, t4230, t4232)) {
                                        if (this->flockingParameters->seekOn) {
                                            float t4233 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                            float t4234 = this->flockingParameters->maxAcc;
                                            float t4235 = this->flockingParameters->seekMultiplier;
                                            if (!this->AccumulateVec(acc, accMag, t4234, SeekAcc, t4233, t4235)) {
                                                if (this->flockingParameters->fleeOn) {
                                                    this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                                }
                                            }
                                        } else {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    }
                                } else {
                                    if (this->flockingParameters->seekOn) {
                                        float t4236 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                        float t4237 = this->flockingParameters->maxAcc;
                                        float t4238 = this->flockingParameters->seekMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t4237, SeekAcc, t4236, t4238)) {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    } else {
                                        if (this->flockingParameters->fleeOn) {
                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                        }
                                    }
                                }
                            }
                        } else {
                            zNPCSteeringFlockingParams *t4239 = this->flockingParameters;
                            if (t4239->wanderOn) {
                                float t4240 = xVec3::m_Null.y;
                                float t4241 = xVec3::m_Null.z;
                                WanderAcc.x = xVec3::m_Null.x;
                                WanderAcc.y = t4240;
                                WanderAcc.z = t4241;
                                unsigned int t4242 = steeringDynamics.curFlockerNum;
                                float t4243 = dt * t4239->wanderJitterPerSec;
                                float t4244 = xrand_GenRandFloat();
                                int t4245 = this->isFlying;
                                tmp1.x = t4244 * 1.0f + (1.0f - t4244) * -1.0f;
                                float v64;
                                if (t4245) {
                                    float t4246 = xrand_GenRandFloat();
                                    float t4247 = t4246 * 1.0f + (1.0f - t4246) * -1.0f;
                                    v64 = t4247;
                                } else {
                                    v64 = 0.0f;
                                }
                                tmp1.y = v64;
                                float t4248 = xrand_GenRandFloat();
                                float t4249 = tmp1.x * t4243;
                                float t4250 = tmp1.y;
                                float t4251 = this->wanderTarget[t4242].x + t4249;
                                float t4252 = (1.0f - t4248) * -1.0f;
                                this->wanderTarget[t4242].x = t4251;
                                float t4253 = t4250 * t4243;
                                float t4254 = this->wanderTarget[t4242].y;
                                float t4255 = t4248 * 1.0f + t4252;
                                tmp1.y = t4253;
                                float t4256 = t4254 + t4253;
                                tmp1.x = t4249;
                                float t4257 = t4255 * t4243;
                                this->wanderTarget[t4242].y = t4256;
                                float t4258 = this->wanderTarget[t4242].z;
                                float t4259 = t4251 * t4251 + t4256 * t4256;
                                tmp1.z = t4257;
                                float t4260 = t4258 + t4257;
                                this->wanderTarget[t4242].z = t4260;
                                float t4261 = t4260 * t4260 + t4259;
                                float t4262 = 1.0f / (t4261 * xrsqrt(t4261));
                                float t4263 = this->wanderTarget[t4242].x * t4262;
                                this->wanderTarget[t4242].x = t4263;
                                float t4264 = this->wanderTarget[t4242].y * t4262;
                                this->wanderTarget[t4242].y = t4264;
                                float t4265 = this->wanderTarget[t4242].z * t4262;
                                this->wanderTarget[t4242].z = t4265;
                                float t4266 = this->flockingParameters->wanderRadius;
                                float t4267 = t4264 * t4266;
                                this->wanderTarget[t4242].x = t4263 * t4266;
                                float t4268 = t4265 * t4266;
                                this->wanderTarget[t4242].y = t4267;
                                this->wanderTarget[t4242].z = t4268;
                                *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)&this->wanderTarget[t4242] + 0x8);
                                xVec3 *t4269 = steeringDynamics.heading;
                                float t4270 = tmp2.z + this->flockingParameters->wanderDist;
                                *((int *)&tmp2) = *(int *)&this->wanderTarget[t4242];
                                float t4271 = t4269->x * t4270;
                                *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)&this->wanderTarget[t4242] + 0x4);
                                float t4272 = tmp2.x;
                                float t4273 = tmp2.y;
                                float t4274 = t4269->z * t4272 + t4271;
                                WanderAcc.y = t4273;
                                float t4275 = t4273 * t4273;
                                WanderAcc.x = t4274;
                                float t4276 = t4274 * t4274 + t4275;
                                float t4277 = t4269->z;
                                float t4278 = t4269->x * t4272;
                                tmp2.z = t4270;
                                float t4279 = t4277 * t4270 - t4278;
                                WanderAcc.z = t4279;
                                float t4280 = t4279 * t4279 + t4276;
                                float t4281 = t4280 * xrsqrt(t4280);
                                float t4282 = this->flockingParameters->maxAcc;
                                float t4283 = this->flockingParameters->wanderMultiplier;
                                if (!this->AccumulateVec(acc, accMag, t4282, WanderAcc, t4281, t4283)) {
                                    if (this->flockingParameters->seekOn) {
                                        float t4284 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                        float t4285 = this->flockingParameters->maxAcc;
                                        float t4286 = this->flockingParameters->seekMultiplier;
                                        if (!this->AccumulateVec(acc, accMag, t4285, SeekAcc, t4284, t4286)) {
                                            if (this->flockingParameters->fleeOn) {
                                                this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                            }
                                        }
                                    } else {
                                        if (this->flockingParameters->fleeOn) {
                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                        }
                                    }
                                }
                            } else {
                                if (this->flockingParameters->seekOn) {
                                    float t4287 = this->GetSeekAcc(SeekAcc, steeringDynamics, dt);
                                    float t4288 = this->flockingParameters->maxAcc;
                                    float t4289 = this->flockingParameters->seekMultiplier;
                                    if (!this->AccumulateVec(acc, accMag, t4288, SeekAcc, t4287, t4289)) {
                                        if (this->flockingParameters->fleeOn) {
                                            this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                        }
                                    }
                                } else {
                                    if (this->flockingParameters->fleeOn) {
                                        this->AccumulateVec(acc, accMag, this->flockingParameters->maxAcc, FleeAcc, this->GetFleeAcc(FleeAcc, steeringDynamics, dt), this->flockingParameters->fleeMultiplier);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80201B40, size 0x1BC, line 1111. Compiles, but does not match the original code.
bool zNPCSteeringFlocking::CalculateVelConstraints(xVec3 &a0, zSteeringFlockingDynamics &a1, float a2) {
    xVec3 oldVelXZ;
    float n2 = xVec3::m_Null.x;
    float n3 = xVec3::m_Null.y;
    float n4 = xVec3::m_Null.z;
    a0.x = n2;
    a0.y = n3;
    a0.z = n4;
    zNPCSteeringFlockingParams *t1 = this->flockingParameters;
    bool v1;
    if (t1->frictionOn) {
        float n5 = a1.oldVel->x;
        float n6 = a1.oldVel->z;
        oldVelXZ.y = 0.0f;
        float t2 = a1.oldVel->x;
        float t3 = a1.oldVel->z;
        float t6 = t2 * t2 + 0.0f * 0.0f;
        oldVelXZ.x = n5;
        oldVelXZ.z = n6;
        float t7 = t3 * t3 + t6;
        bool nonZeroDVel;
        if (0.0f != t7) {
            float t9 = t1->frictionK;
            float t10 = t7 * xrsqrt(t7);
            if (a2 > t10 / t9) {
                float n7 = -oldVelXZ.x;
                float n8 = -oldVelXZ.z;
                a0.x = n7;
                a0.z = n8;
            } else {
                float t11 = 1.0f / t10;
                float t12 = oldVelXZ.x * t11;
                float t13 = oldVelXZ.y * t11;
                float t14 = oldVelXZ.z * t11;
                float n9 = t12;
                float n10 = t13;
                float n11 = t14;
                float n12 = t12 * -t9 * a2;
                float n13 = t13 * -t9 * a2;
                float n14 = t14 * -t9 * a2;
                oldVelXZ.x = n9;
                oldVelXZ.y = n10;
                oldVelXZ.z = n11;
                a0.x = n12;
                a0.y = n13;
                a0.z = n14;
            }
            nonZeroDVel = true;
        } else {
            nonZeroDVel = false;
        }
        v1 = nonZeroDVel;
    } else {
        v1 = false;
    }
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x80201D00, size 0xFC, line 1164. Compiles, but does not match the original code.
bool zNPCSteeringFlocking::AccumulateVec(xVec3 &a0, float &a1, float a2, const xVec3 &a3, float a4, float a5) {
    xVec3 truncatedVector;
    xVec3 scaledVecToAdd;
    float t1 = a1;
    bool v3;
    if (1e-05f + t1 > a2) {
        v3 = true;
    } else {
        bool v2;
        if (a4 < 1e-05f) {
            v2 = false;
        } else {
            float t3 = a4 * a5;
            float t4 = a3.x;
            float t5 = a3.y;
            float t6 = t4 * a5;
            float t7 = a3.z;
            float t8 = t1 + t3;
            float t10 = t5 * a5;
            scaledVecToAdd.x = t6;
            float t11 = t7 * a5;
            scaledVecToAdd.y = t10;
            scaledVecToAdd.z = t11;
            bool v1;
            if (t8 >= a2) {
                float t12 = a2 - t1;
                float t13 = a0.x;
                float t14 = a0.z;
                float t16 = t12 / a4;
                a0.y = a0.y + t5;
                truncatedVector.y = t5;
                float t17 = t4 * t16;
                float t18 = t7 * t16;
                truncatedVector.x = t17;
                float t19 = t13 + t17;
                float t20 = t14 + t18;
                truncatedVector.z = t18;
                a0.x = t19;
                a0.z = t20;
                a1 = a1 + t12;
                v1 = true;
            } else {
                float t21 = a0.y + t10;
                float t22 = a0.z + t11;
                a0.x = a0.x + t6;
                a0.y = t21;
                a0.z = t22;
                a1 = a1 + t3;
                v1 = false;
            }
            v2 = v1;
        }
        v3 = v2;
    }
    return v3;
}
#endif

// 0x80201E00, size 0x414, line 1240
// TODO: float zNPCSteeringFlocking::GetWallAvoidanceAcc(xVec3 &, zSteeringFlockingDynamics &, float)
//   locals: zWallNetPosition *curWallNetPos; zWallNet *wallNet; int numberOfAccsApplied; float normalVelY; float speed; in
//           t curFeeler; zWallNetCollis wallNetCollis; float curCollDist; xVec3 *curCollNormal; bool collFound; xVec3 Worl
//           dFeeler; float yFeelerLength; float remainingDist; xVec3 curAcc

#ifdef NON_MATCHING
// 0x80202220, size 0x72C, line 1464. Compiles, but does not match the original code.
float zNPCSteeringFlocking::GetSeekAcc(xVec3 &a0, zSteeringFlockingDynamics &a1, float a2) {
    xVec3 tmp1;
    xVec3 tmp2;
    xVec3 desiredAcc;
    xVec3 tmp3;
    xVec3 desiredVelocity;
    float n18 = xVec3::m_Null.x;
    float n19 = xVec3::m_Null.y;
    float n20 = xVec3::m_Null.z;
    a0.x = n18;
    a0.y = n19;
    a0.z = n20;
    xVec3 *t1 = this->attractorV;
    if (t1) {
        xVec3 *t2 = a1.pos;
        float t4 = this->flockingParameters->seekRadius;
        float t5 = t1->y - t2->y;
        float t6 = t4 * t4;
        float t8 = t1->x - t2->x;
        float t9 = t5 * t5;
        float n22 = t5;
        float n21 = t8;
        float n23 = t1->z - t2->z;
        desiredVelocity.x = n21;
        float t10 = t1->z - t2->z;
        float t11 = t8 * t8 + t9;
        desiredVelocity.y = n22;
        desiredVelocity.z = n23;
        float t12 = t10 * t10 + t11;
        if (!(t12 >= t6)) {
            float t13 = 1.0f / (t12 * xrsqrt(t12));
            xVec3 *t14 = a1.vel;
            float t15 = this->flockingParameters->maxSpeedXZ;
            float t16 = desiredVelocity.x * t13;
            float t17 = desiredVelocity.y * t13;
            float n24 = t16;
            float n25 = t17;
            float n26 = desiredVelocity.z * t13;
            float n28 = t16 * t15;
            float n29 = t17 * t15;
            float n31 = desiredVelocity.z * t13 * t15;
            float n27 = t16 * t15 - t14->x;
            float n30 = t17 * t15 - t14->y;
            float n32 = desiredVelocity.z * t13 * t15 - t14->z;
            desiredVelocity.x = n24;
            float t18 = desiredVelocity.z * t13;
            float t19 = t16 * t15;
            float t20 = t17 * t15;
            desiredVelocity.y = n25;
            float t21 = t18 * t15;
            desiredVelocity.z = n26;
            a0.x = n27;
            desiredVelocity.x = n28;
            desiredVelocity.y = n29;
            a0.y = n30;
            desiredVelocity.z = n31;
            a0.z = n32;
            if (!this->isFlying) {
                a0.y = 0.0f;
            }
            float t22 = a0.y;
            float t23 = a0.x;
            float t24 = a0.z;
            float t25 = t24 * t24 + (t23 * t23 + t22 * t22);
            float t26 = t25 * xrsqrt(t25);
            return t26;
        }
        return 0.0f;
    } else {
        if (this->attractors || this->numberOfExtraAttractors > 0) {
            xVec3 *desPos;
            int i = 0;
            int numberOfAccsAdded = 0;
            while (i < this->numberOfAttractors) {
                unsigned int t27 = this->attractors[i].flags;
                int v11;
                int v12;
                if (t27 & 8 && this->attractors[i].HackBasePtr) {
                    int v9;
                    int v10;
                    if ((unsigned int)*(int *)((char *)this->attractors[i].HackBasePtr + 0x8) == 0x49810300) {
                        int t28 = *(int *)((char *)this->attractors[i].HackBasePtr + 0x58);
                        int v5;
                        int v6;
                        if (t28) {
                            int t29 = *(int *)((char *)t28 + 0x58) + 48;
                            xVec3 *t30 = a1.pos;
                            float t31 = this->attractors[i].Radius;
                            float t32 = *(float *)((char *)t29 + 0x4) - t30->y;
                            float t33 = t31 * t31;
                            float t34 = *(float *)t29 - t30->x;
                            float t35 = t32 * t32;
                            float n34 = t32;
                            float n33 = t34;
                            float n35 = *(float *)((char *)t29 + 0x8) - t30->z;
                            tmp3.x = n33;
                            float t36 = *(float *)((char *)t29 + 0x8) - t30->z;
                            float t37 = t34 * t34 + t35;
                            tmp3.y = n34;
                            tmp3.z = n35;
                            float t38 = t36 * t36 + t37;
                            int v4;
                            if (t38 < t33) {
                                int t39 = this->isFlying;
                                float t40 = 1.0f / (t38 * xrsqrt(t38));
                                float t41 = this->flockingParameters->maxSpeedXZ;
                                xVec3 *t42 = a1.vel;
                                float t43 = tmp3.x * t40 * t41;
                                float t44 = tmp3.y * t40 * t41;
                                float t45 = tmp3.z * t40 * t41;
                                float n36 = t43;
                                float n37 = t44;
                                float n38 = t45;
                                float n39 = t43 - t42->x;
                                float n40 = t44 - t42->y;
                                float n41 = t45 - t42->z;
                                tmp3.x = n36;
                                tmp3.y = n37;
                                tmp3.z = n38;
                                desiredAcc.x = n39;
                                desiredAcc.y = n40;
                                desiredAcc.z = n41;
                                if (!t39) {
                                    desiredAcc.y = 0.0f;
                                }
                                float t46 = this->attractors[i].Force;
                                float t47 = desiredAcc.x * t46;
                                float t48 = desiredAcc.y * t46;
                                float t49 = desiredAcc.z * t46;
                                float n42 = t47;
                                float n43 = t48;
                                float n44 = t49;
                                float n45 = a0.x + t47;
                                float n46 = a0.y + t48;
                                float n47 = a0.z + t49;
                                desiredAcc.x = n42;
                                desiredAcc.y = n43;
                                desiredAcc.z = n44;
                                a0.x = n45;
                                a0.y = n46;
                                a0.z = n47;
                                v4 = numberOfAccsAdded + 1;
                            } else {
                                v4 = numberOfAccsAdded;
                            }
                            v5 = t29;
                            v6 = v4;
                        } else {
                            v5 = (int)desPos;
                            v6 = numberOfAccsAdded;
                        }
                        v9 = v5;
                        v10 = v6;
                    } else {
                        int v8;
                        if (t27 & 2 && !(*(int *)((char *)this->attractors[i].HackBasePtr + 0x28) & 512)) {
                            v8 = numberOfAccsAdded;
                        } else {
                            xVec3 *t50 = a1.pos;
                            float t51 = this->attractors[i].Radius;
                            float t52 = desPos->y - t50->y;
                            float t53 = t51 * t51;
                            float t54 = desPos->x - t50->x;
                            float t55 = t52 * t52;
                            float n49 = t52;
                            float n48 = t54;
                            float n50 = desPos->z - t50->z;
                            tmp3.x = n48;
                            float t56 = desPos->z - t50->z;
                            float t57 = t54 * t54 + t55;
                            tmp3.y = n49;
                            tmp3.z = n50;
                            float t58 = t56 * t56 + t57;
                            int v7;
                            if (t58 < t53) {
                                int t59 = this->isFlying;
                                float t60 = 1.0f / (t58 * xrsqrt(t58));
                                float t61 = this->flockingParameters->maxSpeedXZ;
                                xVec3 *t62 = a1.vel;
                                float t63 = tmp3.x * t60 * t61;
                                float t64 = tmp3.y * t60 * t61;
                                float t65 = tmp3.z * t60 * t61;
                                float n51 = t63;
                                float n52 = t64;
                                float n53 = t65;
                                float n54 = t63 - t62->x;
                                float n55 = t64 - t62->y;
                                float n56 = t65 - t62->z;
                                tmp3.x = n51;
                                tmp3.y = n52;
                                tmp3.z = n53;
                                desiredAcc.x = n54;
                                desiredAcc.y = n55;
                                desiredAcc.z = n56;
                                if (!t59) {
                                    desiredAcc.y = 0.0f;
                                }
                                float t66 = this->attractors[i].Force;
                                float t67 = desiredAcc.x * t66;
                                float t68 = desiredAcc.y * t66;
                                float t69 = desiredAcc.z * t66;
                                float n57 = t67;
                                float n58 = t68;
                                float n59 = t69;
                                float n60 = a0.x + t67;
                                float n61 = a0.y + t68;
                                float n62 = a0.z + t69;
                                desiredAcc.x = n57;
                                desiredAcc.y = n58;
                                desiredAcc.z = n59;
                                a0.x = n60;
                                a0.y = n61;
                                a0.z = n62;
                                v7 = numberOfAccsAdded + 1;
                            } else {
                                v7 = numberOfAccsAdded;
                            }
                            v8 = v7;
                        }
                        v9 = (int)desPos;
                        v10 = v8;
                    }
                    v11 = v9;
                    v12 = v10;
                } else {
                    v11 = (int)desPos;
                    v12 = numberOfAccsAdded;
                }
                desPos = (xVec3 *)v11;
                i++;
                numberOfAccsAdded = v12;
            }
            zNPCSteeringFlocking *v13 = this;
            int v14 = 0;
            int v15 = numberOfAccsAdded;
            do {
                xEnt *t70 = v13->extraAttractors[0];
                int v17;
                if (t70) {
                    xEntFrame *t71 = t70->frame;
                    xVec3 *t72 = a1.pos;
                    float t73 = EXTRA_ATTRACTOR_RANGE;
                    float t74 = t71->mat.pos.y - t72->y;
                    float t75 = t73 * t73;
                    float t76 = t71->mat.pos.x - t72->x;
                    float t77 = t74 * t74;
                    float n64 = t74;
                    float n63 = t76;
                    float n65 = t71->mat.pos.z - t72->z;
                    tmp2.x = n63;
                    float t78 = t71->mat.pos.z - t72->z;
                    float t79 = t76 * t76 + t77;
                    tmp2.y = n64;
                    tmp2.z = n65;
                    float t80 = t78 * t78 + t79;
                    int v16;
                    if (t80 < t75) {
                        float t81 = t80 * xrsqrt(t80);
                        int t82 = this->isFlying;
                        float t83 = 1.0f / t81;
                        float t84 = this->flockingParameters->maxSpeedXZ;
                        xVec3 *t85 = a1.vel;
                        float t86 = tmp2.x * t83 * t84;
                        float t87 = tmp2.y * t83 * t84;
                        float t88 = tmp2.z * t83 * t84;
                        float n66 = t86;
                        float n67 = t87;
                        float n68 = t88;
                        float n69 = t86 - t85->x;
                        float n70 = t87 - t85->y;
                        float n71 = t88 - t85->z;
                        tmp2.x = n66;
                        tmp2.y = n67;
                        tmp2.z = n68;
                        tmp1.x = n69;
                        tmp1.y = n70;
                        tmp1.z = n71;
                        if (!t82) {
                            tmp1.y = 0.0f;
                        }
                        float t89 = EXTRA_ATTRACTOR_RANGE;
                        if (t81 < 0.5f * t89) {
                            float t90 = EXTRA_ATTRACTOR_FORCE * (2.0f * (t89 * EXTRA_ATTRACTOR_FORCE_MODIFIER_CLOSE + t81) / t89);
                            float n72 = tmp1.x * t90;
                            float n73 = tmp1.y * t90;
                            float n74 = tmp1.z * t90;
                            tmp1.x = n72;
                            tmp1.y = n73;
                            tmp1.z = n74;
                        } else {
                            float t91 = EXTRA_ATTRACTOR_FORCE * (2.0f * (t89 * EXTRA_ATTRACTOR_FORCE_MODIFIER_FAR + (t89 - t81)) / t89);
                            float n75 = tmp1.x * t91;
                            float n76 = tmp1.y * t91;
                            float n77 = tmp1.z * t91;
                            tmp1.x = n75;
                            tmp1.y = n76;
                            tmp1.z = n77;
                        }
                        float n78 = a0.x + tmp1.x;
                        float n79 = a0.y + tmp1.y;
                        float n80 = a0.z + tmp1.z;
                        a0.x = n78;
                        a0.y = n79;
                        a0.z = n80;
                        v16 = v15 + 1;
                    } else {
                        v16 = v15;
                    }
                    v17 = v16;
                } else {
                    v17 = v15;
                }
                int t92 = v14 + 1;
                v13 = (zNPCSteeringFlocking *)((char *)v13 + 0x4);
                v14 = t92;
                v15 = v17;
            } while (v14 < 4);
            if (v15 > 0) {
                float t93 = 1.0f / (float)v15;
                float t94 = a0.y * t93;
                float t95 = a0.z * t93;
                float t96 = a0.x * t93;
                float n81 = t94;
                float n83 = t95;
                float n82 = t96;
                a0.y = n81;
                float t97 = t94 * t94;
                a0.x = n82;
                float t98 = t96 * t96 + t97;
                a0.z = n83;
                float t99 = t95 * t95 + t98;
                float t100 = t99 * xrsqrt(t99);
                return t100;
            }
            return 0.0f;
        }
    }
    return 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x80202950, size 0x6A4, line 1601. Compiles, but does not match the original code.
float zNPCSteeringFlocking::GetFleeAcc(xVec3 &a0, zSteeringFlockingDynamics &a1, float a2) {
    xVec3 tmp1;
    xVec3 tmp2;
    xVec3 desiredAcc;
    xVec3 tmp3;
    xVec3 desiredVelocity;
    float t10;
    float t26;
    int numberOfAccsAdded;
    int v12;
    int v10;
    int v6;
    int v4;
    int v8;
    int v7;
    int v15;
    int v17;
    int v16;
    int i;
    int v14;
    int t110;
    xVec3 *desPos;
    int v11;
    int v9;
    int v5;
    int t29;
    float t38;
    float t66;
    zNPCSteeringFlocking *v13;
    float t91;
    float t117;
    float t2;
    float t14;
    float t22;
    float t23;
    float t24;
    float t25;
    float t31;
    int t39;
    float t43;
    float t49;
    float t54;
    float t57;
    float t59;
    int t67;
    float t71;
    float t77;
    float t82;
    float t85;
    float t88;
    float t90;
    int t92;
    float t96;
    float t102;
    float t106;
    float t109;
    float t6;
    float t9;
    float t15;
    float t21;
    float t27;
    float t34;
    float t37;
    float t42;
    float t48;
    float t52;
    float t56;
    float t62;
    float t65;
    float t70;
    float t76;
    float t80;
    float t84;
    float t89;
    float t95;
    float t101;
    float t108;
    float t115;
    float t116;
    float t118;
    float t7;
    float t8;
    float t20;
    float t35;
    float t36;
    float t41;
    float t47;
    float t55;
    float t63;
    float t64;
    float t69;
    float t75;
    float t83;
    float t94;
    float t100;
    float t107;
    float t113;
    float t3;
    float t16;
    float t19;
    float t32;
    float t40;
    float t46;
    float t53;
    float t60;
    float t68;
    float t74;
    float t81;
    float t86;
    float t93;
    float t99;
    float t105;
    float t112;
    float t1;
    float t11;
    xVec3 *t12;
    float t18;
    unsigned int t28;
    float t30;
    float t45;
    float t51;
    float t58;
    float t73;
    float t79;
    float t87;
    float t98;
    float t104;
    float t114;
    float t5;
    float t17;
    float t33;
    float t44;
    float t50;
    float t61;
    float t72;
    float t78;
    float t97;
    float t103;
    float t111;
    float t13;
    a0 = xVec3::m_Null;
    if (this->repellerV) {
        t1 = a1.pos->y - this->repellerV->y;
        t2 = this->flockingParameters->fleeRadius * this->flockingParameters->fleeRadius;
        t3 = a1.pos->z;
        t5 = a1.pos->x - this->repellerV->x;
        t6 = t1 * t1;
        t7 = this->repellerV->z;
        desiredVelocity.x = t5;
        t8 = t3 - t7;
        t9 = t5 * t5 + t6;
        desiredVelocity.y = t1;
        desiredVelocity.z = t8;
        t10 = t8 * t8 + t9;
        if (!(t10 >= t2)) {
            t11 = 1.0f / (t10 * xrsqrt(t10));
            t12 = a1.vel;
            t13 = this->flockingParameters->maxSpeedXZ;
            t14 = t12->x;
            t15 = desiredVelocity.z;
            t16 = desiredVelocity.x * t11;
            t17 = desiredVelocity.y * t11;
            desiredVelocity.x = t16;
            t18 = t15 * t11;
            t19 = t16 * t13;
            t20 = t17 * t13;
            desiredVelocity.y = t17;
            t21 = t18 * t13;
            t22 = t19 - t14;
            desiredVelocity.z = t18;
            a0.x = t22;
            t23 = t12->y;
            desiredVelocity.x = t19;
            t24 = t20 - t23;
            desiredVelocity.y = t20;
            a0.y = t24;
            t25 = t12->z;
            desiredVelocity.z = t21;
            a0.z = t21 - t25;
            if (!this->isFlying) {
                a0.y = 0.0f;
            }
            t26 = a0.z * a0.z + (a0.x * a0.x + a0.y * a0.y);
            t27 = t26 * xrsqrt(t26);
            return t27;
        }
        return 0.0f;
    } else {
        if (this->repellers || this->numberOfExtraRepellers > 0) {
            i = 0;
            numberOfAccsAdded = 0;
            while (i < this->numberOfRepellers) {
                t28 = this->repellers[i].flags;
                if (t28 & 8 && this->repellers[i].HackBasePtr) {
                    if ((unsigned int)*(int *)((char *)this->repellers[i].HackBasePtr + 0x8) == 0x49810300) {
                        if (*(int *)((char *)this->repellers[i].HackBasePtr + 0x58)) {
                            t29 = *(int *)((char *)*(int *)((char *)this->repellers[i].HackBasePtr + 0x58) + 0x58) + 48;
                            t30 = a1.pos->y - *(float *)((char *)t29 + 0x4);
                            t31 = this->repellers[i].Radius * this->repellers[i].Radius;
                            t32 = a1.pos->z;
                            t33 = a1.pos->x - *(float *)t29;
                            t34 = t30 * t30;
                            t35 = *(float *)((char *)t29 + 0x8);
                            tmp3.x = t33;
                            t36 = t32 - t35;
                            t37 = t33 * t33 + t34;
                            tmp3.y = t30;
                            tmp3.z = t36;
                            t38 = t36 * t36 + t37;
                            if (t38 < t31) {
                                t39 = this->isFlying;
                                t40 = 1.0f / (t38 * xrsqrt(t38));
                                t41 = a1.vel->x;
                                t42 = a1.vel->y;
                                t43 = a1.vel->z;
                                t44 = tmp3.x * t40 * this->flockingParameters->maxSpeedXZ;
                                t45 = tmp3.y * t40 * this->flockingParameters->maxSpeedXZ;
                                t46 = tmp3.z * t40 * this->flockingParameters->maxSpeedXZ;
                                tmp3.x = t44;
                                t47 = t44 - t41;
                                t48 = t45 - t42;
                                tmp3.y = t45;
                                t49 = t46 - t43;
                                tmp3.z = t46;
                                desiredAcc.x = t47;
                                desiredAcc.y = t48;
                                desiredAcc.z = t49;
                                if (!t39) {
                                    desiredAcc.y = 0.0f;
                                }
                                t50 = desiredAcc.x * this->repellers[i].Force;
                                t51 = desiredAcc.y * this->repellers[i].Force;
                                t52 = a0.y;
                                t53 = desiredAcc.z * this->repellers[i].Force;
                                t54 = a0.z;
                                t55 = a0.x + t50;
                                desiredAcc.x = t50;
                                t56 = t52 + t51;
                                t57 = t54 + t53;
                                desiredAcc.y = t51;
                                desiredAcc.z = t53;
                                a0.x = t55;
                                a0.y = t56;
                                a0.z = t57;
                                v4 = numberOfAccsAdded + 1;
                            } else {
                                v4 = numberOfAccsAdded;
                            }
                            v5 = t29;
                            v6 = v4;
                        } else {
                            v5 = (int)desPos;
                            v6 = numberOfAccsAdded;
                        }
                        v9 = v5;
                        v10 = v6;
                    } else {
                        if (t28 & 2 && !(*(int *)((char *)this->repellers[i].HackBasePtr + 0x28) & 512)) {
                            v8 = numberOfAccsAdded;
                        } else {
                            t58 = a1.pos->y - desPos->y;
                            t59 = this->repellers[i].Radius * this->repellers[i].Radius;
                            t60 = a1.pos->z;
                            t61 = a1.pos->x - desPos->x;
                            t62 = t58 * t58;
                            t63 = desPos->z;
                            tmp3.x = t61;
                            t64 = t60 - t63;
                            t65 = t61 * t61 + t62;
                            tmp3.y = t58;
                            tmp3.z = t64;
                            t66 = t64 * t64 + t65;
                            if (t66 < t59) {
                                t67 = this->isFlying;
                                t68 = 1.0f / (t66 * xrsqrt(t66));
                                t69 = a1.vel->x;
                                t70 = a1.vel->y;
                                t71 = a1.vel->z;
                                t72 = tmp3.x * t68 * this->flockingParameters->maxSpeedXZ;
                                t73 = tmp3.y * t68 * this->flockingParameters->maxSpeedXZ;
                                t74 = tmp3.z * t68 * this->flockingParameters->maxSpeedXZ;
                                tmp3.x = t72;
                                t75 = t72 - t69;
                                t76 = t73 - t70;
                                tmp3.y = t73;
                                t77 = t74 - t71;
                                tmp3.z = t74;
                                desiredAcc.x = t75;
                                desiredAcc.y = t76;
                                desiredAcc.z = t77;
                                if (!t67) {
                                    desiredAcc.y = 0.0f;
                                }
                                t78 = desiredAcc.x * this->repellers[i].Force;
                                t79 = desiredAcc.y * this->repellers[i].Force;
                                t80 = a0.y;
                                t81 = desiredAcc.z * this->repellers[i].Force;
                                t82 = a0.z;
                                t83 = a0.x + t78;
                                desiredAcc.x = t78;
                                t84 = t80 + t79;
                                t85 = t82 + t81;
                                desiredAcc.y = t79;
                                desiredAcc.z = t81;
                                a0.x = t83;
                                a0.y = t84;
                                a0.z = t85;
                                v7 = numberOfAccsAdded + 1;
                            } else {
                                v7 = numberOfAccsAdded;
                            }
                            v8 = v7;
                        }
                        v9 = (int)desPos;
                        v10 = v8;
                    }
                    v11 = v9;
                    v12 = v10;
                } else {
                    v11 = (int)desPos;
                    v12 = numberOfAccsAdded;
                }
                desPos = (xVec3 *)v11;
                i++;
                numberOfAccsAdded = v12;
            }
            v13 = this;
            v14 = 0;
            v15 = numberOfAccsAdded;
            do {
                if (v13->extraRepellers[0]) {
                    t86 = a1.pos->y - v13->extraRepellers[0]->frame->mat.pos.y;
                    t87 = a1.pos->x - v13->extraRepellers[0]->frame->mat.pos.x;
                    t88 = t86 * t86;
                    t89 = a1.pos->z - v13->extraRepellers[0]->frame->mat.pos.z;
                    tmp2.x = t87;
                    t90 = t87 * t87 + t88;
                    tmp2.y = t86;
                    tmp2.z = t89;
                    t91 = t89 * t89 + t90;
                    if (t91 < 64.0f) {
                        t92 = this->isFlying;
                        t93 = 1.0f / (t91 * xrsqrt(t91));
                        t94 = a1.vel->x;
                        t95 = a1.vel->y;
                        t96 = a1.vel->z;
                        t97 = tmp2.x * t93 * this->flockingParameters->maxSpeedXZ;
                        t98 = tmp2.y * t93 * this->flockingParameters->maxSpeedXZ;
                        t99 = tmp2.z * t93 * this->flockingParameters->maxSpeedXZ;
                        tmp2.x = t97;
                        t100 = t97 - t94;
                        t101 = t98 - t95;
                        tmp2.y = t98;
                        t102 = t99 - t96;
                        tmp2.z = t99;
                        tmp1.x = t100;
                        tmp1.y = t101;
                        tmp1.z = t102;
                        if (!t92) {
                            tmp1.y = 0.0f;
                        }
                        t103 = tmp1.x * 1.0f;
                        t104 = tmp1.y * 1.0f;
                        t105 = tmp1.z * 1.0f;
                        t106 = a0.z;
                        t107 = a0.x + t103;
                        t108 = a0.y + t104;
                        tmp1.x = t103;
                        t109 = t106 + t105;
                        tmp1.y = t104;
                        tmp1.z = t105;
                        a0.x = t107;
                        a0.y = t108;
                        a0.z = t109;
                        v16 = v15 + 1;
                    } else {
                        v16 = v15;
                    }
                    v17 = v16;
                } else {
                    v17 = v15;
                }
                t110 = v14 + 1;
                v13 = (zNPCSteeringFlocking *)((char *)v13 + 0x4);
                v14 = t110;
                v15 = v17;
            } while (v14 < 4);
            if (v15 > 0) {
                t111 = 1.0f / (float)v15;
                t112 = a0.y * t111;
                t113 = a0.z * t111;
                t114 = a0.x * t111;
                a0.y = t112;
                t115 = t112 * t112;
                a0.x = t114;
                t116 = t114 * t114 + t115;
                a0.z = t113;
                t117 = t113 * t113 + t116;
                t118 = t117 * xrsqrt(t117);
                return t118;
            }
            return 0.0f;
        }
    }
    return 0.0f;
}
#endif

// 0x80203000, size 0x338, line 1734
// TODO: float zNPCSteeringFlocking::GetSeperationAcc(xVec3 &, zSteeringFlockingDynamics &, float)
//   locals: unsigned int curFlockerNum; unsigned int numberOfFlockers; unsigned int i; float dist2; float dist; xVec3 Sepe
//           rationFromAgent

// 0x80203340, size 0x378, line 1777
// TODO: float zNPCSteeringFlocking::GetPlayerAvoidanceAcc(xVec3 &, zSteeringFlockingDynamics &, float)
//   locals: int i; float dist2; xVec3 *playerPos; float accMag; float dist; xVec3 SeperationFromPlayer

#ifdef NON_MATCHING
// 0x802036C0, size 0x1B4, line 2025. Compiles, but does not match the original code.
void zNPCSteeringFlockingBroadPhaseCollisionCache::Build(xVec3 *a0, float a1, float a2, zNPCEntity **a3, int *a4, unsigned int a5, float a6) {
    xVec3 boxUpper;
    xVec3 boxLower;
    float t2 = a1 * a6;
    float t4 = a2 * a6;
    int t5 = *(int *)a0;
    int t6 = *(int *)((char *)a0 + 0x4);
    int t7 = *(int *)((char *)a0 + 0x8);
    *((int *)&boxLower) = t5;
    *(int *)((char *)&boxLower + 0x4) = t6;
    float t8 = boxLower.y;
    float t9 = boxLower.x - t2;
    *(int *)((char *)&boxLower + 0x8) = t7;
    float t10 = t8 - t4;
    *((int *)&boxUpper) = t5;
    float t11 = boxUpper.x;
    float t12 = boxLower.z - t2;
    *(int *)((char *)&boxUpper + 0x4) = t6;
    float t13 = t11 + t2;
    *(int *)((char *)&boxUpper + 0x8) = t7;
    float t14 = boxUpper.y + t4;
    float t15 = boxUpper.z + t2;
    boxLower.x = t9;
    boxLower.y = t10;
    boxLower.z = t12;
    boxUpper.x = t13;
    boxUpper.y = t14;
    boxUpper.z = t15;
    if (a5 > 0) {
        zNPCEntity **v1 = a3;
        int *v2 = a4;
        for (int i16 = 0; i16 < a5; i16++) {
            if (*(int *)v2 > 0) {
                int t17 = *(int *)((char *)*(int *)v1 + 0x58);
                if (*(float *)((char *)t17 + 0x30) < boxLower.x) {
                    boxLower.x = *(float *)((char *)t17 + 0x30) - t2;
                }
                if (*(float *)((char *)t17 + 0x34) < boxLower.y) {
                    boxLower.y = *(float *)((char *)t17 + 0x34) - t4;
                }
                if (*(float *)((char *)t17 + 0x38) < boxLower.z) {
                    boxLower.z = *(float *)((char *)t17 + 0x38) - t2;
                }
                if (*(float *)((char *)t17 + 0x30) > boxUpper.x) {
                    boxUpper.x = *(float *)((char *)t17 + 0x30) + t2;
                }
                if (*(float *)((char *)t17 + 0x34) > boxUpper.y) {
                    boxUpper.y = *(float *)((char *)t17 + 0x34) + t4;
                }
                if (*(float *)((char *)t17 + 0x38) > boxUpper.z) {
                    boxUpper.z = *(float *)((char *)t17 + 0x38) + t2;
                }
            }
            v1++;
            v2++;
        }
    }
    float t18 = boxLower.x;
    float t19 = boxUpper.x;
    float t20 = boxLower.y;
    float t21 = boxUpper.y;
    float t22 = t19 + t18;
    float t23 = boxLower.z;
    float t24 = boxUpper.z;
    float t25 = t21 + t20;
    float t26 = t24 + t23;
    *(int *)((char *)this + 0x42c) = 0;
    float t27 = 0.5f * t22;
    float t28 = 0.5f * t25;
    *(unsigned char *)this = 2;
    float t29 = 0.5f * t26;
    *(float *)((char *)this + 0x1c) = t18;
    *(float *)((char *)this + 0x20) = t20;
    *(float *)((char *)this + 0x24) = t23;
    *(float *)((char *)this + 0x10) = t19;
    *(float *)((char *)this + 0x14) = t21;
    *(float *)((char *)this + 0x18) = t24;
    *(float *)((char *)this + 0x4) = t27;
    *(float *)((char *)this + 0x8) = t28;
    *(float *)((char *)this + 0xc) = t29;
}
#endif
