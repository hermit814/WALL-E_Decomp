// 0x80039370, size 0x1A4, line 74
void xEntMotionInit(xEntMotion *a0, xEnt *a1, xEntMotionAsset *a2) {
    a0->asset = a2;
    unsigned char t1 = a2->type;
    a0->type = t1;
    a0->ent_motion_flags = a2->ent_motion_flags;
    if (t1 == 2) {
        if (a2->spl.lean_modifier < 1e-05f) {
            a2->spl.lean_modifier = 1.0f;
        }
        if (a2->mech.sld_acc_tm + a2->mech.sld_dec_tm > a2->spl.lean_modifier) {
            float t2 = 0.5f * a2->spl.lean_modifier;
            a2->mech.sld_acc_tm = t2;
            a2->mech.sld_dec_tm = t2;
        }
        if (a2->mech.rot_tm < 1e-05f) {
            a2->mech.rot_tm = 1.0f;
        }
        if (a2->mech.scale_duration < 1e-05f) {
            a2->mech.scale_duration = 1.0f;
        }
        if (a2->mech.type == 2 && a2->mech.rot_tm != a2->spl.lean_modifier) {
            a2->mech.rot_tm = a2->spl.lean_modifier;
        }
        if (a2->mech.type == 6 && a2->mech.rot_tm != a2->spl.lean_modifier) {
            a2->spl.lean_modifier = a2->mech.scale_duration;
        }
        if (a2->mech.rot_acc_tm + a2->mech.rot_dec_tm > a2->mech.rot_tm) {
            float t3 = 0.5f * a2->mech.rot_tm;
            a2->mech.rot_acc_tm = t3;
            a2->mech.rot_dec_tm = t3;
        }
    }
    a0->owner = a1;
    a0->target = 0;
    if (!a1->frame) {
        return;
    }
    a1->frame->accumRelMat = g_I3;
}

