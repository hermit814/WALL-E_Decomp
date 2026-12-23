// 0x8020C640, size 0x68, line 56
zTarget::zTarget(int a0, zPlayerInput *a1, zUIImage *a2, zUIImage *a3, zUIImage *a4, zUIImage *a5, zUIImage *a6, zUIImage *a7) {
    unsigned int t1 = *(unsigned char *)((char *)this + 0x104);
    this->pad = a1;
    unsigned int t2 = (t1 & -3) | 32;
    this->pHitEnt = 0;
    *(unsigned char *)((char *)this + 0x104) = t2;
    this->markerGreen = a2;
    this->markerRed = a3;
    this->markerIRWarning = a4;
    this->markerIRError = a5;
    this->markerHealth = a6;
    this->view = a7;
    this->SetViewport(a0);
}

// 0x8020C6B0, size 0x960, line 163
// TODO: bool zTarget::GetTargetLocation(const xVec3 &, const xVec3 &, xVec3 &, float &, const hkpCollidable *, const hkBaseObject **, int)
//   locals: hkVector4 hkFrom; hkVector4 pos; hkpWorldCinfo info; hkVector4 hkTo; xVec3 newTo; xVec3 direction; xVec3 min; 
//           xVec3 max; float txmin; float txmax; float tymin; float tymax; float tzmin; float tzmax; float tx; float ty; f
//           loat tz; float t; hkAabb fromAabb; hkAabb toAabb; xVec3 threeNormalizedDirection; bool rayCollided; hkMonitorS
//           tream *mStream; hkMonitorStream::TimerCommand *h; bool linearCastCollided; hkVector4 newPos; void *newOutputOw
//           ner; float newToHitDistance

#ifdef NON_MATCHING
// 0x8020D010, size 0x308, line 370. Compiles, but does not match the original code.
void zTarget::Reset() {
    this->marker = 0;
    this->markerGreen->SetX(0.0f);
    this->markerGreen->SetY(0.0f);
    this->markerRed->SetX(0.0f);
    this->markerRed->SetY(0.0f);
    this->markerIRWarning->SetX(0.0f);
    this->markerIRWarning->SetY(0.0f);
    this->markerIRError->SetX(0.0f);
    this->markerIRError->SetY(0.0f);
    this->markerHealth->SetX(0.0f);
    this->markerHealth->SetY(0.0f);
    this->cMarkerX = this->markerGreen->GetX();
    this->cMarkerY = this->markerGreen->GetY();
    float t1 = (float)Graphics::Display::GetScreenHeight();
    float aspectRatio = (float)Graphics::Display::GetScreenWidth() / t1;
    float v1;
    if (aspectRatio < 1.5) {
        v1 = 480.0f;
    } else {
        v1 = 640.0f;
    }
    this->xMax = v1;
    this->xMin = -((float)(double)v1);
    this->yMax = 360.0f;
    this->yMin = -360.0f;
    this->xMinLocked = -80.0f;
    aspectRatio = 80.0f;
    this->xMaxLocked = aspectRatio;
    this->yMinLocked = -80.0f;
    this->yMaxLocked = aspectRatio;
    this->yCenter = 0.0f;
    this->xCenter = 0.0f;
    *(unsigned char *)((char *)this + 0x104) = (((((((*(unsigned char *)((char *)this + 0x104) & -65) << 1) & 128) | ((*(unsigned char *)((char *)this + 0x104) & -65) & 0xffffff7f)) & -13) | 32) & -17) & 0xfffffffc;
    this->elapsed = WAIT_BEFORE_RETURN;
    if (this->markerGreen) {
        zEntEvent(this->markerGreen, 0xae72e9e5);
    }
    if (this->markerRed) {
        zEntEvent(this->markerRed, 0xae72e9e5);
    }
    if (this->markerIRWarning) {
        zEntEvent(this->markerIRWarning, 0xae72e9e5);
    }
    if (this->markerIRError) {
        zEntEvent(this->markerIRError, 0xae72e9e5);
    }
    if (this->markerHealth) {
        zEntEvent(this->markerHealth, 0xae72e9e5);
    }
}
#endif

