// 0x80131CE0, size 0x430, line 71
// TODO: void zNPCSteeringCollisionHandler::HandleWallnetEdges(hkpSimplexSolverInput &)
//   locals: zNPCEntity *npcEnt; zNPCSteering *npcSteering; zWallNetPosition *wallNetPos; float boundR; xVec3 *npcPos; xVec
//           3 *npcVel; float dt; int searchStartTriId; zWallNet *wallNet; int searchTriangles[256]; int searchTrianglesFro
//           nt; int searchTrianglesBack; int isInSearchTriangles[256]; xVec3 closestPoint; int curSearchTriangle; int i; i
//           nt connectedTriangle; float edgeDistance; xVec3 edgeNormal

// 0x80132110, size 0x8, line 168
void zNPCSteeringCollisionHandler::processConstraintsCallback(const hkArray<hkpRootCdPoint> &a0, hkpSimplexSolverInput &a1) {
    this->HandleWallnetEdges(a1);
}

#ifdef NON_MATCHING
// 0x80132120, size 0xF4, line 184. Compiles, but does not match the original code.
zNPCSteering::zNPCSteering() {
    *(int *)this = 0;
    *(int *)((char *)this + 0x4) = (int)__vt__12zNPCSteering;
    *(float *)((char *)this + 0x54) = 10.0f;
    *(float *)((char *)this + 0x64) = 0.0f;
    *(float *)((char *)this + 0x5c) = 0.0f;
    *(float *)((char *)this + 0x58) = 0.0f;
    *(float *)((char *)this + 0x68) = 0.0f;
    *(float *)((char *)this + 0x60) = 0.0f;
    *(int *)((char *)this + 0x8) = 0;
    this->externalAccAccum = xVec3::m_Null;
    this->externalVelocityAccum = xVec3::m_Null;
    this->externalMomentumlessVelAccum = xVec3::m_Null;
    this->supportVel = xVec3::m_Null;
    *(int *)((char *)this + 0x80) = 0;
    *(float *)((char *)this + 0x84) = 19.0f;
    *(float *)((char *)this + 0x88) = 10.0f;
    *(float *)((char *)this + 0x8c) = 0.5f;
    *(float *)((char *)this + 0x90) = 19.6f;
    *(float *)((char *)this + 0x94) = 0.0f;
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
            int t9 = hkThreadMemory__s_threadMemoryInstance;
            int t10 = ((hkThreadMemory *)t9)->allocateChunk(20, (HK_MEMORY_CLASS)21);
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
        int t16 = hkThreadMemory__s_threadMemoryInstance;
        int t17 = ((hkThreadMemory *)t16)->allocateChunk(20, (HK_MEMORY_CLASS)21);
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
        removeCharacterProxyListener__17hkpCharacterProxyFP25hkpCharacterProxyListener((void *)t3);
        return;
    } else {
        if (-1 < 0) {
            return;
        }
        removeCharacterProxyListener__17hkpCharacterProxyFP25hkpCharacterProxyListener((void *)t3);
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80132440, size 0xB8, line 282. Compiles, but does not match the original code.
bool zNPCSteering::SystemEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    if (a2 == 0x6a4e593b) {
        xBase *v1 = 0;
        if (a3 && *(unsigned long long *)a3 != 0) {
            xBase *t1 = zSceneFindObject(*(unsigned long long *)a3);
            if (!t1) {
                void *t2 = xSTFindAsset(*(unsigned long long *)a3, 0);
                v1 = (xBase *)t2;
            } else {
                v1 = t1;
            }
        }
        if (v1 && v1->baseType == 0x49c50000) {
            this->wallNetPosition.SwitchWallNet((const zWallNet *)v1);
            return false;
        }
        return false;
    }
    return false;
}
#endif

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
    *(float *)((char *)this + 0x94) = 0.0f;
    if (t3 >= 0.1f) {
        float t4 = 1.0f / (t3 * xrsqrt(t3));
        float t5 = *(float *)((char *)*(int *)((char *)a1 + 0x58) + 0x24);
        float t6 = *(float *)((char *)*(int *)((char *)a1 + 0x58) + 0x20);
        float t7 = *(float *)((char *)*(int *)((char *)a1 + 0x58) + 0x28);
        float t8 = headingCopy.y * t4;
        float t9 = headingCopy.x * t4;
        float t10 = headingCopy.z * t4;
        headingCopy.y = t8;
        float t11 = t5 * t8;
        headingCopy.x = t9;
        float t12 = t6 * t9 + t11;
        headingCopy.z = t10;
        if (t7 * t10 + t12 <= 0.9999f) {
            int v2 = 0;
            if (a3 && *(float *)((char *)this + 0x88) < 100.0f) {
                v2 = 1;
            }
            if (v2) {
                float t13 = headingCopy.z;
                float t14 = headingCopy.x;
                *(float *)((char *)this + 0x54) = *(float *)((char *)this + 0x88);
                float t15 = (float)atan2(t14, t13);
                float t16 = xAngleClampFast(t15);
                float t17 = (float)t16;
                float t18 = *(float *)((char *)this + 0x68);
                *(float *)((char *)this + 0x64) = t16;
                float t19 = t17 - t18;
                float v3;
                if (t19 < -3.1415927f) {
                    float t20 = 6.2831855f + t19;
                    v3 = t20;
                } else {
                    if (t19 >= 3.1415927f) {
                        v3 = t19 - 6.2831855f;
                    } else {
                        v3 = t19;
                    }
                }
                if (fabsf(*(float *)((char *)this + 0x60)) > *(float *)((char *)this + 0x58)) {
                    *(float *)((char *)this + 0x58) = fabsf(*(float *)((char *)this + 0x60));
                }
                float t21 = *(float *)((char *)this + 0x5c);
                if (0.0f != t21 && fabsf(*(float *)((char *)this + 0x60)) > t21) {
                    if (*(float *)((char *)this + 0x60) < 0.0f) {
                        *(float *)((char *)this + 0x60) = -t21;
                    } else {
                        *(float *)((char *)this + 0x60) = t21;
                    }
                }
                float t22 = *(float *)((char *)this + 0x54);
                float t23 = -t22 * a2;
                float t24 = (float)exp(t23);
                float t25 = t22 * v3 + *(float *)((char *)this + 0x60);
                float t26 = t24 * (t25 * a2 + v3);
                float t27 = *(float *)((char *)this + 0x64) - t26;
                *(float *)((char *)this + 0x60) = t25 * t24 - t22 * t26;
                float v5;
                if (t27 < 0.0f) {
                    float t28 = 6.2831855f + t27;
                    v5 = t28;
                } else {
                    if (t27 >= 6.2831855f) {
                        v5 = t27 - 6.2831855f;
                    } else {
                        v5 = t27;
                    }
                }
                float t29 = (float)(double)v5;
                float t30 = *(float *)((char *)this + 0x60);
                *(float *)((char *)this + 0x68) = v5;
                *(float *)((char *)this + 0x94) = t30;
                float t31 = (float)sin(t29);
                tmp1.y = 0.0f;
                tmp1.x = t31;
                int t32 = *(int *)((char *)a1 + 0x58);
                float t33 = (float)cos(t29);
                *(float *)((char *)t32 + 0x20) = tmp1.x;
                *(float *)((char *)t32 + 0x24) = tmp1.y;
                float t34 = tmp1.x;
                *(float *)((char *)t32 + 0x28) = t33;
                float t35 = -t34;
                *(float *)((char *)t32 + 0x10) = xVec3::m_UnitAxisY.x;
                *(float *)((char *)t32 + 0x14) = xVec3::m_UnitAxisY.y;
                *(float *)((char *)t32 + 0x18) = xVec3::m_UnitAxisY.z;
                *(float *)t32 = t33;
                *(float *)((char *)t32 + 0x4) = 0.0f;
                tmp1.z = t33;
                *(float *)((char *)t32 + 0x8) = t35;
            } else {
                float t36 = headingCopy.z;
                float t37 = headingCopy.x;
                float t38 = (float)atan2(t37, t36);
                float t39 = xAngleClampFast(t38);
                *(float *)((char *)this + 0x64) = t39;
                float headingLength2 = 3.4028235e+38f;
                if (a2 >= 1e-05f) {
                    float t40 = (float)t39 - *(float *)((char *)this + 0x68);
                    float v7;
                    if (t40 < -3.1415927f) {
                        float t41 = 6.2831855f + t40;
                        v7 = t41;
                    } else {
                        if (t40 >= 3.1415927f) {
                            v7 = t40 - 6.2831855f;
                        } else {
                            v7 = t40;
                        }
                    }
                    headingLength2 = v7 / a2;
                }
                float t42 = *(float *)((char *)this + 0x64);
                *(float *)((char *)this + 0x94) = headingLength2;
                float t43 = headingCopy.x;
                *(float *)((char *)this + 0x68) = t42;
                float t44 = headingCopy.x;
                float t45 = -t43;
                *(float *)((char *)this + 0x60) = 0.0f;
                float t46 = headingCopy.y;
                int t47 = *(int *)((char *)a1 + 0x58);
                float t48 = headingCopy.z;
                *(float *)((char *)t47 + 0x20) = t44;
                float t49 = xVec3::m_UnitAxisY.x;
                *(float *)((char *)t47 + 0x24) = t46;
                float t50 = xVec3::m_UnitAxisY.y;
                *(float *)((char *)t47 + 0x28) = t48;
                float t51 = xVec3::m_UnitAxisY.z;
                *(float *)((char *)t47 + 0x10) = t49;
                float t52 = headingCopy.z;
                *(float *)((char *)t47 + 0x14) = t50;
                *(float *)((char *)t47 + 0x18) = t51;
                *(float *)t47 = t52;
                *(float *)((char *)t47 + 0x4) = 0.0f;
                *(float *)((char *)t47 + 0x8) = t45;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80132910, size 0x520, line 424. Compiles, but does not match the original code.
void zNPCSteering::ApplySteering(float dt) {
    xVec3 constrainedVel;
    xVec3 internalAcc;
    xVec3 acc;
    zNPCEntity *t2;
    float t16;
    float t15;
    float t1;
    float t3;
    float t4;
    xEntFrame *t5;
    float t6;
    float n1;
    float n2;
    float n3;
    float t7;
    float n5;
    float n4;
    float n6;
    float n7;
    float n8;
    float t8;
    float t9;
    xEntFrame *t10;
    float t11;
    zNPCSteeringControl *t12;
    float t13;
    float t14;
    float t17;
    float n9;
    float n10;
    float n14;
    float n15;
    float n16;
    float n11;
    float n12;
    float n13;
    zNPCSteeringControl *t18;
    if (this->curControl) {
        this->steeringNeedsUpdate = 1;
        t1 = *(int *)&xVec3::m_Null;
        t2 = this->owner->npcEntity;
        t3 = *(int *)((char *)&xVec3::m_Null + 0x4);
        t4 = *(int *)((char *)&xVec3::m_Null + 0x8);
        *((int *)&internalAcc) = t1;
        *(int *)((char *)&internalAcc + 0x4) = t3;
        *(int *)((char *)&internalAcc + 0x8) = t4;
        t5 = t2->frame;
        *((int *)&acc) = t1;
        *(int *)((char *)&acc + 0x4) = t3;
        *(int *)((char *)&acc + 0x8) = t4;
        this->wallNetPosition.UpdatePosition(t5->mat.pos);
        this->curControl->CalculateAcc(&internalAcc, dt);
        t6 = internalAcc.y;
        n1 = internalAcc.x;
        n2 = t6;
        n3 = internalAcc.z;
        acc.x = n1;
        acc.y = n2;
        acc.z = n3;
        if (this->curControl->gravityEnabled) {
            acc.y = t6 - this->gravity;
        }
        t7 = acc.x + this->externalAccAccum.x;
        n5 = t7;
        n4 = xVec3::m_Null.x;
        n6 = t2->frame->oldvel.x + t7 * dt;
        n7 = t2->frame->oldvel.y + (acc.y + this->externalAccAccum.y) * dt;
        n8 = t2->frame->oldvel.z + (acc.z + this->externalAccAccum.z) * dt;
        this->externalAccAccum.x = n4;
        t8 = xVec3::m_Null.z;
        this->externalAccAccum.y = xVec3::m_Null.y;
        this->externalAccAccum.z = t8;
        t9 = acc.y + this->externalAccAccum.y;
        t10 = t2->frame;
        t11 = acc.z + this->externalAccAccum.z;
        t12 = this->curControl;
        acc.x = n5;
        t13 = t10->oldvel.x + t7 * dt;
        acc.y = t9;
        this->wantedVel.x = n6;
        acc.z = t11;
        this->wantedVel.y = n7;
        t14 = t10->oldvel.z + t11 * dt;
        this->wantedVel.z = n8;
        t15 = t12->speedLimitXZ;
        t16 = t13 * t13 + t14 * t14;
        if (t16 > t15 * t15) {
            t17 = t15 / (t16 * xrsqrt(t16));
            n9 = this->wantedVel.x * t17;
            n10 = this->wantedVel.z * t17;
            this->wantedVel.x = n9;
            this->wantedVel.z = n10;
        }
        if (this->wantedVel.y < -this->speedLimitDownY) {
            this->wantedVel.y = -this->speedLimitDownY;
        }
        n14 = xVec3::m_Null.x;
        n15 = xVec3::m_Null.y;
        n16 = xVec3::m_Null.z;
        n11 = this->wantedVel.x + this->externalVelocityAccum.x;
        n12 = this->wantedVel.y + this->externalVelocityAccum.y;
        n13 = this->wantedVel.z + this->externalVelocityAccum.z;
        this->wantedVel.x = n11;
        t18 = this->curControl;
        this->wantedVel.y = n12;
        this->wantedVel.z = n13;
        this->externalVelocityAccum.x = n14;
        this->externalVelocityAccum.y = n15;
        this->externalVelocityAccum.z = n16;
        if (t18->CalculateVelConstraints(t10->oldvel, this->wantedVel, dt, &constrainedVel)) {
            this->wantedVel.x = constrainedVel.x;
            this->wantedVel.y = constrainedVel.y;
            this->wantedVel.z = constrainedVel.z;
        }
        if ((unsigned int)this->curControl->headingCalcType <= 9) {
            ((void (*)())*(int *)((char *)"" + this->curControl->headingCalcType * 4))();
            return;
        } else {
            return;
        }
    } else {
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80132E50, size 0x178, line 522. Compiles, but does not match the original code.
void zNPCSteering::PostUpdate(float dt) {
    zNPCSteeringControl *t1 = this->curControl;
    if (t1 && this->steeringNeedsUpdate) {
        this->steeringNeedsUpdate = 0;
        zNPCEntity *t2 = this->owner->npcEntity;
        this->ApplyHeadingToNPC(this->wantedHeading, t2, dt, t1->turnSpringEnabled);
        float t3 = this->wantedVel.y + this->externalMomentumlessVelAccum.y;
        float t4 = this->wantedVel.z + this->externalMomentumlessVelAccum.z;
        xEntFrame *t5 = t2->frame;
        t5->vel.x = this->wantedVel.x + this->externalMomentumlessVelAccum.x;
        t5->vel.y = t3;
        t5->vel.z = t4;
        t2->UpdateWithVelocity(dt);
        xEntFrame *t6 = t2->frame;
        float t7 = this->wantedVel.y;
        float t8 = this->wantedVel.z;
        float t9 = this->externalMomentumlessVelAccum.x;
        this->supportVel.x = t6->vel.x - this->wantedVel.x;
        this->supportVel.y = t6->vel.y - t7;
        this->supportVel.z = t6->vel.z - t8;
        xEntFrame *t10 = t2->frame;
        t10->vel.x = t10->vel.x - t9;
        t10->vel.y = t10->vel.y - this->externalMomentumlessVelAccum.y;
        t10->vel.z = t10->vel.z - this->externalMomentumlessVelAccum.z;
        this->externalMomentumlessVelAccum = xVec3::m_Null;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80132FD0, size 0x50, line 555. Compiles, but does not match the original code.
void zNPCSteering::ApplyExternalForce(const xVec3 *a0) {
    float t1 = 1.0f / this->owner->npcEntity->parameters->cpMass;
    float n1 = a0->x * t1 + this->externalAccAccum.x;
    float n2 = a0->y * t1 + this->externalAccAccum.y;
    float n3 = a0->z * t1 + this->externalAccAccum.z;
    this->externalAccAccum.x = n1;
    this->externalAccAccum.y = n2;
    this->externalAccAccum.z = n3;
}
#endif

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
