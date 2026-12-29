#ifdef NON_MATCHING
// 0x801F66C0, size 0x2DC, line 62. Compiles, but does not match the original code.
bool zContextObject::MoveTowardsMountPoint(zEnt *ent, const xVec3 &mountPoint, float moveSpeed) {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 mountToEnd;
    xVec3 mountToStart;
    xVec3 toMountPt;
    float t2;
    float t4;
    float dr;
    float t1;
    float t10;
    float t13;
    float t20;
    float t7;
    float t9;
    float t12;
    float t21;
    float t23;
    float t32;
    float t35;
    float t36;
    float t8;
    float t17;
    float t31;
    float t34;
    float t5;
    float t11;
    xEntFrame *t14;
    float t16;
    xModelInstance *t24;
    float t27;
    float t6;
    float t15;
    xEntFrame *t25;
    float t30;
    float t29;
    float t33;
    float t22;
    float t26;
    float t18;
    float t28;
    float t19;
    t1 = ent->frame->dpos.z * ent->frame->dpos.z + (ent->frame->dpos.x * ent->frame->dpos.x + ent->frame->dpos.y * ent->frame->dpos.y);
    t2 = t1 * xrsqrt(t1);
    t4 = moveSpeed * globals.update_dt;
    if (t2 < t4) {
        dr = t4;
    } else {
        dr = t2;
    }
    t5 = mountPoint.y - ent->frame->mat.pos.y;
    t6 = mountPoint.x - ent->frame->mat.pos.x;
    t7 = t5 * t5;
    t8 = mountPoint.z - ent->frame->mat.pos.z;
    toMountPt.x = t6;
    t9 = t6 * t6 + t7;
    toMountPt.y = t5;
    t10 = t8 * t8 + t9;
    toMountPt.z = t8;
    if (!(t10 < 9.9999994e-11f)) {
        t11 = 1.0f / (t10 * xrsqrt(t10));
        t12 = toMountPt.y * t11;
        t13 = toMountPt.z * t11;
        toMountPt.x = toMountPt.x * t11;
        toMountPt.y = t12;
        toMountPt.z = t13;
    }
    t14 = ent->frame;
    t15 = toMountPt.x * dr;
    t16 = toMountPt.y * dr;
    t17 = toMountPt.z * dr;
    t18 = mountPoint.y;
    t14->mat.pos.x = t14->mat.pos.x + t15;
    t19 = mountPoint.x;
    t20 = t14->mat.pos.y;
    toMountPt.z = t17;
    t21 = t20 + t16;
    t22 = mountPoint.z;
    toMountPt.y = t16;
    t14->mat.pos.y = t21;
    t23 = t14->mat.pos.z;
    toMountPt.x = t15;
    t14->mat.pos.z = t23 + t17;
    t24 = ent->model;
    t24->Mat.pos.x = t24->Mat.pos.x + t15;
    t24->Mat.pos.y = t24->Mat.pos.y + t16;
    t24->Mat.pos.z = t24->Mat.pos.z + t17;
    t25 = ent->frame;
    t26 = t25->oldmat.pos.y - t18;
    t27 = t25->mat.pos.y - t18;
    t28 = t25->oldmat.pos.x - t19;
    t29 = t25->oldmat.pos.z;
    t30 = t25->mat.pos.x - t19;
    t31 = t25->mat.pos.z;
    t32 = t26 * t27;
    mountToStart.x = t28;
    t33 = t29 - t22;
    t34 = t31 - t22;
    t35 = t28 * t30 + t32;
    mountToStart.y = t26;
    mountToStart.z = t33;
    t36 = t33 * t34 + t35;
    mountToEnd.x = t30;
    mountToEnd.y = t27;
    mountToEnd.z = t34;
    if (t36 <= 0.0) {
        t25->mat.pos = mountPoint;
        ent->model->Mat.pos = mountPoint;
        return true;
    }
    return false;
}
#endif

