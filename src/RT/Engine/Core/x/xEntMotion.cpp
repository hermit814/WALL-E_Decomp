// 0x80039370, size 0x1A4, line 74
// TODO: void xEntMotionInit(xEntMotion *, xEnt *, xEntMotionAsset *)
//   locals: xEntMotionMechData *mkasst

// 0x80039520, size 0x364, line 191
// TODO: void xEntMotionSetup(xEntMotion *, xScene *)
//   locals: Sext::Curve *pCurve; xEntMechData *mech

// 0x80039890, size 0x238, line 286
// TODO: void xEntMotionSetSldData(xEntMotion *)
//   locals: xEnt *ownr; xEntMotionMechData *mkasst; xEntMechData *mech; float scale; float model_scale; float asset_scale

// 0x80039AD0, size 0x3A0, line 342
// TODO: void xEntMotionReset(xEntMotion *, xScene *)
//   locals: xVec3 startPosition; float drot; xEntMechData *mech; xEntMotionMechData *mkasst; xEnt *ownr

// 0x80039E70, size 0x2C, line 471
void xEntMotionReallyReset(xEntMotion *a0, xScene *a1) {
    unsigned char t1 = a0->type;
    a0->our_rotation.x = 0.0f;
    a0->our_rotation.y = 0.0f;
    a0->our_rotation.z = 0.0f;
    if (t1 != 2) {
        return;
    }
    a0->mech.num_iterations = 0;
}