// 0x8020D320, size 0x398, line 407
void zTarget::Update(float a0) {
    if (this->markersEnabled) {
        if (zGameModeGet() == 7) {
            if (this->markerGreen) {
                zEntEvent(0, 0, this->markerGreen, 0xae72e9e5, 0, (ForceEvent)1);
            }
            if (this->markerRed) {
                zEntEvent(0, 0, this->markerRed, 0xae72e9e5, 0, (ForceEvent)1);
            }
            if (this->markerIRWarning) {
                zEntEvent(0, 0, this->markerIRWarning, 0xae72e9e5, 0, (ForceEvent)1);
            }
            if (this->markerIRError) {
                zEntEvent(0, 0, this->markerIRError, 0xae72e9e5, 0, (ForceEvent)1);
            }
            if (this->markerHealth) {
                zEntEvent(0, 0, this->markerHealth, 0xae72e9e5, 0, (ForceEvent)1);
            }
            if (this->view->visible) {
                zEntEvent(0, 0, this->view, 0xae72e9e5, 0, (ForceEvent)1);
            }
        } else {
            if (!this->marker) {
                this->marker = this->markerGreen;
            }
            this->aimAtCameraCenter = false;
            this->aimWithPlayerFacing = false;
            if (this->pad && !this->pad->isDisabled && this->pad->curPad->istate.padLayout == 4) {
                xVec2 t2 = this->pad->GetIRToScreen(this->targetStatus, (zPlayerInputNS::PadType)2);
                float t1 = t2.y;
                this->markerGreen->SetX(t2.x);
                this->markerGreen->SetY(t1);
                this->markerRed->SetX(t2.x);
                this->markerRed->SetY(t1);
                this->markerIRWarning->SetX(t2.x);
                this->markerIRWarning->SetY(t1);
                this->markerIRError->SetX(t2.x);
                this->markerIRError->SetY(t1);
                this->markerHealth->SetX(t2.x);
                this->markerHealth->SetY(t1);
            } else {
                this->markerGreen->SetX(0.0f);
                this->markerGreen->SetY(0.0f);
                this->markerRed->SetX(0.0f);
                this->markerRed->SetY(0.0f);
                this->markerIRWarning->SetX(0.0f);
                this->markerIRWarning->SetY(0.0f);
                this->markerIRError->SetX(0.0f);
                this->markerIRError->SetY(0.0f);
                this->markerHealth->SetX(0.0f);
                this->markerHealth->SetY(0.0f);
            }
        }
    }
}

// 0x8020D6C0, size 0x48, line 572
bool zTarget::IsAutoReturning() {
    int v1;
    if (zViewportNS::viewports[this->viewportIndex].zcam.camGroup.primary) {
        v1 = zViewportNS::viewports[this->viewportIndex].zcam.camGroup.primary->flags;
    } else {
        v1 = 0;
    }
    if (v1 & 1024) {
        return this->autoReturning;
    } else {
        return false;
    }
}

// 0x8020D710, size 0x3C, line 581
bool zTarget::IsTargetDestructible() {
    if (this->pHitEnt && this->pHitEnt->baseType == 0x49850000 && this->pHitEnt && *(int *)((char *)this->pHitEnt + 0xd0)) {
        return true;
    } else {
        return false;
    }
}

#ifdef NON_MATCHING
// 0x8020D750, size 0xB8, line 598. Compiles, but does not match the original code.
bool zTarget::IsTargetPlayer() {
    hkpShapePhantom *slaveNPCPhantom = 0;
    hkpShapePhantom *playerPhantom;
    if (this->owner->baseType == 0x49810300) {
        slaveNPCPhantom = ((zNPCBase *)this->owner)->npcEntity->pPhantomObject;
        playerPhantom = xglobals->players.playerArray[0]->pPhantomObject;
    } else {
        playerPhantom = (hkpShapePhantom *)((VObj_1C_54_005A *)this->owner)->f54();
        if (playerPhantom) {
            slaveNPCPhantom = (hkpShapePhantom *)*(int *)((char *)*(int *)((char *)playerPhantom + 0x58) + 0x154);
        }
        playerPhantom = ((zPlayer *)this->owner)->pPhantomObject;
    }
    zNPCBase *slaveNPC;
    slaveNPC = (zNPCBase *)this->outputOwner;
    if (slaveNPC == (zNPCBase *)playerPhantom) {
        return true;
    }
    if (slaveNPCPhantom && slaveNPC == (zNPCBase *)slaveNPCPhantom) {
        return true;
    }
    return false;
}
#endif

