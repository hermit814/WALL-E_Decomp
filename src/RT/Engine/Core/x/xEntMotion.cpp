// xEntMotion.cpp: written by hand, 16 of 16 functions match the original (REV0).

// 0x80039370, size 0x1A4, line 74
void xEntMotionInit(xEntMotion *motion, xEnt *ent, xEntMotionAsset *entMotionAsset)
{
    motion->asset = entMotionAsset;
    unsigned char type2 = entMotionAsset->type;
    motion->type = type2;
    motion->ent_motion_flags = entMotionAsset->ent_motion_flags;
    if (type2 == 2) {
        if (entMotionAsset->spl.lean_modifier < 1e-05f) {
            entMotionAsset->spl.lean_modifier = 1.0f;
        }
        if (entMotionAsset->mech.sld_acc_tm + entMotionAsset->mech.sld_dec_tm > entMotionAsset->spl.lean_modifier) {
            float lean_modifier2 = 0.5f * entMotionAsset->spl.lean_modifier;
            entMotionAsset->mech.sld_acc_tm = lean_modifier2;
            entMotionAsset->mech.sld_dec_tm = lean_modifier2;
        }
        if (entMotionAsset->mech.rot_tm < 1e-05f) {
            entMotionAsset->mech.rot_tm = 1.0f;
        }
        if (entMotionAsset->mech.scale_duration < 1e-05f) {
            entMotionAsset->mech.scale_duration = 1.0f;
        }
        if (entMotionAsset->mech.type == 2 && entMotionAsset->mech.rot_tm != entMotionAsset->spl.lean_modifier) {
            entMotionAsset->mech.rot_tm = entMotionAsset->spl.lean_modifier;
        }
        if (entMotionAsset->mech.type == 6 && entMotionAsset->mech.rot_tm != entMotionAsset->spl.lean_modifier) {
            entMotionAsset->spl.lean_modifier = entMotionAsset->mech.scale_duration;
        }
        if (entMotionAsset->mech.rot_acc_tm + entMotionAsset->mech.rot_dec_tm > entMotionAsset->mech.rot_tm) {
            float rot_tm2 = 0.5f * entMotionAsset->mech.rot_tm;
            entMotionAsset->mech.rot_acc_tm = rot_tm2;
            entMotionAsset->mech.rot_dec_tm = rot_tm2;
        }
    }
    motion->owner = ent;
    motion->target = 0;
    if (!ent->frame) {
        return;
    }
    ent->frame->accumRelMat = g_I3;
}

// inlined everywhere, debug size 0x28
static void xEntSpeedDataReset(xEntSpeedData* speed_data)
{
    speed_data->acceleration = 0.0f;
    speed_data->speed = 0.0f;
    speed_data->dest_speed = 0.0f;
}

// 0x80039520, size 0x364, line 191
void xEntMotionSetup(xEntMotion* motion, xScene*)
{
    xASSERT(motion);

    motion->mech.current_scale = 1.0f;

    switch ((U32)motion->type) {
    case k_XENTMOTIONTYPE_SPLINE: {
        Sext::Curve* pCurve = (Sext::Curve*)xSTFindAsset(motion->asset->spl.spline_id, NULL);
        motion->spl.spline = (xNurbs*)xMEMALLOC(sizeof(xNurbs), 0, eMemMgrTag_Spline, 0);
        motion->spl.spline->Create(pCurve);
        break;
    }
    case k_XENTMOTIONTYPE_MECH:
        if (motion->asset->mech.type == k_XENTMOTIONMECH_SLIDE_SCALE || motion->asset->mech.type == k_XENTMOTIONMECH_SCALE) {
            xModelInstance* model = motion->owner->model;
            if (model->Scale.x == 0.0f) {
                model->Scale.assign(1.0f, 1.0f, 1.0f);
            }
            motion->mech.original_bound = motion->owner->bound;
        }
        if (motion->asset->mech.type == k_XENTMOTIONMECH_ROT || motion->asset->mech.type == k_XENTMOTIONMECH_SLIDE_ROT || motion->asset->mech.type == k_XENTMOTIONMECH_SLIDE_THEN_ROT ||
            motion->asset->mech.type == k_XENTMOTIONMECH_ROT_THEN_SLIDE) {
            xEntMechData* mech = &motion->mech;
            if (motion->asset->mech.rot_axis == k_XENTMOTIONMECH_AXIS_X) {
                mech->entity_rotation_angle = &motion->our_rotation.y;
            }
            else if (motion->asset->mech.rot_axis == k_XENTMOTIONMECH_AXIS_Y) {
                mech->entity_rotation_angle = &motion->our_rotation.x;
            } else {
                mech->entity_rotation_angle = &motion->our_rotation.z;
            }
            mech->original_rotation = *mech->entity_rotation_angle;
        }
        break;
    }
}

