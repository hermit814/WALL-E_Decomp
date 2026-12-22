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

#ifdef NON_MATCHING
// 0x801F6A50, size 0x120, line 137. Compiles, but does not match the original code.
bool zContextObject::MatchOrientation(xEntFrame *a0, const xVec3 &a1, float a2, bool a3) {
    float t1 = a1.x;
    float t2 = a1.z;
    float t3 = (float)atan2(t1, t2);
    float t4 = xAngleClampFast(t3);
    float targetAngle;
    if (!a3) {
        targetAngle = t4 + 3.1415927f;
    } else {
        targetAngle = t4;
    }
    float t5 = targetAngle - a0->rot.angle;
    float v2;
    if (t5 < -3.1415927f) {
        float t6 = 6.2831855f + t5;
        v2 = t6;
    } else {
        float v1;
        if (t5 >= 3.1415927f) {
            v1 = t5 - 6.2831855f;
        } else {
            v1 = t5;
        }
        v2 = v1;
    }
    float t7 = 12.566371f * a2;
    a0->mode = a0->mode | 32;
    float v3;
    if (v2 < t7) {
        v3 = v2;
    } else {
        v3 = t7;
    }
    float v5;
    if (-t7 > v3) {
        v5 = -t7;
    } else {
        float v4;
        if (v2 < t7) {
            v4 = v2;
        } else {
            v4 = t7;
        }
        v5 = v4;
    }
    a0->drot.angle = v5;
    return fabsf(v2) <= t7;
}
#endif

// 0x801F6B70, size 0x8A0, line 147
// TODO: bool zContextObject::MatchOrientation(xEntFrame *, xVec3, float, xVec3, float, float)
//   locals: bool atDone; bool upDone; xVec3 newAt; xVec3 differenceTotalVecAt; xVec3 differenceVecAt; float differenceTota
//           lVecLengthAt; float speed; float differenceVecLengthAt; xVec3 newUp; xVec3 differenceTotalVecUp; xVec3 differe
//           nceVecUp; float differenceVecLengthUp; float differenceTotalVecLengthUp; xMat3x3 lookMat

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

