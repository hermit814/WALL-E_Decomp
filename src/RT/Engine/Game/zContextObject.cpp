#ifdef NON_MATCHING
// 0x801F66C0, size 0x2DC, line 62. Compiles, but does not match the original code.
bool zContextObject::MoveTowardsMountPoint(zEnt *ent, const xVec3 &mountPoint, float moveSpeed) {
    xVec3 mountToEnd;
    xVec3 mountToStart;
    xVec3 toMountPt;
    float t2;
    float t4;
    float dr;
    float t1;
    float t8;
    float t11;
    float t10;
    float t7;
    float t15;
    float t26;
    float t5;
    float t9;
    xEntFrame *t12;
    float t14;
    xModelInstance *t19;
    float t22;
    float t6;
    float t13;
    xEntFrame *t20;
    float t24;
    float t25;
    float t18;
    float t21;
    float t16;
    float t23;
    float t17;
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
    t7 = mountPoint.z - ent->frame->mat.pos.z;
    toMountPt.x = t6;
    toMountPt.y = t5;
    t8 = t7 * t7 + (t6 * t6 + t5 * t5);
    toMountPt.z = t7;
    if (!(t8 < 9.9999994e-11f)) {
        t9 = 1.0f / (t8 * xrsqrt(t8));
        t10 = toMountPt.y * t9;
        t11 = toMountPt.z * t9;
        toMountPt.x = toMountPt.x * t9;
        toMountPt.y = t10;
        toMountPt.z = t11;
    }
    t12 = ent->frame;
    t13 = toMountPt.x * dr;
    t14 = toMountPt.y * dr;
    t15 = toMountPt.z * dr;
    t16 = mountPoint.y;
    t12->mat.pos.x = t12->mat.pos.x + t13;
    t17 = mountPoint.x;
    toMountPt.z = t15;
    t18 = mountPoint.z;
    toMountPt.y = t14;
    t12->mat.pos.y = t12->mat.pos.y + t14;
    toMountPt.x = t13;
    t12->mat.pos.z = t12->mat.pos.z + t15;
    t19 = ent->model;
    t19->Mat.pos.x = t19->Mat.pos.x + t13;
    t19->Mat.pos.y = t19->Mat.pos.y + t14;
    t19->Mat.pos.z = t19->Mat.pos.z + t15;
    t20 = ent->frame;
    t21 = t20->oldmat.pos.y - t16;
    t22 = t20->mat.pos.y - t16;
    t23 = t20->oldmat.pos.x - t17;
    t24 = t20->mat.pos.x - t17;
    mountToStart.x = t23;
    t25 = t20->oldmat.pos.z - t18;
    t26 = t20->mat.pos.z - t18;
    mountToStart.y = t21;
    mountToStart.z = t25;
    mountToEnd.x = t24;
    mountToEnd.y = t22;
    mountToEnd.z = t26;
    if (t25 * t26 + (t23 * t24 + t21 * t22) <= 0.0) {
        t20->mat.pos = mountPoint;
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

#ifdef NON_MATCHING
// 0x801F6A50, size 0x120, line 137. Compiles, but does not match the original code.
bool zContextObject::MatchOrientation(xEntFrame *frame, const xVec3 &a1, float dt, bool forward) {
    float t1 = a1.x;
    float t2 = a1.z;
    float t3 = (float)atan2(t1, t2);
    float targetAngle = xAngleClampFast(t3);
    if (!forward) {
        targetAngle += 3.1415927f;
    }
    targetAngle -= frame->rot.angle;
    if (targetAngle < -3.1415927f) {
        targetAngle = 6.2831855f + targetAngle;
    } else if (targetAngle >= 3.1415927f) {
        targetAngle -= 6.2831855f;
    }
    float t4 = 12.566371f * dt;
    frame->mode |= 32;
    float v1 = xmin(targetAngle, t4);
    float v3;
    if (-t4 > v1) {
        v3 = -t4;
    } else {
        float v2;
        v2 = xmin(targetAngle, t4);
        v3 = v2;
    }
    frame->drot.angle = v3;
    return fabsf(targetAngle) <= t4;
}
#endif

#ifdef NON_MATCHING
// 0x801F6B70, size 0x8A0, line 147. Compiles, but does not match the original code.
bool zContextObject::MatchOrientation(xEntFrame *frame, xVec3 targetAt, float speedAt, xVec3 targetUp, float speedUp, float dt) {
    bool atDone = false;
    bool upDone = false;
    xVec3 newAt;
    xVec3 differenceTotalVecAt;
    xVec3 differenceVecAt;
    *(float *)((char *)&differenceVecAt + 0x4) = ((const xVec3 &)targetAt).y - ((const xEntFrame *)frame)->mat.at.y;
    *((float *)&differenceVecAt) = ((const xVec3 &)targetAt).x - ((const xEntFrame *)frame)->mat.at.x;
    *(float *)((char *)&differenceVecAt + 0x8) = ((const xVec3 &)targetAt).z - ((const xEntFrame *)frame)->mat.at.z;
    differenceTotalVecAt.Sub(targetAt, frame->mat.at);
    if (!(differenceVecAt.dot(differenceVecAt) < 9.9999994e-11f)) {
        differenceVecAt.normalize();
    }
    float t1 = differenceTotalVecAt.dot(differenceTotalVecAt);
    float differenceTotalVecLengthAt = xrsqrt(t1);
    float speed = t1 * differenceTotalVecLengthAt * speedAt;
    float v1;
    if (4.0f > speed) {
        v1 = t1 * differenceTotalVecLengthAt;
        differenceTotalVecLengthAt = 4.0f;
    } else {
        float v2 = t1 * differenceTotalVecLengthAt;
        differenceTotalVecLengthAt = speed;
        v1 = v2;
    }
    differenceTotalVecLengthAt *= dt;
    float v3 = xmax(0.3f, differenceTotalVecLengthAt);
    float t2 = differenceVecAt.y;
    float t3 = differenceVecAt.x;
    float t4 = differenceVecAt.z;
    differenceVecAt.y *= v3;
    differenceVecAt.x *= v3;
    differenceVecAt.z *= v3;
    speed = Math::sqrt(differenceVecAt.z * differenceVecAt.z + (differenceVecAt.x * differenceVecAt.x + differenceVecAt.y * differenceVecAt.y));
    if (1e-05f + speed <= v1 && v1 >= 0.4f) {
        newAt.assign(frame->mat.at.x + differenceVecAt.x, frame->mat.at.y + differenceVecAt.y, frame->mat.at.z + differenceVecAt.z);
    } else {
        atDone = true;
        newAt.assign(targetAt.x, targetAt.y, targetAt.z);
    }
    xVec3 newUp;
    xVec3 differenceTotalVecUp;
    xVec3 differenceVecUp;
    *(float *)((char *)&differenceVecUp + 0x4) = ((const xVec3 &)targetUp).y - ((const xEntFrame *)frame)->mat.up.y;
    *((float *)&differenceVecUp) = ((const xVec3 &)targetUp).x - ((const xEntFrame *)frame)->mat.up.x;
    *(float *)((char *)&differenceVecUp + 0x8) = ((const xVec3 &)targetUp).z - ((const xEntFrame *)frame)->mat.up.z;
    differenceTotalVecUp.Sub(targetUp, frame->mat.up);
    if (!(differenceVecUp.dot(differenceVecUp) < 9.9999994e-11f)) {
        differenceVecUp.normalize();
    }
    float t5 = differenceVecUp.y;
    float t6 = differenceVecUp.x;
    float t7 = differenceVecUp.z;
    differenceVecUp.y *= speedUp * dt;
    differenceVecUp.x *= speedUp * dt;
    differenceVecUp.z *= speedUp * dt;
    float t8 = differenceTotalVecUp.dot(differenceTotalVecUp);
    float differenceTotalVecLengthUp = xrsqrt(t8);
    speed = t8 * differenceTotalVecLengthUp;
    if (Math::sqrt(differenceVecUp.z * differenceVecUp.z + (differenceVecUp.x * differenceVecUp.x + differenceVecUp.y * differenceVecUp.y)) <= speed && speed >= 0.01f) {
        newUp.assign(frame->mat.up.x + differenceVecUp.x, frame->mat.up.y + differenceVecUp.y, frame->mat.up.z + differenceVecUp.z);
    } else {
        upDone = true;
        newUp.assign(targetUp.x, targetUp.y, targetUp.z);
    }
    xMat3x3 lookMat;
    lookMat.up.assign(*(int *)((char *)&g_I3 + 0x10), *(int *)((char *)&g_I3 + 0x14), *(int *)((char *)&g_I3 + 0x18));
    float t9 = *(int *)((char *)&g_I3 + 0x14);
    float t10 = *(int *)((char *)&g_I3 + 0x18);
    speed = newUp.z;
    lookMat.right.assign(*(int *)&g_I3, *(int *)((char *)&g_I3 + 0x4), *(int *)((char *)&g_I3 + 0x8));
    lookMat.flags = g_I3.flags;
    lookMat.pad1 = g_I3.pad1;
    lookMat.at.assign(*(int *)((char *)&g_I3 + 0x20), *(int *)((char *)&g_I3 + 0x24), *(int *)((char *)&g_I3 + 0x28));
    lookMat.pad2 = g_I3.pad2;
    lookMat.up.assign(newUp.x, newUp.y, speed);
    float t11 = xinvsqrt(speed * speed + (newUp.x * newUp.x + newUp.y * newUp.y));
    float t12 = lookMat.up.x * t11;
    float t13 = lookMat.up.z * t11;
    float t14 = lookMat.up.y * t11;
    lookMat.up.Scale(t11);
    lookMat.right.y = t13 * newAt.x - newAt.z * t12;
    lookMat.right.x = t14 * newAt.z - newAt.y * t13;
    lookMat.right.z = t12 * newAt.y - newAt.x * t14;
    float t15 = lookMat.right.z;
    float t16 = lookMat.right.x;
    float t17 = xinvsqrt((t12 * newAt.y - newAt.x * t14) * (t12 * newAt.y - newAt.x * t14) + ((t14 * newAt.z - newAt.y * t13) * (t14 * newAt.z - newAt.y * t13) + (t13 * newAt.x - newAt.z * t12) * (t13 * newAt.x - newAt.z * t12)));
    float t18 = lookMat.right.y;
    lookMat.right.z *= t17;
    lookMat.right.x *= t17;
    lookMat.right.y *= t17;
    float v4 = lookMat.up.x * lookMat.right.y - lookMat.right.x * lookMat.up.y;
    float v5 = lookMat.up.y * lookMat.right.z - lookMat.right.y * lookMat.up.z;
    speed = -(lookMat.up.z * lookMat.right.x - lookMat.right.z * lookMat.up.x);
    lookMat.at.y = speed;
    lookMat.at.x = -v5;
    lookMat.at.z = -v4;
    float t19 = *((int *)&lookMat);
    float t20 = *(int *)((char *)&lookMat + 0x4);
    float t21 = *(int *)((char *)&lookMat + 0x8);
    int t22 = lookMat.flags;
    float t23 = *(int *)((char *)&lookMat + 0x10);
    lookMat.at.Scale(xinvsqrt((float)-v4 * (float)-v4 + ((float)-v5 * (float)-v5 + (float)(double)speed * (float)(double)speed)));
    frame->mode = 16;
    float t24 = *(int *)((char *)&lookMat + 0x14);
    float t25 = *(int *)((char *)&lookMat + 0x18);
    unsigned int t26 = lookMat.pad1;
    float t27 = *(int *)((char *)&lookMat + 0x20);
    float t28 = *(int *)((char *)&lookMat + 0x24);
    float t29 = *(int *)((char *)&lookMat + 0x28);
    unsigned int t30 = lookMat.pad2;
    frame->mat.right.assign(t19, t20, t21);
    frame->mat.flags = t22;
    frame->mat.up.assign(t23, t24, t25);
    frame->mat.pad1 = t26;
    frame->mat.at.assign(t27, t28, t29);
    frame->mat.pad2 = t30;
    if (!upDone || !atDone) {
        return false;
    }
    return true;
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