// 0x80039890, size 0x238, line 286
void xEntMotionSetSldData(xEntMotion* motion)
{
    xEnt* ownr = motion->owner;
    xEntMotionMechData* mkasst = &motion->asset->mech;
    xEntMechData* mech = &motion->mech;

    if (mkasst->sld_axis == k_XENTMOTIONMECH_AXIS_X) {
        xVec3Copy(&mech->direction, &ownr->model->Mat.right);
    }
    else if (mkasst->sld_axis == k_XENTMOTIONMECH_AXIS_Y) {
        xVec3Copy(&mech->direction, &ownr->model->Mat.up);
    } else {
        xVec3Copy(&mech->direction, &ownr->model->Mat.at);
    }

    F32 scale = 1.0f, model_scale = 1.0f, asset_scale = 1.0f;
    switch (mkasst->sld_axis) {
    case k_XENTMOTIONMECH_AXIS_X:
        model_scale = !motion->owner->model->Scale.x ? 1.0f : motion->owner->model->Scale.x;
        asset_scale = !motion->owner->asset->scale.x ? 1.0f : motion->owner->asset->scale.x;
        break;
    case k_XENTMOTIONMECH_AXIS_Y:
        model_scale = !motion->owner->model->Scale.y ? 1.0f : motion->owner->model->Scale.y;
        asset_scale = !motion->owner->asset->scale.y ? 1.0f : motion->owner->asset->scale.y;
        break;
    case k_XENTMOTIONMECH_AXIS_Z:
        model_scale = !motion->owner->model->Scale.z ? 1.0f : motion->owner->model->Scale.z;
        asset_scale = !motion->owner->asset->scale.z ? 1.0f : motion->owner->asset->scale.z;
        break;
    default:
        xFAIL_MSG("UNKNOWN SLIDE AXIS !");
    }
    scale /= asset_scale * model_scale;

    xVec3SMul(&mech->destination_position, &mech->direction, mkasst->sld_dist * scale);

    xVec3AddTo(&mech->destination_position, &mech->original_position);
}

// 0x80039AD0, size 0x3A0, line 342
void xEntMotionReset(xEntMotion* motion, xScene* sc)
{
    xASSERT(motion);

    motion->ent_motion_flags = motion->asset->ent_motion_flags;
    motion->t = 0.0f;
    motion->mech.current_scale = 1.0f;
    if (motion->type == k_XENTMOTIONTYPE_MP) {
        motion->mp.src = (xMovePoint*)xSceneResolvID(sc, motion->asset->mp.mp_id);
        if (motion->mp.src) {
            xEntSpeedDataReset(&motion->mp.speed_data);
            xEntMPSetSpeed(motion, motion->asset->mp.speed);

            xEntMPGetNext(motion, NULL, sc);

            xVec3Copy(&motion->owner->model->Mat.pos, motion->mp.src->GetPos());
            motion->tmr = 0.0f;
        }
    }
    else if (motion->type == k_XENTMOTIONTYPE_SPLINE) {
        if (motion->owner && motion->owner->frame) {
            xQuatFromMat(&motion->spl.current_orient, &motion->owner->frame->mat);
        }
        xEntSpeedDataReset(&motion->spl.speed_data);
        motion->spl.speed_data.speed = motion->asset->spl.speed;
        motion->spl.arrived = false;
        motion->spl.arrivedSent = false;
        motion->spl.position_blend_v = 0.0f;
        motion->spl.orient_blend_v = 0.0f;
        if (motion->spl.spline) {
            xVec3 startPosition;
            motion->spl.u = motion->spl.spline->start();
            motion->spl.spline->evaluate(motion->spl.u, startPosition);
            if (motion->owner && motion->owner->frame) {
                motion->owner->frame->mat.pos = startPosition;
                motion->owner->frame->oldmat.pos = startPosition;
                if (motion->owner->model) {
                    xVec3Copy(&motion->owner->model->Mat.pos, &startPosition);
                }
            }
        }
    }
    else if (motion->type == k_XENTMOTIONTYPE_CONVEYOR) {
        motion->conv.reverse = false;
    }
    else if (motion->type == k_XENTMOTIONTYPE_MECH) {
        xEnt* ownr = motion->owner;
        xEntMotionMechData* mkasst = &motion->asset->mech;
        xEntMechData* mech = &motion->mech;
        if (!ownr) {
            return;
        }
        if (!ownr->frame) {
            return;
        }
        if (!ownr->model) {
            return;
        }
        xVec3Copy(&mech->original_position, &ownr->model->Mat.pos);
        xEntMotionSetSldData(motion);

        mech->sliding_speed = mkasst->sld_dist / (mkasst->sld_tm - 0.5f * (mkasst->sld_acc_tm + mkasst->sld_dec_tm));

        mech->sliding_forth_decel_time = mkasst->sld_tm - mkasst->sld_dec_tm;
        mech->sliding_back_decel_time = mkasst->sld_tm - mkasst->sld_acc_tm;

        if (mech->entity_rotation_angle) {
            mech->original_rotation = *mech->entity_rotation_angle;
        }

        F32 drot = DEG2RAD(mkasst->rot_dist);
        mech->destination_rotation = xAngleClamp(mech->original_rotation + drot);

        mech->rotation_speed = drot / (mkasst->rot_tm - 0.5f * (mkasst->rot_acc_tm + mkasst->rot_dec_tm));

        mech->rotation_forth_decel_time = mkasst->rot_tm - mkasst->rot_dec_tm;
        mech->rotating_back_decel_time = mkasst->rot_tm - mkasst->rot_acc_tm;

        if (mkasst->type == k_XENTMOTIONMECH_SLIDE || mkasst->type == k_XENTMOTIONMECH_SLIDE_ROT || mkasst->type == k_XENTMOTIONMECH_SLIDE_THEN_ROT) {
            mech->state = k_XENTMECHSTATE_SLIDE_FORTH;
        }
        else if (mkasst->type == k_XENTMOTIONMECH_SCALE || mkasst->type == k_XENTMOTIONMECH_SLIDE_SCALE) {
            mech->state = k_XENTMECHSTATE_SCALE_FORTH;
        } else {
            mech->state = k_XENTMECHSTATE_ROT_FORTH;
        }
        motion->tmr = 0.0f;
    }
}

