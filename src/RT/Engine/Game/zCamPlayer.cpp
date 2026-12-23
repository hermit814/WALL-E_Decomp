// 0x800A3D10, size 0x120, line 396
void zCamPlayer::create() {
    this->xCam::create();
    this->flags = this->flags | 2050;
    this->coord_type = (xCamCoordType)2;
    this->orient_type = (xCamOrientType)0;
    this->cfg_common.priority = 0;
    this->cfg_common.blend_time = 1.0f;
    this->path.create(128, 1024);
    this->path.cfg.min_segment_dist = 0.05f;
    this->path.cfg.smooth_factor = 0.9f;
    this->path.cfg.smooth_passes = 9;
    this->path.cfg.subdiv_thresh = 0.01f;
    this->path.refresh_config();
    xCamSupportLOSBar::cfg.rail_ymin = 0.0f;
    zScene *t1 = globals.sceneCur;
    xCamSupportLOSBar::cfg.rail_ymax = 1.6f;
    xCamSupportLOSBar::cfg.pivot_bar_radius = 0.5f;
    xCamSupportLOSBar::cfg.compress_bar_radius = 0.7f;
    xCamSupportLOSBar::cfg.compress_ball_radius = 0.495f;
    xCamSupportLOSBar::cfg.compress_dist_min = 1.0f;
    Sext::xEnvAsset *t3 = t1->env->envAsset;
    if (t3) {
        this->dofEnabled = t3->dofEnabled;
        this->dofBlur = t3->dofBlur;
        this->dofNearFocusPoint = t3->dofNearFocusPoint;
        this->dofNearFocusFalloff = t3->dofNearFocusFalloff;
        this->dofFarFocusPoint = t3->dofFarFocusPoint;
        this->dofFarFocusFalloff = t3->dofFarFocusFalloff;
    }
}

// 0x800A3E30, size 0x60, line 436
void zCamPlayer::start() {
    this->xCam::start();
    this->was_colliding = true;
    if (this->flags & 0x40000) {
        this->snap_reset(this->snap_mat);
    } else {
        this->reset();
    }
    this->fov = this->defaultFOV;
}

#ifdef NON_MATCHING
// 0x800A3E90, size 0xA94, line 453. Compiles, but does not match the original code.
void zCamPlayer::update(xScene &a0, float dt) {
    this->last_basis = this->basis;
    this->last_mount_offset = this->mount_offset;
    this->last_result = this->result;
    this->update_target(dt);
    xVec2 stick2;
    stick2 = xglobals->players.playerArray[0]->pad->GetStickOffset(1, (zPlayerInputNS::PadType)2);
    float stickMag2 = stick2.y * stick2.y + stick2.x * stick2.x;
    float targetBlend = 0.8f - 4.0f * dt;
    float newCamBlend = (1.0f - stickMag2) * targetBlend;
    float v12;
    if (0.9f * newCamBlend > camCollisionBlend) {
        v12 = dt * newCamBlend + (1.0f - dt) * camCollisionBlend;
    } else {
        v12 = 0.5f * (newCamBlend + camCollisionBlend);
    }
    camCollisionBlend = v12;
    this->update_mount(dt);
    this->update_drift(dt);
    if (!(int)xglobals->players.playerArray[0]->controlOff) {
        xVec2 tmp1;
        tmp1 = xglobals->players.playerArray[0]->pad->GetStickOffset(1, (zPlayerInputNS::PadType)2);
        float t1 = this->zone.cur.input_center_phi;
        float v13;
        if (tmp1.y >= 0.0f) {
            v13 = -0.12217305f - t1;
        } else {
            v13 = t1 - 1.2042772f;
        }
        float t2 = tmp1.y * v13 + t1;
        float t3 = this->input.phi;
        float t4 = (float)exp(-10.0f * dt);
        float t5 = tmp1.y;
        float t6 = ((const zCamPlayer *)this)->input.phi;
        this->input.phi = t2 + t4 * ((10.0f * (t3 - t2) + this->input.vel_phi) * dt + (t3 - t2));
        this->input.dphi = t2 + t4 * ((10.0f * (t3 - t2) + this->input.vel_phi) * dt + (t3 - t2)) - t6;
        this->input.vel_phi = (10.0f * (t3 - t2) + this->input.vel_phi) * t4 - 10.0f * (t4 * ((10.0f * (t3 - t2) + this->input.vel_phi) * dt + (t3 - t2)));
        if (t5 >= 0.0f) {
            newCamBlend = -0.13962634f;
        } else {
            newCamBlend = 0.13962634f;
        }
        float t7 = t5 * newCamBlend + 0.2268928f;
        float t8 = this->input.pitch_offset;
        float t9 = (float)exp(-3.0f * dt);
        float t10 = this->basis.phi;
        xVec3 tmp11;
        tmp11.z = this->basis.origin.z;
        tmp11.x = this->basis.origin.x;
        float t11 = this->basis.dist;
        float t12 = this->basis.theta;
        this->input.pitch_offset = t7 + t9 * ((3.0f * (t8 - t7) + this->blend_vel.input_pitch_offset) * dt + (t8 - t7));
        this->blend_vel.input_pitch_offset = (3.0f * (t8 - t7) + this->blend_vel.input_pitch_offset) * t9 - 3.0f * (t9 * ((3.0f * (t8 - t7) + this->blend_vel.input_pitch_offset) * dt + (t8 - t7)));
        tmp11.y = this->basis.origin.y + this->mount_offset + (this->pivot_height + sCamTweakPivotHeightCur);
        float t13 = t11 * (float)cos(t10);
        this->basis.loc.x = t13 * (float)sin(t12) + tmp11.x;
        this->basis.loc.y = t11 * (float)sin(t10) + tmp11.y;
        this->basis.loc.z = t13 * (float)cos(t12) + tmp11.z;
    }
    this->update_zone_dist(dt);
    float t14 = this->zone.pitch_offset_speed;
    float t15 = this->zone.pitch_offset;
    float t16 = (t14 * (t15 - this->zone.pitch_offset_goal) + this->zone.pitch_offset_vel) * (float)exp(-t14 * dt) - t14 * ((float)exp(-t14 * dt) * ((t14 * (t15 - this->zone.pitch_offset_goal) + this->zone.pitch_offset_vel) * dt + (t15 - this->zone.pitch_offset_goal)));
    this->zone.pitch_offset = this->zone.pitch_offset_goal + (float)exp(-t14 * dt) * ((t14 * (t15 - this->zone.pitch_offset_goal) + this->zone.pitch_offset_vel) * dt + (t15 - this->zone.pitch_offset_goal));
    this->zone.pitch_offset_vel = t16;
    float v14;
    float v15;
    if (this->zone.cur.dist == this->zone.end.dist) {
        this->zone.cur.input_center_phi = this->zone.end.input_center_phi;
        v14 = this->zone.end.yaw_offset;
        v15 = this->zone.end.pitch_offset;
    } else {
        v14 = (this->zone.cur.dist - this->zone.start.dist) / (this->zone.end.dist - this->zone.start.dist) * (this->zone.end.yaw_offset - this->zone.start.yaw_offset) + this->zone.start.yaw_offset;
        v15 = (this->zone.cur.dist - this->zone.start.dist) / (this->zone.end.dist - this->zone.start.dist) * (this->zone.end.pitch_offset - this->zone.start.pitch_offset) + this->zone.start.pitch_offset;
        this->zone.cur.input_center_phi = (this->zone.cur.dist - this->zone.start.dist) / (this->zone.end.dist - this->zone.start.dist) * (this->zone.end.input_center_phi - this->zone.start.input_center_phi) + this->zone.start.input_center_phi;
    }
    float t17 = this->zone.cur.yaw_offset;
    float t18 = (5.0f * (t17 - v14) + this->zone.vel.yaw_offset) * (float)exp(-5.0f * dt) - 5.0f * ((float)exp(-5.0f * dt) * ((5.0f * (t17 - v14) + this->zone.vel.yaw_offset) * dt + (t17 - v14)));
    this->zone.cur.yaw_offset = v14 + (float)exp(-5.0f * dt) * ((5.0f * (t17 - v14) + this->zone.vel.yaw_offset) * dt + (t17 - v14));
    this->zone.vel.yaw_offset = t18;
    float t19 = this->zone.cur.pitch_offset;
    float t20 = (5.0f * (t19 - v15) + this->zone.vel.pitch_offset) * (float)exp(-5.0f * dt) - 5.0f * ((float)exp(-5.0f * dt) * ((5.0f * (t19 - v15) + this->zone.vel.pitch_offset) * dt + (t19 - v15)));
    this->zone.cur.pitch_offset = v15 + (float)exp(-5.0f * dt) * ((5.0f * (t19 - v15) + this->zone.vel.pitch_offset) * dt + (t19 - v15));
    this->zone.vel.pitch_offset = t20;
    this->update_restoration(dt);
    this->update_dist_restoration(dt);
    if (!zViewportIsAnyCheating(this->viewportIndex)) {
        if (this->flags & 64) {
            this->was_colliding = false;
        } else {
            xVec3 tmp3;
            tmp3.x = this->basis.origin.x;
            tmp3.y = this->basis.origin.y + (this->pivot_height + sCamTweakPivotHeightCur);
            tmp3.z = this->basis.origin.z;
            if (!this->was_colliding) {
                this->losbar.reset(tmp3, this->basis.loc);
                this->was_colliding = true;
            }
            xVec3 tmp9;
            tmp9.y = this->basis.loc.y - tmp3.y;
            tmp9.x = this->basis.loc.x - tmp3.x;
            xVec3 tmp7 = tmp9;
            float t21 = tmp7.y;
            tmp9.z = this->basis.loc.z - tmp3.z;
            float t22 = tmp7.x;
            float t23 = tmp7.x;
            float t24 = tmp7.y;
            float t25 = 1.0f / ((tmp7.z * tmp7.z + (t22 * t22 + t21 * t21)) * xrsqrt(tmp7.z * tmp7.z + (t22 * t22 + t21 * t21)));
            tmp7.x *= t25;
            tmp7.y *= t25;
            xVec3 tmp10;
            tmp10.x = tmp7.x / 1.0f;
            tmp10.y = tmp7.y / 1.0f;
            tmp10.z = tmp7.z * t25 / 1.0f;
            xVec3 tmp8 = tmp10;
            tmp7.z *= t25;
            tmp3.x += tmp8.x;
            tmp3.y += tmp8.y;
            tmp3.z += tmp8.z;
            this->losbar.begin_update(tmp3);
            this->losbar.precollide();
            this->aggression.precollide_theta = this->basis.theta;
        }
    }
    if (!(int)xglobals->players.playerArray[0]->controlOff) {
        this->update_input_theta(dt);
    }
    this->update_aggression(dt);
    if (this->first_frame) {
        this->last_basis = this->basis;
    }
    xCamCoordPolar tmp4;
    tmp4.origin = this->last_basis.origin;
    *(int *)((char *)&tmp4 + 0xc) = *(int *)((char *)this + 0x2c0);
    *(int *)((char *)&tmp4 + 0x14) = *(int *)((char *)this + 0x2c8);
    *(int *)((char *)&tmp4 + 0x10) = *(int *)((char *)this + 0x2c4);
    xCamCoordPolar tmp5;
    tmp5.origin = this->basis.origin;
    *(int *)((char *)&tmp5 + 0xc) = *(int *)((char *)this + 0x29c);
    *(int *)((char *)&tmp5 + 0x14) = *(int *)((char *)this + 0x2a4);
    *(int *)((char *)&tmp5 + 0x10) = *(int *)((char *)this + 0x2a0);
    tmp4.origin.y += this->last_mount_offset + (this->pivot_height + sCamTweakPivotHeightCur);
    tmp5.origin.y += this->mount_offset + (this->pivot_height + sCamTweakPivotHeightCur);
    this->path.polar_subdivide(tmp4, tmp5);
    this->path.prune(1, this->path.used - 1);
    if (this->path.used > 3) {
        this->path.smooth(2, this->path.used - 3);
    }
    this->result.origin = this->basis.origin;
    if (this->path.used <= 1) {
        this->blend_vel.collide_dist = 0.0f;
    } else {
        if (this->path.dist < 0.0f) {
            this->path.refresh_dist();
        }
        float v16 = this->path.dist - this->path.subdist;
        v16 = v16 >= 0.0f ? v16 : 0.0f;
        float t26 = this->blend_speed.collide_dist;
        float v17 = (float)exp(-t26 * dt) * ((t26 * v16 + this->blend_vel.collide_dist) * dt + v16);
        this->blend_vel.collide_dist = (t26 * v16 + this->blend_vel.collide_dist) * (float)exp(-t26 * dt) - t26 * v17;
        float v18;
        if (v17 <= 0.0f) {
            v18 = 0.0f;
        } else {
            if (v17 >= v16) {
                v17 = v16;
            }
            v18 = v17;
        }
        float v19;
        if (-((v18 - v16) / dt) < 0.0001f) {
            v19 = 1.0f;
        } else {
            v19 = this->blend_vel.collide_dist / -((v18 - v16) / dt);
        }
        this->blend_vel.collide_dist = this->path.traverse(this->result.loc, -((v18 - v16) / dt), dt) * v19;
    }
    this->update_pitch(dt);
    this->fov = this->defaultFOV + sCamTweakFOVCur;
    this->mat.pos = this->result.loc;
    xVec3 tmp2;
    *((float *)&tmp2) = this->look_loc.x - this->result.loc.x;
    *(float *)((char *)&tmp2 + 0x4) = this->look_loc.y - this->result.loc.y;
    *(float *)((char *)&tmp2 + 0x8) = this->look_loc.z - this->result.loc.z;
    this->spatial.coord.cart = this->look_loc;
    xMat3x3 tmp6;
    this->spatial.coord.cylinder.dist = xMat3x3LookVec(&tmp6, &tmp2);
    xQuatFromMat((xQuat *)&this->spatial.coord.cylinder.height, &tmp6);
    if ((this->look_loc.x - this->mat.pos.x) * (this->look_loc.x - this->mat.pos.x) + (this->look_loc.z - this->mat.pos.z) * (this->look_loc.z - this->mat.pos.z) >= 0.001f) {
        float t27 = 3.1415927f + (this->zone.cur.yaw_offset + xAngleClampFast((float)atan2(this->look_loc.x - this->mat.pos.x, this->look_loc.z - this->mat.pos.z)));
        float t28 = 0.15915494f * t27;
        float v20;
        if (t28 < 0.0f) {
            float t29 = 6.2831855f * (1.0f + (t28 - (float)ceil(t28)));
            v20 = t29;
        } else if (t28 >= 1.0f) {
            double t30 = floor(t28);
            v20 = 6.2831855f * (t28 - (float)t30);
        } else {
            v20 = t27;
        }
        xMat3x3Euler(&this->mat, v20 - 3.1415927f, -this->result_pitch + this->zone.cur.pitch_offset, 0.0f);
        xQuatFromMat((xQuat *)&this->spatial.orient, &this->mat);
    }
    this->first_frame = false;
}
#endif