// 0x801F69A0, size 0xAC, line 128
bool zContextObject::MatchOrientation(xEntFrame *a0, float a1, float a2) {
    float v2;
    float v4;
    float v3;
    float t4;
    float t1;
    float v1;
    float t2;
    float diffAngle;
    t1 = a1 - a0->rot.angle;
    if (t1 < -3.1415927f) {
        t2 = 6.2831855f + t1;
        v1 = t2;
    } else {
        if (t1 >= 3.1415927f) {
            diffAngle = t1 - 6.2831855f;
        } else {
            diffAngle = t1;
        }
        v1 = diffAngle;
    }
    t4 = 12.566371f * a2;
    a0->mode = a0->mode | 32;
    if (v1 < t4) {
        v2 = v1;
    } else {
        v2 = t4;
    }
    if (-t4 > v2) {
        v4 = -t4;
    } else {
        if (v1 < t4) {
            v3 = v1;
        } else {
            v3 = t4;
        }
        v4 = v3;
    }
    a0->drot.angle = v4;
    return fabsf(v1) <= t4;
}

// 0x801F6A50, size 0x120, line 137
bool zContextObject::MatchOrientation(xEntFrame *frame, const xVec3 &a1, float dt, const bool forward) {
    float p150;
    double p3504 = (double)a1.x;
    float p3545 = p3504;
    bool p2010;
    float p73;
    float targetAngle = xAngleClampFast((float)atan2(p3545, a1.z));
    if (!(forward != false)) {
        targetAngle += 3.1415927f;
    }
    if ((targetAngle -= ((const xEntFrame *)frame)->rot.angle) < -3.1415927f) {
        targetAngle = 6.2831855f + targetAngle;
    } else {
        float p2495 = 3.1415927f;
        targetAngle = targetAngle >= p2495 ? targetAngle - 6.2831855f : targetAngle;
    }
    float p2761 = dt * 12.566371f;
    frame->mode |= 32;
    float v1;
    if (targetAngle < p2761) {
        v1 = targetAngle;
    } else {
        v1 = p2761;
    }
    float v2;
    if (-p2761 > v1) {
        v2 = -p2761;
    } else if (targetAngle < p2761) {
        v2 = targetAngle;
    } else {
        v2 = p2761;
    }
    xRot &p2636 = frame->drot;
    p2636.angle = v2;
    float p1514 = (float)__fabs(targetAngle);
    bool p2933 = p1514 <= p2761;
    return p2933;
}