// 0x80039E70, size 0x2C, line 471
void xEntMotionReallyReset(xEntMotion *motion, xScene *sc)
{
    unsigned char type2 = motion->type;
    motion->our_rotation.x = 0.0f;
    motion->our_rotation.y = 0.0f;
    motion->our_rotation.z = 0.0f;
    if (type2 != 2) {
        return;
    }
    motion->mech.num_iterations = 0;
}

// 0x80039EA0, size 0xA0, line 481
void xEntMotionMove(xEntMotion *motion, xScene *sc, float dt, xEntFrame *frame)
{
    if (!(motion->ent_motion_flags & 4)) {
        unsigned char type2 = motion->type;
        if (type2 == 1) {
            xEntMPMove(motion, sc, dt, frame);
        } else {
            if (!type2) {
                xEntSplineMove(motion, sc, dt, frame);
            } else {
                if (type2 == 2) {
                    xEntMechMove(motion, sc, dt, frame);
                } else {
                    if ((unsigned char)(type2 + 253) > 2) {
                        frame->mode = 0;
                    }
                }
            }
        }
        motion->t = motion->t + dt;
    }
}

// 0x80039F40, size 0x144, line 518
void xEntMPGetNext(xEntMotion *motion, xMovePoint *prev, xScene *sc)
{
    xEntMPData *mp;
    xVec3 tempdir;
    motion->mp.spl = 0;
    motion->mp.curdist = 0.0f;
    xMovePoint *src2 = motion->mp.src;
    motion->spl.orient_blend_v = src2->GetRandomChildren((xMovePoint **)&motion->spl.u, 0, &tempdir);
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

// inlined everywhere, debug size 0xac
static void xEntSpeedDataUpdate(xEntSpeedData *speed_data, float dt)
{
    if (xfeq0(speed_data->acceleration)) return;

    speed_data->speed += speed_data->acceleration * dt;
    if ((speed_data->acceleration < 0.0f && speed_data->speed <= speed_data->dest_speed) ||
        (speed_data->acceleration > 0.0f && speed_data->speed >= speed_data->dest_speed)) {
        speed_data->speed = speed_data->dest_speed;
        speed_data->acceleration = 0.0f;
    }
}

// 0x8003A090, size 0xC04, line 583
// !! not matching yet, text of rat xEntMotion.cpp:477
void xEntMPMove(xEntMotion *motion, xScene *sc, float dt, xEntFrame *frame)
{
    xEntMPData* mp = &motion->mp;

    if (xEntMPAtEnd(motion)) {
        return;
    }

    if (motion->tmr > 0.0f) {
        motion->tmr -= dt;
        return;
    }
    xEntSpeedDataUpdate(&mp->speed_data, dt);

    frame->mode = k_XENT_SET_DPOS;

    F32 newdist = mp->curdist + mp->speed_data.speed * dt;

    if (newdist >= mp->dist) {
        xVec3Sub(frame->setDpos(), mp->dest->pos, &frame->mat.pos);

        if (motion->asset->mp.flags & k_XENTMOTIONMP_STOP_AT_END) {
            xEntMotionStop(motion);
        }

        xMovePoint* prev = mp->src;
        mp->src = mp->dest;
        xEntMPGetNext(motion, prev, sc);

        motion->tmr = mp->src->asset->delay;
        return;
    }

    mp->curdist = newdist;

    F32 qdot;
    xVec3 tgt, direction, bank;
    xQuat quat, qold;
    xMat3x3 tmpmat;
    xVec3 scale;

    scale.x = frame->mat.right.length();
    scale.y = frame->mat.up.length();
    scale.z = frame->mat.at.length();

    if (mp->spl) {
        F32 u = xSpline3_EvalArcApprox(mp->spl, newdist, 0, &tgt);
        if (motion->asset->ent_motion_flags & k_XENTMOTION_ORIENT) {
            xSpline3_EvalSeg(mp->spl, u, 1, &direction);

            if (motion->asset->use_banking == 1) {
                xSpline3_EvalSeg(mp->spl, u, 2, &bank);
            }

            if (xVec3Length2(&direction) < 0.000001f) {
                if (u < 0.1f) u += 0.01f;
                else u -= 0.01f;

                xSpline3_EvalSeg(mp->spl, u, 1, &direction);

                if (motion->asset->use_banking == 1) {
                    xSpline3_EvalSeg(mp->spl, u, 2, &bank);
                }
            }

            if (motion->asset->use_banking != 1) {
                xVec3Inv(&direction, &direction);

                xMat3x3LookVec(&tmpmat, &direction);
            } else {
                xVec3 gravity = { 0.0f, -sc->gravity, 0.0f };

                bank.Scale(0.01f * motion->mp.speed_data.speed);
                bank.Add(gravity);
                direction.normalize();

                bank.AddScale(direction, -bank.dot(direction));
                bank.normalize();

                tmpmat.at = direction;
                tmpmat.right.cross(bank, direction);
                tmpmat.up = bank;
            }

            xQuatFromMat(&quat, &tmpmat);
            xQuatFromMat(&qold, &frame->mat);
            qdot = xQuatDot(&quat, &qold);
            if (qdot < 0.0f) {
                xQuatFlip(&quat, &quat);
                qdot = -qdot;
            }
            if (qdot > 1.0f) qdot = 1.0f;
            qdot = 2.0f * xacos(qdot);
            if (qdot <= M_PI * dt) {
                frame->mode |= k_XENT_SET_ROT;
                *(xMat3x3*)&frame->mat = tmpmat;

                xVec3SMulBy(&frame->mat.right, scale.x);
                xVec3SMulBy(&frame->mat.up, scale.y);
                xVec3SMulBy(&frame->mat.at, scale.z);
            } else {
                qdot = M_PI * dt / qdot;
                xQuatSlerp(&quat, &qold, &quat, qdot);
                xQuatNormalize(&quat, &quat);
                xQuatToMat(&quat, &frame->mat);

                xVec3SMulBy(&frame->mat.right, scale.x);
                xVec3SMulBy(&frame->mat.up, scale.y);
                xVec3SMulBy(&frame->mat.at, scale.z);
            }
        }
    } else {
        xVec3Lerp(&tgt, mp->src->pos, mp->dest->pos, mp->curdist / mp->dist);

        if ((motion->asset->ent_motion_flags & k_XENTMOTION_ORIENT) && !xQuatEquals(&mp->aquat, &mp->bquat)) {
            xQuatSlerp(&quat, &mp->aquat, &mp->bquat, MIN(1.0f, 6.0f * (mp->curdist / mp->dist)));
            xQuatToMat(&quat, &frame->mat);

            xVec3SMulBy(&frame->mat.right, scale.x);
            xVec3SMulBy(&frame->mat.up, scale.y);
            xVec3SMulBy(&frame->mat.at, scale.z);
            frame->mode |= k_XENT_SET_ROT;
        }
    }

    xVec3Sub(frame->setDpos(), &tgt, &frame->mat.pos);
}

// 0x8003ACA0, size 0x8EC, line 800
// !! not matching yet, text of rat xEntMotion.cpp:605
void xEntSplineMove(xEntMotion* motion, xScene*, F32 dt, xEntFrame* frame)
{
    xEntSplineData* spline_data = &motion->spl;
    if (spline_data->arrived == true) {
        return;
    }

    xEntSpeedDataUpdate(&motion->spl.speed_data, dt);

    bool still_on_spline = spline_data->spline->advance_u(spline_data->u,
                                                          dt * spline_data->speed_data.speed, true, spline_data->u);

    if (!still_on_spline) {
        if (motion->asset->ent_motion_flags & k_XENTMOTION_LOOP) {
            spline_data->u = spline_data->spline->start();
        } else {
            spline_data->arrived = true;
        }
    }

    xVec3 target_position;
    spline_data->spline->evaluate(spline_data->u, target_position);

    frame->mode |= k_XENT_SET_DPOS;

    frame->setDpos()->Sub(target_position, frame->mat.pos);

    if (motion->asset->ent_motion_flags & k_XENTMOTION_ORIENT) {
        xVec3 scale;
        scale.x = frame->mat.right.length();
        scale.y = frame->mat.up.length();
        scale.z = frame->mat.at.length();

        xVec3 dir = { 0.0f, 1.0f, 0.0f };
        dir.AddScale(spline_data->spline->evaluate(spline_data->u, 2), motion->asset->spl.lean_modifier * spline_data->speed_data.speed);
        dir.safe_normalize(g_O3);

        xMat3x3 mat;
        mat.at = spline_data->spline->evaluate(spline_data->u, 1);
        mat.at.safe_normalize(frame->mat.at);

        if (spline_data->speed_data.speed < 0.0f) {
            mat.at.Negate();
        }

        mat.up.AddScale(dir, mat.at, -dir.dot(mat.at));
        mat.up.safe_normalize(frame->mat.up);
        mat.right.cross(mat.up, mat.at);

        xQuat target_orient;
        xQuatFromMat(&target_orient, &mat);
        xCam::spring_interp(spline_data->current_orient, spline_data->orient_blend_v, spline_data->current_orient, target_orient, dt, 5.0f);

        frame->mode |= 0x40;
        xQuatToMat(&spline_data->current_orient, &frame->mat);

        xVec3SMulBy(&frame->mat.right, scale.x);
        xVec3SMulBy(&frame->mat.up, scale.y);
        xVec3SMulBy(&frame->mat.at, scale.z);
    }
}

// 0x8003B590, size 0x3E0, line 902
void xEntMechMove(xEntMotion *motion, xScene *sc, float dt, xEntFrame *frame)
{
    xEntMotionAsset *asset2 = motion->asset;
    unsigned int last = 0;
    frame->mode = last;
    switch (motion->mech.state) {
    case 8: {
        last = xEntScale(motion, sc, dt, frame);
        if (asset2->mech.type == 6) {
            xEntSldMove(motion, sc, dt, frame);
        }
        if (last) {
            if (asset2->mech.flags & 1) {
                motion->mech.state = 2;
                motion->mech.scale_speed = -motion->mech.scale_speed;
                motion->mech.sliding_speed = -motion->mech.sliding_speed;
            } else if (asset2->mech.flags & 2) {
                motion->mech.state = 6;
            } else {
                motion->mech.state = 5;
            }
        }
        break;
    }
    case 9: {
        last = xEntScale(motion, sc, dt, frame);
        if (asset2->mech.type == 6) {
            xEntSldMove(motion, sc, dt, frame);
        }
        if (last) {
            if (asset2->mech.flags & 2) {
                motion->mech.state = 7;
            } else {
                motion->mech.state = 5;
            }
        }
        break;
    }
    case 0: {
        last = xEntSldMove(motion, sc, dt, frame);
        if (asset2->mech.type == 2) {
            xEntRotMove(motion, sc, dt, frame);
        }
        if (last) {
            if (asset2->mech.type == 3) {
                motion->mech.state = 1;
            } else if (asset2->mech.flags & 1) {
                motion->mech.state = 2;
                motion->mech.sliding_speed = -motion->mech.sliding_speed;
                motion->mech.rotation_speed = -motion->mech.rotation_speed;
            } else if (asset2->mech.flags & 2) {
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
            if (asset2->mech.type == 4) {
                motion->mech.state = 0;
            } else {
                unsigned char flags2 = asset2->mech.flags;
                if (flags2 & 1) {
                    motion->mech.state = 2;
                    motion->mech.sliding_speed = -motion->mech.sliding_speed;
                    motion->mech.rotation_speed = -motion->mech.rotation_speed;
                } else if (flags2 & 2) {
                    motion->mech.state = 6;
                } else if (0.0f != asset2->mech.post_ret_delay) {
                    motion->mech.state = 5;
                }
            }
        }
        break;
    }
    case 2: {
        if (motion->tmr >= asset2->mech.ret_delay) {
            if ((!asset2->mech.type || asset2->mech.type == 2) || asset2->mech.type == 4) {
                motion->mech.state = 3;
            } else if ((unsigned char)(asset2->mech.type + 251) <= 1) {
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
        if (asset2->mech.type == 2) {
            xEntRotMove(motion, sc, dt, frame);
        }
        if (last) {
            if (asset2->mech.type == 4) {
                motion->mech.state = 4;
            } else if (asset2->mech.flags & 2) {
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
            if (asset2->mech.type == 3) {
                motion->mech.state = 3;
            } else if (asset2->mech.flags & 2) {
                motion->mech.state = 7;
            } else {
                motion->mech.state = 5;
            }
        }
        break;
    }
    case 5: {
        if (motion->tmr >= asset2->mech.post_ret_delay) {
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

// 0x8003B970, size 0x44C, line 1114
// !! not matching yet, text of rat xEntMotion.cpp:838
unsigned int xEntScale(xEntMotion *motion, xScene *a1, float dt, xEntFrame *frame)
{
    xASSERT_FMT_L(1328, 0 != motion->owner->model,
                  "Entity 0x%08X is trying to scale, but it doesn't have a model.", motion->owner->id);

    if (!motion->owner->model) {
        return FALSE;
    }
    xEntMechData* mech = &motion->mech;
    xModelInstance* model = motion->owner->model;
    xEntMotionMechData* mkasst = &motion->asset->mech;
    U32 last = FALSE;
    F32 scale;
    F32 u = (motion->tmr + dt) / mkasst->scale_duration;

    if (u > 1.0f) {
        u = 1.0f;
        last = TRUE;
    }

    if (mech->state == k_XENTMECHSTATE_SCALE_FORTH) {
        scale = mkasst->scale_amount * u + (1.0f - u);
    } else {
        scale = mkasst->scale_amount * (1.0f - u) + u;
    }

    F32 scale_adjust = scale / mech->current_scale;
    mech->current_scale = scale;

    switch (mkasst->scale_axis) {
    case k_XENTMOTIONMECH_AXIS_X:
        xVec3SMul(&model->Mat.right, &model->Mat.right, scale_adjust);
        xVec3SMul(&frame->mat.right, &frame->mat.right, scale_adjust);
        break;
    case k_XENTMOTIONMECH_AXIS_Y:
        xVec3SMul(&model->Mat.up, &model->Mat.up, scale_adjust);
        xVec3SMul(&frame->mat.up, &frame->mat.up, scale_adjust);
        break;
    case k_XENTMOTIONMECH_AXIS_Z:
        xVec3SMul(&model->Mat.at, &model->Mat.at, scale_adjust);
        xVec3SMul(&frame->mat.at, &frame->mat.at, scale_adjust);
        break;
    case k_XENTMOTIONMECH_AXIS_XY:
        xVec3SMul(&model->Mat.right, &model->Mat.right, scale_adjust);
        xVec3SMul(&model->Mat.up, &model->Mat.up, scale_adjust);
        xVec3SMul(&frame->mat.right, &frame->mat.right, scale_adjust);
        xVec3SMul(&frame->mat.up, &frame->mat.up, scale_adjust);
        break;
    case k_XENTMOTIONMECH_AXIS_XZ:
        xVec3SMul(&model->Mat.right, &model->Mat.right, scale_adjust);
        xVec3SMul(&model->Mat.at, &model->Mat.at, scale_adjust);
        xVec3SMul(&frame->mat.right, &frame->mat.right, scale_adjust);
        xVec3SMul(&frame->mat.at, &frame->mat.at, scale_adjust);
        break;
    case k_XENTMOTIONMECH_AXIS_YZ:
        xVec3SMul(&model->Mat.up, &model->Mat.up, scale_adjust);
        xVec3SMul(&model->Mat.at, &model->Mat.at, scale_adjust);
        xVec3SMul(&frame->mat.up, &frame->mat.up, scale_adjust);
        xVec3SMul(&frame->mat.at, &frame->mat.at, scale_adjust);
        break;
    case k_XENTMOTIONMECH_AXIS_XYZ:
        xVec3SMul(&model->Mat.right, &model->Mat.right, scale_adjust);
        xVec3SMul(&model->Mat.up, &model->Mat.up, scale_adjust);
        xVec3SMul(&model->Mat.at, &model->Mat.at, scale_adjust);
        xVec3SMul(&frame->mat.right, &frame->mat.right, scale_adjust);
        xVec3SMul(&frame->mat.up, &frame->mat.up, scale_adjust);
        xVec3SMul(&frame->mat.at, &frame->mat.at, scale_adjust);
        break;
    }

    return last;
}

// 0x8003BDC0, size 0x55C, line 1197
// !! not matching yet, text of rat xEntMotion.cpp:911
U32 xEntSldMove(xEntMotion* motion, xScene*, F32 dt, xEntFrame* frame)
{
    xEntMechData* mech = &motion->mech;
    xEntMotionMechData* mkasst = &motion->asset->mech;
    U32 last;
    F32 speed = 0.0f;
    F32 tmradj = motion->tmr + 0.5f * dt;
    F32 rem = mkasst->sld_tm - tmradj;

    if (motion->tmr + dt >= mkasst->sld_tm) {
        if (mech->state == k_XENTMECHSTATE_SLIDE_FORTH || (mech->state == k_XENTMECHSTATE_SCALE_FORTH && mkasst->type == k_XENTMOTIONMECH_SLIDE_SCALE)) {
            xVec3Sub(frame->setDpos(), &mech->destination_position, &frame->mat.pos);
            mech->num_iterations++;
            switch (mkasst->sld_axis) {
            case k_XENTMOTIONMECH_AXIS_X:
                frame->accumRelMat.pos.x = mech->num_iterations * mkasst->sld_dist / motion->owner->asset->scale.x;
                break;
            case k_XENTMOTIONMECH_AXIS_Y:
                frame->accumRelMat.pos.y = mech->num_iterations * mkasst->sld_dist / motion->owner->asset->scale.y;
                break;
            case k_XENTMOTIONMECH_AXIS_Z:
                frame->accumRelMat.pos.z = mech->num_iterations * mkasst->sld_dist / motion->owner->asset->scale.z;
                break;
            }
        } else {
            xVec3Sub(frame->setDpos(), &mech->original_position, &frame->mat.pos);
            if (mech->num_iterations > 0) {
                mech->num_iterations--;
            }
            switch (mkasst->sld_axis) {
            case k_XENTMOTIONMECH_AXIS_X:
                frame->accumRelMat.pos.x = 0.0f;
                break;
            case k_XENTMOTIONMECH_AXIS_Y:
                frame->accumRelMat.pos.y = 0.0f;
                break;
            case k_XENTMOTIONMECH_AXIS_Z:
                frame->accumRelMat.pos.z = 0.0f;
                break;
            }
        }
        last = TRUE;
    } else {
        if (mech->state == k_XENTMECHSTATE_SLIDE_FORTH || (mech->state == k_XENTMECHSTATE_SCALE_FORTH && mkasst->type == k_XENTMOTIONMECH_SLIDE_SCALE)) {
            if (tmradj < mkasst->sld_acc_tm && mkasst->sld_acc_tm > EPSILON) {
                speed = mech->sliding_speed * tmradj / mkasst->sld_acc_tm;
            }
            else if (tmradj > mech->sliding_forth_decel_time && mkasst->sld_dec_tm > EPSILON) {
                speed = mech->sliding_speed * rem / mkasst->sld_dec_tm;
            } else {
                speed = mech->sliding_speed;
            }
        } else {
            if (tmradj < mkasst->sld_dec_tm && mkasst->sld_dec_tm > EPSILON) {
                speed = mech->sliding_speed * tmradj / mkasst->sld_dec_tm;
            }
            else if (tmradj > mech->sliding_back_decel_time && mkasst->sld_acc_tm > EPSILON) {
                speed = mech->sliding_speed * rem / mkasst->sld_acc_tm;
            } else {
                speed = mech->sliding_speed;
            }
        }

        switch (mkasst->sld_axis) {
        case k_XENTMOTIONMECH_AXIS_X:
            if (mkasst->scale_axis == k_XENTMOTIONMECH_AXIS_X || mkasst->scale_axis == k_XENTMOTIONMECH_AXIS_XY || mkasst->scale_axis == k_XENTMOTIONMECH_AXIS_XZ || mkasst->scale_axis == k_XENTMOTIONMECH_AXIS_XYZ) {
                if (0.0f != motion->owner->asset->scale.x * mech->current_scale)
                    speed /= motion->owner->asset->scale.x * mech->current_scale;
            } else {
                if (0.0f != motion->owner->asset->scale.x)
                    speed /= motion->owner->asset->scale.x;
            }
            break;
        case k_XENTMOTIONMECH_AXIS_Y:
            if (mkasst->scale_axis == k_XENTMOTIONMECH_AXIS_Y || mkasst->scale_axis == k_XENTMOTIONMECH_AXIS_XY || mkasst->scale_axis == k_XENTMOTIONMECH_AXIS_YZ || mkasst->scale_axis == k_XENTMOTIONMECH_AXIS_XYZ) {
                if (0.0f != motion->owner->asset->scale.y * mech->current_scale)
                    speed /= motion->owner->asset->scale.y * mech->current_scale;
            } else {
                if (0.0f != motion->owner->asset->scale.y)
                    speed /= motion->owner->asset->scale.y;
            }
            break;
        case k_XENTMOTIONMECH_AXIS_Z:
            if (mkasst->scale_axis == k_XENTMOTIONMECH_AXIS_Z || mkasst->scale_axis == k_XENTMOTIONMECH_AXIS_XZ || mkasst->scale_axis == k_XENTMOTIONMECH_AXIS_YZ || mkasst->scale_axis == k_XENTMOTIONMECH_AXIS_XYZ) {
                if (0.0f != motion->owner->asset->scale.z * mech->current_scale)
                    speed /= motion->owner->asset->scale.z * mech->current_scale;
            } else {
                if (0.0f != motion->owner->asset->scale.z) {
                    speed /= motion->owner->asset->scale.z;
                }
            }
            break;
        }
        xVec3SMul(frame->setDpos(), &mech->direction, speed * dt);
        last = FALSE;
    }

    xVec3 tmpSldAxis;
    switch (mkasst->sld_axis) {
    case k_XENTMOTIONMECH_AXIS_X:
        tmpSldAxis = xVec3::m_UnitAxisX;
        break;
    case k_XENTMOTIONMECH_AXIS_Y:
        tmpSldAxis = xVec3::m_UnitAxisY;
        break;
    case k_XENTMOTIONMECH_AXIS_Z:
        tmpSldAxis = xVec3::m_UnitAxisZ;
        break;
    }
    frame->accumRelMat.pos += tmpSldAxis * (speed * dt);

    frame->mode |= k_XENT_SET_DPOS;
    return last;
}

// 0x8003C320, size 0x438, line 1378
U32 xEntRotMove(xEntMotion* motion, xScene*, F32 dt, xEntFrame* frame)
{
    xEntMechData* mech = &motion->mech;
    xEntMotionMechData* mkasst = &motion->asset->mech;
    U32 last;
    F32 tmpRot;
    F32 tmradj = motion->tmr + 0.5f * dt;
    F32 rem = mkasst->rot_tm - tmradj;

    if (motion->tmr + dt >= mkasst->rot_tm) {
        if (mech->state == k_XENTMECHSTATE_ROT_FORTH || (mkasst->type == k_XENTMOTIONMECH_SLIDE_ROT && mech->state == k_XENTMECHSTATE_SLIDE_FORTH)) {
            tmpRot = mech->destination_rotation - *mech->entity_rotation_angle;
            *mech->entity_rotation_angle = mech->destination_rotation;
            if (!(mkasst->flags & k_XENTMOTIONMECH_RETURNS) && !(mkasst->flags & k_XENTMOTIONMECH_ONCE)) {
                mech->original_rotation = *mech->entity_rotation_angle;
                F32 drot = DEG2RAD(mkasst->rot_dist);
                mech->destination_rotation = xAngleClamp(mech->original_rotation + drot);
            }
        } else {
            tmpRot = mech->original_rotation - *mech->entity_rotation_angle;
            *mech->entity_rotation_angle = mech->original_rotation;
        }
        last = TRUE;
        if (mkasst->type == k_XENTMOTIONMECH_ROT_THEN_SLIDE) {
            xEntMotionSetSldData(motion);
        }
    } else {
        F32 speed;
        if (mech->state == k_XENTMECHSTATE_ROT_FORTH || (mkasst->type == k_XENTMOTIONMECH_SLIDE_ROT && mech->state == k_XENTMECHSTATE_SLIDE_FORTH)) {
            if (tmradj < mkasst->rot_acc_tm && mkasst->rot_acc_tm > EPSILON) {
                speed = mech->rotation_speed * tmradj / mkasst->rot_acc_tm;
            }
            else if (tmradj > mech->rotation_forth_decel_time && mkasst->rot_dec_tm > EPSILON) {
                speed = mech->rotation_speed * rem / mkasst->rot_dec_tm;
            } else {
                speed = mech->rotation_speed;
            }
        } else {
            if (tmradj < mkasst->rot_dec_tm && mkasst->rot_dec_tm > EPSILON) {
                speed = mech->rotation_speed * tmradj / mkasst->rot_dec_tm;
            }
            else if (tmradj > mech->rotating_back_decel_time && mkasst->rot_acc_tm > EPSILON) {
                speed = mech->rotation_speed * rem / mkasst->rot_acc_tm;
            } else {
                speed = mech->rotation_speed;
            }
        }

        tmpRot = *mech->entity_rotation_angle;
        *mech->entity_rotation_angle = xAngleClamp(*mech->entity_rotation_angle + speed * dt);
        last = FALSE;
        tmpRot = *mech->entity_rotation_angle - tmpRot;
    }

    xMat3x3Euler(&frame->mat, motion->our_rotation.x, motion->our_rotation.y, motion->our_rotation.z);

    xMat3x3 rotMat;
    xMat3x3Euler(&rotMat, frame->rot.axis.x, frame->rot.axis.y, frame->rot.axis.z);
    xMat3x3Mul(&frame->mat, &frame->mat, &rotMat);

    xVec3 tmpRotAxis;
    switch (mkasst->rot_axis) {
    case k_XENTMOTIONMECH_AXIS_X:
        tmpRotAxis = xVec3::m_UnitAxisX;
        break;
    case k_XENTMOTIONMECH_AXIS_Y:
        tmpRotAxis = xVec3::m_UnitAxisY;
        break;
    case k_XENTMOTIONMECH_AXIS_Z:
        tmpRotAxis = xVec3::m_UnitAxisZ;
        break;
    }
    xMat3x3Identity(&rotMat);
    xMat3x3MulRot(&rotMat, &rotMat, &tmpRotAxis, tmpRot);
    xMat3x3Mul(&frame->accumRelMat, &frame->accumRelMat, &rotMat);

    xEnt* ownr = motion->owner;
    if (ownr) {
        xEntAsset* easst = ownr->asset;
        xVec3SMulBy(&frame->mat.right, easst->scale.x);
        xVec3SMulBy(&frame->mat.up, easst->scale.y);
        xVec3SMulBy(&frame->mat.at, easst->scale.z);
    }

    frame->mode |= k_XENT_SET_ROT;
    return last;
}

// 0x8003C760, size 0xF0, line 1508
void xEntMechForward(xEntMotion *motion)
{
    xEntMechData &mech2 = motion->mech;
    xEntMotionAsset *asset2 = motion->asset;
    motion->ent_motion_flags &= 65531;
    switch (mech2.state) {
    case 3:
        mech2.sliding_speed = -mech2.sliding_speed;
        mech2.rotation_speed = -mech2.rotation_speed;
        float t5 = asset2->spl.lean_modifier - motion->tmr;
        mech2.state = 0;
        motion->tmr = t5;
        return;
    case 4:
        mech2.sliding_speed = -mech2.sliding_speed;
        mech2.rotation_speed = -mech2.rotation_speed;
        t5 = asset2->mech.rot_tm;
        mech2.state = 1;
        motion->tmr = t5 - (float)motion->tmr;
        return;
    case 7:
        float t9 = -mech2.sliding_speed;
        t5 = -mech2.rotation_speed;
        motion->tmr = 0.0f;
        mech2.sliding_speed = t9;
        mech2.rotation_speed = t5;
        switch ((unsigned int)asset2->mech.type) {
        case 0:
        case 2:
        case 4:
            mech2.state = 0;
            return;
        default:
            mech2.state = 1;
            return;
        }
        break;
    default:
        return;
    }
}

// 0x8003C850, size 0x148, line 1587
void xEntMechReverse(xEntMotion *motion)
{
    xEntMotionAsset *asset2 = motion->asset;
    motion->ent_motion_flags &= 65531;
    xEntMechData &mech2 = motion->mech;
    switch (mech2.state) {
    default:
        return;
    case 0:
        mech2.sliding_speed = -mech2.sliding_speed;
        mech2.rotation_speed = -mech2.rotation_speed;
        motion->tmr = asset2->spl.lean_modifier - motion->tmr;
        mech2.state = 3;
        return;
    case 1:
        mech2.sliding_speed = -mech2.sliding_speed;
        mech2.rotation_speed = -mech2.rotation_speed;
        motion->tmr = asset2->mech.rot_tm - motion->tmr;
        mech2.state = 4;
        return;
    case 8:
        mech2.scale_speed = -mech2.scale_speed;
        mech2.sliding_speed = -mech2.sliding_speed;
        motion->tmr = asset2->mech.scale_duration - motion->tmr;
        mech2.state = 9;
        return;
    case 6:
        mech2.sliding_speed = -mech2.sliding_speed;
        mech2.rotation_speed = -mech2.rotation_speed;
        motion->tmr = 0.0f;
        unsigned int type2 = asset2->mech.type;
        switch (type2) {
        case 0:
        case 2:
        case 4:
            mech2.state = 3;
            return;
        default:
            if ((unsigned char)(type2 + 251) <= 1) {
                mech2.state = 9;
                return;
            }
            mech2.state = 4;
            return;
        }
        break;
    }
}

// 0x8003C9A0, size 0x1E4, line 1685
void xEntMotionTranslate(xEntMotion *motion, const xVec3 *dpos, xMat4x3 *dmat)
{
    if (dmat) {
        if (motion->type != 2) {
            return;
        }
        xMat3x3RMulVec(&motion->mech.original_position, dmat, &motion->mech.original_position);
        motion->mech.original_position.Add(dmat->pos);
        xMat3x3RMulVec(&motion->mech.destination_position, dmat, &motion->mech.destination_position);
        motion->mech.destination_position.Add(dmat->pos);
        xMat3x3RMulVec(&motion->mech.direction, dmat, &motion->mech.direction);
        return;
    }
    if (motion->type != 2) {
        return;
    }
    motion->mech.original_position.Add(*dpos);
    motion->mech.destination_position.Add(*dpos);
}
