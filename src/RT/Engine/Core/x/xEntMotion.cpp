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
void xEntMotionSetup(xEntMotion *a0, xScene *a1) {
    void *t6;
    unsigned char t1;
    unsigned long long t2;
    World::Asset *v2;
    Overseer::ScadMgr *t3;
    Overseer::Goodie *t4;
    World::Asset *v1;
    World::Asset *t5;
    Memory::GlobalHeapEnum t7;
    eMemMgrTag t8;
    void *t9;
    int t10;
    int t11;
    Memory::GlobalHeapEnum t12;
    eMemMgrTag t13;
    Memory::GlobalHeapEnum t14;
    eMemMgrTag t15;
    void *t16;
    int t17;
    Memory::GlobalHeapEnum t18;
    int t19;
    eMemMgrTag t20;
    int t21;
    int t22;
    int t23;
    xModelInstance *t24;
    xEnt *t25;
    t1 = a0->type;
    a0->mech.current_scale = 1.0f;
    switch (t1) {
    case 0: {
        t2 = a0->asset->spl.spline_id;
        if (!(t2 != 0)) {
            v2 = 0;
        } else {
            t3 = Overseer::GetScadManager();
            t4 = t3->FindGoodie(t2, true);
            if (t4) {
                t5 = t4->GetAsset();
                v1 = t5;
            } else {
                v1 = 0;
            }
            v2 = v1;
        }
        t6 = Memory::AllocGlobalHeap(76, (Memory::GlobalHeapEnum)0, (eMemMgrTag)60, false);
        if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
            if (memWatermark.allocList.blockPool) {
                t7 = memWatermark.allocList.heap;
                t8 = memWatermark.allocList.memTag;
                t9 = Memory::AllocGlobalHeap(16, t7, t8, false);
                if (t9) {
                    ((Sext::Curve *)t9)->Knots.data._p = 0;
                    ((Sext::Curve *)t9)->ControlPoints.count = 0;
                    ((Sext::Curve *)t9)->ControlPoints.data._p = -1;
                }
                memWatermark.allocList.backBlock->next = (Block *)t9;
                memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                t10 = memWatermark.allocList.blockSize;
                memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                t11 = t10 << 2;
                t12 = memWatermark.allocList.heap;
                t13 = memWatermark.allocList.memTag;
                memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t11, t12, t13, false);
                memWatermark.allocList.backBlock->idx = 1;
            } else {
                t14 = memWatermark.allocList.heap;
                t15 = memWatermark.allocList.memTag;
                t16 = Memory::AllocGlobalHeap(16, t14, t15, false);
                if (t16) {
                    ((Sext::Curve *)t16)->Knots.data._p = 0;
                    ((Sext::Curve *)t16)->ControlPoints.count = 0;
                    ((Sext::Curve *)t16)->ControlPoints.data._p = -1;
                }
                t17 = memWatermark.allocList.blockSize;
                memWatermark.allocList.blockPool = (Block *)t16;
                t18 = memWatermark.allocList.heap;
                t19 = t17 << 2;
                t20 = memWatermark.allocList.memTag;
                memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t19, t18, t20, false);
                memWatermark.allocList.blockPool->idx = 0;
                memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
            }
            memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
        }
        t21 = memWatermark.allocList.blockSize;
        t22 = memWatermark.allocList.size + 1;
        memWatermark.allocList.size = t22;
        t23 = t22 - 1;
        memWatermark.allocList.backBlock->pool[t23 - t23 / t21 * t21] = t6;
        memset(t6, 0, 76);
        a0->spl.spline = (xNurbs *)t6;
        ((xNurbs *)t6)->Create((Sext::Curve *)v2);
        break;
    }
    case 2: {
        if ((unsigned char)(a0->asset->mech.type + 251) <= 1) {
            t24 = a0->owner->model;
            if (0.0f == t24->Scale.x) {
                t24->Scale.x = 1.0f;
                t24->Scale.y = 1.0f;
                t24->Scale.z = 1.0f;
            }
            t25 = a0->owner;
            a0->mech.original_bound.type = t25->bound.type;
            a0->mech.original_bound.pad[0] = t25->bound.pad[0];
            a0->mech.original_bound.pad[1] = t25->bound.pad[1];
            a0->mech.original_bound.pad[2] = t25->bound.pad[2];
            a0->mech.original_bound.box = t25->bound.box;
            a0->mech.original_bound.mat = t25->bound.mat;
        }
        if ((unsigned char)(a0->asset->mech.type + 255) <= 3) {
            switch (a0->asset->mech.rot_axis) {
            case 0:
                a0->mech.entity_rotation_angle = &a0->our_rotation.y;
                break;
            case 1:
                a0->mech.entity_rotation_angle = (float *)&a0->our_rotation;
                break;
            default: {
                a0->mech.entity_rotation_angle = &a0->our_rotation.z;
            }
            }
            a0->mech.original_rotation = *a0->mech.entity_rotation_angle;
        }
        break;
    }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80039890, size 0x238, line 286. Compiles, but does not match the original code.
void xEntMotionSetSldData(xEntMotion *a0) {
    xEntMotionAsset *t1 = a0->asset;
    xEnt *t3 = a0->owner;
    unsigned char t4 = t1->mech.sld_axis;
    if (t4) {
        if (t4 != 1) {
            a0->mech.direction = t3->model->Mat.at;
        } else {
            a0->mech.direction = t3->model->Mat.up;
        }
    } else {
        a0->mech.direction = t3->model->Mat.right;
    }
    float v9;
    float v10;
    if (!t1->mech.sld_axis) {
        xEnt *t5 = a0->owner;
        float v7;
        if (((t5->model->Scale.x == 0.0f) ^ 1) == 0) {
            v7 = 1.0f;
        } else {
            v7 = t5->model->Scale.x;
        }
        float v8;
        if (((t5->asset->scale.x == 0.0f) ^ 1) == 0) {
            v8 = 1.0f;
        } else {
            v8 = t5->asset->scale.x;
        }
        v9 = v7;
        v10 = v8;
    } else {
        float v5;
        float v6;
        if ((int)t1->mech.sld_axis == 1) {
            xEnt *t6 = a0->owner;
            float v3;
            if (((t6->model->Scale.y == 0.0f) ^ 1) == 0) {
                v3 = 1.0f;
            } else {
                v3 = t6->model->Scale.y;
            }
            float v4;
            if (((t6->asset->scale.y == 0.0f) ^ 1) == 0) {
                v4 = 1.0f;
            } else {
                v4 = t6->asset->scale.y;
            }
            v5 = v3;
            v6 = v4;
        } else {
            float v1;
            float v2;
            if ((int)t1->mech.sld_axis != 2) {
                v1 = 1.0f;
                v2 = 1.0f;
            } else {
                xEnt *t7 = a0->owner;
                float model_scale;
                if (((t7->model->Scale.z == 0.0f) ^ 1) == 0) {
                    model_scale = 1.0f;
                } else {
                    model_scale = t7->model->Scale.z;
                }
                float asset_scale;
                if (((t7->asset->scale.z == 0.0f) ^ 1) == 0) {
                    asset_scale = 1.0f;
                } else {
                    asset_scale = t7->asset->scale.z;
                }
                v1 = model_scale;
                v2 = asset_scale;
            }
            v5 = v1;
            v6 = v2;
        }
        v9 = v5;
        v10 = v6;
    }
    float t8 = t1->spl.speed * (1.0f / (v10 * v9));
    float t9 = a0->mech.direction.y * t8 + a0->mp.aquat.s;
    float t10 = a0->mech.direction.z * t8 + a0->mp.bquat.v.x;
    a0->mp.bquat.v.y = a0->mech.direction.x * t8 + a0->spl.current_orient.s;
    a0->mp.bquat.v.z = t9;
    a0->mp.bquat.s = t10;
}
#endif