// 0x800A4930, size 0xEC, line 563
void zCamPlayer::set_rest(const zCamPlayer::rest_config &a0, bool a1, float a2, int a3) {
    if (a3 == 2) {
        if (this->rest_owner == 1) {
            return;
        }
    }
    this->rest_owner = a3;
    if (!a1 && a2 <= 0.0f) {
        this->rest_dist += a0.dist - this->zone.cur.dist;
        this->zone.cur.dist = a0.dist;
        this->zone.cur.input_center_phi = a0.input_center_phi;
        this->zone.cur.yaw_offset = a0.yaw_offset;
        this->zone.cur.pitch_offset = a0.pitch_offset;
    }
    if (a1 || a2 <= 0.0f) {
        this->zone.vel.dist = 0.0f;
    } else {
        this->zone.vel.dist = (a0.dist - this->zone.cur.dist) / a2;
    }
    this->zone.start.dist = this->zone.cur.dist;
    this->zone.start.input_center_phi = this->zone.cur.input_center_phi;
    this->zone.start.yaw_offset = this->zone.cur.yaw_offset;
    this->zone.start.pitch_offset = this->zone.cur.pitch_offset;
    this->zone.end.dist = a0.dist;
    this->zone.end.input_center_phi = a0.input_center_phi;
    this->zone.end.yaw_offset = a0.yaw_offset;
    this->zone.end.pitch_offset = a0.pitch_offset;
}