#ifdef NON_MATCHING
// 0x801F6B70, size 0x8A0, line 147. Compiles, but does not match the original code.
bool zContextObject::MatchOrientation(xEntFrame *frame, xVec3 targetAt, float speedAt, xVec3 targetUp, float speedUp, float dt) {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 differenceVecUp;
    xVec3 differenceTotalVecUp;
    xVec3 newUp;
    xVec3 differenceVecAt;
    xVec3 differenceTotalVecAt;
    xVec3 newAt;
    xMat3x3 lookMat;
    float t1 = targetAt.y - frame->mat.at.y;
    float t2 = targetAt.x - frame->mat.at.x;
    float t3 = targetAt.z - frame->mat.at.z;
    *(float *)((char *)&differenceVecAt + 0x4) = t1;
    float t5 = differenceVecAt.y;
    *((float *)&differenceVecAt) = t2;
    float t6 = differenceVecAt.x;
    *(float *)((char *)&differenceVecAt + 0x8) = t3;
    float t7 = differenceVecAt.z;
    *((float *)&differenceTotalVecAt) = t2;
    float t8 = t7 * t7 + (t6 * t6 + t5 * t5);
    *(float *)((char *)&differenceTotalVecAt + 0x4) = t1;
    *(float *)((char *)&differenceTotalVecAt + 0x8) = t3;
    if (!(t8 < 9.9999994e-11f)) {
        float t9 = 1.0f / (t8 * xrsqrt(t8));
        float t10 = differenceVecAt.y * t9;
        float t14 = differenceVecAt.z * t9;
        differenceVecAt.x = differenceVecAt.x * t9;
        differenceVecAt.y = t10;
        differenceVecAt.z = t14;
    }
    float t15 = differenceTotalVecAt.z * differenceTotalVecAt.z + (differenceTotalVecAt.x * differenceTotalVecAt.x + differenceTotalVecAt.y * differenceTotalVecAt.y);
    float t16 = t15 * xrsqrt(t15);
    float t17 = t16 * speedAt;
    float differenceTotalVecLengthAt = 4.0f;
    if (4.0f <= t17) {
        differenceTotalVecLengthAt = t17;
    }
    float t18 = differenceTotalVecLengthAt * dt;
    float v1 = 0.3f;
    if (0.3f <= t18) {
        v1 = t18;
    }
    float t19 = differenceVecAt.y * v1;
    float t20 = differenceVecAt.x * v1;
    float t21 = differenceVecAt.z * v1;
    differenceVecAt.y = t19;
    differenceVecAt.x = t20;
    differenceVecAt.z = t21;
    float t22 = t21 * t21 + (t20 * t20 + t19 * t19);
    bool atDone = false;
    if (1e-05f + t22 * xrsqrt(t22) <= t16 && t16 >= 0.4f) {
        float t23 = frame->mat.at.z + differenceVecAt.z;
        float t24 = frame->mat.at.y + differenceVecAt.y;
        newAt.x = frame->mat.at.x + differenceVecAt.x;
        newAt.y = t24;
        newAt.z = t23;
    } else {
        float t25 = targetAt.y;
        float t26 = targetAt.z;
        newAt.x = targetAt.x;
        newAt.y = t25;
        newAt.z = t26;
        atDone = true;
    }
    float t27 = targetUp.y - frame->mat.up.y;
    float t28 = targetUp.x - frame->mat.up.x;
    float t29 = targetUp.z - frame->mat.up.z;
    *(float *)((char *)&differenceVecUp + 0x4) = t27;
    float t30 = differenceVecUp.y;
    *((float *)&differenceVecUp) = t28;
    float t31 = differenceVecUp.x;
    *(float *)((char *)&differenceVecUp + 0x8) = t29;
    float t32 = differenceVecUp.z;
    *((float *)&differenceTotalVecUp) = t28;
    float t33 = t32 * t32 + (t31 * t31 + t30 * t30);
    *(float *)((char *)&differenceTotalVecUp + 0x4) = t27;
    *(float *)((char *)&differenceTotalVecUp + 0x8) = t29;
    if (!(t33 < 9.9999994e-11f)) {
        float t34 = 1.0f / (t33 * xrsqrt(t33));
        float t35 = differenceVecUp.y * t34;
        float t36 = differenceVecUp.z * t34;
        differenceVecUp.x = differenceVecUp.x * t34;
        differenceVecUp.y = t35;
        differenceVecUp.z = t36;
    }
    float t37 = speedUp * dt;
    float t38 = differenceVecUp.y * t37;
    float t39 = differenceVecUp.x * t37;
    float t40 = differenceVecUp.z * t37;
    differenceVecUp.y = t38;
    differenceVecUp.x = t39;
    differenceVecUp.z = t40;
    float t41 = t40 * t40 + (t39 * t39 + t38 * t38);
    float t42 = differenceTotalVecUp.z * differenceTotalVecUp.z + (differenceTotalVecUp.x * differenceTotalVecUp.x + differenceTotalVecUp.y * differenceTotalVecUp.y);
    float t43 = t42 * xrsqrt(t42);
    bool upDone = false;
    if (t41 * xrsqrt(t41) <= t43 && t43 >= 0.01f) {
        float t44 = frame->mat.up.z + differenceVecUp.z;
        float t45 = frame->mat.up.y + differenceVecUp.y;
        newUp.x = frame->mat.up.x + differenceVecUp.x;
        newUp.y = t45;
        newUp.z = t44;
    } else {
        float t46 = targetUp.y;
        float t47 = targetUp.z;
        newUp.x = targetUp.x;
        newUp.y = t46;
        newUp.z = t47;
        upDone = true;
    }
    float t48 = newUp.y;
    float t49 = newUp.x;
    *(int *)((char *)&lookMat + 0x10) = *(int *)((char *)&g_I3 + 0x10);
    *(int *)((char *)&lookMat + 0x14) = *(int *)((char *)&g_I3 + 0x14);
    float t50 = newUp.z;
    float t51 = t50 * t50 + (t49 * t49 + t48 * t48);
    *(int *)((char *)&lookMat + 0x18) = *(int *)((char *)&g_I3 + 0x18);
    *((int *)&lookMat) = *(int *)&g_I3;
    *(int *)((char *)&lookMat + 0x4) = *(int *)((char *)&g_I3 + 0x4);
    *(int *)((char *)&lookMat + 0x8) = *(int *)((char *)&g_I3 + 0x8);
    lookMat.flags = g_I3.flags;
    lookMat.pad1 = g_I3.pad1;
    *(int *)((char *)&lookMat + 0x20) = *(int *)((char *)&g_I3 + 0x20);
    *(int *)((char *)&lookMat + 0x24) = *(int *)((char *)&g_I3 + 0x24);
    *(int *)((char *)&lookMat + 0x28) = *(int *)((char *)&g_I3 + 0x28);
    lookMat.pad2 = g_I3.pad2;
    lookMat.up.x = t49;
    lookMat.up.y = t48;
    lookMat.up.z = t50;
    float t52 = 1.0f / (t51 * xrsqrt(t51));
    float t53 = newAt.z;
    float t54 = newAt.y;
    float t55 = newAt.x;
    float t56 = lookMat.up.x * t52;
    float t57 = lookMat.up.z * t52;
    float t58 = lookMat.up.y * t52;
    lookMat.up.x = t56;
    lookMat.up.y = t58;
    lookMat.up.z = t57;
    float t59 = t57 * t55 - t53 * t56;
    float t60 = t58 * t53 - t54 * t57;
    float t61 = t56 * t54 - t55 * t58;
    lookMat.right.y = t59;
    lookMat.right.x = t60;
    lookMat.right.z = t61;
    float t62 = t61 * t61 + (t60 * t60 + t59 * t59);
    float t63 = 1.0f / (t62 * xrsqrt(t62));
    float t64 = lookMat.up.x;
    float t65 = lookMat.up.z;
    float t66 = lookMat.up.y;
    float t67 = lookMat.right.z * t63;
    float t68 = lookMat.right.x * t63;
    float t69 = lookMat.right.y * t63;
    lookMat.right.z = t67;
    lookMat.right.x = t68;
    lookMat.right.y = t69;
    float t70 = -(t65 * t68 - t67 * t64);
    float t71 = -(t66 * t67 - t69 * t65);
    float t72 = -(t64 * t69 - t68 * t66);
    lookMat.at.y = t70;
    float t73 = (float)t70;
    float t74 = (float)t71;
    lookMat.at.x = t71;
    float t75 = (float)t72;
    lookMat.at.z = t72;
    float t76 = t75 * t75 + (t74 * t74 + t73 * t73);
    float t77 = 1.0f / (t76 * xrsqrt(t76));
    lookMat.at.x = lookMat.at.x * t77;
    lookMat.at.y = lookMat.at.y * t77;
    lookMat.at.z = lookMat.at.z * t77;
    frame->mode = 16;
    *(int *)frame = *((int *)&lookMat);
    *(int *)((char *)frame + 0x4) = *(int *)((char *)&lookMat + 0x4);
    *(int *)((char *)frame + 0x8) = *(int *)((char *)&lookMat + 0x8);
    frame->mat.flags = lookMat.flags;
    *(int *)((char *)frame + 0x10) = *(int *)((char *)&lookMat + 0x10);
    *(int *)((char *)frame + 0x14) = *(int *)((char *)&lookMat + 0x14);
    *(int *)((char *)frame + 0x18) = *(int *)((char *)&lookMat + 0x18);
    frame->mat.pad1 = lookMat.pad1;
    *(int *)((char *)frame + 0x20) = *(int *)((char *)&lookMat + 0x20);
    *(int *)((char *)frame + 0x24) = *(int *)((char *)&lookMat + 0x24);
    *(int *)((char *)frame + 0x28) = *(int *)((char *)&lookMat + 0x28);
    frame->mat.pad2 = lookMat.pad2;
    return upDone && atDone;
}
#endif