#ifdef NON_MATCHING
// 0x801F74D0, size 0x84, line 294. Compiles, but does not match the original code.
void zContextObject::MountEnd(zCommonPlayer *player) {
    unsigned int t1 = player->actionManager.GetCurrentActionID();
    zPlayerAction *t2 = player->actionManager.GetAction(t1);
    if (((VObj_8_5_005A *)t2)->f5()) {
        unsigned int t3 = player->actionManager.GetCurrentActionID();
        ((VObj_8_25_663C *)player->actionManager.GetAction(t3))->f25();
    }
    *(float *)((char *)player + 0x12ac) = 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x801F7560, size 0x84, line 361. Compiles, but does not match the original code.
void zContextObjectManager::Init() {
    typeIndexTightrope = GetAssetTypeIndex(0x49814e00);
    typeIndexPoleSwing = GetAssetTypeIndex(0x49814c00);
    typeIndexClimbableRope = GetAssetTypeIndex(0x49814a00);
    typeIndexBeam = GetAssetTypeIndex(0x49818800);
    typeIndexPipe = GetAssetTypeIndex(0x499d0000);
    typeIndexPointJump = GetAssetTypeIndex(0x49a00000);
}
#endif

// 0x801F75F0, size 0x10C, line 371
// TODO: void zContextObjectManager::Setup()
//   locals: int count; int i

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
    zContextObjectPriority priority;
    int t13;
    int v16;
    int v4;
    int v13;
    int v10;
    int v12;
    int v11;
    int v19;
    int v15;
    int v18;
    int v17;
    int t8;
    int t10;
    int t12;
    int v7;
    int v3;
    int v6;
    int v5;
    int v9;
    int v14;
    int t9;
    int v2;
    int t11;
    int v8;
    int v1;
    int t1;
    int t2;
    unsigned char t3;
    int t4;
    float t5;
    float t6;
    float t7;
    if (*(int *)((char *)this + 0x10) && !((*(unsigned char *)((char *)*(int *)((char *)this + 0x10) + 0x20) >> 7) & 1)) {
        if (!*(unsigned char *)((char *)this + 0x14) && *(int *)((char *)this + 0x10)) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        if (v1) {
            *(int *)((char *)player + 0x654) = *(int *)((char *)player + 0x654) | 8;
        }
        if (*(int *)((char *)this + 0x10)) {
            ((VObj_1C_5_663C *)*(int *)((char *)this + 0x10))->f5();
            *(int *)((char *)player + 0x654) = *(int *)((char *)player + 0x654) | 8;
            zEntEvent(0, 0, (xBase *)*(int *)((char *)this + 0x10), 0xeb6d8781, 0, (ForceEvent)1);
        }
        *(unsigned char *)((char *)this + 0x14) = 0;
        *(int *)((char *)this + 0x10) = 0;
        *(unsigned char *)((char *)this + 0x15) = 0;
    }
    if (!*(unsigned char *)((char *)this + 0x14)) {
        t1 = *(int *)((char *)this + 0x10);
        if (t1) {
            if (!*(unsigned char *)((char *)this + 0x14)) {
                t2 = ((VObj_1C_2_20D2 *)t1)->f2(player, this, dt);
                t3 = (unsigned char)t2;
                *(unsigned char *)((char *)this + 0x14) = t2;
                if (t3) {
                    *(int *)((char *)player + 0x654) = *(int *)((char *)player + 0x654) | 8;
                    ((VObj_1C_3_85BB *)*(int *)((char *)this + 0x10))->f3(player);
                }
            }
        } else {
            if (((VObj_1C_52_005A *)player)->f52()) {
                *(unsigned char *)((char *)this + 0x15) = 0;
            } else {
                t4 = *(int *)((char *)player + 0x6bc);
                if (!((zPlayerInput *)t4)->On((zPlayerInputNS::Action)12, false, true)) {
                    if (player->IsLaunchFlying()) {
                        *(unsigned char *)((char *)this + 0x15) = 1;
                    }
                } else {
                    *(unsigned char *)((char *)this + 0x15) = 1;
                }
            }
            if (*(unsigned char *)((char *)this + 0x15) && (unsigned int)*(int *)((char *)this + 0x18) == *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)player + 0x3c) + 0x8) + 0x8) + 0x4) + 0x10)) {
                priority.type = DEFAULT_LOW_PRIORITY.type;
                t5 = *(int *)((char *)&DEFAULT_LOW_PRIORITY + 0x8);
                t6 = *(int *)((char *)&DEFAULT_LOW_PRIORITY + 0xc);
                t7 = *(int *)((char *)&DEFAULT_LOW_PRIORITY + 0x10);
                *(int *)((char *)&priority + 0x4) = *(int *)((char *)&DEFAULT_LOW_PRIORITY + 0x4);
                *(int *)((char *)&priority + 0x8) = t5;
                *(int *)((char *)&priority + 0xc) = t6;
                *(int *)((char *)&priority + 0x10) = t7;
                if (*(unsigned char *)((char *)this + 0x16) & 8) {
                    t8 = *(int *)((char *)globals.sceneCur + typeIndexPointJump * 4 + 0x70);
                    t9 = *(int *)((char *)globals.sceneCur + typeIndexPointJump * 4 + 0x450);
                    v2 = t9;
                    v3 = 0;
                    v4 = 0;
                    while (v4 < t8) {
                        if ((*(unsigned char *)((char *)v2 + 0x20) >> 7) & 1) {
                            if (((zContextObjectPointJump *)v2)->CanMount(player, *(zContextObject::MountData *)this, priority)) {
                                zEntEvent(0, 0, (xBase *)v2, 0x13935c11, 0, (ForceEvent)1);
                                v5 = v2;
                            } else {
                                v5 = v3;
                            }
                            v6 = v5;
                        } else {
                            v6 = v3;
                        }
                        v2 += 72;
                        v3 = v6;
                        v4++;
                    }
                    v7 = v3;
                } else {
                    v7 = 0;
                }
                if (v7) {
                    *(int *)((char *)this + 0x10) = v7;
                }
                if (*(unsigned char *)((char *)this + 0x16) & 16) {
                    t10 = *(int *)((char *)globals.sceneCur + typeIndexBeam * 4 + 0x70);
                    t11 = *(int *)((char *)globals.sceneCur + typeIndexBeam * 4 + 0x450);
                    v8 = t11;
                    v9 = 0;
                    v10 = 0;
                    while (v9 < t10) {
                        if ((*(unsigned char *)((char *)v8 + 0x20) >> 7) & 1) {
                            if (((zContextObjectBeam *)v8)->CanMount(player, *(zContextObject::MountData *)this, priority)) {
                                zEntEvent(0, 0, (xBase *)v8, 0x13935c11, 0, (ForceEvent)1);
                                v11 = v8;
                            } else {
                                v11 = v10;
                            }
                            v12 = v11;
                        } else {
                            v12 = v10;
                        }
                        v8 += 144;
                        v9++;
                        v10 = v12;
                    }
                    v13 = v10;
                } else {
                    v13 = 0;
                }
                if (v13) {
                    *(int *)((char *)this + 0x10) = v13;
                }
                if (*(unsigned char *)((char *)this + 0x16) & 32) {
                    t12 = *(int *)((char *)globals.sceneCur + typeIndexPipe * 4 + 0x70);
                    t13 = *(int *)((char *)globals.sceneCur + typeIndexPipe * 4 + 0x450);
                    v14 = 0;
                    v15 = 0;
                    v16 = t13;
                    while (v14 < t12) {
                        if ((*(unsigned char *)((char *)v16 + 0x20) >> 7) & 1) {
                            if (((zContextObjectPipe *)v16)->CanMount(player, *(zContextObject::MountData *)this, priority)) {
                                zEntEvent(0, 0, (xBase *)v16, 0x13935c11, 0, (ForceEvent)1);
                                v17 = v16;
                            } else {
                                v17 = v15;
                            }
                            v18 = v17;
                        } else {
                            v18 = v15;
                        }
                        v14++;
                        v15 = v18;
                        v16 += 168;
                    }
                    v19 = v15;
                } else {
                    v19 = 0;
                }
                if (v19) {
                    *(int *)((char *)this + 0x10) = v19;
                }
                if (*(int *)((char *)this + 0x10)) {
                    *(int *)((char *)player + 0x654) = *(int *)((char *)player + 0x654) & -9;
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801F7C40, size 0x98, line 538. Compiles, but does not match the original code.
bool zContextObjectManager::CheckObjectType(zContextObjectType objectType) {
    int t1 = objectType / 8;
    this->transition.bytes[t1] = this->transition.bytes[t1] | (unsigned char)(1 << objectType % 8);
    zContextObject *t2 = this->currentObject;
    bool v2 = false;
    if (t2) {
        bool v1 = false;
        if (objectType == t2->GetType()) {
            v1 = true;
        }
        v2 = v1;
    }
    return v2;
}
#endif
