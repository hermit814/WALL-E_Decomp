#ifdef NON_MATCHING
// 0x80131CE0, size 0x430, line 71. Compiles, but does not match the original code.
void zNPCSteeringCollisionHandler::HandleWallnetEdges(hkpSimplexSolverInput &input) {
    this->currentNumberOfUserEdgesAdded = 0;
    zNPCEntity *t1 = this->npc->npcEntity;
    zWallNetPosition *wallNetPos = &this->npc->npcSteering->wallNetPosition;
    float boundR;
    xVec3 *npcPos;
    float dt;
    zWallNet *wallNet;
    int searchTriangles[256];
    int searchTrianglesFront;
    int searchTrianglesBack;
    int isInSearchTriangles[256];
    xVec3 closestPoint;
    if (wallNetPos->IsOnWallNet()) {
        float v1 = xmax(t1->npcBound.extent.x, t1->npcBound.extent.z);
        npcPos = &t1->frame->mat.pos;
        dt = input.m_minDeltaTime;
        boundR = xmax(input.m_deltaTime, dt);
        boundR = boundR * t1->frame->vel.length() + v1;
        int t2 = wallNetPos->curTriangleId;
        wallNet = wallNetPos->curWallNet;
        searchTrianglesFront = 0;
        int v2 = t2;
        wallNetPos = 0;
        memset(isInSearchTriangles, 0, 1024);
        searchTriangles[0] = v2;
        searchTrianglesBack = 1;
        isInSearchTriangles[v2] = 1;
        while (searchTrianglesFront < searchTrianglesBack) {
            int curSearchTriangle = *(int *)((char *)searchTriangles + (int)wallNetPos);
            int i = 0;
            int connectedTriangle;
            int v3;
            float v4;
            float v5;
            for (v3 = searchTrianglesBack << 2; i < 3; i++) {
                if (wallNet->TriEdgeIntersectsCircle(&wallNet->wallNetAsset->triangles[curSearchTriangle], i, *npcPos, boundR, closestPoint)) {
                    connectedTriangle = (int)((char *)wallNet->wallNetAsset->connections + i);
                    unsigned char t3 = *(unsigned char *)((char *)connectedTriangle + curSearchTriangle * 4);
                    if ((int)t3 == 255) {
                        float t4 = (wallNet->wallNetAsset->vertices[wallNet->wallNetAsset->edges[wallNet->wallNetAsset->triangles[curSearchTriangle].edges[i]].dstVertex].x - wallNet->wallNetAsset->vertices[wallNet->wallNetAsset->edges[wallNet->wallNetAsset->triangles[curSearchTriangle].edges[i]].srcVertex].x) * (1.0f / wallNet->wallNetAsset->edges[wallNet->wallNetAsset->triangles[curSearchTriangle].edges[i]].lengthXZ);
                        float t5 = (wallNet->wallNetAsset->vertices[wallNet->wallNetAsset->edges[wallNet->wallNetAsset->triangles[curSearchTriangle].edges[i]].dstVertex].z - wallNet->wallNetAsset->vertices[wallNet->wallNetAsset->edges[wallNet->wallNetAsset->triangles[curSearchTriangle].edges[i]].srcVertex].z) * (1.0f / wallNet->wallNetAsset->edges[wallNet->wallNetAsset->triangles[curSearchTriangle].edges[i]].lengthXZ);
                        xVec3 edgeNormal;
                        if ((wallNet->wallNetAsset->triangles[curSearchTriangle].flags & (1 << i)) > 0) {
                            edgeNormal.assign(-t5, 0.0f, t4);
                        } else {
                            edgeNormal.assign(t5, 0.0f, -t4);
                        }
                        v4 = xmax(((const zNPCEntity *)t1)->npcBound.extent.x, ((const zNPCEntity *)t1)->npcBound.extent.z);
                        if (t1->npcBound.extent.y > v4) {
                            v5 = v4;
                        } else {
                            v5 = xmin(t1->npcBound.extent.x, t1->npcBound.extent.z);
                        }
                        float t6 = closestPoint.DistanceXZ(*npcPos) - v5;
                        hkpSurfaceConstraintInfo *t7 = input.m_constraints;
                        int t8 = input.m_numConstraints;
                        if (this->currentNumberOfUserEdgesAdded < 4) {
                            float t9 = edgeNormal.z;
                            t7[t8].m_plane.m_quad.m_a = ps_merge00(edgeNormal.x, edgeNormal.y);
                            t7[t8].m_plane.m_quad.m_b = ps_merge00(t9, t6);
                            t7[t8].m_velocity.m_quad.m_a = (__vec2x32float__)0.0f;
                            t7[t8].m_velocity.m_quad.m_b = (__vec2x32float__)0.0f;
                            t7[t8].m_staticFriction = 0.0f;
                            t7[t8].m_extraUpStaticFriction = 0.0f;
                            t7[t8].m_dynamicFriction = 1.0f;
                            t7[t8].m_priority = 2;
                            input.m_numConstraints++;
                            this->currentNumberOfUserEdgesAdded++;
                        }
                    } else if (!isInSearchTriangles[t3]) {
                        *(int *)((char *)searchTriangles + v3) = t3;
                        v3 += 4;
                        searchTrianglesBack++;
                        isInSearchTriangles[t3] = 1;
                    }
                }
            }
            searchTrianglesFront++;
            wallNetPos = (zWallNetPosition *)&wallNetPos->curPos.y;
        }
    }
}
#endif

