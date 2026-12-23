// 0x800B4DA0, size 0x170, line 57
void zCommonPlayerActionPushPull::AddStates(xAnimTable *table) {
    this->NewState(table, "PushPullGrab01", 32, 0x10000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "PushPullIdle01", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "PushPullPush01", 16, 16384, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "PushPullPull01", 16, 32768, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "PushPullRelease01", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

#ifdef NON_MATCHING
// 0x800B4F10, size 0xD8, line 66. Compiles, but does not match the original code.
void zCommonPlayerActionPushPull::AddActionTransitions(xAnimTable *table) {
    zPlayerActionManager *t1 = this->manager;
    t1->AddTransitionsTo(0, table, "pushPullRelease01", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    t1->AddTransitionsTo(2, table, "pushPullRelease01", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    t1->AddTransitionsTo(3, table, "pushPullRelease01", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
}
#endif

// 0x800B4FF0, size 0x27C, line 71
void zCommonPlayerActionPushPull::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "PushPullGrab01", "PushPullPush01", 0, zCommonPlayerActionPushPull::anPushCheck, zCommonPlayerActionPushPull::anGrabFinishCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PushPullGrab01", "PushPullPull01", 0, zCommonPlayerActionPushPull::anPullCheck, zCommonPlayerActionPushPull::anGrabFinishCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PushPullGrab01", "PushPullIdle01", 0, 0, zCommonPlayerActionPushPull::anGrabFinishCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "PushPullGrab01", "PushPullRelease01", 0, zCommonPlayerActionPushPull::anReleaseCheck, zCommonPlayerActionPushPull::anGrabFinishCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PushPullPush01 PushPullPull01", "PushPullIdle01", 0, zCommonPlayerActionPushPull::anMoveStopCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PushPullPush01 PushPullPull01", "PushPullRelease01", 0, zCommonPlayerActionPushPull::anMoveReleaseCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PushPullIdle01", "PushPullRelease01", 0, zCommonPlayerActionPushPull::anReleaseCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PushPullPush01 PushPullIdle01", "PushPullPull01", 0, zCommonPlayerActionPushPull::anPullCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PushPullPull01 PushPullIdle01", "PushPullPush01", 0, zCommonPlayerActionPushPull::anPushCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

// 0x800B5410, size 0x50, line 123
void zCommonPlayerActionPushPull::AddStandardTransitionsFrom(xAnimTable *a0, const char *a1) {
    this->AddTransitionsFrom(a0, a1, 0, 0, 1020, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
}

// 0x800B5460, size 0x70, line 128
void zCommonPlayerActionPushPull::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "PushPullGrab01", zCommonPlayerActionPushPull::anStartCheck, a2, a3, a4, a5, a6, a7);
}

// 0x800B5570, size 0x10, line 133
void zCommonPlayerActionPushPull::Reset() {
    this->object = 0;
    this->nextObject = 0;
}

#ifdef NON_MATCHING
// 0x800B5580, size 0x23C, line 139. Compiles, but does not match the original code.
unsigned char zCommonPlayerActionPushPull::GetDesiredState() {
    xVec2 controlStick;
    controlStick = this->player->playerInput->GetStickOffset(0, (zPlayerInputNS::PadType)2);
    if (!this->held) {
        return 0;
    }
    if (controlStick.x >= -1e-05f && controlStick.x <= 1e-05f && controlStick.y >= -1e-05f && controlStick.y <= 1e-05f) {
        return 0;
    }
    float t1 = controlStick.y;
    xVec3 stickDir;
    stickDir.Scale(zViewportGetCamera(this->player->viewportIndex)->camGroup.mat.at, t1);
    int t2 = this->player->viewportIndex;
    zCam *t3 = zViewportGetCamera(t2);
    float t4 = t3->camGroup.mat.right.z * controlStick.x + stickDir.z;
    stickDir.x = t3->camGroup.mat.right.x * controlStick.x + stickDir.x;
    stickDir.z = t4;
    stickDir.y = 0.0f;
    float t5 = xinvsqrt(stickDir.z * stickDir.z + (stickDir.x * stickDir.x + 0.0f * 0.0f));
    float t6 = stickDir.x;
    float t7 = stickDir.z;
    float t8 = this->player->frame->mat.up.z * (t7 * t5) + (this->player->frame->mat.up.x * (t6 * t5) + this->player->frame->mat.up.y * (stickDir.y * t5));
    float t9 = this->player->frame->mat.right.z * (t7 * t5) + (this->player->frame->mat.right.x * (t6 * t5) + this->player->frame->mat.right.y * (stickDir.y * t5));
    stickDir.z = this->player->frame->mat.at.z * (t7 * t5) + (this->player->frame->mat.at.x * (t6 * t5) + this->player->frame->mat.at.y * (stickDir.y * t5));
    stickDir.x = t9;
    stickDir.y = t8;
    if (stickDir.z > 0.7f) {
        return 1;
    }
    if (stickDir.z < -0.7f) {
        return 2;
    }
    return 0;
}
#endif

// 0x800B57C0, size 0x64, line 180
void zCommonPlayerActionPushPull::Timestep(float a0) {
    unsigned int t1 = this->GetID();
    zPlayerActionManager *t2 = this->manager;
    unsigned int t3 = t2->GetCurrentActionID();
    if (t3 != t1) {
        this->object = this->nextObject;
        this->nextObject = 0;
    }
}

#ifdef NON_MATCHING
// 0x800B5840, size 0x508, line 189. Compiles, but does not match the original code.
void zCommonPlayerActionPushPull::Move(xScene *s, float dt, xEntFrame *frame) {
    float gridCellSize;
    float t1 = zPushableObject::GetGridCellSize();
    if (this->held) {
        this->held = this->player->playerInput->On((zPlayerInputNS::Action)12, false, true);
    }
    bool toIdle = false;
    float translation = 0.0f;
    zPlayer *t2 = this->player;
    unsigned int t3 = xEntGetAnimFlags(t2);
    bool moved = false;
    float t4 = this->targetAngle;
    bool t5 = zContextObject::MatchOrientation(frame, t4, dt);
    if (t3 & 0x10000) {
        frame->dpos.x = this->blendVel.x * dt;
        frame->dpos.y = this->blendVel.y * dt;
        frame->dpos.z = this->blendVel.z * dt;
        this->state = this->GetDesiredState();
    } else if (t5) {
        if (!(t3 & 16384) && !(t3 & 32768)) {
            gridCellSize = 0.0f;
            this->speed = gridCellSize;
            this->blendVel.x = gridCellSize;
            this->state = this->GetDesiredState();
        } else {
            moved = true;
            unsigned char t6 = this->GetDesiredState();
            if (t6 && t6 != this->state) {
                this->state = t6;
            }
            float t7 = this->speed;
            float oldSpeed = t7;
            unsigned char t8 = this->state;
            if (t8 == 1) {
                float v2;
                if (4.0f < 2.0f * dt + oldSpeed) {
                    v2 = 4.0f;
                } else {
                    v2 = 2.0f * dt + oldSpeed;
                }
                this->speed = v2;
                if (oldSpeed < 0.0f && (float)(double)v2 >= 0.0f) {
                    float t9 = this->blendVel.x;
                    this->blendVel.x -= t1;
                }
            } else {
                float v3;
                if (-4.0f > oldSpeed - 2.0f * dt) {
                    v3 = -4.0f;
                } else {
                    v3 = oldSpeed - 2.0f * dt;
                }
                this->speed = v3;
                if (oldSpeed > 0.0f && (float)(double)v3 <= 0.0f) {
                    float t10 = this->blendVel.x;
                    this->blendVel.x += t1;
                }
            }
            float t11 = ((const zCommonPlayerActionPushPull *)this)->speed;
            translation = t11 * dt;
            float t12 = this->blendVel.x;
            int newCell = (int)((t12 + translation) / t1);
            if (newCell != (int)(t12 / t1)) {
                float pos;
                xEntFrame *v4;
                if (frame->mat.at.x >= -1e-05f && frame->mat.at.x <= 1e-05f) {
                    v4 = this->object->frame;
                    pos = this->object->frame->mat.pos.z;
                } else {
                    v4 = this->object->frame;
                    pos = this->object->frame->mat.pos.x;
                }
                float cellPos = t1 * (float)(int)((pos + translation) / t1);
                if (pos < 0.0f && translation > 0.0f) {
                    cellPos -= t1;
                } else if (pos > 0.0f && translation < 0.0f) {
                    cellPos += t1;
                }
                float toCell = cellPos - pos;
                unsigned char t13 = this->state;
                if (t13 && this->speed >= 0.0f) {
                    if (this->speed > 0.0f) {
                        xVec3 tmp1 = v4->mat.pos;
                        float t14 = toCell + zPushableObject::GetGridCellSize();
                        xEntFrame *t15 = this->player->frame;
                        tmp1.x = t15->mat.at.x * t14 + tmp1.x;
                        tmp1.y = t15->mat.at.y * t14 + tmp1.y;
                        tmp1.z = t15->mat.at.z * t14 + tmp1.z;
                        if (!this->object->CheckPos(tmp1)) {
                            toIdle = true;
                            translation = toCell;
                        }
                    }
                } else {
                    toIdle = true;
                    translation = toCell;
                }
            }
            frame->dpos.x = frame->mat.at.x * translation;
            frame->dpos.y = frame->mat.at.y * translation;
            frame->dpos.z = frame->mat.at.z * translation;
        }
    } else {
        gridCellSize = 0.0f;
        this->speed = gridCellSize;
        this->blendVel.x = gridCellSize;
        this->state = this->GetDesiredState();
    }
    ((zCommonPlayer *)this->player)->HandleMovement(s, dt, frame);
    if (moved) {
        float actualTranslation = xrsqrt(frame->dpos.z * frame->dpos.z + (frame->dpos.x * frame->dpos.x + frame->dpos.y * frame->dpos.y));
        float t16 = (frame->dpos.z * frame->dpos.z + (frame->dpos.x * frame->dpos.x + frame->dpos.y * frame->dpos.y)) * actualTranslation;
        float v5;
        if (this->speed > 0.0f) {
            v5 = t16;
        } else {
            v5 = -t16;
        }
        this->blendVel.x += v5;
        if (toIdle && fabsf(translation) - t16 >= -1e-05f && fabsf(translation) - t16 <= 1e-05f) {
            this->state = 0;
        }
        xEntFrame *t17 = this->object->frame;
        t17->mat.pos.x += frame->dpos.x;
        t17->mat.pos.y += frame->dpos.y;
        t17->mat.pos.z += frame->dpos.z;
        if (!this->state) {
            t17->mat.pos.x = zPushableObject::RoundToGrid(t17->mat.pos.x);
            t17->mat.pos.z = zPushableObject::RoundToGrid(t17->mat.pos.z);
        }
        this->object->model->Mat.pos = t17->mat.pos;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800B5D50, size 0x588, line 322. Compiles, but does not match the original code.
void zCommonPlayerActionPushPull::Begin() {
    this->held = 1;
    int side = -1;
    xMat4x3 *t1 = this->object->bound.mat;
    xEntFrame *t2 = this->player->frame;
    float t3 = t1->at.y;
    float t4 = t1->at.x;
    float t5 = ((const xMat4x3 *)t1)->right.y;
    float distance;
    xPlane plane;
    xVec3 upper;
    distance = ((const xMat4x3 *)t1)->right.x;
    float t6 = ((const xMat4x3 *)t1)->right.z;
    float t7 = t1->pos.y;
    float t8 = t1->at.z;
    float t9 = ((const xMat4x3 *)t1)->pos.x;
    float t10 = t3 * this->object->bound.box.box.upper.z + (t5 * this->object->bound.sph.r + t1->up.y * this->object->bound.box.box.upper.y) + t7;
    float t11 = t1->pos.z;
    float t12 = t8 * this->object->bound.box.box.upper.z + (t6 * this->object->bound.sph.r + t1->up.z * this->object->bound.box.box.upper.y) + t11;
    upper.x = t4 * this->object->bound.box.box.upper.z + (distance * this->object->bound.sph.r + t1->up.x * this->object->bound.box.box.upper.y);
    upper.y = t10;
    upper.x += t9;
    upper.z = t12;
    float t13 = t1->up.y * this->object->bound.box.box.lower.y;
    float t14 = this->object->bound.box.box.lower.x;
    float t15 = t1->up.z * this->object->bound.box.box.lower.y;
    float t16 = distance * t14 + t1->up.x * this->object->bound.box.box.lower.y;
    float t17 = this->object->bound.box.box.lower.z;
    float v1 = plane.norm.x * t17 + t16 + t9;
    distance = 1e+38f;
    xVec3 lower;
    lower.x = v1;
    lower.y = plane.norm.y * t17 + (t5 * t14 + t13) + t7;
    lower.z = plane.norm.z * t17 + (t6 * t14 + t15) + t11;
    plane.norm = t1->at;
    plane.d = t8 * upper.z + (t4 * upper.x + t3 * upper.y);
    float t18 = ((const xEntFrame *)t2)->mat.pos.y;
    float t19 = ((const xEntFrame *)t2)->mat.pos.x;
    float t20 = ((const xEntFrame *)t2)->mat.pos.z;
    float tempDist;
    if (t8 * t20 + (t4 * t19 + t3 * t18) - (t8 * upper.z + (t4 * upper.x + t3 * upper.y)) >= 0.0f) {
        side = 0;
        distance = t8 * t20 + (t4 * t19 + t3 * t18) - (t8 * upper.z + (t4 * upper.x + t3 * upper.y));
    } else {
        plane.norm.y = -plane.norm.y;
        plane.norm.x = -plane.norm.x;
        plane.norm.z = -plane.norm.z;
        tempDist = (float)plane.norm.y;
        float t21 = (float)-plane.norm.x;
        float t22 = (float)-plane.norm.z;
        plane.d = t22 * lower.z + (t21 * v1 + tempDist * lower.y);
        float tempDist_2 = t22 * t20 + (t21 * t19 + tempDist * t18) - plane.d;
        if (tempDist_2 >= 0.0f) {
            side = 1;
            distance = tempDist_2;
        }
    }
    float t23 = t1->right.z * upper.z + (t1->right.x * upper.x + t1->right.y * upper.y);
    plane.norm = t1->right;
    plane.d = t23;
    float t24 = t2->mat.pos.y;
    float t25 = t2->mat.pos.x;
    float t26 = t2->mat.pos.z;
    float t27 = t1->right.z * t26 + (t1->right.x * t25 + t1->right.y * t24);
    tempDist = t27 - t23;
    if (tempDist >= 0.0f) {
        if (tempDist < distance) {
            side = 2;
        }
    } else {
        plane.norm.y = -plane.norm.y;
        plane.norm.x = -plane.norm.x;
        plane.norm.z = -plane.norm.z;
        float t28 = (float)-plane.norm.z;
        plane.d = t28 * lower.z + ((float)plane.norm.x * lower.x + (float)plane.norm.y * lower.y);
        float tempDist_3 = t28 * t26 + ((float)plane.norm.x * t25 + (float)plane.norm.y * t24) - plane.d;
        if (tempDist_3 >= 0.0f && tempDist_3 < distance) {
            side = 3;
        }
    }
    distance = t1->pos.x;
    this->blendVel.x = distance;
    float t29 = t1->pos.y;
    this->blendVel.y = t29;
    float t30 = t1->pos.z;
    this->blendVel.z = t30;
    xVec3 norm;
    switch (side) {
    case 0: {
        xMat4x3 *t31 = this->object->bound.mat;
        float t32 = this->object->bound.box.box.upper.z;
        this->blendVel.x = t31->at.x * t32 + distance;
        this->blendVel.y = t31->at.y * t32 + this->blendVel.y;
        this->blendVel.z = t31->at.z * t32 + this->blendVel.z;
        tempDist = this->object->bound.mat->at.z;
        float t33 = -this->object->bound.mat->at.y;
        norm.x = -this->object->bound.mat->at.x;
        norm.y = t33;
        norm.z = -tempDist;
        break;
    }
    case 1: {
        xMat4x3 *t34 = this->object->bound.mat;
        float t35 = this->object->bound.box.box.lower.z;
        this->blendVel.x = t34->at.x * t35 + distance;
        this->blendVel.y = t34->at.y * t35 + this->blendVel.y;
        this->blendVel.z = t34->at.z * t35 + this->blendVel.z;
        norm = this->object->bound.mat->at;
        break;
    }
    case 2: {
        xMat4x3 *t36 = this->object->bound.mat;
        float t37 = this->object->bound.sph.r;
        this->blendVel.x = t36->right.x * t37 + distance;
        this->blendVel.y = t36->right.y * t37 + this->blendVel.y;
        this->blendVel.z = t36->right.z * t37 + this->blendVel.z;
        tempDist = this->object->bound.mat->right.z;
        float t38 = -this->object->bound.mat->right.y;
        norm.x = -this->object->bound.mat->right.x;
        norm.y = t38;
        norm.z = -tempDist;
        break;
    }
    case 3: {
        xMat4x3 *t39 = this->object->bound.mat;
        float t40 = this->object->bound.box.box.lower.x;
        this->blendVel.x = t39->right.x * t40 + distance;
        this->blendVel.y = t39->right.y * t40 + this->blendVel.y;
        this->blendVel.z = t39->right.z * t40 + this->blendVel.z;
        norm = this->object->bound.mat->right;
        break;
    }
    }
    float t41 = norm.z;
    float t42 = norm.y * -1.298f + this->blendVel.y;
    this->blendVel.x = norm.x * -1.298f + this->blendVel.x;
    distance = t41 * -1.298f + this->blendVel.z;
    this->blendVel.y = t42;
    this->blendVel.z = distance;
    xEntFrame *t43 = this->player->frame;
    this->blendVel.x -= t43->mat.pos.x;
    this->blendVel.y -= t43->mat.pos.y;
    this->blendVel.z = distance - t43->mat.pos.z;
    float timeScale = this->player->model->Anim->Single->CurrentSpeed / this->player->model->Anim->Single->State->Data->Duration;
    this->blendVel.x *= timeScale;
    this->blendVel.y *= timeScale;
    this->blendVel.z *= timeScale;
    float t44 = norm.z;
    float t45 = norm.x;
    this->targetAngle = xAngleClampFast((float)atan2(t45, t44));
    this->player->zPlayerFlags &= -9;
    this->player->zPlayerFlags |= 16;
    ((zCommonPlayer *)this->player)->uCommonPlayerFlags &= 0xffffbfff;
}
#endif

// 0x800B62E0, size 0x1C, line 421
void zCommonPlayerActionPushPull::End() {
    this->object = 0;
    *(int *)((char *)this->player + 0x1164) = *(int *)((char *)this->player + 0x1164) | 16384;
}

// 0x800B6300, size 0x24, line 427
void zCommonPlayerActionPushPull::NotifyCollision(const xVec3 &a0, const SphereCollisionResults &a1) {
    if (!a1.optr) {
        return;
    }
    if ((unsigned int)*(int *)((char *)a1.optr + 0x8) != 0x49815000) {
        return;
    }
    this->nextObject = (zPushableObject *)a1.optr;
}