#ifdef NON_MATCHING
// 0x8020D810, size 0x528, line 678. Compiles, but does not match the original code.
float zTarget::GetXZAngleToTarget() {
    int t1 = zViewportNS::viewports[this->viewportIndex].zcam.IsFPSCamera();
    if (t1) {
        return 0.0f;
    }
    int t2 = zViewportNS::viewports[this->viewportIndex].zcam.IsAimingCamera();
    if (t2) {
        return 0.0f;
    }
    xVec3 targetDirection;
    float toHitDistance;
    toHitDistance = 0.0f;
    this->GetDirection(targetDirection, toHitDistance, 0, 0, 0);
    xVec3 characterDirection;
    characterDirection.assign(*(int *)((char *)this + 0x98), *(int *)((char *)this + 0x9c), *(int *)((char *)this + 0xa0));
    xVec3 yN;
    float t3 = yN.length();
    float t4 = targetDirection.dot(yN) / (t3 * t3);
    xVec3 a1;
    xVec3 b1;
    a1.assign(targetDirection.x - yN.x * t4, targetDirection.y - yN.y * t4, targetDirection.z - yN.z * t4);
    float t5 = yN.length();
    float t6 = characterDirection.dot(yN) / (t5 * t5);
    b1.assign(characterDirection.x - yN.x * t6, characterDirection.y - yN.y * t6, characterDirection.z - yN.z * t6);
    a1.normalize();
    float t7 = xinvsqrt(b1.dot(b1));
    float t8 = b1.y;
    b1.z *= t7;
    b1.x *= t7;
    b1.y *= t7;
    xVec3 r;
    r.y = a1.z * b1.x - b1.z * a1.x;
    r.x = a1.y * b1.z - b1.y * a1.z;
    r.z = a1.x * b1.y - b1.x * a1.y;
    float t9 = r.length();
    float ang = b1.z;
    float t10 = a1.z * ang + (a1.x * b1.x + a1.y * b1.y);
    float t11 = xatan2(t9, t10);
    return t11;
}
#endif