// 0x80132110, size 0x8, line 168
void zNPCSteeringCollisionHandler::processConstraintsCallback(const hkArray<hkpRootCdPoint> &a0, hkpSimplexSolverInput &a1) {
    this->HandleWallnetEdges(a1);
}

#ifdef NON_MATCHING
// 0x80132120, size 0xF4, line 184. Compiles, but does not match the original code.
zNPCSteering::zNPCSteering() {
    this->owner = 0;
    this->turnSpring.mResponse = 10.0f;
    this->turnSpring.mGoal = 0.0f;
    this->turnSpring.mVelocityMax = 0.0f;
    this->turnSpring.mVelocitySaveMax = 0.0f;
    this->turnSpring.mCurrent = 0.0f;
    this->turnSpring.mVelocity = 0.0f;
    this->steeringCollisionListener = 0;
    xVec3Copy(&this->externalAccAccum, &xVec3::m_Null);
    xVec3Copy(&this->externalVelocityAccum, &xVec3::m_Null);
    xVec3Copy(&this->externalMomentumlessVelAccum, &xVec3::m_Null);
    xVec3Copy(&this->supportVel, &xVec3::m_Null);
    this->curControl = 0;
    this->speedLimitDownY = 19.0f;
    this->turnSpringK = 10.0f;
    this->headingCalcInteropRatio = 0.5f;
    this->gravity = 19.6f;
    this->curTurnRate = 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x80132240, size 0x124, line 236. Compiles, but does not match the original code.
void zNPCSteering::AllAttached() {
    zNPCBase *t1 = this->owner;
    unsigned long long t2 = t1->npcAsset->WallNet.internalUid;
    if (t2 != 0) {
        xBase *t3 = zSceneFindObject(t2);
        if (t3 && t3->baseType == 0x49c50000) {
            this->wallNetPosition.SetupPosition(this->owner->npcEntity->frame->mat.pos, (const zWallNet *)t3);
            float t4 = t1->npcEntity->frame->mat.at.z;
            float t5 = t1->npcEntity->frame->mat.at.x;
            float t6 = (float)atan2(t5, t4);
            float t7 = xAngleClampFast(t6);
            float t8 = (float)t7;
            this->turnSpring.mGoal = t7;
            this->turnSpring.mCurrent = t8;
            this->turnSpring.mVelocity = 0.0f;
            hkThreadMemory *t9 = hkThreadMemory__s_threadMemoryInstance;
            int t10 = t9->allocateChunk(20, (HK_MEMORY_CLASS)21);
            *(unsigned short *)((char *)t10 + 0x4) = 20;
            if (t10) {
                *(unsigned short *)((char *)t10 + 0x6) = 1;
                *(int *)t10 = (int)__vt__28zNPCSteeringCollisionHandler;
                *(int *)((char *)t10 + 0x8) = (int)(__vt__28zNPCSteeringCollisionHandler + 5);
            }
            this->steeringCollisionListener = (zNPCSteeringCollisionHandler *)t10;
            int v1;
            if (t10) {
                v1 = t10 + 8;
            } else {
                v1 = t10;
            }
            this->owner->npcEntity->RegisterCollisionListener((zNPCCollisionListener *)v1);
        }
    } else {
        this->wallNetPosition.SetOutOfWallNet();
        float t11 = t1->npcEntity->frame->mat.at.z;
        float t12 = t1->npcEntity->frame->mat.at.x;
        float t13 = (float)atan2(t12, t11);
        float t14 = xAngleClampFast(t13);
        float t15 = (float)t14;
        this->turnSpring.mGoal = t14;
        this->turnSpring.mCurrent = t15;
        this->turnSpring.mVelocity = 0.0f;
        hkThreadMemory *t16 = hkThreadMemory__s_threadMemoryInstance;
        int t17 = t16->allocateChunk(20, (HK_MEMORY_CLASS)21);
        *(unsigned short *)((char *)t17 + 0x4) = 20;
        if (t17) {
            *(unsigned short *)((char *)t17 + 0x6) = 1;
            *(int *)t17 = (int)__vt__28zNPCSteeringCollisionHandler;
            *(int *)((char *)t17 + 0x8) = (int)(__vt__28zNPCSteeringCollisionHandler + 5);
        }
        this->steeringCollisionListener = (zNPCSteeringCollisionHandler *)t17;
        int v2;
        if (t17) {
            v2 = t17 + 8;
        } else {
            v2 = t17;
        }
        this->owner->npcEntity->RegisterCollisionListener((zNPCCollisionListener *)v2);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80132370, size 0xCC, line 276. Compiles, but does not match the original code.
void zNPCSteering::Detached(zNPCStatus *a0) {
int d__ __attribute__((aligned(16))); (void)d__;
    int v1;
    int t1;
    int t2;
    int t3;
    int t4;
    int v2;
    if (!*(int *)((char *)this + 0x8)) {
        return;
    }
    if (*(int *)((char *)this + 0x8)) {
        v1 = *(int *)((char *)this + 0x8) + 8;
    } else {
        v1 = *(int *)((char *)this + 0x8);
    }
    t1 = *(int *)((char *)*(int *)this + 0x58);
    if ((unsigned int)*(int *)((char *)t1 + 0x13c) == v1) {
        *(int *)((char *)t1 + 0x13c) = 0;
        *(int *)((char *)v1 + 0x4) = 0;
    }
    if ((unsigned int)*(int *)((char *)t1 + 0x140) == v1) {
        *(int *)((char *)t1 + 0x140) = 0;
        *(int *)((char *)v1 + 0x4) = 0;
    }
    t2 = t1 + 8;
    if ((unsigned int)*(int *)((char *)t1 + 0x144) == v1) {
        *(int *)((char *)t2 + 0x13c) = 0;
        *(int *)((char *)v1 + 0x4) = 0;
    }
    if ((unsigned int)*(int *)((char *)t2 + 0x140) == v1) {
        *(int *)((char *)t2 + 0x140) = 0;
        *(int *)((char *)v1 + 0x4) = 0;
    }
    t3 = *(int *)((char *)t1 + 0x158);
    if (!t3) {
        return;
    }
    t4 = *(int *)((char *)t3 + 0x84);
    if (t4 > 0) {
        v2 = 0;
        for (int i5 = 0; i5 < t4; i5++) {
            if ((unsigned int)*(int *)((char *)*(int *)((char *)t3 + 0x80) + v2 * 4) == v1) {
                goto lab17_1;
            }
            v2++;
        }
        v2 = -1;
        lab17_1:;
        if (v2 < 0) {
            return;
        }
        ((hkpCharacterProxy *)t3)->removeCharacterProxyListener((hkpCharacterProxyListener *)v1);
        return;
    } else {
        if (-1 < 0) {
            return;
        }
        ((hkpCharacterProxy *)t3)->removeCharacterProxyListener((hkpCharacterProxyListener *)v1);
        return;
    }
}
#endif

// 0x80132440, size 0xB8, line 282
bool zNPCSteering::SystemEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *genericParams) {
    if (a2 == 0x6a4e593b) {
        xBase *to_param_widget = 0;
        Sext::uid *t1 = &((EventActionSwitchWallNet *)genericParams)->paramWidgetAssetID;
        if (genericParams && (unsigned int)t1->internalUid | *(int *)genericParams) {
            to_param_widget = zSceneFindObject(t1->internalUid);
            if (!to_param_widget) {
                to_param_widget = (xBase *)xSTFindAsset(t1->internalUid, 0);
            }
        }
        if (!to_param_widget || to_param_widget->baseType != 0x49c50000) {
            return false;
        } else {
            this->wallNetPosition.SwitchWallNet((const zWallNet *)to_param_widget);
            return false;
        }
    }
    return false;
}

#ifdef NON_MATCHING
// 0x80132500, size 0x410, line 345. Compiles, but does not match the original code.
void zNPCSteering::ApplyHeadingToNPC(const xVec3 &a0, zNPCEntity *a1, float a2, bool a3) {
    xVec3 tmp1;
    xVec3 headingCopy;
    *((int *)&headingCopy) = *(int *)&a0;
    float t1 = headingCopy.x * headingCopy.x + 0.0f * 0.0f;
    *(int *)((char *)&headingCopy + 0x8) = *(int *)((char *)&a0 + 0x8);
    float t2 = headingCopy.z;
    *(int *)((char *)&headingCopy + 0x4) = *(int *)((char *)&a0 + 0x4);
    float t3 = t2 * t2 + t1;
    headingCopy.y = 0.0f;
    this->curTurnRate = 0.0f;
    if (t3 >= 0.1f) {
        float t4 = xrsqrt(t3);
        float t5 = 1.0f / (t3 * t4);
        float t6 = a1->frame->mat.at.y;
        float t7 = a1->frame->mat.at.x;
        float t8 = a1->frame->mat.at.z;
        float t9 = headingCopy.y * t5;
        float t10 = headingCopy.x * t5;
        float t11 = headingCopy.z * t5;
        float n8 = t9;
        float n9 = t10;
        float n10 = t11;
        headingCopy.y = n8;
        float t12 = t6 * t9;
        headingCopy.x = n9;
        float t13 = t7 * t10 + t12;
        headingCopy.z = n10;
        if (t8 * t11 + t13 <= 0.9999f) {
            int v2 = 0;
            if (a3 && this->turnSpringK < 100.0f) {
                v2 = 1;
            }
            if (v2) {
                float t14 = headingCopy.z;
                float t15 = headingCopy.x;
                this->turnSpring.mResponse = this->turnSpringK;
                double t16 = atan2(t15, t14);
                float t17 = (float)t16;
                float t18 = xAngleClampFast(t17);
                float t19 = (float)t18;
                float t20 = this->turnSpring.mCurrent;
                this->turnSpring.mGoal = t18;
                float t21 = t19 - t20;
                float v3;
                if (t21 < -3.1415927f) {
                    float t22 = 6.2831855f + t21;
                    v3 = t22;
                } else {
                    if (t21 >= 3.1415927f) {
                        v3 = t21 - 6.2831855f;
                    } else {
                        v3 = t21;
                    }
                }
                if (fabsf(this->turnSpring.mVelocity) > this->turnSpring.mVelocitySaveMax) {
                    this->turnSpring.mVelocitySaveMax = fabsf(this->turnSpring.mVelocity);
                }
                float t23 = this->turnSpring.mVelocityMax;
                if (0.0f != t23 && fabsf(this->turnSpring.mVelocity) > t23) {
                    if (this->turnSpring.mVelocity < 0.0f) {
                        this->turnSpring.mVelocity = -t23;
                    } else {
                        this->turnSpring.mVelocity = t23;
                    }
                }
                float t24 = this->turnSpring.mResponse;
                float t25 = -t24 * a2;
                double t26 = exp(t25);
                float t27 = (float)t26;
                float t28 = t24 * v3 + this->turnSpring.mVelocity;
                float t29 = t27 * (t28 * a2 + v3);
                float t30 = this->turnSpring.mGoal - t29;
                this->turnSpring.mVelocity = t28 * t27 - t24 * t29;
                float v5;
                if (t30 < 0.0f) {
                    float t31 = 6.2831855f + t30;
                    v5 = t31;
                } else {
                    if (t30 >= 6.2831855f) {
                        v5 = t30 - 6.2831855f;
                    } else {
                        v5 = t30;
                    }
                }
                float t32 = (float)(double)v5;
                float n11 = this->turnSpring.mVelocity;
                this->turnSpring.mCurrent = v5;
                this->curTurnRate = n11;
                double t33 = sin(t32);
                float n12 = (float)t33;
                tmp1.y = 0.0f;
                tmp1.x = n12;
                double t34 = cos(t32);
                xEntFrame *t35 = a1->frame;
                float t36 = (float)t34;
                float n14 = t36;
                float n15 = t36;
                float n16 = t36;
                float n13 = tmp1.x;
                t35->mat.at.x = n13;
                t35->mat.at.y = tmp1.y;
                float t37 = tmp1.x;
                t35->mat.at.z = n14;
                float t38 = -t37;
                t35->mat.up = xVec3::m_UnitAxisY;
                t35->mat.right.x = n15;
                t35->mat.right.y = 0.0f;
                tmp1.z = n16;
                t35->mat.right.z = t38;
            } else {
                float t39 = headingCopy.z;
                float t40 = headingCopy.x;
                double t41 = atan2(t40, t39);
                float t42 = (float)t41;
                float t43 = xAngleClampFast(t42);
                this->turnSpring.mGoal = t43;
                float headingLength2 = 3.4028235e+38f;
                if (a2 >= 1e-05f) {
                    float t44 = (float)t43 - this->turnSpring.mCurrent;
                    float v7;
                    if (t44 < -3.1415927f) {
                        float t45 = 6.2831855f + t44;
                        v7 = t45;
                    } else {
                        if (t44 >= 3.1415927f) {
                            v7 = t44 - 6.2831855f;
                        } else {
                            v7 = t44;
                        }
                    }
                    headingLength2 = v7 / a2;
                }
                float n17 = this->turnSpring.mGoal;
                this->curTurnRate = headingLength2;
                float t46 = headingCopy.x;
                this->turnSpring.mCurrent = n17;
                float t47 = headingCopy.x;
                float t48 = -t46;
                this->turnSpring.mVelocity = 0.0f;
                float t49 = headingCopy.y;
                xEntFrame *t50 = a1->frame;
                float t51 = headingCopy.z;
                t50->mat.at.x = t47;
                t50->mat.at.y = t49;
                t50->mat.at.z = t51;
                t50->mat.up = xVec3::m_UnitAxisY;
                t50->mat.right.x = headingCopy.z;
                t50->mat.right.y = 0.0f;
                t50->mat.right.z = t48;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80132910, size 0x520, line 424. Compiles, but does not match the original code.
void zNPCSteering::ApplySteering(float dt) {
    xVec3 internalAcc;
    xVec3 acc;
    xVec3 constrainedVel;
    if (this->curControl) {
        this->steeringNeedsUpdate = 1;
        zNPCEntity *t1 = this->owner->npcEntity;
        internalAcc = xVec3::m_Null;
        acc = xVec3::m_Null;
        xEntFrame *t2 = t1->frame;
        this->wallNetPosition.UpdatePosition(t2->mat.pos);
        this->curControl->CalculateAcc(&internalAcc, dt);
        acc = internalAcc;
        if (((const zNPCSteering *)this)->curControl->gravityEnabled) {
            acc.y = internalAcc.y - this->gravity;
        }
        float t3 = this->externalAccAccum.x;
        float t4 = acc.x;
        float t5 = this->externalAccAccum.y;
        float t6 = this->externalAccAccum.z;
        float t7 = acc.y;
        float t8 = acc.z;
        acc.x += t3;
        acc.y += t5;
        acc.z += t6;
        this->externalAccAccum = xVec3::m_Null;
        xEntFrame *t9 = t1->frame;
        float t10 = t9->oldvel.x;
        this->wantedVel.x = t10 + acc.x * dt;
        float t11 = t9->oldvel.y;
        this->wantedVel.y = t11 + acc.y * dt;
        float t12 = t9->oldvel.z + acc.z * dt;
        this->wantedVel.z = t12;
        if ((t10 + acc.x * dt) * (t10 + acc.x * dt) + t12 * t12 > this->curControl->speedLimitXZ * this->curControl->speedLimitXZ) {
            float t13 = this->curControl->speedLimitXZ / (((t10 + acc.x * dt) * (t10 + acc.x * dt) + t12 * t12) * xrsqrt((t10 + acc.x * dt) * (t10 + acc.x * dt) + t12 * t12));
            this->wantedVel.x *= t13;
            this->wantedVel.z *= t13;
        }
        if (this->wantedVel.y < -this->speedLimitDownY) {
            this->wantedVel.y = -this->speedLimitDownY;
        }
        this->wantedVel.x += this->externalVelocityAccum.x;
        this->wantedVel.y += this->externalVelocityAccum.y;
        this->wantedVel.z += this->externalVelocityAccum.z;
        this->externalVelocityAccum = xVec3::m_Null;
        if (this->curControl->CalculateVelConstraints(t9->oldvel, this->wantedVel, dt, &constrainedVel)) {
            this->wantedVel = constrainedVel;
        }
        switch (this->curControl->headingCalcType) {
        case (eHeadingCalcType)0:
            this->wantedHeading = t1->frame->mat.at;
            break;
        case (eHeadingCalcType)1:
            this->wantedHeading = internalAcc;
            break;
        case (eHeadingCalcType)2:
            this->wantedHeading = this->wantedVel;
            break;
        case (eHeadingCalcType)3:
            this->wantedHeading.x = this->wantedVel.x * -1.0f;
            this->wantedHeading.y = this->wantedVel.y * -1.0f;
            this->wantedHeading.z = this->wantedVel.z * -1.0f;
            break;
        case (eHeadingCalcType)4:
            this->wantedHeading.x = this->headingCalcInteropRatio * (internalAcc.x - this->wantedVel.x) + this->wantedVel.x;
            this->wantedHeading.y = this->headingCalcInteropRatio * (internalAcc.y - this->wantedVel.y) + this->wantedVel.y;
            this->wantedHeading.z = this->headingCalcInteropRatio * (internalAcc.z - this->wantedVel.z) + this->wantedVel.z;
            break;
        case (eHeadingCalcType)5: {
            xEntFrame *t14 = this->owner->npcPerception->targets[0].targetEnt->frame;
            xEntFrame *t15 = t1->frame;
            this->wantedHeading.x = t14->mat.pos.x - t15->mat.pos.x;
            this->wantedHeading.y = t14->mat.pos.y - t15->mat.pos.y;
            this->wantedHeading.z = t14->mat.pos.z - t15->mat.pos.z;
            break;
        }
        case (eHeadingCalcType)7:
            this->wantedHeading = *this->curControl->customHeading.pDest;
            break;
        case (eHeadingCalcType)6: {
            zNPCPerception *t16 = this->owner->npcPerception;
            int t17 = t16->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true);
            zNPCSteeringDest closestPos;
            xEnt *v1;
            if (t17 < 0) {
                v1 = 0;
            } else {
                v1 = t16->targets[t17].targetEnt;
            }
            xModelInstance *t18 = v1->model;
            zNPCSteeringControl *t19 = this->curControl;
            t19->customHeading.dest = closestPos.dest;
            t19->customHeading.pDest = &t18->Mat.pos;
        }
        case (eHeadingCalcType)8: {
            xEntFrame *t20 = t1->frame;
            xVec3 *t21 = this->curControl->customHeading.pDest;
            this->wantedHeading.x = t21->x - t20->mat.pos.x;
            this->wantedHeading.y = t21->y - t20->mat.pos.y;
            this->wantedHeading.z = t21->z - t20->mat.pos.z;
            break;
        }
        case (eHeadingCalcType)9:
            this->wantedHeading = xVec3::m_Null;
            break;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80132E50, size 0x178, line 522. Compiles, but does not match the original code.
void zNPCSteering::PostUpdate(float dt) {
    if (this->curControl && this->steeringNeedsUpdate) {
        this->steeringNeedsUpdate = 0;
        zNPCEntity *t1 = this->owner->npcEntity;
        this->ApplyHeadingToNPC(this->wantedHeading, t1, dt, this->curControl->turnSpringEnabled);
        float t2 = this->wantedVel.y + this->externalMomentumlessVelAccum.y;
        float t3 = this->wantedVel.z + this->externalMomentumlessVelAccum.z;
        xEntFrame *t4 = t1->frame;
        t4->vel.x = this->wantedVel.x + this->externalMomentumlessVelAccum.x;
        t4->vel.y = t2;
        t4->vel.z = t3;
        t1->UpdateWithVelocity(dt);
        xEntFrame *t5 = t1->frame;
        this->supportVel.x = t5->vel.x - this->wantedVel.x;
        this->supportVel.y = t5->vel.y - this->wantedVel.y;
        this->supportVel.z = t5->vel.z - this->wantedVel.z;
        xEntFrame *t6 = t1->frame;
        t6->vel.x -= this->externalMomentumlessVelAccum.x;
        t6->vel.y -= this->externalMomentumlessVelAccum.y;
        t6->vel.z -= this->externalMomentumlessVelAccum.z;
        this->externalMomentumlessVelAccum = xVec3::m_Null;
    }
}
#endif

// 0x80132FD0, size 0x50, line 555
void zNPCSteering::ApplyExternalForce(const xVec3 *a0) {
    float t1 = this->owner->npcEntity->parameters->cpMass;
    this->externalAccAccum.AddScale(*a0, 1.0f / t1);
}

// 0x80133020, size 0x50, line 568
void zNPCSteering::ApplyExternalImpulse(const xVec3 *a0) {
    float t1;
    float x448 = this->owner->npcEntity->parameters->cpMass;
    t1 = 1.0f / x448;
    float n1 = a0->x * t1 + this->externalVelocityAccum.x;
    float n2 = a0->y * t1 + this->externalVelocityAccum.y;
    float n3 = a0->z * t1 + this->externalVelocityAccum.z;
    this->externalVelocityAccum.x = n1;
    this->externalVelocityAccum.y = n2;
    this->externalVelocityAccum.z = n3;
}