#ifdef NON_MATCHING
// 0x80039520, size 0x364, line 191. Compiles, but does not match the original code.
void xEntMotionSetup(xEntMotion *motion, xScene *a1) {
    motion->mech.current_scale = 1.0f;
    switch (motion->type) {
    case 0: {
        unsigned long long t1 = motion->asset->spl.spline_id;
        World::Asset *v2;
        if (!(t1 != 0)) {
            v2 = 0;
        } else {
            Overseer::ScadMgr *t2 = Overseer::GetScadManager();
            Overseer::Goodie *t3 = t2->FindGoodie(t1, true);
            World::Asset *v1;
            if (t3) {
                World::Asset *t4 = t3->GetAsset();
                v1 = t4;
            } else {
                v1 = 0;
            }
            v2 = v1;
        }
        Sext::Curve *pCurve = (Sext::Curve *)v2;
        void *t5 = xMemAlloc((Memory::GlobalHeapEnum)0, 76, 0, (eMemMgrTag)60);
        motion->spl.spline = (xNurbs *)t5;
        ((xNurbs *)t5)->Create(pCurve);
        break;
    }
    case 2:
        if ((unsigned char)(motion->asset->mech.type + 251) <= 1) {
            if (0.0f == motion->owner->model->Scale.x) {
                motion->owner->model->Scale.assign(1.0f);
            }
            motion->mech.original_bound.type = motion->owner->bound.type;
            motion->mech.original_bound.pad[0] = motion->owner->bound.pad[0];
            motion->mech.original_bound.pad[1] = motion->owner->bound.pad[1];
            motion->mech.original_bound.pad[2] = motion->owner->bound.pad[2];
            motion->mech.original_bound.box = motion->owner->bound.box;
            motion->mech.original_bound.mat = motion->owner->bound.mat;
        }
        if ((unsigned char)(motion->asset->mech.type + 255) <= 3) {
            if (!motion->asset->mech.rot_axis) {
                motion->mech.entity_rotation_angle = &motion->our_rotation.y;
            } else if (motion->asset->mech.rot_axis == 1) {
                motion->mech.entity_rotation_angle = (float *)&motion->our_rotation;
            } else {
                motion->mech.entity_rotation_angle = &motion->our_rotation.z;
            }
            motion->mech.original_rotation = *motion->mech.entity_rotation_angle;
        }
        break;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80039890, size 0x238, line 286. Compiles, but does not match the original code.
void xEntMotionSetSldData(xEntMotion *a0) {
    xEntMotionAsset *t1 = a0->asset;
    xEnt *t3 = a0->owner;
    switch (t1->mech.sld_axis) {
    case 0: {
        xModelInstance *t4 = t3->model;
        float n13 = t4->Mat.right.z;
        float n12 = t4->Mat.right.y;
        float n11 = t4->Mat.right.x;
        a0->mech.direction.x = n11;
        a0->mech.direction.y = n12;
        a0->mech.direction.z = n13;
        break;
    }
    case 1: {
        xModelInstance *t5 = t3->model;
        float n16 = t5->Mat.up.z;
        float n15 = t5->Mat.up.y;
        float n14 = t5->Mat.up.x;
        a0->mech.direction.x = n14;
        a0->mech.direction.y = n15;
        a0->mech.direction.z = n16;
        break;
    }
    default: {
        xModelInstance *t6 = t3->model;
        float n19 = t6->Mat.at.z;
        float n18 = t6->Mat.at.y;
        float n17 = t6->Mat.at.x;
        a0->mech.direction.x = n17;
        a0->mech.direction.y = n18;
        a0->mech.direction.z = n19;
    }
    }
    unsigned char t7 = t1->mech.sld_axis;
    float v9;
    float v10;
    if (!t7) {
        xEnt *t8 = a0->owner;
        float t9 = t8->model->Scale.x;
        float v7 = 1.0f;
        if (!(((t9 == 0.0f) ^ 1) == 0)) {
            v7 = t9;
        }
        float t10 = t8->asset->scale.x;
        if (((t10 == 0.0f) ^ 1) == 0) {
            v9 = 1.0f;
        } else {
            v9 = t10;
        }
        v10 = v7;
    } else {
        if ((int)t7 == 1) {
            xEnt *t11 = a0->owner;
            float t12 = t11->model->Scale.y;
            float v3 = 1.0f;
            if (!(((t12 == 0.0f) ^ 1) == 0)) {
                v3 = t12;
            }
            float t13 = t11->asset->scale.y;
            if (((t13 == 0.0f) ^ 1) == 0) {
                v9 = 1.0f;
            } else {
                v9 = t13;
            }
            v10 = v3;
        } else {
            if ((int)t7 != 2) {
                v9 = 1.0f;
                v10 = 1.0f;
            } else {
                xEnt *t14 = a0->owner;
                float t15 = t14->model->Scale.z;
                float model_scale = 1.0f;
                if (!(((t15 == 0.0f) ^ 1) == 0)) {
                    model_scale = t15;
                }
                float t16 = t14->asset->scale.z;
                if (((t16 == 0.0f) ^ 1) == 0) {
                    v9 = 1.0f;
                } else {
                    v9 = t16;
                }
                v10 = model_scale;
            }
        }
    }
    float t17 = t1->spl.speed * (1.0f / (v9 * v10));
    float n20 = a0->mech.direction.x * t17 + a0->spl.current_orient.s;
    float n21 = a0->mech.direction.y * t17 + a0->mp.aquat.s;
    float n22 = a0->mech.direction.z * t17 + a0->mp.bquat.v.x;
    a0->mp.bquat.v.y = n20;
    a0->mp.bquat.v.z = n21;
    a0->mp.bquat.s = n22;
}
#endif

#ifdef NON_MATCHING
// 0x80039AD0, size 0x3A0, line 342. Compiles, but does not match the original code.
void xEntMotionReset(xEntMotion *motion, xScene *sc) {
    xEntMotionAsset *t1 = motion->asset;
    unsigned char t2 = motion->type;
    motion->ent_motion_flags = t1->ent_motion_flags;
    motion->t = 0.0f;
    motion->mech.current_scale = 1.0f;
    if (t2 == 1) {
        xBase *v1;
        if (sc->resolvID) {
            v1 = sc->resolvID(t1->spl.spline_id);
        } else {
            v1 = 0;
        }
        motion->mp.src = (xMovePoint *)v1;
        if (v1) {
            motion->spl.speed_data.acceleration = 0.0f;
            motion->spl.speed_data.speed = 0.0f;
            motion->spl.speed_data.dest_speed = 0.0f;
            float v2 = xmax(0.0f, motion->asset->spl.lean_modifier);
            motion->spl.speed_data.speed = v2;
            xEntMPGetNext(motion, 0, sc);
            xVec3Copy(&motion->owner->model->Mat.pos, motion->mp.src->pos);
            motion->tmr = 0.0f;
        }
    } else if (!t2) {
        if (motion->owner && motion->owner->frame) {
            xQuatFromMat(&motion->spl.current_orient, (const xMat3x3 *)motion->owner->frame);
        }
        motion->spl.speed_data.acceleration = 0.0f;
        motion->spl.speed_data.speed = 0.0f;
        motion->spl.speed_data.dest_speed = 0.0f;
        motion->spl.speed_data.speed = motion->asset->spl.speed;
        motion->spl.arrived = false;
        motion->spl.arrivedSent = false;
        motion->spl.position_blend_v = 0.0f;
        motion->spl.orient_blend_v = 0.0f;
        if (motion->spl.spline) {
            float t3 = motion->spl.spline->knot[motion->spl.spline->degree];
            motion->spl.u = t3;
            xVec3 startPosition;
            motion->spl.spline->evaluate(t3, startPosition);
            if (motion->owner && motion->owner->frame) {
                motion->owner->frame->mat.pos.assign(startPosition.x, startPosition.y, startPosition.z);
                float t4 = startPosition.y;
                float t5 = startPosition.z;
                motion->owner->frame->oldmat.pos.assign(startPosition.x, startPosition.y, startPosition.z);
                float t6 = startPosition.y;
                float t7 = startPosition.z;
                if (motion->owner->model) {
                    xVec3Copy(&motion->owner->model->Mat.pos, &startPosition);
                }
            }
        }
    } else {
        if (t2 == 3) {
            motion->mech.original_bound.type = 0;
            return;
        }
        if (t2 == 2) {
            xEnt *ownr = motion->owner;
            if (ownr && ownr->frame && ownr->model) {
                xVec3Copy(&motion->mech.original_position, &ownr->model->Mat.pos);
                xEntMotionSetSldData(motion);
                motion->mech.sliding_speed = t1->spl.speed / (t1->spl.lean_modifier - 0.5f * (t1->mech.sld_acc_tm + t1->mech.sld_dec_tm));
                motion->mech.sliding_forth_decel_time = t1->spl.lean_modifier - t1->mech.sld_dec_tm;
                motion->mech.sliding_back_decel_time = t1->spl.lean_modifier - t1->mech.sld_acc_tm;
                if (motion->mech.entity_rotation_angle) {
                    motion->mech.original_rotation = *motion->mech.entity_rotation_angle;
                }
                float drot = 0.017453292f * t1->mech.rot_dist;
                float v3 = (float)fmod(motion->mech.original_rotation + drot, 6.2831854820251465);
                if (v3 < 0.0f) {
                    v3 += 6.2831855f;
                }
                motion->mech.destination_rotation = v3;
                motion->mech.rotation_speed = drot / (t1->mech.rot_tm - 0.5f * (t1->mech.rot_acc_tm + t1->mech.rot_dec_tm));
                motion->mech.rotation_forth_decel_time = t1->mech.rot_tm - t1->mech.rot_dec_tm;
                motion->mech.rotating_back_decel_time = t1->mech.rot_tm - t1->mech.rot_acc_tm;
                if (t1->mech.type && (unsigned char)(t1->mech.type + 254) > 1) {
                    if ((unsigned char)(t1->mech.type + 251) <= 1) {
                        motion->mech.state = 8;
                    } else {
                        motion->mech.state = 1;
                    }
                } else {
                    motion->mech.state = 0;
                }
                motion->tmr = 0.0f;
            }
        }
    }
}
#endif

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

// 0x80039EA0, size 0xA0, line 481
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

// 0x80039F40, size 0x144, line 518
void xEntMPGetNext(xEntMotion *motion, xMovePoint *a1, xScene *a2) {
    xEntMPData *mp;
    xVec3 tempdir;
    motion->mp.spl = 0;
    motion->mp.curdist = 0.0f;
    xMovePoint *t1 = motion->mp.src;
    motion->spl.orient_blend_v = t1->GetRandomChildren((xMovePoint **)&motion->spl.u, 0, &tempdir);
    if (motion->mp.dest == motion->mp.src) {
        motion->ent_motion_flags |= 4;
    } else if (!motion->mp.dest) {
        motion->ent_motion_flags |= 4;
    } else {
        if (motion->asset->ent_motion_flags & 1) {
            xQuatFromMat((xQuat *)&motion->spl.current_orient.v.y, &motion->owner->model->Mat);
            xMat3x3 mat;
            tempdir.x = -tempdir.x;
            tempdir.y = -tempdir.y;
            tempdir.z = -tempdir.z;
            xMat3x3LookVec(&mat, &tempdir);
            xQuatFromMat(&motion->mp.bquat, &mat);
        }
        mp = (xEntMPData *)motion->mp.dest->spl;
        if (mp) {
            motion->mp.spl = (xSpline3 *)mp;
            xMovePoint *v1 = motion->mp.dest;
            while (motion->mp.dest->bezIndex) {
                motion->mp.dest = *motion->mp.dest->children;
                v1 = (xMovePoint *)motion->mp.dest->children;
            }
            motion->spl.orient_blend_v = motion->mp.spl->arcLength[motion->mp.spl->N * motion->mp.spl->arcSample - 1];
        }
    }
}

#ifdef NON_MATCHING
// 0x8003A090, size 0xC04, line 583. Compiles, but does not match the original code.
void xEntMPMove(xEntMotion *motion, xScene *sc, float dt, xEntFrame *frame) {
    float newdist;
    int v1 = 1;
    if (motion->mp.dest != motion->mp.src && motion->mp.dest) {
        v1 = 0;
    }
    float qdot;
    xVec3 bank;
    xVec3 direction;
    xVec3 tgt;
    xQuat qold;
    xQuat quat;
    xMat3x3 tmpmat;
    xVec3 scale_;
    if (!v1) {
        if (motion->tmr > 0.0f) {
            motion->tmr -= dt;
            return;
        }
        if (!(((const xEntMotion *)motion)->spl.speed_data.acceleration >= -1e-05f) || ((const xEntMotion *)motion)->spl.speed_data.acceleration > 1e-05f) {
            motion->spl.speed_data.speed = motion->spl.speed_data.acceleration * dt + motion->spl.speed_data.speed;
            if (motion->spl.speed_data.acceleration < 0.0f && motion->spl.speed_data.speed <= motion->spl.speed_data.dest_speed) {
                motion->spl.speed_data.speed = motion->spl.speed_data.dest_speed;
                motion->spl.speed_data.acceleration = 0.0f;
            } else {
                float t1 = ((const xEntMotion *)motion)->spl.speed_data.acceleration;
                if (t1 > 0.0f && motion->spl.speed_data.speed >= motion->spl.speed_data.dest_speed) {
                    motion->spl.speed_data.speed = motion->spl.speed_data.dest_speed;
                    motion->spl.speed_data.acceleration = 0.0f;
                }
            }
        }
        frame->mode = 2;
        newdist = motion->spl.speed_data.speed * dt + motion->mp.curdist;
        if (newdist >= ((const xEntMotion *)motion)->spl.orient_blend_v) {
            xVec3 *t2 = motion->mp.dest->pos;
            frame->dpos.Sub(*t2, frame->mat.pos);
            if (motion->asset->mp.flags & 1) {
                motion->ent_motion_flags |= 4;
            }
            xMovePoint *t3 = motion->mp.src;
            motion->mp.src = motion->mp.dest;
            xEntMPGetNext(motion, t3, sc);
            motion->tmr = motion->mp.src->asset->delay;
            return;
        }
        motion->mp.curdist = newdist;
        scale_.x = frame->mat.right.length();
        scale_.y = frame->mat.up.length();
        xSpline3 *t4 = motion->mp.spl;
        scale_.z = frame->mat.at.length();
        if (t4) {
            if (t4->arcLength) {
                newdist = ArcEvalIterate(t4, newdist, 0, &tgt, 0);
            } else {
                xSpline3_EvalSeg(t4, newdist, 0, &tgt);
            }
            if (motion->asset->ent_motion_flags & 1) {
                xSpline3_EvalSeg(motion->mp.spl, newdist, 1, &direction);
                if (motion->asset->use_banking == 1) {
                    xSpline3_EvalSeg(motion->mp.spl, newdist, 2, &bank);
                }
                if (direction.dot(direction) < 1e-06f) {
                    float u;
                    if (newdist < 0.1f) {
                        u = newdist + 0.01f;
                    } else {
                        u = newdist - 0.01f;
                    }
                    xSpline3_EvalSeg(motion->mp.spl, u, 1, &direction);
                    if (motion->asset->use_banking == 1) {
                        xSpline3_EvalSeg(motion->mp.spl, u, 2, &bank);
                    }
                }
                if (motion->asset->use_banking != 1) {
                    direction.negate();
                    xMat3x3LookVec(&tmpmat, &direction);
                } else {
                    xVec3 gravity;
                    qdot = bank.y * (0.01f * motion->spl.speed_data.speed);
                    gravity.assign(0.0f);
                    gravity.y = -sc->gravity;
                    bank.assign(bank.x * (0.01f * motion->spl.speed_data.speed) + gravity.x, qdot + (float)-sc->gravity, bank.z * (0.01f * motion->spl.speed_data.speed) + gravity.z);
                    float t5 = bank.y * (direction.y * xinvsqrt(direction.dot(direction)));
                    direction.normalize();
                    bank.AddScale(direction, -(bank.z * direction.z + (bank.x * direction.x + t5)));
                    float t6 = xinvsqrt(bank.dot(bank));
                    tmpmat.at.assign(direction.x, direction.y, direction.z);
                    bank.normalize();
                    float t7 = tmpmat.at.x * (bank.y * t6);
                    float t8 = tmpmat.at.y * (bank.z * t6);
                    float t9 = bank.z * t6 * tmpmat.at.x - direction.z * bank.x;
                    tmpmat.right.assign(bank.y * direction.z - t8, t9, bank.x * tmpmat.at.y - t7);
                    tmpmat.up.assign(bank.x, bank.y, bank.z);
                }
                xQuatFromMat(&quat, &tmpmat);
                xQuatFromMat(&qold, (const xMat3x3 *)frame);
                qdot = quat.s * qold.s + quat.v.dot(qold.v);
                if (qdot < 0.0f) {
                    quat.s = -quat.s;
                    qdot = -qdot;
                    quat.v.negate();
                }
                if (qdot > 1.0f) {
                    qdot = 1.0f;
                }
                if (qdot > 1.0f) {
                    qdot = 1.0f;
                }
                if (qdot < -1.0f) {
                    qdot = -1.0f;
                }
                qdot = 2.0f * (float)acos(qdot);
                if (qdot <= 3.1415927f * dt) {
                    frame->mode |= 16;
                    float t10 = *((int *)&tmpmat);
                    float t11 = scale_.x;
                    float t12 = scale_.y;
                    frame->mat.right.assign(t10, *(int *)((char *)&tmpmat + 0x4), *(int *)((char *)&tmpmat + 0x8));
                    float t13 = *(int *)((char *)&tmpmat + 0x8);
                    frame->mat.flags = tmpmat.flags;
                    float t14 = *(int *)((char *)&tmpmat + 0x10);
                    float t15 = scale_.z;
                    frame->mat.up.assign(t14, *(int *)((char *)&tmpmat + 0x14), *(int *)((char *)&tmpmat + 0x18));
                    float t16 = *(int *)((char *)&tmpmat + 0x18);
                    frame->mat.pad1 = tmpmat.pad1;
                    float t17 = *(int *)((char *)&tmpmat + 0x20);
                    frame->mat.at.assign(t17, *(int *)((char *)&tmpmat + 0x24), *(int *)((char *)&tmpmat + 0x28));
                    float t18 = *(int *)((char *)&tmpmat + 0x28);
                    frame->mat.pad2 = tmpmat.pad2;
                    frame->mat.right.Scale(t11);
                    frame->mat.up.Scale(t12);
                    frame->mat.at.Scale(t15);
                } else {
                    qdot = 3.1415927f * dt / qdot;
                    xQuatSlerp(&quat, &qold, &quat, qdot);
                    float t19 = quat.s;
                    float t20 = t19 * t19 + quat.v.dot(quat.v);
                    if (1.0f == t20) {
                        if (&quat != &quat) {
                            quat.s = t19;
                            quat.v.assign(quat.v.x, quat.v.y, quat.v.z);
                        }
                    } else if (0.0f == t20) {
                        if (&quat != &quat) {
                            quat.s = g_IQ.s;
                            quat.v.assign(g_IQ.v.x, g_IQ.v.y, g_IQ.v.z);
                        }
                    } else {
                        float t21 = xinvsqrt(t20);
                        quat.s *= t21;
                        quat.v.Scale(t21);
                    }
                    xQuatToMat(&quat, (xMat3x3 *)frame);
                    float t22 = scale_.y;
                    float t23 = scale_.z;
                    frame->mat.right.Scale(scale_.x);
                    frame->mat.up.Scale(t22);
                    frame->mat.at.Scale(t23);
                }
            }
        } else {
            xVec3 *t24 = motion->mp.dest->pos;
            xVec3 *t25 = motion->mp.src->pos;
            v3lerp(&tgt, t25, t24, ((const xEntMotion *)motion)->mp.curdist / motion->spl.orient_blend_v);
            if (motion->asset->ent_motion_flags & 1) {
                if (!xQuatEquals(&motion->mp.aquat, &motion->mp.bquat)) {
                    qdot = xmin(1.0f, 6.0f * (motion->mp.curdist / ((const xEntMotion *)motion)->spl.orient_blend_v));
                    xQuatSlerp(&quat, (const xQuat *)&motion->spl.current_orient.v.y, &motion->mp.bquat, qdot);
                    xQuatToMat(&quat, (xMat3x3 *)frame);
                    float t26 = scale_.y;
                    float t27 = scale_.z;
                    frame->mat.right.Scale(scale_.x);
                    frame->mat.up.Scale(t26);
                    frame->mat.at.Scale(t27);
                    frame->mode |= 16;
                }
            }
        }
        frame->dpos.Sub(tgt, frame->mat.pos);
    }
}
#endif

#ifdef NON_MATCHING
// 0x8003ACA0, size 0x8EC, line 800. Compiles, but does not match the original code.
void xEntSplineMove(xEntMotion *motion, xScene *a1, float dt, xEntFrame *frame) {
    xVec3 target_position;
    if (motion->spl.arrived != 1) {
        if (!(((const xEntMotion *)motion)->spl.speed_data.acceleration >= -1e-05f) || ((const xEntMotion *)motion)->spl.speed_data.acceleration > 1e-05f) {
            motion->spl.speed_data.speed = motion->spl.speed_data.acceleration * dt + motion->spl.speed_data.speed;
            if (motion->spl.speed_data.acceleration < 0.0f && motion->spl.speed_data.speed <= motion->spl.speed_data.dest_speed) {
                motion->spl.speed_data.speed = motion->spl.speed_data.dest_speed;
                motion->spl.speed_data.acceleration = 0.0f;
            } else {
                float t1 = ((const xEntMotion *)motion)->spl.speed_data.acceleration;
                if (t1 > 0.0f && motion->spl.speed_data.speed >= motion->spl.speed_data.dest_speed) {
                    motion->spl.speed_data.speed = motion->spl.speed_data.dest_speed;
                    motion->spl.speed_data.acceleration = 0.0f;
                }
            }
        }
        if (!motion->spl.spline->advance_u(motion->spl.u, dt * motion->spl.speed_data.speed, true, motion->spl.u, -1.0f, -1.0f)) {
            if (motion->asset->ent_motion_flags & 16) {
                motion->spl.u = motion->spl.spline->knot[motion->spl.spline->degree];
            } else {
                motion->spl.arrived = true;
            }
        }
        motion->spl.spline->evaluate(motion->spl.u, target_position);
        frame->mode |= 2;
        frame->dpos.Sub(target_position, frame->mat.pos);
        if (((const xEntMotion *)motion)->asset->ent_motion_flags & 1) {
            xVec3 scale_;
            scale_.x = frame->mat.right.length();
            scale_.y = frame->mat.up.length();
            scale_.z = frame->mat.at.length();
            float t2 = motion->asset->spl.lean_modifier * motion->spl.speed_data.speed;
            xVec3 dir;
            xVec3 tmp2;
            motion->spl.spline->evaluate(motion->spl.u, 2, tmp2);
            dir.AddScale(tmp2, t2);
            if (dir.normalize() < 1e-05f) {
                dir.assign(g_O3.x, g_O3.y, g_O3.z);
            }
            xMat3x3 mat;
            xVec3 tmp1;
            motion->spl.spline->evaluate(motion->spl.u, 1, tmp1);
            mat.at.assign(*((int *)&tmp1), *(int *)((char *)&tmp1 + 0x4), *(int *)((char *)&tmp1 + 0x8));
            if (tmp1.length() < 1e-05f) {
                mat.at.assign(frame->mat.at.x, frame->mat.at.y, frame->mat.at.z);
                float t3 = frame->mat.at.y;
                float t4 = frame->mat.at.z;
            } else {
                mat.at.Scale(xinvsqrt(tmp1.dot(tmp1)));
            }
            if (motion->spl.speed_data.speed < 0.0f) {
                mat.at.negate();
            }
            mat.up.AddScale(dir, mat.at, -dir.dot(mat.at));
            if (mat.up.normalize() < 1e-05f) {
                mat.up.assign(frame->mat.up.x, frame->mat.up.y, frame->mat.up.z);
                float t5 = frame->mat.up.y;
                float t6 = frame->mat.up.z;
            }
            mat.right.assign(mat.up.y * mat.at.z - mat.at.y * mat.up.z, mat.up.z * mat.at.x - mat.at.z * mat.up.x, mat.up.x * mat.at.y - mat.at.x * mat.up.y);
            float t7 = mat.up.z * mat.at.x - mat.at.z * mat.up.x;
            xQuat target_orient;
            xQuatFromMat(&target_orient, &mat);
            float t8 = (float)exp(-5.0f * dt);
            float t9 = motion->spl.current_orient.s * target_orient.s + motion->spl.current_orient.v.dot(target_orient.v);
            float v3 = -t9;
            float v5;
            if (t9 > v3) {
                v5 = xacos(t9);
                float v4;
            } else {
                if (v3 > 1.0f) {
                    v3 = 1.0f;
                }
                if (v3 < -1.0f) {
                    v3 = -1.0f;
                }
                v5 = (float)acos(v3);
            }
            float v6;
            if (0.15915494f * (3.1415927f + v5) < 0.0f) {
                float t10 = 6.2831855f * (1.0f + (0.15915494f * (3.1415927f + v5) - (float)ceil(0.15915494f * (3.1415927f + v5))));
                v6 = t10;
            } else if (0.15915494f * (3.1415927f + v5) >= 1.0f) {
                double t11 = floor(0.15915494f * (3.1415927f + v5));
                v6 = 6.2831855f * (0.15915494f * (3.1415927f + v5) - (float)t11);
            } else {
                v6 = 3.1415927f + v5;
            }
            if (fabsf(v6 - 3.1415927f) < 0.001f) {
                motion->spl.current_orient = target_orient;
                motion->spl.orient_blend_v = 0.0f;
            } else {
                float t12 = motion->spl.orient_blend_v;
                motion->spl.orient_blend_v = (5.0f * fabsf(v6 - 3.1415927f) + t12) * t8 - 5.0f * (t8 * ((5.0f * fabsf(v6 - 3.1415927f) + t12) * dt + fabsf(v6 - 3.1415927f)));
                if (motion->spl.orient_blend_v > 0.0f) {
                    motion->spl.orient_blend_v = 0.0f;
                }
                if (t8 * ((5.0f * fabsf(v6 - 3.1415927f) + t12) * dt + fabsf(v6 - 3.1415927f)) <= 0.0f) {
                    motion->spl.current_orient = target_orient;
                } else {
                    xQuatSlerp(&motion->spl.current_orient, &target_orient, &motion->spl.current_orient, t8 * ((5.0f * fabsf(v6 - 3.1415927f) + t12) * dt + fabsf(v6 - 3.1415927f)) / fabsf(v6 - 3.1415927f));
                }
            }
            frame->mode |= 64;
            xQuatToMat(&motion->spl.current_orient, (xMat3x3 *)frame);
            float t13 = scale_.y;
            float t14 = scale_.z;
            frame->mat.right.Scale(scale_.x);
            frame->mat.up.Scale(t13);
            frame->mat.at.Scale(t14);
        }
    }
}
#endif

// 0x8003B590, size 0x3E0, line 902
void xEntMechMove(xEntMotion *motion, xScene *sc, float dt, xEntFrame *frame) {
    xEntMotionAsset *t1 = motion->asset;
    unsigned int last = 0;
    frame->mode = last;
    switch (motion->mech.state) {
    case 8: {
        last = xEntScale(motion, sc, dt, frame);
        if (t1->mech.type == 6) {
            xEntSldMove(motion, sc, dt, frame);
        }
        if (last) {
            if (t1->mech.flags & 1) {
                motion->mech.state = 2;
                motion->mech.scale_speed = -motion->mech.scale_speed;
                motion->mech.sliding_speed = -motion->mech.sliding_speed;
            } else if (t1->mech.flags & 2) {
                motion->mech.state = 6;
            } else {
                motion->mech.state = 5;
            }
        }
        break;
    }
    case 9: {
        last = xEntScale(motion, sc, dt, frame);
        if (t1->mech.type == 6) {
            xEntSldMove(motion, sc, dt, frame);
        }
        if (last) {
            if (t1->mech.flags & 2) {
                motion->mech.state = 7;
            } else {
                motion->mech.state = 5;
            }
        }
        break;
    }
    case 0: {
        last = xEntSldMove(motion, sc, dt, frame);
        if (t1->mech.type == 2) {
            xEntRotMove(motion, sc, dt, frame);
        }
        if (last) {
            if (t1->mech.type == 3) {
                motion->mech.state = 1;
            } else if (t1->mech.flags & 1) {
                motion->mech.state = 2;
                motion->mech.sliding_speed = -motion->mech.sliding_speed;
                motion->mech.rotation_speed = -motion->mech.rotation_speed;
            } else if (t1->mech.flags & 2) {
                motion->mech.state = 6;
            } else {
                motion->mech.state = 5;
            }
        }
        break;
    }
    case 1: {
        unsigned int t2 = xEntRotMove(motion, sc, dt, frame);
        last = t2;
        if (t2) {
            if (t1->mech.type == 4) {
                motion->mech.state = 0;
            } else {
                unsigned char t3 = t1->mech.flags;
                if (t3 & 1) {
                    motion->mech.state = 2;
                    motion->mech.sliding_speed = -motion->mech.sliding_speed;
                    motion->mech.rotation_speed = -motion->mech.rotation_speed;
                } else if (t3 & 2) {
                    motion->mech.state = 6;
                } else if (0.0f != t1->mech.post_ret_delay) {
                    motion->mech.state = 5;
                }
            }
        }
        break;
    }
    case 2: {
        if (motion->tmr >= t1->mech.ret_delay) {
            if ((!t1->mech.type || t1->mech.type == 2) || t1->mech.type == 4) {
                motion->mech.state = 3;
            } else if ((unsigned char)(t1->mech.type + 251) <= 1) {
                motion->mech.state = 9;
            } else {
                motion->mech.state = 4;
            }
            last = 1;
        }
        break;
    }
    case 3: {
        last = xEntSldMove(motion, sc, dt, frame);
        if (t1->mech.type == 2) {
            xEntRotMove(motion, sc, dt, frame);
        }
        if (last) {
            if (t1->mech.type == 4) {
                motion->mech.state = 4;
            } else if (t1->mech.flags & 2) {
                motion->mech.state = 7;
            } else {
                motion->mech.state = 5;
            }
        }
        break;
    }
    case 4: {
        unsigned int t4 = xEntRotMove(motion, sc, dt, frame);
        last = t4;
        if (t4) {
            if (t1->mech.type == 3) {
                motion->mech.state = 3;
            } else if (t1->mech.flags & 2) {
                motion->mech.state = 7;
            } else {
                motion->mech.state = 5;
            }
        }
        break;
    }
    case 5: {
        if (motion->tmr >= t1->mech.post_ret_delay) {
            xEntMotionReset(motion, sc);
            motion->ent_motion_flags &= 65531;
            last = 1;
        }
        break;
    }
    }
    if (last) {
        motion->tmr = 0.0f;
    } else {
        motion->tmr += dt;
    }
}

#ifdef NON_MATCHING
// 0x8003B970, size 0x44C, line 1114. Compiles, but does not match the original code.
unsigned int xEntScale(xEntMotion *a0, xScene *a1, float a2, xEntFrame *a3) {
    float t5;
    float t7;
    float t9;
    float t11;
    float t17;
    float t23;
    float t29;
    float t38;
    float scale;
    float t15;
    float t21;
    float t27;
    float t36;
    float t3;
    float u;
    float t6;
    float t8;
    float t10;
    float t16;
    float t22;
    float t28;
    float t37;
    float t14;
    float t20;
    float t26;
    float t35;
    float t13;
    float t19;
    float t25;
    float t34;
    float t12;
    float t18;
    float t24;
    float t33;
    xEntMotionAsset *t2;
    float t32;
    xModelInstance *t1;
    float t31;
    unsigned int last;
    float t30;
    t1 = a0->owner->model;
    if (!t1) {
        return 0;
    }
    t2 = a0->asset;
    t3 = (a0->tmr + a2) / t2->mech.scale_duration;
    last = 0;
    if (t3 > 1.0f) {
        u = 1.0f;
        last = 1;
    } else {
        u = t3;
    }
    if (a0->mech.state != 8) {
        scale = t2->mech.scale_amount * (1.0f - u) + u;
    } else {
        scale = t2->mech.scale_amount * u + (1.0f - u);
    }
    t5 = scale / a0->mech.current_scale;
    a0->mech.current_scale = scale;
    if (!t2->mech.scale_axis) {
        t1->Mat.right.x = t1->Mat.right.x * t5;
        t1->Mat.right.y = t1->Mat.right.y * t5;
        t1->Mat.right.z = t1->Mat.right.z * t5;
        t6 = a3->mat.right.y * t5;
        t7 = a3->mat.right.z * t5;
        a3->mat.right.x = a3->mat.right.x * t5;
        a3->mat.right.y = t6;
        a3->mat.right.z = t7;
    } else {
        if ((int)t2->mech.scale_axis == 1) {
            t1->Mat.up.x = t1->Mat.up.x * t5;
            t1->Mat.up.y = t1->Mat.up.y * t5;
            t1->Mat.up.z = t1->Mat.up.z * t5;
            t8 = a3->mat.up.y * t5;
            t9 = a3->mat.up.z * t5;
            a3->mat.up.x = a3->mat.up.x * t5;
            a3->mat.up.y = t8;
            a3->mat.up.z = t9;
        } else {
            if ((int)t2->mech.scale_axis == 2) {
                t1->Mat.at.x = t1->Mat.at.x * t5;
                t1->Mat.at.y = t1->Mat.at.y * t5;
                t1->Mat.at.z = t1->Mat.at.z * t5;
                t10 = a3->mat.at.y * t5;
                t11 = a3->mat.at.z * t5;
                a3->mat.at.x = a3->mat.at.x * t5;
                a3->mat.at.y = t10;
                a3->mat.at.z = t11;
            } else {
                if ((int)t2->mech.scale_axis == 3) {
                    t1->Mat.right.x = t1->Mat.right.x * t5;
                    t1->Mat.right.y = t1->Mat.right.y * t5;
                    t1->Mat.right.z = t1->Mat.right.z * t5;
                    t1->Mat.up.x = t1->Mat.up.x * t5;
                    t1->Mat.up.y = t1->Mat.up.y * t5;
                    t1->Mat.up.z = t1->Mat.up.z * t5;
                    t12 = a3->mat.right.y * t5;
                    t13 = a3->mat.right.z * t5;
                    t14 = a3->mat.up.x * t5;
                    t15 = a3->mat.up.z;
                    t16 = a3->mat.up.y * t5;
                    a3->mat.right.x = a3->mat.right.x * t5;
                    t17 = t15 * t5;
                    a3->mat.right.y = t12;
                    a3->mat.right.z = t13;
                    a3->mat.up.x = t14;
                    a3->mat.up.y = t16;
                    a3->mat.up.z = t17;
                } else {
                    if ((int)t2->mech.scale_axis == 4) {
                        t1->Mat.right.x = t1->Mat.right.x * t5;
                        t1->Mat.right.y = t1->Mat.right.y * t5;
                        t1->Mat.right.z = t1->Mat.right.z * t5;
                        t1->Mat.at.x = t1->Mat.at.x * t5;
                        t1->Mat.at.y = t1->Mat.at.y * t5;
                        t1->Mat.at.z = t1->Mat.at.z * t5;
                        t18 = a3->mat.right.y * t5;
                        t19 = a3->mat.right.z * t5;
                        t20 = a3->mat.at.x * t5;
                        t21 = a3->mat.at.z;
                        t22 = a3->mat.at.y * t5;
                        a3->mat.right.x = a3->mat.right.x * t5;
                        t23 = t21 * t5;
                        a3->mat.right.y = t18;
                        a3->mat.right.z = t19;
                        a3->mat.at.x = t20;
                        a3->mat.at.y = t22;
                        a3->mat.at.z = t23;
                    } else {
                        if ((int)t2->mech.scale_axis == 5) {
                            t1->Mat.up.x = t1->Mat.up.x * t5;
                            t1->Mat.up.y = t1->Mat.up.y * t5;
                            t1->Mat.up.z = t1->Mat.up.z * t5;
                            t1->Mat.at.x = t1->Mat.at.x * t5;
                            t1->Mat.at.y = t1->Mat.at.y * t5;
                            t1->Mat.at.z = t1->Mat.at.z * t5;
                            t24 = a3->mat.up.y * t5;
                            t25 = a3->mat.up.z * t5;
                            t26 = a3->mat.at.x * t5;
                            t27 = a3->mat.at.z;
                            t28 = a3->mat.at.y * t5;
                            a3->mat.up.x = a3->mat.up.x * t5;
                            t29 = t27 * t5;
                            a3->mat.up.y = t24;
                            a3->mat.up.z = t25;
                            a3->mat.at.x = t26;
                            a3->mat.at.y = t28;
                            a3->mat.at.z = t29;
                        } else {
                            if ((int)t2->mech.scale_axis == 6) {
                                t1->Mat.right.x = t1->Mat.right.x * t5;
                                t1->Mat.right.y = t1->Mat.right.y * t5;
                                t1->Mat.right.z = t1->Mat.right.z * t5;
                                t1->Mat.up.x = t1->Mat.up.x * t5;
                                t1->Mat.up.y = t1->Mat.up.y * t5;
                                t1->Mat.up.z = t1->Mat.up.z * t5;
                                t1->Mat.at.x = t1->Mat.at.x * t5;
                                t1->Mat.at.y = t1->Mat.at.y * t5;
                                t1->Mat.at.z = t1->Mat.at.z * t5;
                                t30 = a3->mat.right.y * t5;
                                t31 = a3->mat.right.z * t5;
                                t32 = a3->mat.up.x * t5;
                                t33 = a3->mat.up.y * t5;
                                t34 = a3->mat.up.z * t5;
                                t35 = a3->mat.at.x * t5;
                                t36 = a3->mat.at.z;
                                t37 = a3->mat.at.y * t5;
                                a3->mat.right.x = a3->mat.right.x * t5;
                                t38 = t36 * t5;
                                a3->mat.right.y = t30;
                                a3->mat.right.z = t31;
                                a3->mat.up.x = t32;
                                a3->mat.up.y = t33;
                                a3->mat.up.z = t34;
                                a3->mat.at.x = t35;
                                a3->mat.at.y = t37;
                                a3->mat.at.z = t38;
                            }
                        }
                    }
                }
            }
        }
    }
    return last;
}
#endif

#ifdef NON_MATCHING
// 0x8003BDC0, size 0x55C, line 1197. Compiles, but does not match the original code.
unsigned int xEntSldMove(xEntMotion *a0, xScene *a1, float a2, xEntFrame *a3) {
    xVec3 tmpSldAxis;
    float v20;
    int t6;
    int t7;
    float v7;
    float v4;
    float v1;
    float t8;
    float speed;
    float v3;
    float t9;
    float v2;
    float v6;
    float t10;
    float v5;
    float v19;
    float v15;
    float v11;
    float v10;
    float v8;
    float v9;
    float v14;
    float v12;
    float v13;
    float v18;
    float v16;
    float v17;
    unsigned int n42;
    float t5;
    float t3;
    xEntMotionAsset *t1;
    unsigned int last;
    float n21;
    float n22;
    float n23;
    float n24;
    float n25;
    float n26;
    float n27;
    float n28;
    float n29;
    float n30;
    float n31;
    float n32;
    float n33;
    float n34;
    float n35;
    float n36;
    float n37;
    float n38;
    float n39;
    float n40;
    float n41;
    t1 = a0->asset;
    t3 = 0.5f * a2 + a0->tmr;
    t5 = t1->spl.lean_modifier - t3;
    v20 = 0.0f;
    last = 0;
    if (a0->tmr + a2 >= t1->spl.lean_modifier) {
        if (a0->mech.state) {
            if (a0->mech.state == 8 && t1->mech.type == 6) {
                n21 = a0->mp.bquat.v.y - a3->mat.pos.x;
                n22 = a0->mp.bquat.v.z - a3->mat.pos.y;
                n23 = a0->mp.bquat.s - a3->mat.pos.z;
                a3->dpos.x = n21;
                a3->dpos.y = n22;
                a3->dpos.z = n23;
                t6 = a0->mech.num_iterations + 1;
                a0->mech.num_iterations = t6;
                if (t1->mech.sld_axis) {
                    if ((int)t1->mech.sld_axis != 1) {
                        if ((int)t1->mech.sld_axis == 2) {
                            a3->accumRelMat.pos.z = (float)t6 * t1->spl.speed / a0->owner->asset->scale.z;
                        }
                    } else {
                        a3->accumRelMat.pos.y = (float)t6 * t1->spl.speed / a0->owner->asset->scale.y;
                    }
                } else {
                    a3->accumRelMat.pos.x = (float)t6 * t1->spl.speed / a0->owner->asset->scale.x;
                }
            } else {
                n24 = a0->spl.current_orient.s - a3->mat.pos.x;
                n25 = a0->mp.aquat.s - a3->mat.pos.y;
                n26 = a0->mp.bquat.v.x - a3->mat.pos.z;
                a3->dpos.x = n24;
                a3->dpos.y = n25;
                a3->dpos.z = n26;
                if (a0->mech.num_iterations > 0) {
                    a0->mech.num_iterations = a0->mech.num_iterations - 1;
                }
                if (t1->mech.sld_axis) {
                    if ((int)t1->mech.sld_axis != 1) {
                        if ((int)t1->mech.sld_axis == 2) {
                            a3->accumRelMat.pos.z = 0.0f;
                        }
                    } else {
                        a3->accumRelMat.pos.y = 0.0f;
                    }
                } else {
                    a3->accumRelMat.pos.x = 0.0f;
                }
            }
        } else {
            n27 = a0->mp.bquat.v.y - a3->mat.pos.x;
            n28 = a0->mp.bquat.v.z - a3->mat.pos.y;
            n29 = a0->mp.bquat.s - a3->mat.pos.z;
            a3->dpos.x = n27;
            a3->dpos.y = n28;
            a3->dpos.z = n29;
            t7 = a0->mech.num_iterations + 1;
            a0->mech.num_iterations = t7;
            if (t1->mech.sld_axis) {
                if ((int)t1->mech.sld_axis != 1) {
                    if ((int)t1->mech.sld_axis == 2) {
                        a3->accumRelMat.pos.z = (float)t7 * t1->spl.speed / a0->owner->asset->scale.z;
                    }
                } else {
                    a3->accumRelMat.pos.y = (float)t7 * t1->spl.speed / a0->owner->asset->scale.y;
                }
            } else {
                a3->accumRelMat.pos.x = (float)t7 * t1->spl.speed / a0->owner->asset->scale.x;
            }
        }
        last = 1;
    } else {
        if (a0->mech.state) {
            if (a0->mech.state == 8 && t1->mech.type == 6) {
                if (t3 < t1->mech.sld_acc_tm && t1->mech.sld_acc_tm > 1e-05f) {
                    t8 = a0->mech.sliding_speed * t3 / t1->mech.sld_acc_tm;
                    v1 = t8;
                } else {
                    if (t3 > a0->mech.sliding_forth_decel_time && t1->mech.sld_dec_tm > 1e-05f) {
                        speed = a0->mech.sliding_speed * t5 / t1->mech.sld_dec_tm;
                    } else {
                        speed = a0->mech.sliding_speed;
                    }
                    v1 = speed;
                }
                v4 = v1;
            } else {
                if (t3 < t1->mech.sld_dec_tm && t1->mech.sld_dec_tm > 1e-05f) {
                    t9 = a0->mech.sliding_speed * t3 / t1->mech.sld_dec_tm;
                    v3 = t9;
                } else {
                    if (t3 > a0->mech.sliding_back_decel_time && t1->mech.sld_acc_tm > 1e-05f) {
                        v2 = a0->mech.sliding_speed * t5 / t1->mech.sld_acc_tm;
                    } else {
                        v2 = a0->mech.sliding_speed;
                    }
                    v3 = v2;
                }
                v4 = v3;
            }
            v7 = v4;
        } else {
            if (t3 < t1->mech.sld_acc_tm && t1->mech.sld_acc_tm > 1e-05f) {
                t10 = a0->mech.sliding_speed * t3 / t1->mech.sld_acc_tm;
                v6 = t10;
            } else {
                if (t3 > a0->mech.sliding_forth_decel_time && t1->mech.sld_dec_tm > 1e-05f) {
                    v5 = a0->mech.sliding_speed * t5 / t1->mech.sld_dec_tm;
                } else {
                    v5 = a0->mech.sliding_speed;
                }
                v6 = v5;
            }
            v7 = v6;
        }
        if (t1->mech.sld_axis) {
            if ((int)t1->mech.sld_axis != 1) {
                if ((int)t1->mech.sld_axis != 2) {
                    v11 = v7;
                } else {
                    if ((unsigned char)(t1->mech.scale_axis + 252) > 2 && t1->mech.scale_axis != 2) {
                        if (0.0f != a0->owner->asset->scale.z) {
                            v8 = v7 / a0->owner->asset->scale.z;
                        } else {
                            v8 = v7;
                        }
                        v10 = v8;
                    } else {
                        if (0.0f != a0->owner->asset->scale.z * a0->mech.current_scale) {
                            v9 = v7 / (a0->owner->asset->scale.z * a0->mech.current_scale);
                        } else {
                            v9 = v7;
                        }
                        v10 = v9;
                    }
                    v11 = v10;
                }
                v15 = v11;
            } else {
                if (t1->mech.scale_axis != 1 && t1->mech.scale_axis != 3 && (unsigned char)(t1->mech.scale_axis + 251) > 1) {
                    if (0.0f != a0->owner->asset->scale.y) {
                        v12 = v7 / a0->owner->asset->scale.y;
                    } else {
                        v12 = v7;
                    }
                    v14 = v12;
                } else {
                    if (0.0f != a0->owner->asset->scale.y * a0->mech.current_scale) {
                        v13 = v7 / (a0->owner->asset->scale.y * a0->mech.current_scale);
                    } else {
                        v13 = v7;
                    }
                    v14 = v13;
                }
                v15 = v14;
            }
            v19 = v15;
        } else {
            if (t1->mech.scale_axis && t1->mech.scale_axis != 3 && t1->mech.scale_axis != 4 && t1->mech.scale_axis != 6) {
                if (0.0f != a0->owner->asset->scale.x) {
                    v16 = v7 / a0->owner->asset->scale.x;
                } else {
                    v16 = v7;
                }
                v18 = v16;
            } else {
                if (0.0f != a0->owner->asset->scale.x * a0->mech.current_scale) {
                    v17 = v7 / (a0->owner->asset->scale.x * a0->mech.current_scale);
                } else {
                    v17 = v7;
                }
                v18 = v17;
            }
            v19 = v18;
        }
        a3->dpos.x = a0->mech.direction.x * (v19 * a2);
        a3->dpos.y = a0->mech.direction.y * (v19 * a2);
        a3->dpos.z = a0->mech.direction.z * (v19 * a2);
        v20 = v19;
    }
    if (t1->mech.sld_axis) {
        if ((int)t1->mech.sld_axis != 1) {
            if ((int)t1->mech.sld_axis == 2) {
                n30 = xVec3::m_UnitAxisZ.x;
                n31 = xVec3::m_UnitAxisZ.y;
                n32 = xVec3::m_UnitAxisZ.z;
                tmpSldAxis.x = n30;
                tmpSldAxis.y = n31;
                tmpSldAxis.z = n32;
            }
        } else {
            n33 = xVec3::m_UnitAxisY.x;
            n34 = xVec3::m_UnitAxisY.y;
            n35 = xVec3::m_UnitAxisY.z;
            tmpSldAxis.x = n33;
            tmpSldAxis.y = n34;
            tmpSldAxis.z = n35;
        }
    } else {
        n36 = xVec3::m_UnitAxisX.x;
        n37 = xVec3::m_UnitAxisX.y;
        n38 = xVec3::m_UnitAxisX.z;
        tmpSldAxis.x = n36;
        tmpSldAxis.y = n37;
        tmpSldAxis.z = n38;
    }
    n42 = a3->mode | 2;
    n39 = a3->accumRelMat.pos.x + tmpSldAxis.x * (v20 * a2);
    n40 = a3->accumRelMat.pos.y + tmpSldAxis.y * (v20 * a2);
    n41 = a3->accumRelMat.pos.z + tmpSldAxis.z * (v20 * a2);
    a3->accumRelMat.pos.x = n39;
    a3->accumRelMat.pos.y = n40;
    a3->accumRelMat.pos.z = n41;
    a3->mode = n42;
    return last;
}
#endif

#ifdef NON_MATCHING
// 0x8003C320, size 0x438, line 1378. Compiles, but does not match the original code.
unsigned int xEntRotMove(xEntMotion *a0, xScene *a1, float a2, xEntFrame *a3) {
    xVec3 tmpRotAxis;
    xMat3x3 tmp1;
    xMat3x3 rotMat;
    unsigned int last;
    float v12;
    float v5;
    float v3;
    float t12;
    float t19;
    float t23;
    float t36;
    float t39;
    float *t35;
    xEntMotionAsset *t3;
    float t11;
    float t22;
    float v10;
    float v7;
    float drot;
    float t30;
    float tmpRot;
    float v6;
    float t32;
    float speed;
    float v9;
    float t34;
    float v8;
    unsigned char t40;
    float t10;
    float t15;
    float t16;
    float v2;
    float t18;
    float t21;
    float t26;
    float t27;
    float v4;
    float t37;
    float t38;
    float v11;
    float t4;
    float t29;
    float t31;
    float t33;
    float t2;
    float t5;
    float t14;
    float t25;
    xEnt *t42;
    xEntAsset *t44;
    float t47;
    float t7;
    int t8;
    float *t9;
    unsigned char t13;
    float *t17;
    float *t20;
    unsigned char t24;
    int t28;
    float t45;
    float t46;
    float n13;
    float n14;
    float n15;
    float n16;
    float n17;
    float n18;
    float n19;
    float n20;
    float n21;
    float n22;
    float n24;
    float n23;
    float n25;
    float n26;
    float n27;
    float n28;
    float n29;
    float n30;
    t2 = a0->tmr;
    t3 = a0->asset;
    t4 = t3->mech.rot_tm;
    t5 = 0.5f * a2 + t2;
    t7 = t4 - t5;
    if (t2 + a2 >= t4) {
        t8 = a0->mech.state;
        if (t8 != 1) {
            if (t3->mech.type == 2 && !t8) {
                t9 = a0->mech.entity_rotation_angle;
                t10 = a0->mech.destination_rotation;
                t11 = *t9;
                *t9 = t10;
                t12 = t10 - t11;
                t13 = t3->mech.flags;
                if (!(t13 & 1) && !(t13 & 2)) {
                    t14 = *a0->mech.entity_rotation_angle;
                    a0->mech.original_rotation = t14;
                    t15 = t14 + 0.017453292f * t3->mech.rot_dist;
                    t16 = (float)fmod(t15, 6.2831854820251465);
                    if (t16 < 0.0f) {
                        v2 = t16 + 6.2831855f;
                    } else {
                        v2 = t16;
                    }
                    a0->mech.destination_rotation = v2;
                }
                v3 = t12;
            } else {
                t17 = a0->mech.entity_rotation_angle;
                t18 = a0->mech.original_rotation;
                t19 = t18 - *t17;
                *t17 = t18;
                v3 = t19;
            }
            v5 = v3;
        } else {
            t20 = a0->mech.entity_rotation_angle;
            t21 = a0->mech.destination_rotation;
            t22 = *t20;
            *t20 = t21;
            t23 = t21 - t22;
            t24 = t3->mech.flags;
            if (!(t24 & 1) && !(t24 & 2)) {
                t25 = *a0->mech.entity_rotation_angle;
                a0->mech.original_rotation = t25;
                t26 = t25 + 0.017453292f * t3->mech.rot_dist;
                t27 = (float)fmod(t26, 6.2831854820251465);
                if (t27 < 0.0f) {
                    v4 = t27 + 6.2831855f;
                } else {
                    v4 = t27;
                }
                a0->mech.destination_rotation = v4;
            }
            v5 = t23;
        }
        if (t3->mech.type == 4) {
            xEntMotionSetSldData(a0);
        }
        last = 1;
        v12 = v5;
    } else {
        t28 = a0->mech.state;
        if (t28 != 1) {
            if (t3->mech.type == 2 && !t28) {
                t29 = t3->mech.rot_acc_tm;
                if (t5 < t29 && t29 > 1e-05f) {
                    t30 = a0->mech.rotation_speed * t5 / t29;
                    drot = t30;
                } else {
                    if (t5 > a0->mech.rotation_forth_decel_time && t3->mech.rot_dec_tm > 1e-05f) {
                        tmpRot = a0->mech.rotation_speed * t7 / t3->mech.rot_dec_tm;
                    } else {
                        tmpRot = a0->mech.rotation_speed;
                    }
                    drot = tmpRot;
                }
                v7 = drot;
            } else {
                t31 = t3->mech.rot_dec_tm;
                if (t5 < t31 && t31 > 1e-05f) {
                    t32 = a0->mech.rotation_speed * t5 / t31;
                    v6 = t32;
                } else {
                    if (t5 > a0->mech.rotating_back_decel_time && t3->mech.rot_acc_tm > 1e-05f) {
                        speed = a0->mech.rotation_speed * t7 / t3->mech.rot_acc_tm;
                    } else {
                        speed = a0->mech.rotation_speed;
                    }
                    v6 = speed;
                }
                v7 = v6;
            }
            v10 = v7;
        } else {
            t33 = t3->mech.rot_acc_tm;
            if (t5 < t33 && t33 > 1e-05f) {
                t34 = a0->mech.rotation_speed * t5 / t33;
                v9 = t34;
            } else {
                if (t5 > a0->mech.rotation_forth_decel_time && t3->mech.rot_dec_tm > 1e-05f) {
                    v8 = a0->mech.rotation_speed * t7 / t3->mech.rot_dec_tm;
                } else {
                    v8 = a0->mech.rotation_speed;
                }
                v9 = v8;
            }
            v10 = v9;
        }
        t35 = a0->mech.entity_rotation_angle;
        t36 = *t35;
        t37 = v10 * a2 + t36;
        t38 = (float)fmod(t37, 6.2831854820251465);
        if (t38 < 0.0f) {
            v11 = t38 + 6.2831855f;
        } else {
            v11 = t38;
        }
        *t35 = v11;
        t39 = *a0->mech.entity_rotation_angle - t36;
        last = 0;
        v12 = t39;
    }
    xMat3x3Euler((xMat3x3 *)a3, a0->our_rotation.x, a0->our_rotation.y, a0->our_rotation.z);
    xMat3x3Euler(&rotMat, a3->rot.axis.x, a3->rot.axis.y, a3->rot.axis.z);
    xMat3x3Mul((xMat3x3 *)a3, (const xMat3x3 *)a3, &rotMat);
    t40 = t3->mech.rot_axis;
    if (t40) {
        if ((int)t40 != 1) {
            if ((int)t40 == 2) {
                n13 = xVec3::m_UnitAxisZ.x;
                n14 = xVec3::m_UnitAxisZ.y;
                n15 = xVec3::m_UnitAxisZ.z;
                tmpRotAxis.x = n13;
                tmpRotAxis.y = n14;
                tmpRotAxis.z = n15;
            }
        } else {
            n16 = xVec3::m_UnitAxisY.x;
            n17 = xVec3::m_UnitAxisY.y;
            n18 = xVec3::m_UnitAxisY.z;
            tmpRotAxis.x = n16;
            tmpRotAxis.y = n17;
            tmpRotAxis.z = n18;
        }
    } else {
        n19 = xVec3::m_UnitAxisX.x;
        n20 = xVec3::m_UnitAxisX.y;
        n21 = xVec3::m_UnitAxisX.z;
        tmpRotAxis.x = n19;
        tmpRotAxis.y = n20;
        tmpRotAxis.z = n21;
    }
    *((int *)&rotMat) = *(int *)&g_I3;
    *(int *)((char *)&rotMat + 0x4) = *(int *)((char *)&g_I3 + 0x4);
    *(int *)((char *)&rotMat + 0x8) = *(int *)((char *)&g_I3 + 0x8);
    rotMat.flags = g_I3.flags;
    *(int *)((char *)&rotMat + 0x10) = *(int *)((char *)&g_I3 + 0x10);
    *(int *)((char *)&rotMat + 0x14) = *(int *)((char *)&g_I3 + 0x14);
    *(int *)((char *)&rotMat + 0x18) = *(int *)((char *)&g_I3 + 0x18);
    rotMat.pad1 = g_I3.pad1;
    *(int *)((char *)&rotMat + 0x20) = *(int *)((char *)&g_I3 + 0x20);
    *(int *)((char *)&rotMat + 0x24) = *(int *)((char *)&g_I3 + 0x24);
    *(int *)((char *)&rotMat + 0x28) = *(int *)((char *)&g_I3 + 0x28);
    rotMat.pad2 = g_I3.pad2;
    xMat3x3RotC(&tmp1, tmpRotAxis.x, tmpRotAxis.y, tmpRotAxis.z, v12);
    xMat3x3Mul(&rotMat, &rotMat, &tmp1);
    xMat3x3Mul(&a3->accumRelMat, &a3->accumRelMat, &rotMat);
    t42 = a0->owner;
    if (t42) {
        t44 = t42->asset;
        t45 = t44->scale.x;
        n22 = a3->mat.right.x * t45;
        n24 = a3->mat.right.z * t45;
        n23 = a3->mat.right.y * t45;
        n25 = a3->mat.up.x * t44->scale.y;
        n26 = a3->mat.up.y * t44->scale.y;
        n27 = a3->mat.up.z * t44->scale.y;
        n28 = a3->mat.at.x * t44->scale.z;
        n29 = a3->mat.at.y * t44->scale.z;
        n30 = a3->mat.at.z * t44->scale.z;
        a3->mat.right.x = n22;
        a3->mat.right.y = n23;
        a3->mat.right.z = n24;
        t46 = t44->scale.y;
        a3->mat.up.x = n25;
        a3->mat.up.y = n26;
        a3->mat.up.z = n27;
        t47 = t44->scale.z;
        a3->mat.at.x = n28;
        a3->mat.at.y = n29;
        a3->mat.at.z = n30;
    }
    a3->mode = a3->mode | 16;
    return last;
}
#endif

// 0x8003C760, size 0xF0, line 1508
void xEntMechForward(xEntMotion *a0) {
    xEntMechData &t1 = a0->mech;
    xEntMotionAsset *t2 = a0->asset;
    a0->ent_motion_flags &= 65531;
    switch (t1.state) {
    case 3:
        t1.sliding_speed = -t1.sliding_speed;
        t1.rotation_speed = -t1.rotation_speed;
        float t5 = t2->spl.lean_modifier - a0->tmr;
        t1.state = 0;
        a0->tmr = t5;
        return;
    case 4:
        t1.sliding_speed = -t1.sliding_speed;
        t1.rotation_speed = -t1.rotation_speed;
        t5 = t2->mech.rot_tm;
        t1.state = 1;
        a0->tmr = t5 - (float)a0->tmr;
        return;
    case 7:
        float t9 = -t1.sliding_speed;
        t5 = -t1.rotation_speed;
        a0->tmr = 0.0f;
        t1.sliding_speed = t9;
        t1.rotation_speed = t5;
        switch ((unsigned int)t2->mech.type) {
        case 0:
        case 2:
        case 4:
            t1.state = 0;
            return;
        default:
            t1.state = 1;
            return;
        }
        break;
    default:
        return;
    }
}

// 0x8003C850, size 0x148, line 1587
void xEntMechReverse(xEntMotion *a0) {
    xEntMotionAsset *t1 = a0->asset;
    a0->ent_motion_flags &= 65531;
    xEntMechData &t2 = a0->mech;
    switch (t2.state) {
    default:
        return;
    case 0:
        t2.sliding_speed = -t2.sliding_speed;
        t2.rotation_speed = -t2.rotation_speed;
        a0->tmr = t1->spl.lean_modifier - a0->tmr;
        t2.state = 3;
        return;
    case 1:
        t2.sliding_speed = -t2.sliding_speed;
        t2.rotation_speed = -t2.rotation_speed;
        a0->tmr = t1->mech.rot_tm - a0->tmr;
        t2.state = 4;
        return;
    case 8:
        t2.scale_speed = -t2.scale_speed;
        t2.sliding_speed = -t2.sliding_speed;
        a0->tmr = t1->mech.scale_duration - a0->tmr;
        t2.state = 9;
        return;
    case 6:
        t2.sliding_speed = -t2.sliding_speed;
        t2.rotation_speed = -t2.rotation_speed;
        a0->tmr = 0.0f;
        unsigned int t5 = t1->mech.type;
        switch (t5) {
        case 0:
        case 2:
        case 4:
            t2.state = 3;
            return;
        default:
            if ((unsigned char)(t5 + 251) <= 1) {
                t2.state = 9;
                return;
            }
            t2.state = 4;
            return;
        }
        break;
    }
}

// 0x8003C9A0, size 0x1E4, line 1685
void xEntMotionTranslate(xEntMotion *a0, const xVec3 *a1, xMat4x3 *a2) {
    if (a2) {
        if (a0->type != 2) {
            return;
        }
        xMat3x3RMulVec(&a0->mech.original_position, a2, &a0->mech.original_position);
        a0->mech.original_position.Add(a2->pos);
        xMat3x3RMulVec(&a0->mech.destination_position, a2, &a0->mech.destination_position);
        a0->mech.destination_position.Add(a2->pos);
        xMat3x3RMulVec(&a0->mech.direction, a2, &a0->mech.direction);
        return;
    }
    if (a0->type != 2) {
        return;
    }
    a0->mech.original_position.Add(*a1);
    a0->mech.destination_position.Add(*a1);
}