// 0x801F7410, size 0xC0, line 240
int zContextObject::ComparePriority(zContextObjectPriority a0, zContextObjectPriority a1, xVec3 a2) const {
    float t4;
    float v1;
    float t7;
    float testDistance;
    float v2;
    float t3;
    float t6;
    float t5;
    float t2;
    float v3;
    float currentDistance;
    float t1;
    if (a1.type == 5) {
        t1 = a1.distance2;
        if (!((unsigned int)(a0.type - 3) > 1 && a0.type)) {
            t3 = a0.mountPoint.x - a2.x;
            t2 = a0.mountPoint.y - a2.y;
            t4 = a0.mountPoint.z - a2.z;
            testDistance = t4 * t4 + (t3 * t3 + t2 * t2);
        } else {
            testDistance = a0.distance2;
        }
        v2 = testDistance;
        v3 = t1;
    } else {
        if (a0.type == 5) {
            t6 = a1.mountPoint.x - a2.x;
            t5 = a1.mountPoint.y - a2.y;
            t7 = a1.mountPoint.z - a2.z;
            v1 = a0.distance2;
            currentDistance = t7 * t7 + (t6 * t6 + t5 * t5);
        } else {
            v1 = a0.distance2;
            currentDistance = a1.distance2;
        }
        v2 = v1;
        v3 = currentDistance;
    }
    return v2 < v3;
}