#ifdef NON_MATCHING
// 0x8020DD40, size 0x854, line 721. Compiles, but does not match the original code.
bool zTarget::GetDirection(xVec3 &direction, float &toHitDistance, const hkpCollidable *shape, const hkBaseObject **entitiesFilter, int numEntitiesFilter) {
    xVec3 tmp1;
    xVec3 tmp2;
    xVec3 toLocation;
    xVec3 queryEndLocation;
    float t16;
    float t20;
    float t28;
    float t35;
    float t74;
    float t78;
    float t86;
    float t38;
    float t33;
    float t60;
    float t37;
    float tanFOV;
    float t2;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float t9;
    float t10;
    float t13;
    float t14;
    float t15;
    float t17;
    float t18;
    float t19;
    float t21;
    float t22;
    float t23;
    float t24;
    float t25;
    float t26;
    float t27;
    float t29;
    float t30;
    float t31;
    zUIImage *t32;
    zUIImage *t34;
    float t36;
    float t39;
    float t40;
    float t41;
    float t43;
    float t44;
    float t45;
    float t47;
    float t48;
    float t49;
    float t50;
    float t51;
    float t52;
    float t53;
    float t54;
    float t55;
    float t56;
    float t57;
    float t58;
    float t59;
    float t61;
    float t62;
    float t63;
    float t64;
    float t65;
    float t66;
    float t67;
    float t68;
    float t69;
    float t70;
    float t71;
    float t72;
    float t73;
    float t75;
    float t76;
    float t77;
    float t79;
    float t80;
    float t81;
    float t82;
    float t83;
    float t84;
    float t85;
    float t87;
    float t88;
    float t89;
    if (this->aimAtCameraCenter) {
        t2 = MAX_RAY_DISTANCE;
        t3 = this->cameraMatrix.at.x * t2;
        queryEndLocation.x = t3;
        t4 = this->cameraMatrix.at.y * t2;
        queryEndLocation.y = t4;
        t5 = this->cameraMatrix.at.z * t2;
        queryEndLocation.z = t5;
        queryEndLocation.x = t3 + this->cameraMatrix.pos.x;
        queryEndLocation.y = t4 + this->cameraMatrix.pos.y;
        queryEndLocation.z = t5 + this->cameraMatrix.pos.z;
        t6 = *(int *)((char *)this + 0xa8);
        t7 = *(int *)((char *)this + 0xac);
        t8 = *(int *)((char *)this + 0xb0);
        if (this->GetTargetLocation(this->cameraMatrix.pos, queryEndLocation, tmp2, toHitDistance, shape, entitiesFilter, numEntitiesFilter)) {
            t9 = tmp2.z - t8;
            t10 = tmp2.y - t7;
            direction.x = tmp2.x - t6;
            direction.y = t10;
            direction.z = t9;
            if (zSceneInMultiplayerTanks()) {
                direction.y = 0.0f;
            }
            t13 = direction.y;
            t14 = direction.x;
            t15 = direction.z;
            t16 = t15 * t15 + (t14 * t14 + t13 * t13);
            toHitDistance = t16 * xrsqrt(t16);
            t17 = direction.y;
            t18 = direction.x;
            t19 = direction.z;
            t20 = t19 * t19 + (t18 * t18 + t17 * t17);
            t21 = 1.0f / (t20 * xrsqrt(t20));
            t22 = direction.y * t21;
            t23 = direction.z * t21;
            direction.x = direction.x * t21;
            direction.y = t22;
            direction.z = t23;
            return true;
        } else {
            t24 = queryEndLocation.y - this->cameraMatrix.pos.y;
            t25 = queryEndLocation.x - this->cameraMatrix.pos.x;
            t26 = queryEndLocation.z - this->cameraMatrix.pos.z;
            t27 = t25 * t25 + t24 * t24;
            direction.x = t25;
            t28 = t26 * t26 + t27;
            direction.y = t24;
            direction.z = t26;
            t29 = 1.0f / (t28 * xrsqrt(t28));
            t30 = direction.y * t29;
            t31 = direction.z * t29;
            direction.x = direction.x * t29;
            direction.y = t30;
            direction.z = t31;
            return false;
        }
    } else {
        if (this->aimWithPlayerFacing) {
            direction = this->targetSourceMatrix.at;
        } else {
            t32 = this->markerGreen;
            t33 = t32->GetX();
            t34 = this->markerGreen;
            t35 = t34->GetY();
            t36 = 0.5f * zViewportNS::viewports[this->viewportIndex].zcam.camGroup.primary->fov;
            t37 = (float)tan(t36);
            t38 = (float)Graphics::Display::GetScreenHeight();
            if ((float)Graphics::Display::GetScreenWidth() / t38 < 1.5) {
                tanFOV = t37 * 0.75f;
            } else {
                tanFOV = t37;
            }
            t39 = this->xMax;
            t40 = -tanFOV * t33;
            t41 = *(int *)((char *)&xVec3::m_Null + 0x4);
            t43 = tanFOV * t35 / t39;
            t44 = *(int *)((char *)&xVec3::m_Null + 0x8);
            *((int *)&toLocation) = *(int *)&xVec3::m_Null;
            *(int *)((char *)&toLocation + 0x4) = t41;
            t45 = toLocation.x;
            t47 = t40 / t39;
            *(int *)((char *)&toLocation + 0x8) = t44;
            t48 = toLocation.y;
            t49 = toLocation.z;
            t50 = this->cameraMatrix.right.x * t47 + t45;
            toLocation.x = t50;
            t51 = this->cameraMatrix.right.y * t47 + t48;
            toLocation.y = t51;
            t52 = this->cameraMatrix.right.z * t47 + t49;
            toLocation.z = t52;
            t53 = this->cameraMatrix.up.x * t43 + t50;
            toLocation.x = t53;
            t54 = this->cameraMatrix.up.y * t43 + t51;
            toLocation.y = t54;
            t55 = this->cameraMatrix.up.z * t43 + t52;
            toLocation.z = t55;
            t56 = t53 + this->cameraMatrix.at.x;
            toLocation.x = t56;
            t57 = t54 + this->cameraMatrix.at.y;
            toLocation.y = t57;
            t58 = t55 + this->cameraMatrix.at.z;
            t59 = t56 * t56 + t57 * t57;
            toLocation.z = t58;
            t60 = t58 * t58 + t59;
            t61 = MAX_RAY_DISTANCE;
            t62 = 1.0f / (t60 * xrsqrt(t60));
            t63 = toLocation.x * t62 * t61;
            t64 = toLocation.y * t62 * t61;
            t65 = toLocation.z * t62 * t61;
            toLocation.x = t63;
            toLocation.y = t64;
            toLocation.z = t65;
            toLocation.x = t63 + this->cameraMatrix.pos.x;
            toLocation.y = t64 + this->cameraMatrix.pos.y;
            toLocation.z = t65 + this->cameraMatrix.pos.z;
            t66 = *(int *)((char *)this + 0xa8);
            t67 = *(int *)((char *)this + 0xac);
            t68 = *(int *)((char *)this + 0xb0);
            if (this->GetTargetLocation(this->cameraMatrix.pos, toLocation, tmp1, toHitDistance, shape, entitiesFilter, numEntitiesFilter)) {
                t69 = tmp1.z - t68;
                t70 = tmp1.y - t67;
                direction.x = tmp1.x - t66;
                direction.y = t70;
                direction.z = t69;
                if (zSceneInMultiplayerTanks()) {
                    direction.y = 0.0f;
                }
                t71 = direction.y;
                t72 = direction.x;
                t73 = direction.z;
                t74 = t73 * t73 + (t72 * t72 + t71 * t71);
                toHitDistance = t74 * xrsqrt(t74);
                t75 = direction.y;
                t76 = direction.x;
                t77 = direction.z;
                t78 = t77 * t77 + (t76 * t76 + t75 * t75);
                t79 = 1.0f / (t78 * xrsqrt(t78));
                t80 = direction.y * t79;
                t81 = direction.z * t79;
                direction.x = direction.x * t79;
                direction.y = t80;
                direction.z = t81;
                return true;
            } else {
                t82 = toLocation.y - this->cameraMatrix.pos.y;
                t83 = toLocation.x - this->cameraMatrix.pos.x;
                t84 = toLocation.z - this->cameraMatrix.pos.z;
                t85 = t83 * t83 + t82 * t82;
                direction.x = t83;
                t86 = t84 * t84 + t85;
                direction.y = t82;
                direction.z = t84;
                t87 = 1.0f / (t86 * xrsqrt(t86));
                t88 = direction.y * t87;
                t89 = direction.z * t87;
                direction.x = direction.x * t87;
                direction.y = t88;
                direction.z = t89;
                return false;
            }
        }
    }
    return false;
}
#endif