#ifdef NON_MATCHING
// 0x80039EA0, size 0xA0, line 481. Compiles, but does not match the original code.
void xEntMotionMove(xEntMotion *a0, xScene *a1, float a2, xEntFrame *a3) {
    if (!(a0->ent_motion_flags & 4)) {
        unsigned char t1 = a0->type;
        if (t1 == 1) {
            xEntMPMove(a0, a1, a2, a3);
        } else {
            if (!t1) {
                xEntSplineMove(a0, a1, a2, a3);
            } else {
                if (t1 == 2) {
                    xEntMechMove(a0, a1, a2, a3);
                } else {
                    if ((unsigned char)(t1 + 253) > 2) {
                        a3->mode = 0;
                    }
                }
            }
        }
        a0->t = a0->t + a2;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80039F40, size 0x144, line 518. Compiles, but does not match the original code.
void xEntMPGetNext(xEntMotion *a0, xMovePoint *a1, xScene *a2) {
    xVec3 tempdir;
    xMat3x3 mat;
    a0->mp.spl = 0;
    a0->mp.curdist = 0.0f;
    xMovePoint *t1 = a0->mp.src;
    xMovePoint *t2 = a0->mp.dest;
    xMovePoint *t3 = a0->mp.src;
    a0->spl.orient_blend_v = t1->GetRandomChildren((xMovePoint **)&a0->spl.u, 0, &tempdir);
    if (t2 == t3) {
        a0->ent_motion_flags = a0->ent_motion_flags | 4;
    } else {
        if (!t2) {
            a0->ent_motion_flags = a0->ent_motion_flags | 4;
        } else {
            if (a0->asset->ent_motion_flags & 1) {
                xQuatFromMat((xQuat *)&a0->spl.current_orient.v.y, &a0->owner->model->Mat);
                float t4 = tempdir.y;
                float t5 = tempdir.z;
                float t6 = -t4;
                float t7 = -t5;
                tempdir.x = -tempdir.x;
                tempdir.y = t6;
                tempdir.z = t7;
                xMat3x3LookVec(&mat, &tempdir);
                xQuatFromMat(&a0->mp.bquat, &mat);
            }
            xMovePoint *t8 = a0->mp.dest;
            if (t8->spl) {
                a0->mp.spl = t8->spl;
                xMovePoint *v1 = t8;
                while (a0->mp.dest->bezIndex) {
                    xMovePoint **t9 = v1->children;
                    a0->mp.dest = *t9;
                    v1 = (xMovePoint *)t9;
                }
                a0->spl.orient_blend_v = a0->mp.spl->arcLength[a0->mp.spl->N * a0->mp.spl->arcSample - 1];
            }
        }
    }
}
#endif

// 0x8003A090, size 0xC04, line 583
// TODO: void xEntMPMove(xEntMotion *, xScene *, float, xEntFrame *)
//   locals: xEntMPData *mp; float newdist; float qdot; xVec3 tgt; xVec3 direction; xVec3 bank; xQuat quat; xQuat qold; xMa
//           t3x3 tmpmat; xVec3 scale; xMovePoint *prev; float u; xVec3 gravity

// 0x8003ACA0, size 0x8EC, line 800
// TODO: void xEntSplineMove(xEntMotion *, xScene *, float, xEntFrame *)
//   locals: xEntSplineData *spline_data; bool still_on_spline; xVec3 target_position; xQuat target_orient; xMat3x3 mat; xV
//           ec3 dir; xVec3 scale

// 0x8003B590, size 0x3E0, line 902
// TODO: void xEntMechMove(xEntMotion *, xScene *, float, xEntFrame *)
//   locals: xEntMechData *mech; xEntMotionMechData *mkasst; unsigned int last

#ifdef NON_MATCHING
// 0x8003B970, size 0x44C, line 1114. Compiles, but does not match the original code.
unsigned int xEntScale(xEntMotion *a0, xScene *a1, float a2, xEntFrame *a3) {
    xModelInstance *t1 = a0->owner->model;
    if (!t1) {
        return 0;
    } else {
        xEntMotionAsset *t2 = a0->asset;
        float t3 = (a0->tmr + a2) / t2->mech.scale_duration;
        unsigned int last;
        float u;
        if (t3 > 1.0f) {
            last = 1;
            u = 1.0f;
        } else {
            last = 0;
            u = t3;
        }
        float scale;
        if (a0->mech.state == 8) {
            scale = t2->mech.scale_amount * u + (1.0f - u);
        } else {
            scale = t2->mech.scale_amount * (1.0f - u) + u;
        }
        float t5 = a0->mech.current_scale;
        float t6 = scale / t5;
        a0->mech.current_scale = scale;
        if (t2->mech.scale_axis) {
            if (t2->mech.scale_axis != 1) {
                if (t2->mech.scale_axis != 2) {
                    if (t2->mech.scale_axis != 3) {
                        if (t2->mech.scale_axis != 4) {
                            if (t2->mech.scale_axis != 5) {
                                if (t2->mech.scale_axis == 6) {
                                    t1->Mat.right.x = t1->Mat.right.x * t6;
                                    t1->Mat.right.y = t1->Mat.right.y * t6;
                                    t1->Mat.right.z = t1->Mat.right.z * t6;
                                    t1->Mat.up.x = t1->Mat.up.x * t6;
                                    t1->Mat.up.y = t1->Mat.up.y * t6;
                                    t1->Mat.up.z = t1->Mat.up.z * t6;
                                    t1->Mat.at.x = t1->Mat.at.x * t6;
                                    t1->Mat.at.y = t1->Mat.at.y * t6;
                                    t1->Mat.at.z = t1->Mat.at.z * t6;
                                    float t7 = a3->mat.right.y;
                                    float t8 = a3->mat.right.z;
                                    float t9 = t7 * t6;
                                    float t10 = a3->mat.up.x;
                                    float t11 = t8 * t6;
                                    float t12 = a3->mat.up.y;
                                    float t13 = t10 * t6;
                                    float t14 = a3->mat.up.z;
                                    float t15 = t12 * t6;
                                    float t16 = a3->mat.at.x;
                                    float t17 = a3->mat.at.y;
                                    float t18 = t14 * t6;
                                    float t19 = t16 * t6;
                                    float t20 = a3->mat.at.z;
                                    float t21 = t17 * t6;
                                    a3->mat.right.x = a3->mat.right.x * t6;
                                    float t22 = t20 * t6;
                                    a3->mat.right.y = t9;
                                    a3->mat.right.z = t11;
                                    a3->mat.up.x = t13;
                                    a3->mat.up.y = t15;
                                    a3->mat.up.z = t18;
                                    a3->mat.at.x = t19;
                                    a3->mat.at.y = t21;
                                    a3->mat.at.z = t22;
                                }
                            } else {
                                t1->Mat.up.x = t1->Mat.up.x * t6;
                                t1->Mat.up.y = t1->Mat.up.y * t6;
                                t1->Mat.up.z = t1->Mat.up.z * t6;
                                t1->Mat.at.x = t1->Mat.at.x * t6;
                                t1->Mat.at.y = t1->Mat.at.y * t6;
                                t1->Mat.at.z = t1->Mat.at.z * t6;
                                float t23 = a3->mat.up.y;
                                float t24 = a3->mat.up.z;
                                float t25 = t23 * t6;
                                float t26 = a3->mat.at.x;
                                float t27 = t24 * t6;
                                float t28 = a3->mat.at.y;
                                float t29 = t26 * t6;
                                float t30 = a3->mat.at.z;
                                float t31 = t28 * t6;
                                a3->mat.up.x = a3->mat.up.x * t6;
                                float t32 = t30 * t6;
                                a3->mat.up.y = t25;
                                a3->mat.up.z = t27;
                                a3->mat.at.x = t29;
                                a3->mat.at.y = t31;
                                a3->mat.at.z = t32;
                            }
                        } else {
                            t1->Mat.right.x = t1->Mat.right.x * t6;
                            t1->Mat.right.y = t1->Mat.right.y * t6;
                            t1->Mat.right.z = t1->Mat.right.z * t6;
                            t1->Mat.at.x = t1->Mat.at.x * t6;
                            t1->Mat.at.y = t1->Mat.at.y * t6;
                            t1->Mat.at.z = t1->Mat.at.z * t6;
                            float t33 = a3->mat.right.y;
                            float t34 = a3->mat.right.z;
                            float t35 = t33 * t6;
                            float t36 = a3->mat.at.x;
                            float t37 = t34 * t6;
                            float t38 = a3->mat.at.y;
                            float t39 = t36 * t6;
                            float t40 = a3->mat.at.z;
                            float t41 = t38 * t6;
                            a3->mat.right.x = a3->mat.right.x * t6;
                            float t42 = t40 * t6;
                            a3->mat.right.y = t35;
                            a3->mat.right.z = t37;
                            a3->mat.at.x = t39;
                            a3->mat.at.y = t41;
                            a3->mat.at.z = t42;
                        }
                    } else {
                        t1->Mat.right.x = t1->Mat.right.x * t6;
                        t1->Mat.right.y = t1->Mat.right.y * t6;
                        t1->Mat.right.z = t1->Mat.right.z * t6;
                        t1->Mat.up.x = t1->Mat.up.x * t6;
                        t1->Mat.up.y = t1->Mat.up.y * t6;
                        t1->Mat.up.z = t1->Mat.up.z * t6;
                        float t43 = a3->mat.right.y;
                        float t44 = a3->mat.right.z;
                        float t45 = t43 * t6;
                        float t46 = a3->mat.up.x;
                        float t47 = t44 * t6;
                        float t48 = a3->mat.up.y;
                        float t49 = t46 * t6;
                        float t50 = a3->mat.up.z;
                        float t51 = t48 * t6;
                        a3->mat.right.x = a3->mat.right.x * t6;
                        float t52 = t50 * t6;
                        a3->mat.right.y = t45;
                        a3->mat.right.z = t47;
                        a3->mat.up.x = t49;
                        a3->mat.up.y = t51;
                        a3->mat.up.z = t52;
                    }
                } else {
                    t1->Mat.at.x = t1->Mat.at.x * t6;
                    t1->Mat.at.y = t1->Mat.at.y * t6;
                    t1->Mat.at.z = t1->Mat.at.z * t6;
                    float t53 = a3->mat.at.y;
                    float t54 = a3->mat.at.z;
                    float t55 = t53 * t6;
                    float t56 = t54 * t6;
                    a3->mat.at.x = a3->mat.at.x * t6;
                    a3->mat.at.y = t55;
                    a3->mat.at.z = t56;
                }
            } else {
                t1->Mat.up.x = t1->Mat.up.x * t6;
                t1->Mat.up.y = t1->Mat.up.y * t6;
                t1->Mat.up.z = t1->Mat.up.z * t6;
                float t57 = a3->mat.up.y;
                float t58 = a3->mat.up.z;
                float t59 = t57 * t6;
                float t60 = t58 * t6;
                a3->mat.up.x = a3->mat.up.x * t6;
                a3->mat.up.y = t59;
                a3->mat.up.z = t60;
            }
        } else {
            t1->Mat.right.x = t1->Mat.right.x * t6;
            t1->Mat.right.y = t1->Mat.right.y * t6;
            t1->Mat.right.z = t1->Mat.right.z * t6;
            float t61 = a3->mat.right.y;
            float t62 = a3->mat.right.z;
            float t63 = t61 * t6;
            float t64 = t62 * t6;
            a3->mat.right.x = a3->mat.right.x * t6;
            a3->mat.right.y = t63;
            a3->mat.right.z = t64;
        }
        return last;
    }
}
#endif

// 0x8003BDC0, size 0x55C, line 1197
// TODO: unsigned int xEntSldMove(xEntMotion *, xScene *, float, xEntFrame *)
//   locals: xEntMechData *mech; xEntMotionMechData *mkasst; unsigned int last; float speed; float tmradj; float rem; xVec3
//            tmpSldAxis

// 0x8003C320, size 0x438, line 1378
// TODO: unsigned int xEntRotMove(xEntMotion *, xScene *, float, xEntFrame *)
//   locals: xEntMechData *mech; xEntMotionMechData *mkasst; unsigned int last; float tmpRot; float tmradj; float rem; xMat
//           3x3 rotMat; xVec3 tmpRotAxis; xEnt *ownr; float drot; float speed; xEntAsset *easst

#ifdef NON_MATCHING
// 0x8003C760, size 0xF0, line 1508. Compiles, but does not match the original code.
void xEntMechForward(xEntMotion *a0) {
    int t1 = a0->mech.state;
    xEntMotionAsset *t2 = a0->asset;
    a0->ent_motion_flags = a0->ent_motion_flags & 65531;
    if (t1 != 3) {
        if (t1 != 4) {
            if (t1 != 7) {
                return;
            } else {
                float t3 = a0->mech.sliding_speed;
                float t4 = a0->mech.rotation_speed;
                float t5 = -t3;
                float t6 = -t4;
                a0->tmr = 0.0f;
                a0->mech.sliding_speed = t5;
                a0->mech.rotation_speed = t6;
                if (t2->mech.type && t2->mech.type != 2 && t2->mech.type != 4) {
                    a0->mech.state = 1;
                    return;
                } else {
                    a0->mech.state = 0;
                    return;
                }
            }
        } else {
            float t7 = a0->mech.rotation_speed;
            float t8 = a0->tmr;
            float t9 = -t7;
            a0->mech.sliding_speed = -a0->mech.sliding_speed;
            a0->mech.rotation_speed = t9;
            float t10 = t2->mech.rot_tm;
            float t11 = t10 - t8;
            a0->mech.state = 1;
            a0->tmr = t11;
            return;
        }
    } else {
        float t12 = a0->mech.rotation_speed;
        float t13 = a0->tmr;
        float t14 = -t12;
        a0->mech.sliding_speed = -a0->mech.sliding_speed;
        a0->mech.rotation_speed = t14;
        float t15 = t2->spl.lean_modifier;
        float t16 = t15 - t13;
        a0->mech.state = 0;
        a0->tmr = t16;
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8003C850, size 0x148, line 1587. Compiles, but does not match the original code.
void xEntMechReverse(xEntMotion *a0) {
    int t1 = a0->mech.state;
    xEntMotionAsset *t2 = a0->asset;
    a0->ent_motion_flags = a0->ent_motion_flags & 65531;
    if (t1) {
        if (t1 != 1) {
            if (t1 != 8) {
                if (t1 != 6) {
                    return;
                } else {
                    float t3 = a0->mech.sliding_speed;
                    float t4 = a0->mech.rotation_speed;
                    float t5 = -t3;
                    float t6 = -t4;
                    a0->tmr = 0.0f;
                    a0->mech.sliding_speed = t5;
                    a0->mech.rotation_speed = t6;
                    if (t2->mech.type && t2->mech.type != 2 && t2->mech.type != 4) {
                        if ((unsigned char)(t2->mech.type + 251) <= 1) {
                            a0->mech.state = 9;
                            return;
                        } else {
                            a0->mech.state = 4;
                            return;
                        }
                    } else {
                        a0->mech.state = 3;
                        return;
                    }
                }
            } else {
                float t7 = a0->mech.sliding_speed;
                float t8 = a0->tmr;
                float t9 = -t7;
                a0->mech.scale_speed = -a0->mech.scale_speed;
                a0->mech.sliding_speed = t9;
                float t10 = t2->mech.scale_duration;
                float t11 = t10 - t8;
                a0->mech.state = 9;
                a0->tmr = t11;
                return;
            }
        } else {
            float t12 = a0->mech.rotation_speed;
            float t13 = a0->tmr;
            float t14 = -t12;
            a0->mech.sliding_speed = -a0->mech.sliding_speed;
            a0->mech.rotation_speed = t14;
            float t15 = t2->mech.rot_tm;
            float t16 = t15 - t13;
            a0->mech.state = 4;
            a0->tmr = t16;
            return;
        }
    } else {
        float t17 = a0->mech.rotation_speed;
        float t18 = a0->tmr;
        float t19 = -t17;
        a0->mech.sliding_speed = -a0->mech.sliding_speed;
        a0->mech.rotation_speed = t19;
        float t20 = t2->spl.lean_modifier;
        float t21 = t20 - t18;
        a0->mech.state = 3;
        a0->tmr = t21;
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8003C9A0, size 0x1E4, line 1685. Compiles, but does not match the original code.
void xEntMotionTranslate(xEntMotion *a0, const xVec3 *a1, xMat4x3 *a2) {
    if (a2) {
        if (a0->type != 2) {
            return;
        }
        float t1 = a0->mp.aquat.s;
        float t2 = a2->up.y;
        float t3 = a2->up.z;
        float t4 = t2 * t1;
        float t5 = t3 * t1;
        float t6 = a0->spl.current_orient.s;
        float t7 = a2->right.y;
        float t8 = a2->right.z;
        float t9 = t7 * t6 + t4;
        float t10 = t8 * t6 + t5;
        float t11 = a0->mp.bquat.v.x;
        float t12 = a2->at.y;
        float t13 = a2->at.z;
        float t14 = a2->at.x * t11 + (a2->right.x * t6 + a2->up.x * t1);
        float t15 = t12 * t11 + t9;
        float t16 = a0->mp.bquat.v.z;
        float t17 = t13 * t11 + t10;
        a0->spl.current_orient.s = t14;
        float t18 = a0->mp.bquat.v.y;
        a0->mp.aquat.s = t15;
        float t19 = a0->mp.bquat.s;
        a0->mp.bquat.v.x = t17;
        float t20 = a0->mech.direction.y;
        float t21 = a0->mech.direction.x;
        float t22 = a0->mech.direction.z;
        a0->spl.current_orient.s = t14 + a2->pos.x;
        a0->mp.aquat.s = t15 + a2->pos.y;
        a0->mp.bquat.v.x = t17 + a2->pos.z;
        float t23 = a2->up.y;
        float t24 = a2->up.z;
        float t25 = t23 * t16;
        float t26 = a2->right.y;
        float t27 = t24 * t16;
        float t28 = a2->right.z;
        float t29 = t26 * t18 + t25;
        float t30 = t28 * t18 + t27;
        float t31 = a2->at.y;
        float t32 = a2->at.x * t19 + (a2->right.x * t18 + a2->up.x * t16);
        float t33 = a2->at.z;
        float t34 = t31 * t19 + t29;
        float t35 = t33 * t19 + t30;
        a0->mp.bquat.v.y = t32;
        a0->mp.bquat.v.z = t34;
        a0->mp.bquat.s = t35;
        a0->mp.bquat.v.y = t32 + a2->pos.x;
        a0->mp.bquat.v.z = t34 + a2->pos.y;
        a0->mp.bquat.s = t35 + a2->pos.z;
        float t36 = a2->up.y;
        float t37 = a2->up.z;
        float t38 = t36 * t20;
        float t39 = a2->right.y;
        float t40 = t37 * t20;
        float t41 = a2->right.z;
        float t42 = t39 * t21 + t38;
        float t43 = t41 * t21 + t40;
        float t44 = a2->at.y;
        float t45 = a2->at.z;
        float t46 = t44 * t22 + t42;
        float t47 = t45 * t22 + t43;
        a0->mech.direction.x = a2->at.x * t22 + (a2->right.x * t21 + a2->up.x * t20);
        a0->mech.direction.y = t46;
        a0->mech.direction.z = t47;
        return;
    } else {
        if (a0->type != 2) {
            return;
        }
        float t48 = a1->x;
        float t49 = a0->mp.bquat.v.y;
        float t50 = a0->mp.aquat.s;
        float t51 = t49 + t48;
        float t52 = a1->y;
        float t53 = a0->mp.bquat.v.z;
        float t54 = t50 + t52;
        float t55 = t53 + t52;
        float t56 = a0->mp.bquat.v.x;
        float t57 = a1->z;
        float t58 = a0->mp.bquat.s;
        float t59 = t56 + t57;
        a0->spl.current_orient.s = a0->spl.current_orient.s + t48;
        float t60 = t58 + t57;
        a0->mp.aquat.s = t54;
        a0->mp.bquat.v.x = t59;
        a0->mp.bquat.v.y = t51;
        a0->mp.bquat.v.z = t55;
        a0->mp.bquat.s = t60;
        return;
    }
}
#endif