// 0x801F74D0, size 0x84, line 294
void zContextObject::MountEnd(zCommonPlayer *player) {
    unsigned int t1 = player->actionManager.GetCurrentActionID();
    zPlayerAction *t2 = ((const zPlayerActionManager *)&player->actionManager)->GetAction(t1);
    if (t2->IsPlayerContextAction()) {
        unsigned int t3 = player->actionManager.GetCurrentActionID();
        ((VObj_8_25_663C *)((const zPlayerActionManager *)&player->actionManager)->GetAction(t3))->f25();
    }
    player->lastMag = 0.0f;
}

// 0x801F7560, size 0x84, line 361
void zContextObjectManager::Init() {
    typeIndexTightrope = GetAssetTypeIndex(0x49814e00);
    typeIndexPoleSwing = GetAssetTypeIndex(0x49814c00);
    typeIndexClimbableRope = GetAssetTypeIndex(0x49814a00);
    typeIndexBeam = GetAssetTypeIndex(0x49818800);
    typeIndexPipe = GetAssetTypeIndex(0x499d0000);
    typeIndexPointJump = GetAssetTypeIndex(0x49a00000);
}

// 0x801F75F0, size 0x10C, line 371
void zContextObjectManager::Setup() {
    xBase *v1;
    int t1 = globals.sceneCur->baseCount[typeIndexPoleSwing];
    int i = 0;
    for (v1 = globals.sceneCur->baseList[typeIndexPoleSwing]; t1 <= i == 0; i++) {
        int *t2 = (int *)((char *)v1 + 0x2c);
        *(xBase **)((char *)v1 + 0x24) = zSceneFindObject(*(unsigned long long *)((char *)*t2 + 0x20));
        float *t4 = (float *)((char *)*t2 + 0x28);
        if (*t4 > 0.0f) {
            *(float *)((char *)v1 + 0x28) = *t4;
        } else {
            t2 = (int *)((char *)v1 + 0x24);
            *(float *)((char *)v1 + 0x28) = *(float *)((char *)*t2 + 0x74) - *(float *)((char *)*t2 + 0x80);
        }
        v1 = (xBase *)((char *)v1 + 0x30);
    }
    int t3 = globals.sceneCur->baseCount[typeIndexBeam];
    int count = 0;
    for (v1 = globals.sceneCur->baseList[typeIndexBeam]; count < t3; count++) {
        ((zContextObjectBeam *)v1)->Setup();
        v1 = (xBase *)((char *)v1 + 0x90);
    }
}

// 0x801F7700, size 0xC0, line 383
void zContextObjectManager::Dismount(zCommonPlayer *player) {
    int v1 = 0;
    if (!this->mounted && this->currentObject) {
        v1 = 1;
    }
    if (v1) {
        player->zPlayerFlags = player->zPlayerFlags | 8;
    }
    if (this->currentObject) {
        this->currentObject->Dismount();
        player->zPlayerFlags = player->zPlayerFlags | 8;
        zEntEvent(0, 0, this->currentObject, 0xeb6d8781, 0, (ForceEvent)1);
    }
    this->mounted = false;
    this->currentObject = 0;
    this->attemptContextMove = false;
}

// 0x801F77C0, size 0x28, line 402
void zContextObjectManager::BeginUpdate(zCommonPlayer *a0, float a1) {
    this->animStateID = a0->model->Anim->Single->State->ID;
    memset(&this->transition, 0, 1);
}

// 0x801F77F0, size 0x14, line 415
void zContextObjectManager::Reset() {
    this->mounted = false;
    this->currentObject = 0;
    this->attemptContextMove = false;
}