#ifdef NON_MATCHING
// 0x8020E5A0, size 0x354, line 775. Compiles, but does not match the original code.
xVec3 zTarget::GetTargetDirection() {
    xVec3 ret_;
    if (this->aimAtCameraCenter) {
        ret_ = this->cameraMatrix.at;
        return ret_;
    }
    if (this->aimWithPlayerFacing) {
        ret_ = this->targetSourceMatrix.at;
        return ret_;
    }
    zPlayerInputNS::IRStatus pointerStatus;
    xVec2 screenPoint;
    screenPoint = this->pad->GetIR(pointerStatus, (zPlayerInputNS::PadType)2);
    xVec3 direction;
    xVec3 tmp3;
    tmp3.assign(*(int *)((char *)&zViewportNS::viewports[this->viewportIndex] + 0x4e8), *(int *)((char *)&zViewportNS::viewports[this->viewportIndex] + 0x4f8), *(int *)((char *)&zViewportNS::viewports[this->viewportIndex] + 0x508));
    xVec3 tmp1;
    tmp1.y = screenPoint.y / *(int *)((char *)&zViewportNS::viewports[this->viewportIndex] + 0x140);
    tmp1.z = 1.0f;
    tmp1.x = -screenPoint.x / *(int *)((char *)&zViewportNS::viewports[this->viewportIndex] + 0x12c);
    xVec3 tmp2;
    PSMTXMultVecSR(&tmp3, &tmp1, &tmp2);
    float t1 = xrsqrt(tmp2.dot(tmp2));
    tmp2.Scale(t1);
    tmp2 = tmp2;
    direction = tmp2;
    float loc_64[1];
    loc_64[0] *= t1;
    ret_.assign(*((int *)&direction), *(int *)((char *)&direction + 0x4), *(int *)((char *)&direction + 0x8));
    return ret_;
}
#endif

// 0x8020E900, size 0x10, line 799
void zTarget::SetHitDetected(bool a0) {
    this->hitDetected = a0;
}