#ifdef NON_MATCHING
// 0x800A4A20, size 0x494, line 746. Compiles, but does not match the original code.
void zCamPlayer::snap_reset(const xMat4x3 &mat) {
    float v1;
    if (((const zCamPlayer *)this)->start_zone.which & 2) {
        v1 = this->start_zone.dist;
    } else {
        v1 = 3.5f;
    }
    this->zone.end.dist = v1;
    float v2;
    if (this->start_zone.which & 1) {
        v2 = this->start_zone.phi;
    } else {
        v2 = 0.2617994f;
    }
    this->zone.end.input_center_phi = v2;
    float v3;
    if (((const zCamPlayer *)this)->start_zone.which & 16) {
        v3 = this->start_zone.yaw_offset;
    } else {
        v3 = 0.0f;
    }
    this->zone.end.yaw_offset = v3;
    float v4;
    if (this->start_zone.which & 8) {
        v4 = this->start_zone.pitch_offset;
    } else {
        v4 = 0.0f;
    }
    this->zone.end.pitch_offset = v4;
    this->zone.start.dist = this->zone.end.dist;
    this->zone.start.input_center_phi = this->zone.end.input_center_phi;
    this->zone.start.yaw_offset = this->zone.end.yaw_offset;
    this->zone.start.pitch_offset = (float)(double)v4;
    this->zone.cur.dist = this->zone.start.dist;
    this->zone.cur.input_center_phi = this->zone.start.input_center_phi;
    this->zone.cur.yaw_offset = this->zone.start.yaw_offset;
    this->zone.cur.pitch_offset = this->zone.start.pitch_offset;
    memset((void *)((char *)this + 0x224), 0, 16);
    this->zone.pitch_offset_goal = 0.0f;
    this->zone.pitch_offset = 0.0f;
    this->zone.pitch_offset_speed = 0.0f;
    this->zone.pitch_offset_vel = 0.0f;
    this->dist_extend = 0.0f;
    this->dist_extend_vel = 0.0f;
    zCamPlayer::rest_config restore_cfg;
    *((int *)&restore_cfg) = *(int *)((char *)this + 0x214);
    *(int *)((char *)&restore_cfg + 0x4) = *(int *)((char *)this + 0x218);
    *(int *)((char *)&restore_cfg + 0xc) = *(int *)((char *)this + 0x220);
    *(int *)((char *)&restore_cfg + 0x8) = *(int *)((char *)this + 0x21c);
    xModelInstance *t1 = xglobals->players.playerArray[0]->model;
    this->target_goal.loc = t1->Mat.pos;
    this->target_goal.extra_motion.z = 0.0f;
    this->target_goal.extra_motion.y = 0.0f;
    this->target_goal.extra_motion.x = 0.0f;
    this->target_goal.vel.x = 0.0f;
    this->target_goal.vel.y = 0.0f;
    this->target_goal.vel.z = 0.0f;
    this->target_goal.motion.x = 0.0f;
    this->target_goal.motion.y = 0.0f;
    this->target = this->target_goal;
    this->target_goal.motion.z = 0.0f;
    this->target.vel.x = 0.0f;
    this->target.vel.y = 0.0f;
    this->target.vel.z = 0.0f;
    this->look_loc = this->target.loc;
    xVec3 mount_origin;
    mount_origin.x = this->target_goal.loc.x;
    mount_origin.y = this->target_goal.loc.y + this->pivot_height;
    mount_origin.z = this->target_goal.loc.z;
    float t2 = mat.pos.y - (this->target_goal.loc.y + this->pivot_height);
    float t3 = ((mat.pos.z - this->target_goal.loc.z) * (mat.pos.z - this->target_goal.loc.z) + ((mat.pos.x - this->target_goal.loc.x) * (mat.pos.x - this->target_goal.loc.x) + t2 * t2)) * xrsqrt((mat.pos.z - this->target_goal.loc.z) * (mat.pos.z - this->target_goal.loc.z) + ((mat.pos.x - this->target_goal.loc.x) * (mat.pos.x - this->target_goal.loc.x) + t2 * t2));
    float start_phi;
    float t4 = (float)atan2(mat.pos.x - this->target_goal.loc.x, mat.pos.z - this->target_goal.loc.z);
    float t5 = xAngleClampFast(t4);
    if (t3 > 0.001f) {
        float v5 = t2 / t3;
        if (v5 > 1.0f) {
            v5 = 1.0f;
        }
        if (v5 < -1.0f) {
            v5 = -1.0f;
        }
        start_phi = (float)asin(v5);
    }
    xVec3 start_euler;
    xMat3x3GetEuler(&mat, &start_euler);
    float start_yaw_offset = start_euler.x;
    float v6 = start_yaw_offset - (float)t5;
    if (0.15915494f * v6 < 0.0f) {
        v6 = 6.2831855f * (1.0f + (0.15915494f * v6 - (float)ceil(0.15915494f * v6)));
    } else if (0.15915494f * v6 >= 1.0f) {
        v6 = 6.2831855f * (0.15915494f * v6 - (float)floor(0.15915494f * v6));
    }
    start_yaw_offset = v6 - 3.1415927f;
    float t6 = start_phi;
    float t7 = start_euler.y;
    float start_pitch_offset = t7 - (0.2268928f + t6);
    this->start_zone.theta = (float)t5;
    this->start_zone.dist = t3;
    this->start_zone.phi = t6;
    this->start_zone.pitch_offset = start_pitch_offset;
    this->start_zone.yaw_offset = start_yaw_offset;
    this->start_zone.which |= 31;
    this->mat = mat;
    this->reset();
    this->set_rest(restore_cfg, true, 0.0f, 0);
    this->flags &= 0xfffbffff;
}
#endif