#ifdef NON_MATCHING
// 0x801F7810, size 0x414, line 449. Compiles, but does not match the original code.
void zContextObjectManager::Update(zCommonPlayer *player, float dt) {
    if (((const zContextObjectManager *)this)->currentObject && !((const zContextObjectManager *)this)->currentObject->collide) {
        int v1 = 0;
        if (!this->mounted && this->currentObject) {
            v1 = 1;
        }
        if (v1) {
            player->zPlayerFlags |= 8;
        }
        if (this->currentObject) {
            this->currentObject->Dismount();
            player->zPlayerFlags |= 8;
            zEntEvent(0, 0, this->currentObject, 0xeb6d8781, 0, (ForceEvent)1);
        }
        this->mounted = false;
        this->currentObject = 0;
        this->attemptContextMove = false;
    }
    if (!this->mounted) {
        if (this->currentObject) {
            if (!this->mounted) {
                this->mounted = this->currentObject->Mount(player, *(zContextObject::MountData *)this, dt);
                bool t1 = this->mounted;
                if (t1) {
                    player->zPlayerFlags |= 8;
                    this->currentObject->MountEnd(player);
                }
            }
        } else {
            if (player->IsFloorColliding()) {
                this->attemptContextMove = false;
            } else if (player->playerInput->On((zPlayerInputNS::Action)12, false, true) || player->IsLaunchFlying()) {
                this->attemptContextMove = true;
            }
            if (this->attemptContextMove && this->animStateID == player->model->Anim->Single->State->ID) {
                zContextObjectPriority priority = DEFAULT_LOW_PRIORITY;
                char *v2;
                if (this->transition.bytes[0] & 8) {
                    v2 = 0;
                    int t2 = globals.sceneCur->baseCount[typeIndexPointJump];
                    xBase *t3 = globals.sceneCur->baseList[typeIndexPointJump];
                    int v3;
                    for (v3 = 0; v3 < t2; v3++) {
                        if ((*(unsigned char *)((char *)t3 + v3 * 72 + 0x20) >> 7) & 1) {
                            if (((zContextObjectPointJump *)((char *)t3 + v3 * 72))->CanMount(player, *(zContextObject::MountData *)this, priority)) {
                                zEntEvent(0, 0, (xBase *)((char *)t3 + v3 * 72), 0x13935c11, 0, (ForceEvent)1);
                                v2 = ((char *)t3 + v3 * 72);
                            }
                        }
                    }
                } else {
                    v2 = 0;
                }
                if (v2) {
                    this->currentObject = (zContextObject *)v2;
                }
                char *v4;
                int v5;
                if (this->transition.bytes[0] & 16) {
                    v4 = 0;
                    int t4 = globals.sceneCur->baseCount[typeIndexBeam];
                    xBase *t5 = globals.sceneCur->baseList[typeIndexBeam];
                    for (v5 = 0; v5 < t4; v5++) {
                        if ((*(unsigned char *)((char *)t5 + v5 * 144 + 0x20) >> 7) & 1) {
                            if (((zContextObjectBeam *)((char *)t5 + v5 * 144))->CanMount(player, *(zContextObject::MountData *)this, priority)) {
                                zEntEvent(0, 0, (xBase *)((char *)t5 + v5 * 144), 0x13935c11, 0, (ForceEvent)1);
                                v4 = ((char *)t5 + v5 * 144);
                            }
                        }
                    }
                } else {
                    v4 = 0;
                }
                if (v4) {
                    this->currentObject = (zContextObject *)v4;
                }
                if (this->transition.bytes[0] & 32) {
                    v4 = 0;
                    int t6 = globals.sceneCur->baseCount[typeIndexPipe];
                    xBase *t7 = globals.sceneCur->baseList[typeIndexPipe];
                    for (v5 = 0; v5 < t6; v5++) {
                        if ((*(unsigned char *)((char *)t7 + v5 * 168 + 0x20) >> 7) & 1) {
                            if (((zContextObjectPipe *)((char *)t7 + v5 * 168))->CanMount(player, *(zContextObject::MountData *)this, priority)) {
                                zEntEvent(0, 0, (xBase *)((char *)t7 + v5 * 168), 0x13935c11, 0, (ForceEvent)1);
                                v4 = ((char *)t7 + v5 * 168);
                            }
                        }
                    }
                } else {
                    v4 = 0;
                }
                if (v4) {
                    this->currentObject = (zContextObject *)v4;
                }
                if (this->currentObject) {
                    player->zPlayerFlags &= -9;
                }
            }
        }
    }
}
#endif

// 0x801F7C40, size 0x98, line 538
bool zContextObjectManager::CheckObjectType(zContextObjectType objectType) {
    (&this->transition)->bytes[objectType / 8] |= (unsigned char)(1 << objectType % 8);
    bool t1 = 0;
    if (this->currentObject) {
        if (objectType == this->currentObject->GetType()) {
            t1 = 1;
        }
    }
    return t1;
}