#ifdef NON_MATCHING
// 0x80039AD0, size 0x3A0, line 342. Compiles, but does not match the original code.
void xEntMotionReset(xEntMotion *motion, xScene *sc) {
    xVec3 startPosition;
    xEntMotionAsset *t1 = motion->asset;
    unsigned char t2 = motion->type;
    motion->ent_motion_flags = t1->ent_motion_flags;
    motion->t = 0.0f;
    motion->mech.current_scale = 1.0f;
    if (t2 == 1) {
        unsigned long long t3 = t1->spl.spline_id;
        xBase *v1;
        if (sc->resolvID) {
            xBase *t4 = sc->resolvID(t3);
            v1 = t4;
        } else {
            v1 = 0;
        }
        motion->mp.src = (xMovePoint *)v1;
        if (v1) {
            motion->spl.speed_data.acceleration = 0.0f;
            xEntMotionAsset *t5 = motion->asset;
            motion->spl.speed_data.speed = 0.0f;
            motion->spl.speed_data.dest_speed = 0.0f;
            float v2;
            if (0.0f > t5->spl.lean_modifier) {
                v2 = 0.0f;
            } else {
                v2 = t5->spl.lean_modifier;
            }
            motion->spl.speed_data.speed = v2;
            xEntMPGetNext(motion, 0, sc);
            motion->owner->model->Mat.pos = *motion->mp.src->pos;
            motion->tmr = 0.0f;
        }
    } else {
        if (!t2) {
            if (motion->owner && motion->owner->frame) {
                xQuatFromMat(&motion->spl.current_orient, (const xMat3x3 *)motion->owner->frame);
            }
            motion->spl.speed_data.acceleration = 0.0f;
            xNurbs *t6 = motion->spl.spline;
            motion->spl.speed_data.speed = 0.0f;
            xEntMotionAsset *t7 = motion->asset;
            motion->spl.speed_data.dest_speed = 0.0f;
            motion->spl.speed_data.speed = t7->spl.speed;
            motion->spl.arrived = false;
            motion->spl.arrivedSent = false;
            motion->spl.position_blend_v = 0.0f;
            motion->spl.orient_blend_v = 0.0f;
            if (t6) {
                float t8 = t6->knot[t6->degree];
                motion->spl.u = t8;
                t6->evaluate(t8, startPosition);
                if (motion->owner && motion->owner->frame) {
                    motion->owner->frame->mat.pos.x = startPosition.x;
                    motion->owner->frame->mat.pos.y = startPosition.y;
                    motion->owner->frame->mat.pos.z = startPosition.z;
                    xEntFrame *t9 = motion->owner->frame;
                    t9->oldmat.pos.x = startPosition.x;
                    t9->oldmat.pos.y = startPosition.y;
                    t9->oldmat.pos.z = startPosition.z;
                    xModelInstance *t10 = motion->owner->model;
                    if (t10) {
                        float t11 = startPosition.z;
                        float t12 = startPosition.y;
                        t10->Mat.pos.x = startPosition.x;
                        t10->Mat.pos.y = t12;
                        t10->Mat.pos.z = t11;
                    }
                }
            }
        } else {
            if (t2 == 3) {
                motion->mech.original_bound.type = 0;
            } else {
                if (t2 == 2 && motion->owner && motion->owner->frame && motion->owner->model) {
                    motion->mech.original_position = motion->owner->model->Mat.pos;
                    xEntMotionSetSldData(motion);
                    float *t13 = motion->mech.entity_rotation_angle;
                    motion->mech.sliding_speed = t1->spl.speed / (t1->spl.lean_modifier - 0.5f * (t1->mech.sld_acc_tm + t1->mech.sld_dec_tm));
                    motion->mech.sliding_forth_decel_time = t1->spl.lean_modifier - t1->mech.sld_dec_tm;
                    motion->mech.sliding_back_decel_time = t1->spl.lean_modifier - t1->mech.sld_acc_tm;
                    if (t13) {
                        motion->mech.original_rotation = *t13;
                    }
                    float t15 = 0.017453292f * t1->mech.rot_dist;
                    float t16 = motion->mech.original_rotation + t15;
                    float t17 = (float)fmod(t16, 6.2831854820251465);
                    float v3;
                    if (t17 < 0.0f) {
                        v3 = t17 + 6.2831855f;
                    } else {
                        v3 = t17;
                    }
                    motion->mech.destination_rotation = v3;
                    motion->mech.rotation_speed = t15 / (t1->mech.rot_tm - 0.5f * (t1->mech.rot_acc_tm + t1->mech.rot_dec_tm));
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

#ifdef NON_MATCHING
// 0x80039F40, size 0x144, line 518. Compiles, but does not match the original code.
void xEntMPGetNext(xEntMotion *a0, xMovePoint *a1, xScene *a2) {
    xVec3 tempdir;
    xMat3x3 mat;
    a0->mp.spl = 0;
    a0->mp.curdist = 0.0f;
    xMovePoint *t1 = a0->mp.src;
    float t2 = t1->GetRandomChildren((xMovePoint **)&a0->spl.u, 0, &tempdir);
    xMovePoint *t3 = a0->mp.dest;
    xMovePoint *t4 = a0->mp.src;
    a0->spl.orient_blend_v = t2;
    if (t3 == t4) {
        a0->ent_motion_flags = a0->ent_motion_flags | 4;
    } else {
        if (!t3) {
            a0->ent_motion_flags = a0->ent_motion_flags | 4;
        } else {
            if (a0->asset->ent_motion_flags & 1) {
                xQuatFromMat((xQuat *)&a0->spl.current_orient.v.y, &a0->owner->model->Mat);
                float t5 = -tempdir.y;
                float t6 = -tempdir.z;
                tempdir.x = -tempdir.x;
                tempdir.y = t5;
                tempdir.z = t6;
                xMat3x3LookVec(&mat, &tempdir);
                xQuatFromMat(&a0->mp.bquat, &mat);
            }
            xMovePoint *t7 = a0->mp.dest;
            if (t7->spl) {
                a0->mp.spl = t7->spl;
                xMovePoint *v1 = t7;
                while (a0->mp.dest->bezIndex) {
                    xMovePoint **t8 = v1->children;
                    a0->mp.dest = *t8;
                    v1 = (xMovePoint *)t8;
                }
                a0->spl.orient_blend_v = a0->mp.spl->arcLength[a0->mp.spl->N * a0->mp.spl->arcSample - 1];
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8003A090, size 0xC04, line 583. Compiles, but does not match the original code.
void xEntMPMove(xEntMotion *motion, xScene *sc, float dt, xEntFrame *frame) {
    xVec3 gravity;
    xVec3 scale;
    xQuat qold;
    xQuat quat;
    xVec3 bank;
    xVec3 direction;
    xVec3 tgt;
    xMat3x3 tmpmat;
    int v1;
    if (motion->mp.dest != motion->mp.src && motion->mp.dest) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    if (!v1) {
        if (motion->tmr > 0.0f) {
            motion->tmr = motion->tmr - dt;
        } else {
            if (!(motion->spl.speed_data.acceleration >= -1e-05f) || motion->spl.speed_data.acceleration > 1e-05f) {
                float t1 = motion->spl.speed_data.acceleration;
                float t2 = t1 * dt + motion->spl.speed_data.speed;
                motion->spl.speed_data.speed = t2;
                if (t1 < 0.0f && t2 <= motion->spl.speed_data.dest_speed) {
                    motion->spl.speed_data.speed = motion->spl.speed_data.dest_speed;
                    motion->spl.speed_data.acceleration = 0.0f;
                } else {
                    if (motion->spl.speed_data.acceleration > 0.0f && motion->spl.speed_data.speed >= motion->spl.speed_data.dest_speed) {
                        motion->spl.speed_data.speed = motion->spl.speed_data.dest_speed;
                        motion->spl.speed_data.acceleration = 0.0f;
                    }
                }
            }
            frame->mode = 2;
            float t3 = motion->spl.speed_data.speed * dt + motion->mp.curdist;
            if (t3 >= motion->spl.orient_blend_v) {
                xVec3 *t4 = motion->mp.dest->pos;
                float t5 = frame->mat.pos.y;
                float t6 = frame->mat.pos.z;
                frame->dpos.x = t4->x - frame->mat.pos.x;
                frame->dpos.y = t4->y - t5;
                frame->dpos.z = t4->z - t6;
                if (motion->asset->mp.flags & 1) {
                    motion->ent_motion_flags = motion->ent_motion_flags | 4;
                }
                xMovePoint *t7 = motion->mp.src;
                motion->mp.src = motion->mp.dest;
                xEntMPGetNext(motion, t7, sc);
                motion->tmr = motion->mp.src->asset->delay;
            } else {
                motion->mp.curdist = t3;
                float t8 = frame->mat.right.z * frame->mat.right.z + (frame->mat.right.x * frame->mat.right.x + frame->mat.right.y * frame->mat.right.y);
                float t9 = xrsqrt(t8);
                float t10 = frame->mat.up.x;
                float t11 = frame->mat.up.y * frame->mat.up.y;
                float t12 = frame->mat.up.z;
                scale.x = t8 * t9;
                float t13 = t12 * t12 + (t10 * t10 + t11);
                float t14 = xrsqrt(t13);
                float t15 = frame->mat.at.x;
                float t16 = frame->mat.at.y * frame->mat.at.y;
                float t17 = frame->mat.at.z;
                scale.y = t13 * t14;
                float t18 = t17 * t17 + (t15 * t15 + t16);
                float t19 = xrsqrt(t18);
                xSpline3 *t20 = motion->mp.spl;
                scale.z = t18 * t19;
                if (t20) {
                    float newdist;
                    if (t20->arcLength) {
                        float t21 = ArcEvalIterate(t20, t3, 0, &tgt, 0);
                        newdist = t21;
                    } else {
                        xSpline3_EvalSeg(t20, t3, 0, &tgt);
                        newdist = t3;
                    }
                    if (motion->asset->ent_motion_flags & 1) {
                        xSpline3_EvalSeg(motion->mp.spl, newdist, 1, &direction);
                        if (motion->asset->use_banking == 1) {
                            xSpline3_EvalSeg(motion->mp.spl, newdist, 2, &bank);
                        }
                        if (direction.z * direction.z + (direction.x * direction.x + direction.y * direction.y) < 1e-06f) {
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
                            float t22 = -direction.y;
                            float t23 = -direction.z;
                            direction.x = -direction.x;
                            direction.y = t22;
                            direction.z = t23;
                            xMat3x3LookVec(&tmpmat, &direction);
                        } else {
                            float t24 = -sc->gravity;
                            float t25 = 0.01f * motion->spl.speed_data.speed;
                            float t26 = (float)t24;
                            float t27 = direction.z * direction.z + (direction.x * direction.x + direction.y * direction.y);
                            float t28 = bank.x;
                            float t29 = bank.z;
                            float t30 = bank.y * t25;
                            gravity.x = 0.0f;
                            float t31 = t28 * t25;
                            float t32 = t29 * t25;
                            float t33 = gravity.x;
                            float t34 = t30 + t26;
                            gravity.z = 0.0f;
                            float t35 = t31 + t33;
                            gravity.y = 0.0f;
                            float t36 = gravity.z;
                            gravity.y = t24;
                            float t37 = t32 + t36;
                            bank.x = t35;
                            bank.y = t34;
                            bank.z = t37;
                            float t38 = xrsqrt(t27);
                            float t39 = 1.0f / (t27 * t38);
                            float t40 = bank.x;
                            float t41 = bank.z;
                            float t42 = bank.y;
                            float t43 = direction.y * t39;
                            float t44 = bank.x;
                            float t45 = direction.x * t39;
                            float t46 = bank.z;
                            float t47 = direction.z * t39;
                            float t48 = bank.y * t43;
                            direction.x = t45;
                            direction.y = t43;
                            float t49 = t40 * t45 + t48;
                            direction.z = t47;
                            float t50 = t43 * -(t41 * t47 + t49) + t42;
                            float t51 = t47 * -(t41 * t47 + t49) + t46;
                            float t52 = t45 * -(t41 * t47 + t49) + t44;
                            bank.y = t50;
                            float t53 = t50 * t50;
                            bank.x = t52;
                            float t54 = t52 * t52 + t53;
                            bank.z = t51;
                            float t55 = t51 * t51 + t54;
                            float t56 = xrsqrt(t55);
                            float t57 = direction.x;
                            float t58 = direction.y;
                            float t59 = 1.0f / (t55 * t56);
                            float t60 = bank.x;
                            float t61 = bank.y;
                            float t62 = direction.z;
                            float t63 = bank.z;
                            tmpmat.at.x = t57;
                            float t64 = t60 * t59;
                            tmpmat.at.y = t58;
                            float t65 = t61 * t59;
                            float t66 = t63 * t59;
                            bank.x = t64;
                            float t67 = t62 * t64;
                            float t68 = t57 * t65;
                            bank.y = t65;
                            float t69 = t58 * t66;
                            float t70 = t66 * t57 - t67;
                            bank.z = t66;
                            float t71 = t64 * t58 - t68;
                            float t72 = t65 * t62 - t69;
                            tmpmat.at.z = t62;
                            tmpmat.right.x = t72;
                            tmpmat.right.y = t70;
                            tmpmat.right.z = t71;
                            tmpmat.up.x = t64;
                            tmpmat.up.y = t65;
                            tmpmat.up.z = t66;
                        }
                        xQuatFromMat(&quat, &tmpmat);
                        xQuatFromMat(&qold, (const xMat3x3 *)frame);
                        float t73 = quat.s * qold.s + (quat.v.z * qold.v.z + (quat.v.x * qold.v.x + quat.v.y * qold.v.y));
                        float qdot;
                        if (t73 < 0.0f) {
                            float t74 = -t73;
                            float t75 = quat.v.z;
                            float t76 = -quat.v.x;
                            float t77 = -quat.v.y;
                            quat.s = -quat.s;
                            float t78 = -t75;
                            quat.v.x = t76;
                            quat.v.y = t77;
                            quat.v.z = t78;
                            qdot = t74;
                        } else {
                            qdot = t73;
                        }
                        float v2;
                        if (qdot > 1.0f) {
                            v2 = 1.0f;
                        } else {
                            v2 = qdot;
                        }
                        float v3;
                        if (v2 > 1.0f) {
                            v3 = 1.0f;
                        } else {
                            v3 = v2;
                        }
                        float v4;
                        if (v3 < -1.0f) {
                            v4 = -1.0f;
                        } else {
                            v4 = v3;
                        }
                        double t79 = acos(v4);
                        float t80 = 2.0f * (float)t79;
                        float t81 = 3.1415927f * dt;
                        if (t80 <= t81) {
                            float t82 = scale.x;
                            frame->mode = frame->mode | 16;
                            float t83 = scale.y;
                            float t84 = *((int *)&tmpmat);
                            *(int *)((char *)frame + 0x4) = *(int *)((char *)&tmpmat + 0x4);
                            float t85 = scale.z;
                            *(int *)frame = t84;
                            float t86 = frame->mat.right.y;
                            *(int *)((char *)frame + 0x8) = *(int *)((char *)&tmpmat + 0x8);
                            float t87 = t86 * t82;
                            float t88 = frame->mat.right.x;
                            frame->mat.flags = tmpmat.flags;
                            float t89 = t88 * t82;
                            float t90 = *(int *)((char *)&tmpmat + 0x10);
                            float t91 = frame->mat.right.z * t82;
                            *(int *)((char *)frame + 0x14) = *(int *)((char *)&tmpmat + 0x14);
                            *(int *)((char *)frame + 0x10) = t90;
                            float t92 = frame->mat.up.y;
                            *(int *)((char *)frame + 0x18) = *(int *)((char *)&tmpmat + 0x18);
                            float t93 = t92 * t83;
                            float t94 = frame->mat.up.x;
                            frame->mat.pad1 = tmpmat.pad1;
                            float t95 = t94 * t83;
                            float t96 = *(int *)((char *)&tmpmat + 0x20);
                            float t97 = frame->mat.up.z * t83;
                            *(int *)((char *)frame + 0x24) = *(int *)((char *)&tmpmat + 0x24);
                            *(int *)((char *)frame + 0x20) = t96;
                            float t98 = frame->mat.at.y;
                            *(int *)((char *)frame + 0x28) = *(int *)((char *)&tmpmat + 0x28);
                            float t99 = t98 * t85;
                            float t100 = frame->mat.at.z;
                            float t101 = frame->mat.at.x * t85;
                            frame->mat.pad2 = tmpmat.pad2;
                            float t102 = t100 * t85;
                            frame->mat.right.x = t89;
                            frame->mat.right.y = t87;
                            frame->mat.right.z = t91;
                            frame->mat.up.x = t95;
                            frame->mat.up.y = t93;
                            frame->mat.up.z = t97;
                            frame->mat.at.x = t101;
                            frame->mat.at.y = t99;
                            frame->mat.at.z = t102;
                        } else {
                            xQuatSlerp(&quat, &qold, &quat, t81 / t80);
                            float t103 = quat.s * quat.s + (quat.v.z * quat.v.z + (quat.v.x * quat.v.x + quat.v.y * quat.v.y));
                            if (1.0f == t103) {
                                if (&quat != &quat) {
                                    float t104 = quat.v.x;
                                    float t105 = quat.v.y;
                                    float t106 = quat.v.z;
                                    quat.s = quat.s;
                                    quat.v.x = t104;
                                    quat.v.y = t105;
                                    quat.v.z = t106;
                                }
                            } else {
                                if (0.0f == t103) {
                                    if (&quat != &quat) {
                                        float t107 = g_IQ.v.x;
                                        float t108 = g_IQ.v.y;
                                        float t109 = g_IQ.v.z;
                                        quat.s = g_IQ.s;
                                        quat.v.x = t107;
                                        quat.v.y = t108;
                                        quat.v.z = t109;
                                    }
                                } else {
                                    float t110 = xrsqrt(t103);
                                    float t111 = 1.0f / (t103 * t110);
                                    float t112 = quat.v.z;
                                    float t113 = quat.v.x * t111;
                                    float t114 = quat.v.y * t111;
                                    quat.s = quat.s * t111;
                                    float t115 = t112 * t111;
                                    quat.v.x = t113;
                                    quat.v.y = t114;
                                    quat.v.z = t115;
                                }
                            }
                            xQuatToMat(&quat, (xMat3x3 *)frame);
                            float t116 = frame->mat.right.y * scale.x;
                            float t117 = frame->mat.right.z * scale.x;
                            float t118 = frame->mat.up.x * scale.y;
                            float t119 = frame->mat.up.y * scale.y;
                            float t120 = scale.z;
                            float t121 = frame->mat.up.z * scale.y;
                            float t122 = frame->mat.at.z;
                            float t123 = frame->mat.at.x * t120;
                            float t124 = frame->mat.at.y * t120;
                            frame->mat.right.x = frame->mat.right.x * scale.x;
                            float t125 = t122 * t120;
                            frame->mat.right.y = t116;
                            frame->mat.right.z = t117;
                            frame->mat.up.x = t118;
                            frame->mat.up.y = t119;
                            frame->mat.up.z = t121;
                            frame->mat.at.x = t123;
                            frame->mat.at.y = t124;
                            frame->mat.at.z = t125;
                        }
                    }
                } else {
                    float t126 = motion->mp.curdist / motion->spl.orient_blend_v;
                    xVec3 *t127 = motion->mp.dest->pos;
                    xVec3 *t128 = motion->mp.src->pos;
                    float t129 = 1.0f - t126;
                    tgt.x = t128->x * t129 + t127->x * t126;
                    tgt.y = t128->y * t129 + t127->y * t126;
                    tgt.z = t128->z * t129 + t127->z * t126;
                    if (motion->asset->ent_motion_flags & 1) {
                        int v8;
                        if (motion->mp.aquat.s == motion->mp.bquat.s) {
                            int v5;
                            if (fabsf(motion->spl.current_orient.v.y - motion->mp.bquat.v.x) <= 0.0f && fabsf(motion->spl.current_orient.v.z - motion->mp.bquat.v.y) <= 0.0f) {
                                v5 = 1;
                            } else {
                                v5 = 0;
                            }
                            int v6;
                            if (v5 && fabsf(motion->spl.current_orient.s - motion->mp.bquat.v.z) <= 0.0f) {
                                v6 = 1;
                            } else {
                                v6 = 0;
                            }
                            int v7;
                            if (v6) {
                                v7 = 1;
                            } else {
                                v7 = 0;
                            }
                            v8 = v7;
                        } else {
                            v8 = 0;
                        }
                        if (!v8) {
                            float t130 = 6.0f * (motion->mp.curdist / motion->spl.orient_blend_v);
                            float v9;
                            if (1.0f < t130) {
                                v9 = 1.0f;
                            } else {
                                v9 = t130;
                            }
                            xQuatSlerp(&quat, (const xQuat *)&motion->spl.current_orient.v.y, &motion->mp.bquat, v9);
                            xQuatToMat(&quat, (xMat3x3 *)frame);
                            float t131 = frame->mat.right.y * scale.x;
                            float t132 = frame->mat.right.z * scale.x;
                            float t133 = frame->mat.up.x * scale.y;
                            float t134 = frame->mat.up.y * scale.y;
                            unsigned int t135 = frame->mode | 16;
                            float t136 = frame->mat.up.z * scale.y;
                            float t137 = scale.z;
                            float t138 = frame->mat.at.z;
                            float t139 = frame->mat.at.x * t137;
                            float t140 = frame->mat.at.y * t137;
                            frame->mat.right.x = frame->mat.right.x * scale.x;
                            float t141 = t138 * t137;
                            frame->mat.right.y = t131;
                            frame->mat.right.z = t132;
                            frame->mat.up.x = t133;
                            frame->mat.up.y = t134;
                            frame->mat.up.z = t136;
                            frame->mat.at.x = t139;
                            frame->mat.at.y = t140;
                            frame->mat.at.z = t141;
                            frame->mode = t135;
                        }
                    }
                }
                float t142 = frame->mat.pos.y;
                float t143 = frame->mat.pos.z;
                frame->dpos.x = tgt.x - frame->mat.pos.x;
                frame->dpos.y = tgt.y - t142;
                frame->dpos.z = tgt.z - t143;
            }
        }
    }
}
#endif

// 0x8003ACA0, size 0x8EC, line 800
// TODO: void xEntSplineMove(xEntMotion *, xScene *, float, xEntFrame *)
//   locals: xEntSplineData *spline_data; bool still_on_spline; xVec3 target_position; xQuat target_orient; xMat3x3 mat; xV
//           ec3 dir; xVec3 scale

#ifdef NON_MATCHING
// 0x8003B590, size 0x3E0, line 902. Compiles, but does not match the original code.
void xEntMechMove(xEntMotion *motion, xScene *sc, float dt, xEntFrame *frame) {
    frame->mode = 0;
    if ((unsigned int)motion->mech.state <= 9) {
        ((int (*)())*(int *)((char *)"" + motion->mech.state * 4))();
        return;
    } else {
        if (0) {
            motion->tmr = 0.0f;
        } else {
            motion->tmr = motion->tmr + dt;
        }
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8003B970, size 0x44C, line 1114. Compiles, but does not match the original code.
unsigned int xEntScale(xEntMotion *a0, xScene *a1, float a2, xEntFrame *a3) {
    xModelInstance *t1 = a0->owner->model;
    if (t1) {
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
        if (a0->mech.state != 8) {
            scale = t2->mech.scale_amount * (1.0f - u) + u;
        } else {
            scale = t2->mech.scale_amount * u + (1.0f - u);
        }
        float t5 = scale / a0->mech.current_scale;
        a0->mech.current_scale = scale;
        if (!t2->mech.scale_axis) {
            t1->Mat.right.x = t1->Mat.right.x * t5;
            t1->Mat.right.y = t1->Mat.right.y * t5;
            t1->Mat.right.z = t1->Mat.right.z * t5;
            float t6 = a3->mat.right.y * t5;
            float t7 = a3->mat.right.z * t5;
            a3->mat.right.x = a3->mat.right.x * t5;
            a3->mat.right.y = t6;
            a3->mat.right.z = t7;
        } else {
            if ((int)t2->mech.scale_axis == 1) {
                t1->Mat.up.x = t1->Mat.up.x * t5;
                t1->Mat.up.y = t1->Mat.up.y * t5;
                t1->Mat.up.z = t1->Mat.up.z * t5;
                float t8 = a3->mat.up.y * t5;
                float t9 = a3->mat.up.z * t5;
                a3->mat.up.x = a3->mat.up.x * t5;
                a3->mat.up.y = t8;
                a3->mat.up.z = t9;
            } else {
                if ((int)t2->mech.scale_axis == 2) {
                    t1->Mat.at.x = t1->Mat.at.x * t5;
                    t1->Mat.at.y = t1->Mat.at.y * t5;
                    t1->Mat.at.z = t1->Mat.at.z * t5;
                    float t10 = a3->mat.at.y * t5;
                    float t11 = a3->mat.at.z * t5;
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
                        float t12 = a3->mat.right.y * t5;
                        float t13 = a3->mat.right.z * t5;
                        float t14 = a3->mat.up.x * t5;
                        float t15 = a3->mat.up.z;
                        float t16 = a3->mat.up.y * t5;
                        a3->mat.right.x = a3->mat.right.x * t5;
                        float t17 = t15 * t5;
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
                            float t18 = a3->mat.right.y * t5;
                            float t19 = a3->mat.right.z * t5;
                            float t20 = a3->mat.at.x * t5;
                            float t21 = a3->mat.at.z;
                            float t22 = a3->mat.at.y * t5;
                            a3->mat.right.x = a3->mat.right.x * t5;
                            float t23 = t21 * t5;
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
                                float t24 = a3->mat.up.y * t5;
                                float t25 = a3->mat.up.z * t5;
                                float t26 = a3->mat.at.x * t5;
                                float t27 = a3->mat.at.z;
                                float t28 = a3->mat.at.y * t5;
                                a3->mat.up.x = a3->mat.up.x * t5;
                                float t29 = t27 * t5;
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
                                    float t30 = a3->mat.right.y * t5;
                                    float t31 = a3->mat.right.z * t5;
                                    float t32 = a3->mat.up.x * t5;
                                    float t33 = a3->mat.up.y * t5;
                                    float t34 = a3->mat.up.z * t5;
                                    float t35 = a3->mat.at.x * t5;
                                    float t36 = a3->mat.at.z;
                                    float t37 = a3->mat.at.y * t5;
                                    a3->mat.right.x = a3->mat.right.x * t5;
                                    float t38 = t36 * t5;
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
    } else {
        return 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8003BDC0, size 0x55C, line 1197. Compiles, but does not match the original code.
unsigned int xEntSldMove(xEntMotion *a0, xScene *a1, float a2, xEntFrame *a3) {
    xVec3 tmpSldAxis;
    float v20;
    int t8;
    int t13;
    float v7;
    float v4;
    float v1;
    float t14;
    float speed;
    float v3;
    float t15;
    float v2;
    float v6;
    float t16;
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
    unsigned int t29;
    float t32;
    float t30;
    float t7;
    float t10;
    float t12;
    float t17;
    float t18;
    float t19;
    float t22;
    float t24;
    float t26;
    float t28;
    float t31;
    float t5;
    float t6;
    float t9;
    float t11;
    float t20;
    float t21;
    float t23;
    float t25;
    float t27;
    float t3;
    xEntMotionAsset *t1;
    unsigned int last;
    t1 = a0->asset;
    t3 = 0.5f * a2 + a0->tmr;
    t5 = t1->spl.lean_modifier - t3;
    if (a0->tmr + a2 >= t1->spl.lean_modifier) {
        if (a0->mech.state) {
            if (a0->mech.state == 8 && t1->mech.type == 6) {
                t6 = a3->mat.pos.y;
                t7 = a3->mat.pos.z;
                a3->dpos.x = a0->mp.bquat.v.y - a3->mat.pos.x;
                a3->dpos.y = a0->mp.bquat.v.z - t6;
                a3->dpos.z = a0->mp.bquat.s - t7;
                t8 = a0->mech.num_iterations + 1;
                a0->mech.num_iterations = t8;
                if (t1->mech.sld_axis) {
                    if ((int)t1->mech.sld_axis != 1) {
                        if ((int)t1->mech.sld_axis == 2) {
                            a3->accumRelMat.pos.z = (float)t8 * t1->spl.speed / a0->owner->asset->scale.z;
                        }
                    } else {
                        a3->accumRelMat.pos.y = (float)t8 * t1->spl.speed / a0->owner->asset->scale.y;
                    }
                } else {
                    a3->accumRelMat.pos.x = (float)t8 * t1->spl.speed / a0->owner->asset->scale.x;
                }
            } else {
                t9 = a3->mat.pos.y;
                t10 = a3->mat.pos.z;
                a3->dpos.x = a0->spl.current_orient.s - a3->mat.pos.x;
                a3->dpos.y = a0->mp.aquat.s - t9;
                a3->dpos.z = a0->mp.bquat.v.x - t10;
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
            t11 = a3->mat.pos.y;
            t12 = a3->mat.pos.z;
            a3->dpos.x = a0->mp.bquat.v.y - a3->mat.pos.x;
            a3->dpos.y = a0->mp.bquat.v.z - t11;
            a3->dpos.z = a0->mp.bquat.s - t12;
            t13 = a0->mech.num_iterations + 1;
            a0->mech.num_iterations = t13;
            if (t1->mech.sld_axis) {
                if ((int)t1->mech.sld_axis != 1) {
                    if ((int)t1->mech.sld_axis == 2) {
                        a3->accumRelMat.pos.z = (float)t13 * t1->spl.speed / a0->owner->asset->scale.z;
                    }
                } else {
                    a3->accumRelMat.pos.y = (float)t13 * t1->spl.speed / a0->owner->asset->scale.y;
                }
            } else {
                a3->accumRelMat.pos.x = (float)t13 * t1->spl.speed / a0->owner->asset->scale.x;
            }
        }
        v20 = 0.0f;
        last = 1;
    } else {
        if (a0->mech.state) {
            if (a0->mech.state == 8 && t1->mech.type == 6) {
                if (t3 < t1->mech.sld_acc_tm && t1->mech.sld_acc_tm > 1e-05f) {
                    t14 = a0->mech.sliding_speed * t3 / t1->mech.sld_acc_tm;
                    v1 = t14;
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
                    t15 = a0->mech.sliding_speed * t3 / t1->mech.sld_dec_tm;
                    v3 = t15;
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
                t16 = a0->mech.sliding_speed * t3 / t1->mech.sld_acc_tm;
                v6 = t16;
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
                        t17 = a0->owner->asset->scale.z * a0->mech.current_scale;
                        if (0.0f != t17) {
                            v9 = v7 / t17;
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
                    t18 = a0->owner->asset->scale.y * a0->mech.current_scale;
                    if (0.0f != t18) {
                        v13 = v7 / t18;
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
                t19 = a0->owner->asset->scale.x * a0->mech.current_scale;
                if (0.0f != t19) {
                    v17 = v7 / t19;
                } else {
                    v17 = v7;
                }
                v18 = v17;
            }
            v19 = v18;
        }
        t20 = v19 * a2;
        a3->dpos.x = a0->mech.direction.x * t20;
        a3->dpos.y = a0->mech.direction.y * t20;
        a3->dpos.z = a0->mech.direction.z * t20;
        v20 = v19;
        last = 0;
    }
    if (t1->mech.sld_axis) {
        if ((int)t1->mech.sld_axis != 1) {
            if ((int)t1->mech.sld_axis == 2) {
                t21 = xVec3::m_UnitAxisZ.y;
                t22 = xVec3::m_UnitAxisZ.z;
                tmpSldAxis.x = xVec3::m_UnitAxisZ.x;
                tmpSldAxis.y = t21;
                tmpSldAxis.z = t22;
            }
        } else {
            t23 = xVec3::m_UnitAxisY.y;
            t24 = xVec3::m_UnitAxisY.z;
            tmpSldAxis.x = xVec3::m_UnitAxisY.x;
            tmpSldAxis.y = t23;
            tmpSldAxis.z = t24;
        }
    } else {
        t25 = xVec3::m_UnitAxisX.y;
        t26 = xVec3::m_UnitAxisX.z;
        tmpSldAxis.x = xVec3::m_UnitAxisX.x;
        tmpSldAxis.y = t25;
        tmpSldAxis.z = t26;
    }
    t27 = v20 * a2;
    t28 = tmpSldAxis.z * t27;
    t29 = a3->mode | 2;
    t30 = a3->accumRelMat.pos.z;
    t31 = a3->accumRelMat.pos.y + tmpSldAxis.y * t27;
    a3->accumRelMat.pos.x = a3->accumRelMat.pos.x + tmpSldAxis.x * t27;
    t32 = t30 + t28;
    a3->accumRelMat.pos.y = t31;
    a3->accumRelMat.pos.z = t32;
    a3->mode = t29;
    return last;
}
#endif

#ifdef NON_MATCHING
// 0x8003C320, size 0x438, line 1378. Compiles, but does not match the original code.
unsigned int xEntRotMove(xEntMotion *a0, xScene *a1, float a2, xEntFrame *a3) {
    xVec3 tmpRotAxis;
    xMat3x3 tmp1;
    xMat3x3 rotMat;
    xEntMotionAsset *t1 = a0->asset;
    float t3 = 0.5f * a2 + a0->tmr;
    float t5 = t1->mech.rot_tm - t3;
    unsigned int last;
    float v12;
    if (a0->tmr + a2 >= t1->mech.rot_tm) {
        float v5;
        if (a0->mech.state != 1) {
            if (t1->mech.type == 2 && !a0->mech.state) {
                float t6 = a0->mech.destination_rotation;
                float t7 = *a0->mech.entity_rotation_angle;
                *a0->mech.entity_rotation_angle = t6;
                float t8 = t6 - t7;
                if (!(t1->mech.flags & 1) && !(t1->mech.flags & 2)) {
                    float t9 = *a0->mech.entity_rotation_angle;
                    a0->mech.original_rotation = t9;
                    float t10 = t9 + 0.017453292f * t1->mech.rot_dist;
                    float t11 = (float)fmod(t10, 6.2831854820251465);
                    float v2;
                    if (t11 < 0.0f) {
                        v2 = t11 + 6.2831855f;
                    } else {
                        v2 = t11;
                    }
                    a0->mech.destination_rotation = v2;
                }
                v5 = t8;
            } else {
                float t12 = a0->mech.original_rotation - *a0->mech.entity_rotation_angle;
                *a0->mech.entity_rotation_angle = a0->mech.original_rotation;
                v5 = t12;
            }
        } else {
            float t13 = a0->mech.destination_rotation;
            float t14 = *a0->mech.entity_rotation_angle;
            *a0->mech.entity_rotation_angle = t13;
            float t15 = t13 - t14;
            if (!(t1->mech.flags & 1) && !(t1->mech.flags & 2)) {
                float t16 = *a0->mech.entity_rotation_angle;
                a0->mech.original_rotation = t16;
                float t17 = t16 + 0.017453292f * t1->mech.rot_dist;
                float t18 = (float)fmod(t17, 6.2831854820251465);
                float v4;
                if (t18 < 0.0f) {
                    v4 = t18 + 6.2831855f;
                } else {
                    v4 = t18;
                }
                a0->mech.destination_rotation = v4;
            }
            v5 = t15;
        }
        if (t1->mech.type == 4) {
            xEntMotionSetSldData(a0);
        }
        last = 1;
        v12 = v5;
    } else {
        float v10;
        if (a0->mech.state != 1) {
            if (t1->mech.type == 2 && !a0->mech.state) {
                if (t3 < t1->mech.rot_acc_tm && t1->mech.rot_acc_tm > 1e-05f) {
                    float t19 = a0->mech.rotation_speed * t3 / t1->mech.rot_acc_tm;
                    v10 = t19;
                } else {
                    if (t3 > a0->mech.rotation_forth_decel_time && t1->mech.rot_dec_tm > 1e-05f) {
                        v10 = a0->mech.rotation_speed * t5 / t1->mech.rot_dec_tm;
                    } else {
                        v10 = a0->mech.rotation_speed;
                    }
                }
            } else {
                if (t3 < t1->mech.rot_dec_tm && t1->mech.rot_dec_tm > 1e-05f) {
                    float t20 = a0->mech.rotation_speed * t3 / t1->mech.rot_dec_tm;
                    v10 = t20;
                } else {
                    if (t3 > a0->mech.rotating_back_decel_time && t1->mech.rot_acc_tm > 1e-05f) {
                        v10 = a0->mech.rotation_speed * t5 / t1->mech.rot_acc_tm;
                    } else {
                        v10 = a0->mech.rotation_speed;
                    }
                }
            }
        } else {
            if (t3 < t1->mech.rot_acc_tm && t1->mech.rot_acc_tm > 1e-05f) {
                float t21 = a0->mech.rotation_speed * t3 / t1->mech.rot_acc_tm;
                v10 = t21;
            } else {
                if (t3 > a0->mech.rotation_forth_decel_time && t1->mech.rot_dec_tm > 1e-05f) {
                    v10 = a0->mech.rotation_speed * t5 / t1->mech.rot_dec_tm;
                } else {
                    v10 = a0->mech.rotation_speed;
                }
            }
        }
        float *t22 = a0->mech.entity_rotation_angle;
        float t23 = *t22;
        float t24 = v10 * a2 + t23;
        float t25 = (float)fmod(t24, 6.2831854820251465);
        float v11;
        if (t25 < 0.0f) {
            v11 = t25 + 6.2831855f;
        } else {
            v11 = t25;
        }
        *t22 = v11;
        float t26 = *a0->mech.entity_rotation_angle - t23;
        last = 0;
        v12 = t26;
    }
    xMat3x3Euler((xMat3x3 *)a3, a0->our_rotation.x, a0->our_rotation.y, a0->our_rotation.z);
    xMat3x3Euler(&rotMat, a3->rot.axis.x, a3->rot.axis.y, a3->rot.axis.z);
    xMat3x3Mul((xMat3x3 *)a3, (const xMat3x3 *)a3, &rotMat);
    if (t1->mech.rot_axis) {
        if ((int)t1->mech.rot_axis != 1) {
            if ((int)t1->mech.rot_axis == 2) {
                float t27 = xVec3::m_UnitAxisZ.y;
                float t28 = xVec3::m_UnitAxisZ.z;
                tmpRotAxis.x = xVec3::m_UnitAxisZ.x;
                tmpRotAxis.y = t27;
                tmpRotAxis.z = t28;
            }
        } else {
            float t29 = xVec3::m_UnitAxisY.y;
            float t30 = xVec3::m_UnitAxisY.z;
            tmpRotAxis.x = xVec3::m_UnitAxisY.x;
            tmpRotAxis.y = t29;
            tmpRotAxis.z = t30;
        }
    } else {
        float t31 = xVec3::m_UnitAxisX.y;
        float t32 = xVec3::m_UnitAxisX.z;
        tmpRotAxis.x = xVec3::m_UnitAxisX.x;
        tmpRotAxis.y = t31;
        tmpRotAxis.z = t32;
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
    if (a0->owner) {
        xEntAsset *t34 = a0->owner->asset;
        float t35 = a3->mat.right.z * t34->scale.x;
        float t36 = a3->mat.right.y * t34->scale.x;
        a3->mat.right.x = a3->mat.right.x * t34->scale.x;
        float t37 = a3->mat.up.x;
        a3->mat.right.y = t36;
        float t38 = a3->mat.up.y;
        a3->mat.right.z = t35;
        float t39 = a3->mat.at.x;
        float t40 = a3->mat.at.y;
        float t41 = t38 * t34->scale.y;
        float t42 = a3->mat.at.z;
        float t43 = a3->mat.up.z * t34->scale.y;
        a3->mat.up.x = t37 * t34->scale.y;
        a3->mat.up.y = t41;
        a3->mat.up.z = t43;
        float t44 = t40 * t34->scale.z;
        float t45 = t42 * t34->scale.z;
        a3->mat.at.x = t39 * t34->scale.z;
        a3->mat.at.y = t44;
        a3->mat.at.z = t45;
    }
    a3->mode = a3->mode | 16;
    return last;
}
#endif

#ifdef NON_MATCHING
// 0x8003C760, size 0xF0, line 1508. Compiles, but does not match the original code.
void xEntMechForward(xEntMotion *a0) {
    int t1 = a0->mech.state;
    xEntMotionAsset *t2 = a0->asset;
    a0->ent_motion_flags = a0->ent_motion_flags & 65531;
    switch (t1) {
    case 3: {
        float t3 = a0->tmr;
        float t4 = -a0->mech.rotation_speed;
        a0->mech.sliding_speed = -a0->mech.sliding_speed;
        a0->mech.rotation_speed = t4;
        float t5 = t2->spl.lean_modifier - t3;
        a0->mech.state = 0;
        a0->tmr = t5;
        return;
    }
    case 4: {
        float t6 = a0->tmr;
        float t7 = -a0->mech.rotation_speed;
        a0->mech.sliding_speed = -a0->mech.sliding_speed;
        a0->mech.rotation_speed = t7;
        float t8 = t2->mech.rot_tm - t6;
        a0->mech.state = 1;
        a0->tmr = t8;
        return;
    }
    case 7: {
        float t9 = -a0->mech.sliding_speed;
        float t10 = -a0->mech.rotation_speed;
        a0->tmr = 0.0f;
        a0->mech.sliding_speed = t9;
        a0->mech.rotation_speed = t10;
        switch (t2->mech.type) {
        case 0:
        case 2:
        case 4:
            a0->mech.state = 0;
            return;
        default: {
            a0->mech.state = 1;
            return;
        }
        }
        break;
    }
    default: {
        return;
    }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8003C850, size 0x148, line 1587. Compiles, but does not match the original code.
void xEntMechReverse(xEntMotion *a0) {
    int t1 = a0->mech.state;
    xEntMotionAsset *t2 = a0->asset;
    a0->ent_motion_flags = a0->ent_motion_flags & 65531;
    switch (t1) {
    case 0: {
        float t3 = a0->tmr;
        float t4 = -a0->mech.rotation_speed;
        a0->mech.sliding_speed = -a0->mech.sliding_speed;
        a0->mech.rotation_speed = t4;
        float t5 = t2->spl.lean_modifier - t3;
        a0->mech.state = 3;
        a0->tmr = t5;
        return;
    }
    case 1: {
        float t6 = a0->tmr;
        float t7 = -a0->mech.rotation_speed;
        a0->mech.sliding_speed = -a0->mech.sliding_speed;
        a0->mech.rotation_speed = t7;
        float t8 = t2->mech.rot_tm - t6;
        a0->mech.state = 4;
        a0->tmr = t8;
        return;
    }
    case 8: {
        float t9 = a0->tmr;
        float t10 = -a0->mech.sliding_speed;
        a0->mech.scale_speed = -a0->mech.scale_speed;
        a0->mech.sliding_speed = t10;
        float t11 = t2->mech.scale_duration - t9;
        a0->mech.state = 9;
        a0->tmr = t11;
        return;
    }
    case 6: {
        float t12 = -a0->mech.sliding_speed;
        float t13 = -a0->mech.rotation_speed;
        a0->tmr = 0.0f;
        a0->mech.sliding_speed = t12;
        a0->mech.rotation_speed = t13;
        switch (t2->mech.type) {
        case 0:
        case 2:
        case 4:
            a0->mech.state = 3;
            return;
        default: {
            if ((unsigned char)(t2->mech.type + 251) <= 1) {
                a0->mech.state = 9;
                return;
            } else {
                a0->mech.state = 4;
                return;
            }
        }
        }
        break;
    }
    default: {
        return;
    }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8003C9A0, size 0x1E4, line 1685. Compiles, but does not match the original code.
void xEntMotionTranslate(xEntMotion *a0, const xVec3 *a1, xMat4x3 *a2) {
    float t14;
    float t19;
    float t21;
    float t4;
    float t12;
    float t17;
    float t2;
    float t11;
    float t13;
    float t15;
    float t20;
    float t9;
    float t18;
    float t6;
    float t16;
    float t1;
    float t10;
    float t8;
    float t7;
    float t5;
    float t3;
    if (a2) {
        if (a0->type != 2) {
            return;
        }
        t1 = a2->at.x * a0->mp.bquat.v.x + (a2->right.x * a0->spl.current_orient.s + a2->up.x * a0->mp.aquat.s);
        t2 = a2->at.y * a0->mp.bquat.v.x + (a2->right.y * a0->spl.current_orient.s + a2->up.y * a0->mp.aquat.s);
        t3 = a0->mp.bquat.v.z;
        t4 = a2->at.z * a0->mp.bquat.v.x + (a2->right.z * a0->spl.current_orient.s + a2->up.z * a0->mp.aquat.s);
        a0->spl.current_orient.s = t1;
        t5 = a0->mp.bquat.v.y;
        a0->mp.aquat.s = t2;
        t6 = a0->mp.bquat.s;
        a0->mp.bquat.v.x = t4;
        t7 = a0->mech.direction.y;
        t8 = a0->mech.direction.x;
        t9 = a0->mech.direction.z;
        a0->spl.current_orient.s = t1 + a2->pos.x;
        a0->mp.aquat.s = t2 + a2->pos.y;
        a0->mp.bquat.v.x = t4 + a2->pos.z;
        t10 = a2->at.x * t6 + (a2->right.x * t5 + a2->up.x * t3);
        t11 = a2->at.y * t6 + (a2->right.y * t5 + a2->up.y * t3);
        t12 = a2->at.z * t6 + (a2->right.z * t5 + a2->up.z * t3);
        a0->mp.bquat.v.y = t10;
        a0->mp.bquat.v.z = t11;
        a0->mp.bquat.s = t12;
        a0->mp.bquat.v.y = t10 + a2->pos.x;
        a0->mp.bquat.v.z = t11 + a2->pos.y;
        a0->mp.bquat.s = t12 + a2->pos.z;
        t13 = a2->at.y * t9 + (a2->right.y * t8 + a2->up.y * t7);
        t14 = a2->at.z * t9 + (a2->right.z * t8 + a2->up.z * t7);
        a0->mech.direction.x = a2->at.x * t9 + (a2->right.x * t8 + a2->up.x * t7);
        a0->mech.direction.y = t13;
        a0->mech.direction.z = t14;
        return;
    } else {
        if (a0->type != 2) {
            return;
        }
        t15 = a0->mp.bquat.v.y + a1->x;
        t16 = a0->mp.aquat.s + a1->y;
        t17 = a0->mp.bquat.v.z + a1->y;
        t18 = a1->z;
        t19 = a0->mp.bquat.s;
        t20 = a0->mp.bquat.v.x + t18;
        a0->spl.current_orient.s = a0->spl.current_orient.s + a1->x;
        t21 = t19 + t18;
        a0->mp.aquat.s = t16;
        a0->mp.bquat.v.x = t20;
        a0->mp.bquat.v.y = t15;
        a0->mp.bquat.v.z = t17;
        a0->mp.bquat.s = t21;
        return;
    }
}
#endif