#ifdef NON_MATCHING
// 0x800A4EC0, size 0x2E8, line 792. Compiles, but does not match the original code.
void zCamPlayer::reset() {
    memset(&this->blend_vel, 0, 48);
    this->speed_input_theta = 10.0f;
    this->pivot_height = 0.5f;
    this->pitch_offset = 0.0f;
    this->blend_speed.rest_dist = 1000.0f;
    this->blend_speed.collide_dist = 15.0f;
    this->look_xz = 1000.0f;
    this->defaultFOV = 1.5707964f;
    float v1;
    if (this->start_zone.which & 2) {
        v1 = this->start_zone.dist;
    } else {
        v1 = 3.5f;
    }
    this->zone.end.dist = v1;
    float v2;
    if (this->start_zone.which & 1) {
        v2 = this->start_zone.phi;
    } else {
        v2 = 0.2617994f;
    }
    this->zone.end.input_center_phi = v2;
    float v3;
    if (this->start_zone.which & 16) {
        v3 = this->start_zone.yaw_offset;
    } else {
        v3 = 0.0f;
    }
    this->zone.end.yaw_offset = v3;
    float v4;
    if (this->start_zone.which & 8) {
        v4 = this->start_zone.pitch_offset;
    } else {
        v4 = 0.0f;
    }
    this->zone.end.pitch_offset = v4;
    this->zone.start.dist = this->zone.end.dist;
    this->zone.start.input_center_phi = this->zone.end.input_center_phi;
    this->zone.start.yaw_offset = this->zone.end.yaw_offset;
    this->zone.start.pitch_offset = (float)(double)v4;
    this->zone.cur.dist = this->zone.end.dist;
    this->zone.cur.input_center_phi = this->zone.end.input_center_phi;
    this->zone.cur.yaw_offset = this->zone.end.yaw_offset;
    this->zone.cur.pitch_offset = (float)(double)v4;
    memset((void *)((char *)this + 0x224), 0, 16);
    this->zone.pitch_offset_goal = 0.0f;
    this->zone.pitch_offset = 0.0f;
    this->zone.pitch_offset_speed = 0.0f;
    this->zone.pitch_offset_vel = 0.0f;
    this->dist_extend = 0.0f;
    this->dist_extend_vel = 0.0f;
    this->target_goal.loc = xglobals->players.playerArray[0]->model->Mat.pos;
    this->target_goal.extra_motion.z = 0.0f;
    this->target_goal.extra_motion.y = 0.0f;
    this->target_goal.extra_motion.x = 0.0f;
    this->target_goal.vel.x = 0.0f;
    this->target_goal.vel.y = 0.0f;
    this->target_goal.vel.z = 0.0f;
    this->target_goal.motion.x = 0.0f;
    this->target_goal.motion.y = 0.0f;
    this->target = this->target_goal;
    this->target_goal.motion.z = 0.0f;
    this->target.vel.x = 0.0f;
    this->target.vel.y = 0.0f;
    this->target.vel.z = 0.0f;
    this->look_loc = this->target.loc;
    this->floor_height = xglobals->players.playerArray[0]->model->Mat.pos.y;
    this->mount_offset = 0.0f;
    this->input.phi = this->zone.cur.input_center_phi;
    this->input.vel_phi = 0.0f;
    this->input.vel_theta = 0.0f;
    this->input.pitch_offset = 0.2268928f;
    this->aggression.theta_vel = 0.0f;
    this->aggression.delay_start = 0.0f;
    this->reset_basis();
    xVec3 origin;
    origin.x = this->basis.origin.x;
    origin.y = this->basis.origin.y + (this->pivot_height + sCamTweakPivotHeightCur);
    origin.z = this->basis.origin.z;
    this->losbar.reset(origin, this->basis.loc);
    this->path.reset(this->basis.loc);
    this->pitch_clamp = 0.0f;
    this->pitch_rest = this->input.pitch_offset + (this->pitch_offset + sCamTweakPitchCur) - this->basis.phi;
    this->result_pitch = this->input.pitch_offset + (this->pitch_offset + sCamTweakPitchCur) - this->basis.phi;
    this->start_zone.which = 0;
    this->first_frame = true;
    sCamPlayerTweakMountMinOffset = 0.0f;
    tim_dist = 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x800A51B0, size 0x20C, line 836. Compiles, but does not match the original code.
void zCamPlayer::reset_basis() {
    xVec3 mount_origin;
    float t6;
    float t4;
    float t5;
    float t7;
    float t1;
    float t2;
    float t3;
    float t8;
    this->basis.origin = this->target.loc;
    this->basis.phi = this->input.phi;
    this->basis.dist = this->zone.cur.dist;
    if (this->start_zone.which & 4) {
        this->basis.theta = this->start_zone.theta;
    } else {
        t1 = this->mat.at.z;
        t2 = this->mat.at.x;
        t3 = (float)atan2(t2, t1);
        this->basis.theta = 3.1415927f + xAngleClampFast(t3);
    }
    t4 = this->basis.phi;
    mount_origin.x = this->basis.origin.x;
    t5 = this->basis.dist;
    mount_origin.z = this->basis.origin.z;
    t6 = this->basis.theta;
    mount_origin.y = this->basis.origin.y + this->mount_offset + (this->pivot_height + sCamTweakPivotHeightCur);
    t7 = t5 * (float)cos(t4);
    this->basis.loc.x = t7 * (float)sin(t6) + mount_origin.x;
    this->basis.loc.y = t5 * (float)sin(t4) + mount_origin.y;
    t8 = t7 * (float)cos(t6) + mount_origin.z;
    this->basis.loc.z = t8;
    this->last_basis = this->basis;
    this->last_losbar_loc.x = this->basis.loc.x;
    this->last_losbar_loc.y = this->basis.loc.y;
    this->last_losbar_loc.z = t8;
    this->result = this->basis;
    this->rest_dist = this->basis.dist;
    this->rest_dist_vel = 0.0f;
    this->rest_phi = this->basis.phi;
    this->rest_phi_vel = 0.0f;
    this->mount_height = this->floor_height;
}
#endif

#ifdef NON_MATCHING
// 0x800A53C0, size 0x6E0, line 925. Compiles, but does not match the original code.
void zCamPlayer::update_target(float dt) {
    xModelInstance *t1 = xglobals->players.playerArray[0]->model;
    xVec3 player_loc;
    player_loc.assign(*(int *)((char *)t1 + 0x50), *(int *)((char *)t1 + 0x54), *(int *)((char *)t1 + 0x58));
    float t2 = *(int *)((char *)t1 + 0x54);
    float t3 = *(int *)((char *)t1 + 0x58);
    float t4 = this->target_goal.loc.z * 0.6f + player_loc.z * 0.4f;
    float t5 = this->target_goal.loc.x * 0.6f + player_loc.x * 0.4f - (this->target_goal.loc.x * 0.6f + player_loc.x * 0.4f);
    float t6 = this->target_goal.loc.y * 0.6f + player_loc.y * 0.4f - (this->target_goal.loc.y * 0.6f + player_loc.y * 0.4f);
    this->target_goal.loc.assign(this->target_goal.loc.x * 0.6f + player_loc.x * 0.4f, this->target_goal.loc.y * 0.6f + player_loc.y * 0.4f, t4);
    this->target_goal.motion.assign(t5, t6, t4 - t4);
    this->target_goal.extra_motion.operator=(0.0f);
    player_loc.assign(this->target_goal.loc.x, this->target_goal.loc.y, this->target_goal.loc.z);
    zPlayer *t7 = xglobals->players.playerArray[0];
    if (&t7->drv && t7->drv.influenceOfDriver > 0.0f) {
        this->target_goal.motion.Sub(t7->drv.dLoc);
        this->target_goal.extra_motion.assign(0.0f + t7->drv.dLoc.x, 0.0f + t7->drv.dLoc.y, 0.0f + t7->drv.dLoc.z);
        float t8 = 0.0f + t7->drv.dLoc.y;
        float t9 = 0.0f + t7->drv.dLoc.z;
    }
    this->target_goal.vel.Scale(this->target_goal.motion, 1.0f / dt);
    if (!zViewportIsAnyCheating(this->viewportIndex)) {
        if (fabsf(this->target_goal.vel.y) > 24.0f) {
            this->target_goal.vel.y = 24.0f;
            if (this->target_goal.motion.y < 0.0f) {
                if (24.0f > 0.0f) {
                    this->target_goal.vel.y = -24.0f;
                }
            } else if (24.0f < 0.0f) {
                this->target_goal.vel.y = -24.0f;
            }
            float t10 = this->target_goal.motion.y;
            this->target_goal.motion.y = this->target_goal.vel.y * dt;
            this->target_goal.extra_motion.y = this->target_goal.extra_motion.y + t10 - this->target_goal.motion.y;
        }
        float xzvel2 = this->target_goal.vel.dotXZ(this->target_goal.vel);
        if (xzvel2 > 64.0f) {
            float xzscale = 8.0f / Math::sqrt(xzvel2);
            this->target_goal.vel.x *= xzscale;
            float t11 = this->target_goal.motion.x;
            this->target_goal.motion.x = this->target_goal.vel.x * dt;
            this->target_goal.extra_motion.x = this->target_goal.extra_motion.x + t11 - this->target_goal.vel.x * dt;
            float t12 = ((const zCamPlayer *)this)->target_goal.vel.z;
            this->target_goal.vel.z *= xzscale;
            float t13 = this->target_goal.motion.z;
            this->target_goal.motion.z = this->target_goal.vel.z * dt;
            this->target_goal.extra_motion.z = this->target_goal.extra_motion.z + t13 - this->target_goal.vel.z * dt;
        }
    }
    this->target.loc.Add(this->target_goal.extra_motion);
    this->target.extra_motion.assign(this->target_goal.extra_motion.x, this->target_goal.extra_motion.y, this->target_goal.extra_motion.z);
    xVec3 old_target_loc;
    old_target_loc.assign(*(int *)((char *)this + 0x168), *(int *)((char *)this + 0x16c), *(int *)((char *)this + 0x170));
    float t14 = this->target.loc.y;
    float t15 = (20.0f * (t14 - this->target_goal.loc.y) + this->blend_vel.target_y) * (float)exp(-20.0f * dt) - 20.0f * ((float)exp(-20.0f * dt) * ((20.0f * (t14 - this->target_goal.loc.y) + this->blend_vel.target_y) * dt + (t14 - this->target_goal.loc.y)));
    this->target.loc.y = this->target_goal.loc.y + (float)exp(-20.0f * dt) * ((20.0f * (t14 - this->target_goal.loc.y) + this->blend_vel.target_y) * dt + (t14 - this->target_goal.loc.y));
    this->blend_vel.target_y = t15;
    float t16 = this->target.loc.z;
    float t17 = (float)exp(-100.0f * dt);
    float t18 = this->target.loc.x;
    float t19 = this->target_goal.loc.DistanceXZ(this->target.loc);
    if (t19 < 0.0001f) {
        this->target.loc.x = this->target_goal.loc.x;
        this->target.loc.z = this->target_goal.loc.z;
        this->blend_vel.target_xz = 0.0f;
    } else {
        float t20 = this->blend_vel.target_xz;
        this->blend_vel.target_xz = (100.0f * t19 + t20) * t17 - 100.0f * (t17 * ((100.0f * t19 + t20) * dt + t19));
        if (this->blend_vel.target_xz > 0.0f) {
            this->blend_vel.target_xz = 0.0f;
        }
        if (t17 * ((100.0f * t19 + t20) * dt + t19) <= 0.0f) {
            this->target.loc.assign(this->target_goal.loc.x, this->target_goal.loc.y, this->target_goal.loc.z);
        } else {
            this->target.loc.x = t17 * ((100.0f * t19 + t20) * dt + t19) / t19 * (t18 - ((const zCamPlayer *)this)->target_goal.loc.x) + this->target_goal.loc.x;
            this->target.loc.z = t17 * ((100.0f * t19 + t20) * dt + t19) / t19 * (t16 - ((const zCamPlayer *)this)->target_goal.loc.z) + this->target_goal.loc.z;
        }
    }
    float t21 = this->target.loc.z - old_target_loc.z;
    float t22 = old_target_loc.x;
    float t23 = this->target.loc.y - old_target_loc.y;
    this->look_loc.y = this->target.loc.y;
    float t24 = this->look_xz;
    this->target.motion.assign(this->target.loc.x - t22, t23, t21);
    this->target.vel.assign(this->target.motion.x * (1.0f / dt), t23 * (1.0f / dt), t21 * (1.0f / dt));
    float t25 = this->look_loc.z;
    float t26 = (float)exp(-t24 * dt);
    float t27 = this->look_loc.x;
    float t28 = this->target_goal.loc.DistanceXZ(this->look_loc);
    if (t28 < 0.0001f) {
        this->look_loc.x = this->target_goal.loc.x;
        this->look_loc.z = this->target_goal.loc.z;
        this->blend_vel.look_xz = 0.0f;
        return;
    }
    float t29 = this->blend_vel.look_xz;
    this->blend_vel.look_xz = (t24 * t28 + t29) * t26 - t24 * (t26 * ((t24 * t28 + t29) * dt + t28));
    if (this->blend_vel.look_xz > 0.0f) {
        this->blend_vel.look_xz = 0.0f;
    }
    if (t26 * ((t24 * t28 + t29) * dt + t28) <= 0.0f) {
        this->look_loc.assign(this->target_goal.loc.x, this->target_goal.loc.y, this->target_goal.loc.z);
        return;
    }
    this->look_loc.x = t26 * ((t24 * t28 + t29) * dt + t28) / t28 * (t27 - ((const zCamPlayer *)this)->target_goal.loc.x) + this->target_goal.loc.x;
    this->look_loc.z = t26 * ((t24 * t28 + t29) * dt + t28) / t28 * (t25 - ((const zCamPlayer *)this)->target_goal.loc.z) + this->target_goal.loc.z;
}
#endif

#ifdef NON_MATCHING
// 0x800A5AA0, size 0x1C8, line 1000. Compiles, but does not match the original code.
void zCamPlayer::update_mount(float dt) {
    if (zViewportIsAnyCheating(this->viewportIndex)) {
        this->floor_height = this->target.loc.y;
        this->mount_height = this->floor_height;
        this->mount_offset = 0.0f;
        this->grounded = false;
        return;
    }
    if (this->flags & 0x10000) {
        this->floor_height = this->target.loc.y;
        this->mount_height += this->target.motion.y;
    }
    if (xglobals->players.playerArray[0]->IsFloorColliding()) {
        this->floor_height = this->target_goal.loc.y;
    }
    float prev_mount_height = this->mount_height;
    float t1 = (float)exp(-10.0f * dt);
    float t2 = this->mount_height;
    this->mount_height = this->floor_height + t1 * ((10.0f * (t2 - this->floor_height) + this->blend_vel.mount) * dt + (t2 - this->floor_height));
    this->blend_vel.mount = (10.0f * (t2 - this->floor_height) + this->blend_vel.mount) * t1 - 10.0f * (t1 * ((10.0f * (t2 - this->floor_height) + this->blend_vel.mount) * dt + (t2 - this->floor_height)));
    this->mount_offset = this->mount_height - this->target.loc.y;
    if (this->mount_offset < -3.2f + sCamPlayerTweakMountMinOffset) {
        this->blend_vel.mount = 0.0f;
        this->mount_offset = -3.2f + sCamPlayerTweakMountMinOffset;
        this->mount_height = this->target.loc.y + this->mount_offset;
    } else if (this->mount_offset > 0.0f) {
        float t3 = -this->mount_offset;
        this->blend_vel.mount = t3 / dt;
        this->mount_offset = 0.0f;
        this->mount_height = this->target.loc.y + 0.0f;
    }
    float dmount = this->mount_height - prev_mount_height;
    float dfloor = this->floor_height - this->mount_height;
    if (dmount < 0.0f != dfloor < 0.0f) {
        this->floor_height += dmount;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800A5C70, size 0x438, line 1103. Compiles, but does not match the original code.
void zCamPlayer::update_drift(float a0) {
    this->basis.origin.assign(this->target.loc.x, this->target.loc.y, this->target.loc.z);
    xVec3 origin;
    origin.x = this->basis.origin.x;
    origin.z = this->basis.origin.z;
    origin.y = this->target.loc.y + this->mount_offset + (this->pivot_height + sCamTweakPivotHeightCur);
    float t1 = this->basis.phi;
    float t2 = this->basis.dist;
    float t3 = this->basis.theta;
    float t4 = t2 * xcos(t1);
    this->basis.loc.x = t4 * xsin(t3) + origin.x;
    this->basis.loc.y = t2 * xsin(t1) + origin.y;
    float t5 = origin.z;
    this->basis.loc.z = t4 * xcos(t3) + t5;
    if (this->target.motion.dot(this->target.motion) < 1.0000001e-06f) {
        this->vel_drift.dtheta = 0.0f;
        this->vel_drift.dphi = 0.0f;
        this->vel_drift.ddist = 0.0f;
        return;
    }
    float t6 = this->basis.loc.y - origin.y;
    xVec3 drift_loc;
    drift_loc.assign(this->basis.loc.x - this->target.motion.x, this->basis.loc.y, this->basis.loc.z - this->target.motion.z);
    float t7 = drift_loc.x - origin.x;
    float t8 = this->basis.loc.z - this->target.motion.z - t5;
    float t9 = Math::sqrt(t8 * t8 + (t7 * t7 + t6 * t6));
    float phi;
    float t10 = xatan2(t7, t8);
    if (t9 > 0.001f) {
        float v1 = t6 / t9;
        if (v1 > 1.0f) {
            v1 = 1.0f;
        }
        if (v1 < -1.0f) {
            v1 = -1.0f;
        }
        phi = (float)asin(v1);
    }
    float ddist = t9 - ((const zCamPlayer *)this)->basis.dist;
    float v2;
    if (ddist < 0.0f) {
        float max_ddist = this->zone.end.dist - ((const zCamPlayer *)this)->basis.dist;
        if (max_ddist < 0.0f != ddist < 0.0f) {
            v2 = ((const zCamPlayer *)this)->basis.dist;
        } else if (fabsf(max_ddist) < fabsf(ddist)) {
            v2 = this->zone.end.dist;
        } else {
            v2 = t9;
        }
    } else {
        v2 = t9;
    }
    float max_dphi = this->input.phi - ((const zCamPlayer *)this)->basis.phi;
    float dphi = phi - ((const zCamPlayer *)this)->basis.phi;
    if (max_dphi < 0.0f != dphi < 0.0f) {
        phi = ((const zCamPlayer *)this)->basis.phi;
    } else if (fabsf(max_dphi) < fabsf(dphi)) {
        phi = this->input.phi;
    }
    max_dphi = phi;
    this->vel_drift.dphi = max_dphi - this->basis.phi;
    float t11 = (float)(double)v2 - this->basis.dist;
    this->vel_drift.ddist = t11;
    this->basis.phi = max_dphi;
    this->basis.dist = (float)(double)v2;
    if (this->flags & 0x80000) {
        this->vel_drift.dtheta = 0.0f;
    } else {
        float t12 = 3.1415927f + ((float)t10 - this->basis.theta);
        float t13 = 0.15915494f * t12;
        float v3;
        if (t13 < 0.0f) {
            float t14 = 6.2831855f * (1.0f + (t13 - (float)ceil(t13)));
            v3 = t14;
        } else if (t13 >= 1.0f) {
            double t15 = floor(t13);
            v3 = 6.2831855f * (t13 - (float)t15);
        } else {
            v3 = t12;
        }
        this->vel_drift.dtheta = v3 - 3.1415927f;
        this->basis.theta = (float)t10;
    }
    float t16 = this->basis.phi;
    float t17 = this->basis.dist;
    float t18 = this->basis.theta;
    float t19 = t17 * xcos(t16);
    this->basis.loc.x = t19 * xsin(t18) + origin.x;
    this->basis.loc.y = t17 * xsin(t16) + origin.y;
    this->basis.loc.z = t19 * xcos(t18) + origin.z;
}
#endif

// 0x800A60B0, size 0x248, line 1231
static inline void update_zone_dist_inl1(zCamPlayer *p2275) {
    p2275->dist_extend = 0.0f;
}
static inline float update_zone_dist_inl2(float p2498, xVec3 *p2499) {
    return p2499->x * p2499->x + p2498 * p2498;
}
void zCamPlayer::update_zone_dist(float a0) {
    float dxz;
    float rest_to_goal;
    float t1;
    bool p1197;
    bool p261;
    t1 = this->zone.cur.dist = ((const zCamPlayer *)this)->zone.cur.dist - this->dist_extend;
    zCamPlayer::rest_config *p2222 = &this->zone.cur;
    this->rest_dist = this->rest_dist - this->dist_extend;
    float dist_away = this->zone.end.dist - p2222->dist;
    float ddist = (&this->zone.vel)->dist * a0;
    if (dist_away < 0.0f) {
        ddist = ddist > 0.0f ? -ddist : ddist;
    } else if (ddist < 0.0f) {
        float p1559 = -ddist;
        ddist = p1559;
    }
    float p2444 = this->target.motion.z;
    xVec3 *p2177 = &this->target.motion;
    xVec3 *p428 = p2177;
    float t2 = Math::sqrt(update_zone_dist_inl2(p2444, p428));
    if (fabsf(ddist) < t2) {
        ddist = t2;
        if (dist_away < 0.0f) {
            if (ddist > 0.0f) {
                ddist = -ddist;
            }
        } else if (t2 < 0.0f) {
            ddist = -t2;
        }
    }
    if (fabsf(ddist) >= (p2444 = fabsf(dist_away))) {
        ddist = dist_away;
    }
    p2222->dist = p2222->dist + ddist;
    p1197 = this->vel_drift.ddist < 0.0f;
    if (!!((unsigned short)(ddist < 0.0f) == p1197) && fabsf(ddist) > fabsf(this->vel_drift.ddist)) {
        float p1142 = this->vel_drift.ddist;
        this->rest_dist = this->rest_dist + (ddist - p1142);
    }
    rest_to_goal = this->zone.end.dist;
    float v1 = rest_to_goal - p2222->dist;
    rest_to_goal -= this->rest_dist;
    p261 = v1 < 0.0f;
    if ((unsigned short)(rest_to_goal < 0.0f) == p261 && fabsf(rest_to_goal) < fabsf(v1)) {
        p2222->dist = this->rest_dist;
    }
    update_zone_dist_inl1(this);
}

#ifdef NON_MATCHING
// 0x800A6300, size 0x2B0, line 1331. Compiles, but does not match the original code.
void zCamPlayer::update_input_theta(float dt) {
    xVec2 stick2;
    stick2 = xglobals->players.playerArray[0]->pad->GetStickOffset(1, (zPlayerInputNS::PadType)2);
    float stickx = stick2.x * (stick2.x * stick2.x);
    this->input.vel_theta = dt * (131.9469f * stickx) * (1.0f + xCamSupportLOSBar::tim_BleedOut / xCamSupportLOSBar::tim_maxBleedOut) + this->input.vel_theta;
    float max_vel_theta = 34.55752f * stickx * (1.0f + xCamSupportLOSBar::tim_BleedOut / xCamSupportLOSBar::tim_maxBleedOut);
    if (fabsf(stickx) > 0.01) {
        xCamSupportLOSBar::tim_vect.Scale(0.01f);
    }
    if (this->input.vel_theta < 0.0f != max_vel_theta < 0.0f) {
        this->input.vel_theta = 0.0f;
    }
    if (fabsf(this->input.vel_theta) > fabsf(max_vel_theta)) {
        this->input.vel_theta = max_vel_theta;
    }
    float dtheta = this->input.vel_theta * dt;
    float t1 = this->speed_input_theta;
    float t2 = this->basis.theta;
    float t3 = t2 + dtheta;
    float t4 = this->basis.theta;
    float t5 = (t1 * (t4 - t3) + this->blend_vel.input_theta) * (float)exp(-t1 * dt) - t1 * ((float)exp(-t1 * dt) * ((t1 * (t4 - t3) + this->blend_vel.input_theta) * dt + (t4 - t3)));
    this->basis.theta = t3 + (float)exp(-t1 * dt) * ((t1 * (t4 - t3) + this->blend_vel.input_theta) * dt + (t4 - t3));
    this->blend_vel.input_theta = t5;
    this->update_secondary_clamping(dt);
    xVec3 mount_origin;
    mount_origin.x = this->basis.origin.x;
    mount_origin.z = this->basis.origin.z;
    mount_origin.y = this->basis.origin.y + this->mount_offset + (this->pivot_height + sCamTweakPivotHeightCur);
    float t6 = this->basis.phi;
    dt = this->basis.dist;
    float t7 = this->basis.theta;
    float t8 = dt * xcos(t6);
    this->basis.loc.x = t8 * xsin(t7) + mount_origin.x;
    this->basis.loc.y = dt * xsin(t6) + mount_origin.y;
    this->basis.loc.z = t8 * xcos(t7) + mount_origin.z;
}
#endif

#ifdef NON_MATCHING
// 0x800A65B0, size 0x61C, line 1388. Compiles, but does not match the original code.
void zCamPlayer::update_secondary_clamping(float dt) {
    float t59;
    float t17;
    float t38;
    float t21;
    float t37;
    float t7;
    float t9;
    float t15;
    float t11;
    float t23;
    float t25;
    float t19;
    float t13;
    float t103;
    float t27;
    float t31;
    float t51;
    float t68;
    float t34;
    float t48;
    float t54;
    float t61;
    float t66;
    float t106;
    float t36;
    float t95;
    float t102;
    float yaw_start;
    float t107;
    int t5;
    float yaw_P;
    float t43;
    float t55;
    float t73;
    float yaw_Q;
    float t80;
    float max_dyaw;
    float t86;
    float yaw_end;
    float CAmag;
    float t87;
    float t93;
    float t113;
    float t40;
    float t46;
    float t50;
    float t53;
    float t58;
    float t75;
    float t78;
    float t81;
    float t84;
    float t88;
    float t91;
    float t105;
    float t108;
    float t111;
    float t114;
    float t49;
    float t56;
    float t67;
    float v1;
    float t70;
    float dyaw2;
    float t72;
    float t74;
    float t76;
    float t82;
    float t89;
    float t94;
    float v4;
    float t97;
    float v3;
    float t99;
    float t112;
    int t1;
    xEnt *t4;
    float t29;
    float CBx;
    float t101;
    float t110;
    float t30;
    float t60;
    float CBz;
    float t63;
    float Vscale;
    float t65;
    float v2;
    float t100;
    float t45;
    float t44;
    float t47;
    bool t2;
    float t28;
    float t39;
    double t52;
    double t57;
    double t62;
    double t64;
    double t69;
    double t71;
    double t77;
    float t79;
    double t83;
    float t85;
    double t90;
    float t92;
    double t96;
    double t98;
    float t104;
    double t109;
    t1 = this->viewportIndex;
    t2 = zViewportIsAnyCheating(t1);
    if (!t2) {
        t4 = this->secondary.ent;
        t5 = (this->flags >> 17) & 1;
        t7 = this->secondary.radius;
        t9 = this->secondary.margin_angle;
        if (t5 && t4) {
            this->secondary.center.x = t4->bound.sph.center.x;
            this->secondary.center.y = t4->bound.sph.center.y;
            this->secondary.center.z = t4->bound.sph.center.z;
        }
        if (t5) {
            t11 = this->basis.loc.z;
            t13 = this->secondary.center.z;
            t15 = this->basis.loc.x;
            t17 = t11 - t13;
            t19 = this->secondary.center.x;
            t21 = t15 - t19;
            t23 = this->target.loc.x;
            t25 = this->target.loc.z;
            t27 = t21 * t21 + t17 * t17;
            t28 = xrsqrt(t27);
            t29 = t27 * t28;
            if (t29 > 0.01f) {
                t30 = 1.0f / t29;
                t31 = t21 * t30;
                t34 = t17 * t30;
                t36 = 3.1415927f + this->basis.theta + this->zone.cur.yaw_offset;
                if (t29 > t7) {
                    t37 = t7 / t29;
                    t38 = t29 * t29 - t7 * t7;
                    t39 = xrsqrt(t38);
                    t40 = t7 * t37;
                    t43 = t37 * (t38 * t39);
                    t44 = t40 * t31;
                    t45 = t40 * t34;
                    t46 = t43 * t34;
                    t47 = t43 * t31;
                    t48 = t44 + (t19 - t46);
                    t49 = t45 + (t13 - t47) - t11;
                    t50 = t44 + (t19 + t46) - t15;
                    t51 = t45 + (t13 + t47);
                    t52 = atan2(t50, t49);
                    t53 = (float)t52;
                    t54 = xAngleClampFast(t53);
                    t55 = t48 - t15;
                    t56 = t51 - t11;
                    t57 = atan2(t55, t56);
                    t58 = (float)t57;
                    t59 = xAngleClampFast(t58);
                    t60 = 3.1415927f + (t54 - t36);
                    t61 = 0.15915494f * t60;
                    if (t61 < 0.0f) {
                        t62 = ceil(t61);
                        t63 = 6.2831855f * (1.0f + (t61 - (float)t62));
                        CBz = t63;
                    } else {
                        if (t61 >= 1.0f) {
                            t64 = floor(t61);
                            t65 = 6.2831855f * (t61 - (float)t64);
                            Vscale = t65;
                        } else {
                            Vscale = t60;
                        }
                        CBz = Vscale;
                    }
                    t66 = CBz - 3.1415927f;
                    t67 = 3.1415927f + (t59 - t36);
                    t68 = 0.15915494f * t67;
                    if (t68 < 0.0f) {
                        t69 = ceil(t68);
                        t70 = 6.2831855f * (1.0f + (t68 - (float)t69));
                        v1 = t70;
                    } else {
                        if (t68 >= 1.0f) {
                            t71 = floor(t68);
                            t72 = 6.2831855f * (t68 - (float)t71);
                            dyaw2 = t72;
                        } else {
                            dyaw2 = t67;
                        }
                        v1 = dyaw2;
                    }
                    t73 = 0.5f * this->fov + t9;
                    t74 = v1 - 3.1415927f;
                    if (t73 <= 0.0f) {
                        CBx = 0.0f;
                    } else {
                        if (t73 >= 3.1415927f) {
                            v2 = 3.1415927f;
                        } else {
                            v2 = t73;
                        }
                        CBx = v2;
                    }
                    if (0.5f * fabsf(t74 - t66) > CBx) {
                        t75 = t19 - t23;
                        t76 = t13 - t25;
                        t77 = atan2(t75, t76);
                        t78 = (float)t77;
                        t79 = xAngleClampFast(t78);
                        t80 = this->zone.cur.yaw_offset + t79;
                        yaw_Q = t80;
                    } else {
                        if (t66 >= t74) {
                            t81 = t19 - t23;
                            t82 = t13 - t25;
                            t83 = atan2(t81, t82);
                            t84 = (float)t83;
                            t85 = xAngleClampFast(t84);
                            t86 = this->zone.cur.yaw_offset + t85;
                            max_dyaw = t86;
                        } else {
                            if (t66 >= -CBx) {
                                if (t74 <= CBx) {
                                    CAmag = t36;
                                } else {
                                    CAmag = t36 + (t74 - CBx);
                                }
                                yaw_end = CAmag;
                            } else {
                                t87 = t36 + (t66 + CBx);
                                yaw_end = t87;
                            }
                            max_dyaw = yaw_end;
                        }
                        yaw_Q = max_dyaw;
                    }
                    yaw_P = yaw_Q;
                } else {
                    t88 = t19 - t23;
                    t89 = t13 - t25;
                    t90 = atan2(t88, t89);
                    t91 = (float)t90;
                    t92 = xAngleClampFast(t91);
                    t93 = this->zone.cur.yaw_offset + t92;
                    yaw_P = t93;
                }
                if (t36 != yaw_P) {
                    t94 = 3.1415927f + (yaw_P - t36);
                    t95 = 0.15915494f * t94;
                    if (t95 < 0.0f) {
                        t96 = ceil(t95);
                        t97 = 6.2831855f * (1.0f + (t95 - (float)t96));
                        v4 = t97;
                    } else {
                        if (t95 >= 1.0f) {
                            t98 = floor(t95);
                            t99 = 6.2831855f * (t95 - (float)t98);
                            v3 = t99;
                        } else {
                            v3 = t94;
                        }
                        v4 = v3;
                    }
                    t100 = t25 - t13;
                    t101 = t23 - t19;
                    t102 = v4 - 3.1415927f;
                    t103 = t101 * t101 + t100 * t100;
                    t104 = xrsqrt(t103);
                    t105 = t103 * t104;
                    if (t105 < t7 && t7 >= 0.0101f) {
                        yaw_start = t102 * ((t105 - 0.01f) / (t7 - 0.01f));
                    } else {
                        yaw_start = t102;
                    }
                    t106 = this->speed_input_theta;
                    t107 = this->basis.theta + yaw_start;
                    t108 = -t106 * dt;
                    t109 = exp(t108);
                    t110 = (float)t109;
                    t111 = this->basis.theta - t107;
                    t112 = t106 * t111 + this->blend_vel.input_theta;
                    t113 = t110 * (t112 * dt + t111);
                    t114 = t112 * t110 - t106 * t113;
                    this->basis.theta = t107 + t113;
                    this->blend_vel.input_theta = t114;
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800A6BD0, size 0x344, line 1560. Compiles, but does not match the original code.
void zCamPlayer::update_aggression(float dt) {
    xVec3 mount_origin;
    float t5;
    float t13;
    float t19;
    float t26;
    float t7;
    float t17;
    float t21;
    float t30;
    float t16;
    float t29;
    float t18;
    float t31;
    float t2;
    float t3;
    float t6;
    float v2;
    float t8;
    float v1;
    float t9;
    float t11;
    float t12;
    float t14;
    float t15;
    float t20;
    float v4;
    float t22;
    float v3;
    float t23;
    float t24;
    float t25;
    float t27;
    float t28;
    if (this->flags & 64) {
        this->aggression.theta_vel = 0.0f;
        this->aggression.delay_start = 0.0f;
    } else {
        if (0.0f == this->aggression.theta_vel) {
            if (this->basis.dist <= 1.5f) {
                t2 = this->aggression.delay_start - dt;
                this->aggression.delay_start = t2;
                if (t2 <= 0.0f) {
                    t3 = this->basis.theta - this->last_basis.theta;
                    this->aggression.theta_vel = 3.1415927f;
                    if (0.0f != t3) {
                        if (t3 < 0.0f) {
                            if (3.1415927f > 0.0f) {
                                this->aggression.theta_vel = -3.1415927f;
                            }
                        } else {
                            if (3.1415927f < 0.0f) {
                                this->aggression.theta_vel = -3.1415927f;
                            }
                        }
                    } else {
                        if (0.0f != this->input.vel_theta) {
                            if (this->input.vel_theta < 0.0f) {
                                if (3.1415927f > 0.0f) {
                                    this->aggression.theta_vel = -3.1415927f;
                                }
                            } else {
                                if (3.1415927f < 0.0f) {
                                    this->aggression.theta_vel = -3.1415927f;
                                }
                            }
                        } else {
                            if (xrand_GenRandInt32() & 256) {
                                this->aggression.theta_vel = -this->aggression.theta_vel;
                            }
                        }
                    }
                    if (this->basis.dist >= 2.5f) {
                        this->aggression.theta_vel = 0.0f;
                        this->aggression.delay_start = 0.0f;
                    } else {
                        t5 = this->aggression.theta_vel * dt;
                        t6 = 3.1415927f + (this->basis.theta - this->aggression.precollide_theta);
                        t7 = 0.15915494f * t6;
                        if (t7 < 0.0f) {
                            t8 = 6.2831855f * (1.0f + (t7 - (float)ceil(t7)));
                            v2 = t8;
                        } else {
                            if (t7 >= 1.0f) {
                                t9 = 6.2831855f * (t7 - (float)floor(t7));
                                v1 = t9;
                            } else {
                                v1 = t6;
                            }
                            v2 = v1;
                        }
                        t11 = v2 - 3.1415927f;
                        if (t11 < 0.0f != t5 < 0.0f || fabsf(t11) < fabsf(t5)) {
                            this->basis.theta = this->aggression.precollide_theta + t5;
                        }
                        if (this->rest_dist < 2.5f) {
                            this->rest_dist = 2.5f;
                            this->rest_dist_vel = 0.0f;
                        }
                        if (this->basis.dist < 2.5f) {
                            this->basis.dist = 2.5f;
                        }
                        this->rest_phi = this->input.phi;
                        t12 = this->pivot_height;
                        this->rest_phi_vel = 0.0f;
                        t13 = this->basis.phi;
                        t14 = this->basis.origin.z;
                        t15 = this->basis.origin.y + this->mount_offset + (t12 + sCamTweakPivotHeightCur);
                        mount_origin.x = this->basis.origin.x;
                        t16 = this->basis.dist;
                        mount_origin.z = t14;
                        t17 = this->basis.theta;
                        mount_origin.y = t15;
                        t18 = t16 * (float)cos(t13);
                        this->basis.loc.x = t18 * (float)sin(t17) + mount_origin.x;
                        this->basis.loc.y = t16 * (float)sin(t13) + mount_origin.y;
                        this->basis.loc.z = t18 * (float)cos(t17) + mount_origin.z;
                    }
                }
            } else {
                this->aggression.delay_start = 0.0f;
            }
        } else {
            if (this->basis.dist >= 2.5f) {
                this->aggression.theta_vel = 0.0f;
                this->aggression.delay_start = 0.0f;
            } else {
                t19 = this->aggression.theta_vel * dt;
                t20 = 3.1415927f + (this->basis.theta - this->aggression.precollide_theta);
                t21 = 0.15915494f * t20;
                if (t21 < 0.0f) {
                    t22 = 6.2831855f * (1.0f + (t21 - (float)ceil(t21)));
                    v4 = t22;
                } else {
                    if (t21 >= 1.0f) {
                        t23 = 6.2831855f * (t21 - (float)floor(t21));
                        v3 = t23;
                    } else {
                        v3 = t20;
                    }
                    v4 = v3;
                }
                t24 = v4 - 3.1415927f;
                if (t24 < 0.0f != t19 < 0.0f || fabsf(t24) < fabsf(t19)) {
                    this->basis.theta = this->aggression.precollide_theta + t19;
                }
                if (this->rest_dist < 2.5f) {
                    this->rest_dist = 2.5f;
                    this->rest_dist_vel = 0.0f;
                }
                if (this->basis.dist < 2.5f) {
                    this->basis.dist = 2.5f;
                }
                this->rest_phi = this->input.phi;
                t25 = this->pivot_height;
                this->rest_phi_vel = 0.0f;
                t26 = this->basis.phi;
                t27 = this->basis.origin.z;
                t28 = this->basis.origin.y + this->mount_offset + (t25 + sCamTweakPivotHeightCur);
                mount_origin.x = this->basis.origin.x;
                t29 = this->basis.dist;
                mount_origin.z = t27;
                t30 = this->basis.theta;
                mount_origin.y = t28;
                t31 = t29 * (float)cos(t26);
                this->basis.loc.x = t31 * (float)sin(t30) + mount_origin.x;
                this->basis.loc.y = t29 * (float)sin(t26) + mount_origin.y;
                this->basis.loc.z = t31 * (float)cos(t30) + mount_origin.z;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800A6F20, size 0x34C, line 1678. Compiles, but does not match the original code.
void zCamPlayer::update_restoration(float dt) {
    float t1 = this->input.phi;
    float t2 = this->rest_phi;
    float drest_phi = t1 - t2;
    float t3 = this->input.dphi;
    if (t3 < 0.0f == drest_phi < 0.0f) {
        if (fabsf(t3) >= fabsf(drest_phi)) {
            this->rest_phi = t1;
            this->rest_phi_vel = 0.0f;
        } else {
            this->rest_phi += t3;
        }
    }
    float t4 = this->input.phi;
    float t5 = this->rest_phi;
    float t6 = t4 - t5;
    float t7 = this->vel_drift.dphi;
    if (t7 < 0.0f == t6 < 0.0f) {
        if (fabsf(t7) >= fabsf(t6)) {
            this->rest_phi = t4;
            this->basis.phi += t6;
            this->rest_phi_vel = 0.0f;
        } else {
            this->rest_phi += t7;
            this->basis.phi += t7;
        }
    }
    xVec2 stick2_2;
    stick2_2 = xglobals->players.playerArray[0]->pad->GetStickOffset(1, (zPlayerInputNS::PadType)2);
    if (this->target_goal.vel.dot(this->target_goal.vel) > 0.01f || fabsf(stick2_2.y) > 0.01) {
        double t8 = exp(-5.0f * dt);
        float t9 = this->basis.phi;
        this->basis.phi = this->rest_phi + (float)t8 * ((5.0f * (t9 - this->rest_phi) + this->blend_vel.restore_phi) * dt + (t9 - this->rest_phi));
        this->blend_vel.restore_phi = (5.0f * (t9 - this->rest_phi) + this->blend_vel.restore_phi) * (float)t8 - 5.0f * ((float)t8 * ((5.0f * (t9 - this->rest_phi) + this->blend_vel.restore_phi) * dt + (t9 - this->rest_phi)));
    }
    zPlayerInput *t10 = xglobals->players.playerArray[0]->pad;
    unsigned int t11 = t10->TargetingCamHold();
    if (!(int)t11) {
        xAccelMove(this->rest_phi, this->rest_phi_vel, 1.7453293f, dt, this->input.phi, 1.7453293f);
    }
    xVec2 stick2;
    stick2 = xglobals->players.playerArray[0]->pad->GetStickOffset(1, (zPlayerInputNS::PadType)2);
    if (this->target.vel.dot(this->target.vel) > 1.0f && stick2.x * stick2.x + stick2.y * stick2.y < 0.01f) {
        this->basis.phi = this->rest_phi * dt + this->basis.phi * (1.0f - dt);
    }
    xVec3 mount_origin;
    mount_origin.x = this->basis.origin.x;
    mount_origin.z = this->basis.origin.z;
    mount_origin.y = this->basis.origin.y + this->mount_offset + (this->pivot_height + sCamTweakPivotHeightCur);
    float t12 = this->basis.phi;
    float t13 = this->basis.dist;
    dt = this->basis.theta;
    float t14 = t13 * xcos(t12);
    this->basis.loc.x = t14 * xsin(dt) + mount_origin.x;
    this->basis.loc.y = t13 * xsin(t12) + mount_origin.y;
    this->basis.loc.z = t14 * xcos(dt) + mount_origin.z;
}
#endif

#ifdef NON_MATCHING
// 0x800A7270, size 0x31C, line 1783. Compiles, but does not match the original code.
void zCamPlayer::update_dist_restoration(float dt) {
    xVec3 mount_origin;
    float t20;
    float t25;
    float t30;
    float t38;
    float t6;
    float t21;
    float t26;
    bool t29;
    float t31;
    float t39;
    float t19;
    bool t24;
    float t27;
    float t32;
    float t45;
    float t47;
    xVec3 *t22;
    float t1;
    float t2;
    float t4;
    float t5;
    float t7;
    double t8;
    float t9;
    float t10;
    float t11;
    float t12;
    float t13;
    float t14;
    zPlayerInput *t15;
    unsigned int t16;
    float *t17;
    float *t18;
    zNPCManager *t23;
    zNPCManager *t28;
    zNPCManager *t33;
    bool t34;
    float t35;
    float v1;
    float t36;
    float t37;
    float t40;
    float t41;
    float t42;
    float t43;
    float t44;
    double t46;
    double t48;
    double t49;
    double t50;
    t1 = this->zone.cur.dist;
    t2 = this->rest_dist;
    t4 = t1 - t2;
    t5 = this->vel_drift.ddist;
    if (t5 < 0.0f == t4 < 0.0f) {
        if (fabsf(t5) < fabsf(t4)) {
            this->rest_dist = t2 + t5;
        } else {
            this->rest_dist = t1;
            this->rest_dist_vel = 0.0f;
        }
    }
    t6 = this->blend_speed.rest_dist;
    t7 = -t6 * dt;
    t8 = exp(t7);
    t9 = (float)t8;
    t10 = this->rest_dist;
    t11 = this->basis.dist - t10;
    t12 = t6 * t11 + this->blend_vel.restore_dist;
    t13 = t9 * (t12 * dt + t11);
    t14 = t12 * t9 - t6 * t13;
    this->basis.dist = t10 + t13;
    this->blend_vel.restore_dist = t14;
    t15 = xglobals->players.playerArray[0]->pad;
    t16 = t15->TargetingCamHold();
    if (!(int)t16) {
        t17 = &this->rest_dist;
        t18 = &this->rest_dist_vel;
        xAccelMove(this->rest_dist, this->rest_dist_vel, 1.0f, dt, this->zone.cur.dist, 2.0f);
    }
    t19 = tim_zoomOut_Dist_YDown_AmbientHuman;
    t20 = tim_zoomOut_Dist_YUp_AmbientHuman;
    t21 = tim_zoomOut_Dist_XZ_AmbientHuman;
    t22 = &xglobals->players.playerArray[0]->frame->mat.pos;
    t23 = zNPCManager::Manager();
    t24 = t23->_IsNPCInsideCylinderByType((eNPCType)4, t22, t21, t20, t19);
    t25 = tim_zoomOut_Dist_YDown_OtherNPCs;
    t26 = tim_zoomOut_Dist_YUp_OtherNPCs;
    t27 = tim_zoomOut_Dist_XZ_OtherNPCs;
    t28 = zNPCManager::Manager();
    t29 = t28->_IsNPCInsideCylinderByType((eNPCType)12, t22, t27, t26, t25);
    t30 = tim_zoomOut_Dist_YDown_OtherNPCs;
    t31 = tim_zoomOut_Dist_YUp_OtherNPCs;
    t32 = tim_zoomOut_Dist_XZ_OtherNPCs;
    t33 = zNPCManager::Manager();
    t34 = t33->_IsNPCInsideCylinderByType((eNPCType)10, t22, t32, t31, t30);
    if ((t24 || t29) || t34) {
        this->basis.dist = this->basis.dist + 5.0f;
    }
    if (tim_scarer && tim_dist < 17.0f) {
        tim_dist = tim_dist + tim_scare_val;
    }
    t35 = tim_dist;
    if (t35 > 0.0f) {
        t36 = t35 - 0.5f * tim_scare_val;
        tim_dist = t36;
        v1 = t36;
    } else {
        tim_dist = 0.0f;
        v1 = 0.0f;
    }
    tim_scarer = false;
    t37 = this->basis.origin.x;
    t38 = this->basis.dist + (float)(double)v1;
    t39 = this->basis.phi;
    t40 = this->basis.origin.z;
    this->basis.dist = t38;
    t41 = this->basis.origin.y;
    t42 = this->mount_offset;
    t43 = this->pivot_height + sCamTweakPivotHeightCur;
    mount_origin.z = t40;
    t44 = t41 + t42;
    t45 = this->basis.theta;
    mount_origin.x = t37;
    mount_origin.y = t44 + t43;
    t46 = cos(t39);
    t47 = t38 * (float)t46;
    t48 = sin(t45);
    this->basis.loc.x = t47 * (float)t48 + mount_origin.x;
    t49 = sin(t39);
    this->basis.loc.y = t38 * (float)t49 + mount_origin.y;
    t50 = cos(t45);
    this->basis.loc.z = t47 * (float)t50 + mount_origin.z;
}
#endif

#ifdef NON_MATCHING
// 0x800A7590, size 0x470, line 1926. Compiles, but does not match the original code.
void zCamPlayer::update_pitch(float dt) {
    xVec3 offset;
    xVec3 mount_origin;
    float t8;
    float t6;
    float t38;
    float t40;
    float t52;
    float t24;
    float t36;
    float goal_pitch_clamp;
    float t13;
    float t11;
    float t42;
    float t18;
    float t46;
    float t49;
    float t59;
    float t19;
    float t21;
    float t37;
    float t41;
    float t44;
    float t45;
    float t48;
    float v4;
    float v5;
    float t53;
    float t57;
    float t64;
    float t70;
    float v10;
    float v9;
    float v1;
    float goal_pitch_clamp1;
    float t35;
    float v7;
    float t51;
    float v6;
    float t60;
    float t67;
    float t69;
    float v8;
    float t32;
    float t47;
    float t68;
    float t29;
    float t56;
    float t63;
    float t66;
    float t4;
    float t30;
    float t58;
    float t65;
    float t2;
    float t31;
    float t55;
    float t62;
    float t23;
    float v3;
    float t26;
    float v2;
    float t28;
    float t34;
    float t9;
    double t14;
    double t20;
    float t22;
    double t25;
    double t27;
    float t43;
    double t50;
    double t54;
    double t61;
    t2 = this->target_goal.loc.z - this->result.loc.z;
    t4 = this->target_goal.loc.x - this->result.loc.x;
    t6 = t4 * t4 + t2 * t2;
    t8 = this->input.pitch_offset + (this->pitch_offset + sCamTweakPitchCur) - this->basis.phi;
    t9 = xrsqrt(t6);
    t11 = t6 * t9;
    t13 = this->target_goal.loc.y;
    t14 = tan(t8);
    t18 = t13 - (t11 * (float)t14 + this->result.loc.y);
    if (t18 <= -2.0f) {
        v1 = -2.0f;
    } else {
        if (t18 >= 0.9f) {
            goal_pitch_clamp1 = 0.9f;
        } else {
            goal_pitch_clamp1 = t18;
        }
        v1 = goal_pitch_clamp1;
    }
    t19 = t13 - v1 - this->result.loc.y;
    t20 = atan2(t19, t11);
    t21 = (float)t20;
    t22 = xAngleClampFast(t21);
    t23 = 3.1415927f + t22;
    t24 = 0.15915494f * t23;
    if (t24 < 0.0f) {
        t25 = ceil(t24);
        t26 = 6.2831855f * (1.0f + (t24 - (float)t25));
        v3 = t26;
    } else {
        if (t24 >= 1.0f) {
            t27 = floor(t24);
            t28 = 6.2831855f * (t24 - (float)t27);
            v2 = t28;
        } else {
            v2 = t23;
        }
        v3 = v2;
    }
    t29 = this->target_goal.loc.x - this->result.loc.x;
    t30 = this->target_goal.loc.z;
    t31 = this->target_goal.loc.y + (this->pivot_height + sCamTweakPivotHeightCur);
    t32 = t31 - this->result.loc.y;
    t34 = this->basis.phi;
    t35 = t30 - this->result.loc.z;
    t36 = v3 - 3.1415927f - t8;
    t37 = t32 * t32;
    t38 = -0.87266463f + t34;
    mount_origin.x = this->target_goal.loc.x;
    t40 = 0.17453292f + t34;
    t41 = t29 * t29 + t37;
    mount_origin.y = t31;
    mount_origin.z = t30;
    t42 = t35 * t35 + t41;
    offset.x = t29;
    offset.y = t32;
    offset.z = t35;
    t43 = xrsqrt(t42);
    t44 = t42 * t43;
    if (t44 < 1e-05f) {
        t45 = this->mat.at.y;
        t46 = this->mat.at.z;
        offset.x = this->mat.at.x;
        offset.y = t45;
        offset.z = t46;
    } else {
        t47 = 1.0f / t44;
        t48 = offset.y * t47;
        t49 = offset.z * t47;
        offset.x = offset.x * t47;
        offset.y = t48;
        offset.z = t49;
    }
    if (offset.y > 1.0f) {
        v4 = 1.0f;
    } else {
        v4 = offset.y;
    }
    if (v4 < -1.0f) {
        v5 = -1.0f;
    } else {
        v5 = v4;
    }
    t50 = asin(v5);
    if (-((float)t50) < t38) {
        t51 = t38 - -((float)t50);
        v7 = t51;
    } else {
        if (-((float)t50) > t40) {
            v6 = t40 - -((float)t50);
        } else {
            v6 = 0.0f;
        }
        v7 = v6;
    }
    if (fabsf(t36) < fabsf(v7)) {
        goal_pitch_clamp = t36;
    } else {
        goal_pitch_clamp = v7;
    }
    t52 = t8 + this->zone.pitch_offset;
    t53 = -15.0f * dt;
    t54 = exp(t53);
    t55 = (float)t54;
    t56 = this->pitch_rest - t52;
    t57 = -5.0f * dt;
    t58 = 15.0f * t56 + this->blend_vel.pitch_rest;
    t59 = t55 * (t58 * dt + t56);
    t60 = t58 * t55 - 15.0f * t59;
    this->pitch_rest = t52 + t59;
    this->blend_vel.pitch_rest = t60;
    t61 = exp(t57);
    t62 = (float)t61;
    t63 = this->pitch_clamp - goal_pitch_clamp;
    t64 = this->pitch_rest;
    t65 = 5.0f * t63 + this->blend_vel.pitch_clamp;
    t66 = t62 * (t65 * dt + t63);
    t67 = goal_pitch_clamp + t66;
    t68 = 5.0f * t66;
    this->pitch_clamp = t67;
    t69 = t64 + t67;
    t70 = t65 * t62 - t68;
    this->result_pitch = t69;
    this->blend_vel.pitch_clamp = t70;
    if (t69 < 1.5707964f) {
        v8 = t69;
    } else {
        v8 = 1.5707964f;
    }
    if (-1.5707964f > v8) {
        v10 = -1.5707964f;
    } else {
        if (this->result_pitch < 1.5707964f) {
            v9 = this->result_pitch;
        } else {
            v9 = 1.5707964f;
        }
        v10 = v9;
    }
    this->result_pitch = v10;
}
#endif
