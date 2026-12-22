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
    zPlayerActionManager::AddTransitionsTo((unsigned int)t1, 0, (const char *)table, (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))"pushPullRelease01", 0, 0, 0.15f, 1000, 16, (zPlayerAction::SpecialActions)0);
    zPlayerActionManager::AddTransitionsTo((unsigned int)t1, (xAnimTable *)0x2, (const char *)table, (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))"pushPullRelease01", 0, 0, 0.15f, 1000, 16, (zPlayerAction::SpecialActions)0);
    zPlayerActionManager::AddTransitionsTo((unsigned int)t1, (xAnimTable *)0x3, (const char *)table, (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))"pushPullRelease01", 0, 0, 0.15f, 1000, 16, (zPlayerAction::SpecialActions)0);
}
#endif

// 0x800B4FF0, size 0x27C, line 71
// TODO: void zCommonPlayerActionPushPull::AddInternalTransitions(xAnimTable *)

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

// 0x800B5580, size 0x23C, line 139
// TODO: unsigned char zCommonPlayerActionPushPull::GetDesiredState()
//   locals: xVec2 controlStick; xVec3 stickDir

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
    xVec3 tmp1;
    float t1 = zPushableObject::GetGridCellSize();
    if (*(int *)((char *)this + 0x14)) {
        int t2 = *(int *)((char *)*(int *)((char *)this + 0x4) + 0x6bc);
        *(int *)((char *)this + 0x14) = ((zPlayerInput *)t2)->On((zPlayerInputNS::Action)12, false, true);
    }
    int t3 = *(int *)((char *)this + 0x4);
    unsigned int t4 = xEntGetAnimFlags((const xEnt *)t3);
    float t5 = *(float *)((char *)this + 0x28);
    bool t6 = zContextObject::MatchOrientation(frame, t5, dt);
    bool v16;
    float v17;
    bool v18;
    if (t4 & 0x10000) {
        *(float *)((char *)frame + 0xd8) = *(float *)((char *)this + 0x1c) * dt;
        *(float *)((char *)frame + 0xdc) = *(float *)((char *)this + 0x20) * dt;
        *(float *)((char *)frame + 0xe0) = *(float *)((char *)this + 0x24) * dt;
        *(unsigned char *)((char *)this + 0x18) = this->GetDesiredState();
        v16 = false;
        v17 = 0.0f;
        v18 = false;
    } else {
        bool v13;
        float v14;
        bool v15;
        if (t6) {
            bool v11;
            float v12;
            bool moved;
            if (!(t4 & 16384) && !(t4 & 32768)) {
                *(float *)((char *)this + 0x2c) = 0.0f;
                *(float *)((char *)this + 0x1c) = 0.0f;
                *(unsigned char *)((char *)this + 0x18) = this->GetDesiredState();
                v11 = false;
                v12 = 0.0f;
                moved = false;
            } else {
                unsigned char t7 = this->GetDesiredState();
                if (t7 && t7 != *(unsigned char *)((char *)this + 0x18)) {
                    *(unsigned char *)((char *)this + 0x18) = t7;
                }
                float t9 = *(float *)((char *)this + 0x2c);
                if (*(unsigned char *)((char *)this + 0x18) == 1) {
                    float t12 = 2.0f * dt + t9;
                    float v2;
                    if (4.0f < t12) {
                        v2 = 4.0f;
                    } else {
                        v2 = t12;
                    }
                    *(float *)((char *)this + 0x2c) = v2;
                    if (t9 < 0.0f && (float)(double)v2 >= 0.0f) {
                        *(float *)((char *)this + 0x1c) = *(float *)((char *)this + 0x1c) - t1;
                    }
                } else {
                    float t13 = t9 - 2.0f * dt;
                    float v3;
                    if (-4.0f > t13) {
                        v3 = -4.0f;
                    } else {
                        v3 = t13;
                    }
                    *(float *)((char *)this + 0x2c) = v3;
                    if (t9 > 0.0f && (float)(double)v3 <= 0.0f) {
                        *(float *)((char *)this + 0x1c) = *(float *)((char *)this + 0x1c) + t1;
                    }
                }
                float t14 = *(float *)((char *)this + 0x2c) * dt;
                bool v9;
                float v10;
                if ((int)((*(float *)((char *)this + 0x1c) + t14) / t1) != (int)(*(float *)((char *)this + 0x1c) / t1)) {
                    float oldSpeed;
                    int newCell;
                    if (*(float *)((char *)frame + 0x20) >= -1e-05f && *(float *)((char *)frame + 0x20) <= 1e-05f) {
                        oldSpeed = *(float *)((char *)*(int *)((char *)*(int *)((char *)this + 0xc) + 0x58) + 0x38);
                        newCell = *(int *)((char *)*(int *)((char *)this + 0xc) + 0x58);
                    } else {
                        oldSpeed = *(float *)((char *)*(int *)((char *)*(int *)((char *)this + 0xc) + 0x58) + 0x30);
                        newCell = *(int *)((char *)*(int *)((char *)this + 0xc) + 0x58);
                    }
                    float t15 = t1 * (float)(int)((oldSpeed + t14) / t1);
                    float v4;
                    if (oldSpeed < 0.0f && t14 > 0.0f) {
                        float t16 = t15 - t1;
                        v4 = t16;
                    } else {
                        float cellPos;
                        if (oldSpeed > 0.0f && t14 < 0.0f) {
                            cellPos = t15 + t1;
                        } else {
                            cellPos = t15;
                        }
                        v4 = cellPos;
                    }
                    float t18 = v4 - oldSpeed;
                    bool v7;
                    float v8;
                    if (t7 && *(float *)((char *)this + 0x2c) >= 0.0f) {
                        bool v5;
                        float v6;
                        if (*(float *)((char *)this + 0x2c) > 0.0f) {
                            int t19 = *(int *)((char *)newCell + 0x30);
                            *(int *)((char *)&tmp1 + 0x4) = *(int *)((char *)newCell + 0x34);
                            *((int *)&tmp1) = t19;
                            *(int *)((char *)&tmp1 + 0x8) = *(int *)((char *)newCell + 0x38);
                            float t20 = t18 + zPushableObject::GetGridCellSize();
                            int t21 = *(int *)((char *)*(int *)((char *)this + 0x4) + 0x58);
                            float t22 = tmp1.y;
                            float t23 = tmp1.z;
                            tmp1.x = *(float *)((char *)t21 + 0x20) * t20 + tmp1.x;
                            tmp1.y = *(float *)((char *)t21 + 0x24) * t20 + t22;
                            tmp1.z = *(float *)((char *)t21 + 0x28) * t20 + t23;
                            int t24 = *(int *)((char *)this + 0xc);
                            bool toIdle;
                            float translation;
                            if (!((zPushableObject *)t24)->CheckPos(tmp1)) {
                                toIdle = true;
                                translation = t18;
                            } else {
                                toIdle = false;
                                translation = t14;
                            }
                            v5 = toIdle;
                            v6 = translation;
                        } else {
                            v5 = false;
                            v6 = t14;
                        }
                        v7 = v5;
                        v8 = v6;
                    } else {
                        v7 = true;
                        v8 = t18;
                    }
                    v9 = v7;
                    v10 = v8;
                } else {
                    v9 = false;
                    v10 = t14;
                }
                float t25 = *(float *)((char *)frame + 0x24) * v10;
                float t26 = *(float *)((char *)frame + 0x28) * v10;
                *(float *)((char *)frame + 0xd8) = *(float *)((char *)frame + 0x20) * v10;
                *(float *)((char *)frame + 0xdc) = t25;
                *(float *)((char *)frame + 0xe0) = t26;
                v11 = v9;
                v12 = v10;
                moved = true;
            }
            v13 = v11;
            v14 = v12;
            v15 = moved;
        } else {
            *(float *)((char *)this + 0x2c) = 0.0f;
            *(float *)((char *)this + 0x1c) = 0.0f;
            *(unsigned char *)((char *)this + 0x18) = this->GetDesiredState();
            v13 = false;
            v14 = 0.0f;
            v15 = false;
        }
        v16 = v13;
        v17 = v14;
        v18 = v15;
    }
    ((zCommonPlayer *)*(int *)((char *)this + 0x4))->HandleMovement(s, dt, frame);
    if (v18) {
        float t27 = *(float *)((char *)frame + 0xe0) * *(float *)((char *)frame + 0xe0) + (*(float *)((char *)frame + 0xd8) * *(float *)((char *)frame + 0xd8) + *(float *)((char *)frame + 0xdc) * *(float *)((char *)frame + 0xdc));
        float t28 = t27 * xrsqrt(t27);
        float v19;
        if (*(float *)((char *)this + 0x2c) > 0.0f) {
            v19 = t28;
        } else {
            v19 = -t28;
        }
        *(float *)((char *)this + 0x1c) = *(float *)((char *)this + 0x1c) + v19;
        if (v16 && fabsf(v17) - t28 >= -1e-05f && fabsf(v17) - t28 <= 1e-05f) {
            *(unsigned char *)((char *)this + 0x18) = 0;
        }
        int t29 = *(int *)((char *)*(int *)((char *)this + 0xc) + 0x58);
        *(float *)((char *)t29 + 0x30) = *(float *)((char *)t29 + 0x30) + *(float *)((char *)frame + 0xd8);
        *(float *)((char *)t29 + 0x34) = *(float *)((char *)t29 + 0x34) + *(float *)((char *)frame + 0xdc);
        *(float *)((char *)t29 + 0x38) = *(float *)((char *)t29 + 0x38) + *(float *)((char *)frame + 0xe0);
        if (!*(unsigned char *)((char *)this + 0x18)) {
            float t30 = *(float *)((char *)t29 + 0x30);
            *(float *)((char *)t29 + 0x30) = zPushableObject::RoundToGrid(t30);
            float t31 = *(float *)((char *)t29 + 0x38);
            *(float *)((char *)t29 + 0x38) = zPushableObject::RoundToGrid(t31);
        }
        int t32 = *(int *)((char *)*(int *)((char *)this + 0xc) + 0x3c);
        *(float *)((char *)t32 + 0x50) = *(float *)((char *)t29 + 0x30);
        *(float *)((char *)t32 + 0x54) = *(float *)((char *)t29 + 0x34);
        *(float *)((char *)t32 + 0x58) = *(float *)((char *)t29 + 0x38);
    }
}
#endif