// 0x8020E910, size 0x104, line 806
void zTarget::ToggleMarkers(bool a0) {
    this->markersEnabled = a0;
    if (!((*(unsigned char *)((char *)this + 0x104) & 0xffffffdf | (this->markersEnabled & 0x1) << 5) >> 5 & 1)) {
        if (this->markerGreen) {
            zEntEvent(0, 0, this->markerGreen, 0xae72e9e5, 0, (ForceEvent)1);
        }
        if (this->markerRed) {
            zEntEvent(0, 0, this->markerRed, 0xae72e9e5, 0, (ForceEvent)1);
        }
        if (this->markerIRWarning) {
            zUIImage *t1 = this->markerIRWarning;
            zEntEvent(0, 0, t1, 0xae72e9e5, 0, (ForceEvent)1);
        }
        if (this->markerIRError) {
            zEntEvent(0, 0, this->markerIRError, 0xae72e9e5, 0, (ForceEvent)1);
        }
        if (this->markerHealth) {
            zEntEvent(0, 0, this->markerHealth, 0xae72e9e5, 0, (ForceEvent)1);
        }
    }
}

// 0x8020EA20, size 0x12C, line 817
void zTarget::SetMarkersXY(float X, float Y) {
    this->markerGreen->SetX(X);
    this->markerGreen->SetY(Y);
    this->markerRed->SetX(X);
    this->markerRed->SetY(Y);
    this->markerIRWarning->SetX(X);
    this->markerIRWarning->SetY(Y);
    this->markerIRError->SetX(X);
    this->markerIRError->SetY(Y);
    this->markerHealth->SetX(X);
    this->markerHealth->SetY(Y);
}

// 0x8020EB50, size 0x118, line 833
void zTarget::SetViewport(int a0) {
    this->viewportIndex = a0;
    switch (a0) {
    case 0:
        this->markerGreen->UIViewportMask = (Graphics::Viewport::VisibilityMask)16;
        this->markerRed->UIViewportMask = (Graphics::Viewport::VisibilityMask)16;
        this->markerIRWarning->UIViewportMask = (Graphics::Viewport::VisibilityMask)16;
        this->markerIRError->UIViewportMask = (Graphics::Viewport::VisibilityMask)16;
        this->markerHealth->UIViewportMask = (Graphics::Viewport::VisibilityMask)16;
        return;
    case 1:
        this->markerGreen->UIViewportMask = (Graphics::Viewport::VisibilityMask)32;
        this->markerRed->UIViewportMask = (Graphics::Viewport::VisibilityMask)32;
        this->markerIRWarning->UIViewportMask = (Graphics::Viewport::VisibilityMask)32;
        this->markerIRError->UIViewportMask = (Graphics::Viewport::VisibilityMask)32;
        this->markerHealth->UIViewportMask = (Graphics::Viewport::VisibilityMask)32;
        return;
    case 2:
        this->markerGreen->UIViewportMask = (Graphics::Viewport::VisibilityMask)64;
        this->markerRed->UIViewportMask = (Graphics::Viewport::VisibilityMask)64;
        this->markerIRWarning->UIViewportMask = (Graphics::Viewport::VisibilityMask)64;
        this->markerIRError->UIViewportMask = (Graphics::Viewport::VisibilityMask)64;
        this->markerHealth->UIViewportMask = (Graphics::Viewport::VisibilityMask)64;
        return;
    case 3:
        this->markerGreen->UIViewportMask = (Graphics::Viewport::VisibilityMask)128;
        this->markerRed->UIViewportMask = (Graphics::Viewport::VisibilityMask)128;
        this->markerIRWarning->UIViewportMask = (Graphics::Viewport::VisibilityMask)128;
        this->markerIRError->UIViewportMask = (Graphics::Viewport::VisibilityMask)128;
        this->markerHealth->UIViewportMask = (Graphics::Viewport::VisibilityMask)128;
        return;
    default: {
        this->markerGreen->UIViewportMask = (Graphics::Viewport::VisibilityMask)2;
        this->markerRed->UIViewportMask = (Graphics::Viewport::VisibilityMask)2;
        this->markerIRWarning->UIViewportMask = (Graphics::Viewport::VisibilityMask)2;
        this->markerIRError->UIViewportMask = (Graphics::Viewport::VisibilityMask)2;
        this->markerHealth->UIViewportMask = (Graphics::Viewport::VisibilityMask)2;
        return;
    }
    }
}