#ifdef NON_MATCHING
// 0x800B5D50, size 0x588, line 322. Compiles, but does not match the original code.
void zCommonPlayerActionPushPull::Begin() {
    xVec3 norm;
    xVec3 lower;
    xVec3 upper;
    xPlane plane;
    *(int *)((char *)this + 0x14) = 1;
    int t1 = *(int *)((char *)this + 0xc);
    int t2 = *(int *)((char *)t1 + 0x84);
    float t3 = *(float *)((char *)t2 + 0x24);
    float t4 = *(float *)((char *)t2 + 0x20);
    float t5 = *(float *)((char *)t2 + 0x4);
    float t6 = *(float *)((char *)t2 + 0x14) * *(float *)((char *)t1 + 0x7c);
    float t7 = *(float *)((char *)t1 + 0x78);
    float t8 = *(float *)((char *)t2 + 0x8);
    float t9 = *(float *)((char *)t2 + 0x34);
    float t10 = t4 * *(float *)((char *)t1 + 0x74) + (*(float *)t2 * *(float *)((char *)t1 + 0x6c) + *(float *)((char *)t2 + 0x10) * *(float *)((char *)t1 + 0x70));
    float t13 = *(float *)((char *)t2 + 0x28);
    float t14 = *(float *)((char *)t2 + 0x30);
    float t15 = t3 * *(float *)((char *)t1 + 0x74) + (t5 * *(float *)((char *)t1 + 0x6c) + *(float *)((char *)t2 + 0x14) * *(float *)((char *)t1 + 0x70)) + t9;
    int t16 = *(int *)((char *)*(int *)((char *)this + 0x4) + 0x58);
    float t17 = *(float *)((char *)t2 + 0x18) * *(float *)((char *)t1 + 0x7c);
    float t18 = *(float *)((char *)t2 + 0x38);
    float t19 = *(float *)((char *)t16 + 0x34);
    float t20 = *(float *)t2 * t7 + *(float *)((char *)t2 + 0x10) * *(float *)((char *)t1 + 0x7c);
    float t21 = *(float *)((char *)t16 + 0x30);
    float t22 = t13 * *(float *)((char *)t1 + 0x74) + (t8 * *(float *)((char *)t1 + 0x6c) + *(float *)((char *)t2 + 0x18) * *(float *)((char *)t1 + 0x70)) + t18;
    float t23 = *(float *)((char *)t16 + 0x38);
    float t24 = t3 * t19;
    upper.x = t10;
    float t25 = t10 + t14;
    upper.y = t15;
    float t26 = t3 * t15;
    float t27 = t4 * t21 + t24;
    upper.x = t25;
    float t28 = t8 * t7 + t17;
    float t29 = t4 * t25 + t26;
    upper.z = t22;
    float t30 = t5 * t7 + t6;
    float t31 = t13 * t23 + t27;
    plane.norm.x = t4;
    float t32 = t13 * t22 + t29;
    float t33 = *(float *)((char *)t1 + 0x80);
    plane.norm.y = t3;
    float t34 = t4 * t33 + t20;
    float t35 = t3 * t33 + t30;
    plane.norm.z = t13;
    float t36 = t31 - t32;
    float t37 = t34 + t14;
    float t38 = t13 * t33 + t28 + t18;
    float t39 = t35 + t9;
    lower.x = t37;
    lower.y = t39;
    lower.z = t38;
    plane.d = t32;
    float v1;
    int v2;
    if (t36 >= 0.0f) {
        v1 = t36;
        v2 = 0;
    } else {
        float t40 = -t3;
        float t41 = -t4;
        float t42 = -t13;
        plane.norm.y = t40;
        float t43 = (float)t40;
        float t44 = (float)t41;
        plane.norm.x = t41;
        float t45 = (float)t42;
        float t46 = t43 * t39;
        plane.norm.z = t42;
        float t47 = t45 * t38 + (t44 * t37 + t46);
        float t48 = t45 * t23 + (t44 * t21 + t43 * t19);
        plane.d = t47;
        float t49 = t48 - t47;
        float distance;
        int side;
        if (t49 >= 0.0f) {
            distance = t49;
            side = 1;
        } else {
            distance = 1e+38f;
            side = -1;
        }
        v1 = distance;
        v2 = side;
    }
    float t50 = *(float *)((char *)t2 + 0x4);
    float t51 = *(float *)((char *)t16 + 0x34);
    float t52 = *(float *)t2;
    float t53 = *(float *)((char *)t16 + 0x30);
    float t54 = *(float *)((char *)t2 + 0x8);
    float t55 = *(float *)((char *)t16 + 0x38);
    float t56 = t54 * upper.z + (t52 * upper.x + t50 * upper.y);
    float t57 = t54 * t55 + (t52 * t53 + t50 * t51);
    plane.norm.x = t52;
    plane.norm.y = t50;
    float t58 = t57 - t56;
    plane.norm.z = t54;
    plane.d = t56;
    int v5;
    if (t58 >= 0.0f) {
        int v3;
        if (t58 < v1) {
            v3 = 2;
        } else {
            v3 = v2;
        }
        v5 = v3;
    } else {
        float t59 = -t50;
        float t60 = lower.y;
        float t61 = -t52;
        float t62 = lower.x;
        float t63 = -t54;
        plane.norm.y = t59;
        float t64 = (float)t59;
        plane.norm.x = t61;
        float t65 = (float)t61;
        float t66 = lower.z;
        float t67 = (float)t63;
        plane.norm.z = t63;
        float t68 = t67 * t66 + (t65 * t62 + t64 * t60);
        float t69 = t67 * t55 + (t65 * t53 + t64 * t51);
        plane.d = t68;
        float t70 = t69 - t68;
        int v4;
        if (t70 >= 0.0f && t70 < v1) {
            v4 = 3;
        } else {
            v4 = v2;
        }
        v5 = v4;
    }
    float t71 = *(float *)((char *)t2 + 0x30);
    *(float *)((char *)this + 0x1c) = t71;
    float t72 = *(float *)((char *)t2 + 0x34);
    *(float *)((char *)this + 0x20) = t72;
    float t73 = *(float *)((char *)t2 + 0x38);
    *(float *)((char *)this + 0x24) = t73;
    switch (v5) {
    case 0: {
        int t74 = *(int *)((char *)t1 + 0x84);
        float t75 = *(float *)((char *)t1 + 0x74);
        *(float *)((char *)this + 0x1c) = *(float *)((char *)t74 + 0x20) * t75 + t71;
        *(float *)((char *)this + 0x20) = *(float *)((char *)t74 + 0x24) * t75 + t72;
        *(float *)((char *)this + 0x24) = *(float *)((char *)t74 + 0x28) * t75 + t73;
        float t76 = -(*(float *)((char *)*(int *)((char *)t1 + 0x84) + 0x24));
        float t77 = -(*(float *)((char *)*(int *)((char *)t1 + 0x84) + 0x28));
        norm.x = -(*(float *)((char *)*(int *)((char *)t1 + 0x84) + 0x20));
        norm.y = t76;
        norm.z = t77;
        break;
    }
    case 1: {
        int t78 = *(int *)((char *)t1 + 0x84);
        float t79 = *(float *)((char *)t1 + 0x80);
        *(float *)((char *)this + 0x1c) = *(float *)((char *)t78 + 0x20) * t79 + t71;
        *(float *)((char *)this + 0x20) = *(float *)((char *)t78 + 0x24) * t79 + t72;
        *(float *)((char *)this + 0x24) = *(float *)((char *)t78 + 0x28) * t79 + t73;
        float t80 = *(float *)((char *)*(int *)((char *)t1 + 0x84) + 0x24);
        float t81 = *(float *)((char *)*(int *)((char *)t1 + 0x84) + 0x28);
        norm.x = *(float *)((char *)*(int *)((char *)t1 + 0x84) + 0x20);
        norm.y = t80;
        norm.z = t81;
        break;
    }
    case 2: {
        int t82 = *(int *)((char *)t1 + 0x84);
        float t83 = *(float *)((char *)t1 + 0x6c);
        *(float *)((char *)this + 0x1c) = *(float *)t82 * t83 + t71;
        *(float *)((char *)this + 0x20) = *(float *)((char *)t82 + 0x4) * t83 + t72;
        *(float *)((char *)this + 0x24) = *(float *)((char *)t82 + 0x8) * t83 + t73;
        float t84 = -(*(float *)((char *)*(int *)((char *)t1 + 0x84) + 0x4));
        float t85 = -(*(float *)((char *)*(int *)((char *)t1 + 0x84) + 0x8));
        norm.x = -(*(float *)*(int *)((char *)t1 + 0x84));
        norm.y = t84;
        norm.z = t85;
        break;
    }
    case 3: {
        int t86 = *(int *)((char *)t1 + 0x84);
        float t87 = *(float *)((char *)t1 + 0x78);
        *(float *)((char *)this + 0x1c) = *(float *)t86 * t87 + t71;
        *(float *)((char *)this + 0x20) = *(float *)((char *)t86 + 0x4) * t87 + t72;
        *(float *)((char *)this + 0x24) = *(float *)((char *)t86 + 0x8) * t87 + t73;
        float t88 = *(float *)((char *)*(int *)((char *)t1 + 0x84) + 0x4);
        float t89 = *(float *)((char *)*(int *)((char *)t1 + 0x84) + 0x8);
        norm.x = *(float *)*(int *)((char *)t1 + 0x84);
        norm.y = t88;
        norm.z = t89;
        break;
    }
    }
    float t90 = norm.x * -1.298f + *(float *)((char *)this + 0x1c);
    float t91 = norm.z;
    float t92 = norm.y * -1.298f + *(float *)((char *)this + 0x20);
    float t93 = *(float *)((char *)this + 0x24);
    *(float *)((char *)this + 0x1c) = t90;
    float t94 = t91 * -1.298f + t93;
    int t95 = *(int *)((char *)this + 0x4);
    *(float *)((char *)this + 0x20) = t92;
    float t96 = norm.z;
    *(float *)((char *)this + 0x24) = t94;
    float t97 = norm.x;
    int t98 = *(int *)((char *)t95 + 0x58);
    float t99 = t90 - *(float *)((char *)t98 + 0x30);
    *(float *)((char *)this + 0x1c) = t99;
    float t100 = t92 - *(float *)((char *)t98 + 0x34);
    *(float *)((char *)this + 0x20) = t100;
    float t101 = t94 - *(float *)((char *)t98 + 0x38);
    *(float *)((char *)this + 0x24) = t101;
    float t102 = *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t95 + 0x3c) + 0x8) + 0x8) + 0xc) / *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t95 + 0x3c) + 0x8) + 0x8) + 0x4) + 0x20) + 0x10);
    float t103 = t100 * t102;
    float t104 = t101 * t102;
    *(float *)((char *)this + 0x1c) = t99 * t102;
    *(float *)((char *)this + 0x20) = t103;
    *(float *)((char *)this + 0x24) = t104;
    float t105 = (float)atan2(t97, t96);
    *(float *)((char *)this + 0x28) = xAngleClampFast(t105);
    *(int *)((char *)*(int *)((char *)this + 0x4) + 0x654) = *(int *)((char *)*(int *)((char *)this + 0x4) + 0x654) & -9;
    *(int *)((char *)*(int *)((char *)this + 0x4) + 0x654) = *(int *)((char *)*(int *)((char *)this + 0x4) + 0x654) | 16;
    *(int *)((char *)*(int *)((char *)this + 0x4) + 0x1164) = *(int *)((char *)*(int *)((char *)this + 0x4) + 0x1164) & 0xffffbfff;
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
