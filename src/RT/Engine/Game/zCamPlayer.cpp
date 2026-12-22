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

// 0x800A3E90, size 0xA94, line 453
// TODO: void zCamPlayer::update(xScene &, float)
//   locals: xVec2 stick2; float stickMag2; float targetBlend; float newCamBlend

#ifdef NON_MATCHING
// 0x800A4930, size 0xEC, line 563. Compiles, but does not match the original code.
void zCamPlayer::set_rest(const zCamPlayer::rest_config &a0, bool a1, float a2, int a3) {
    if (a3 != 2) {
        this->rest_owner = a3;
        if (!a1 && a2 <= 0.0f) {
            float t1 = a0.input_center_phi;
            float t2 = a0.yaw_offset;
            float t3 = a0.pitch_offset;
            float t4 = this->rest_dist + (a0.dist - this->zone.cur.dist);
            this->zone.cur.dist = a0.dist;
            this->rest_dist = t4;
            this->zone.cur.input_center_phi = t1;
            this->zone.cur.yaw_offset = t2;
            this->zone.cur.pitch_offset = t3;
        }
        if (a1 || a2 <= 0.0f) {
            this->zone.vel.dist = 0.0f;
        } else {
            this->zone.vel.dist = (a0.dist - this->zone.cur.dist) / a2;
        }
        float t5 = this->zone.cur.input_center_phi;
        float t6 = this->zone.cur.yaw_offset;
        float t7 = this->zone.cur.pitch_offset;
        float t8 = a0.dist;
        float t9 = a0.input_center_phi;
        float t10 = a0.yaw_offset;
        float t11 = a0.pitch_offset;
        this->zone.start.dist = this->zone.cur.dist;
        this->zone.start.input_center_phi = t5;
        this->zone.start.yaw_offset = t6;
        this->zone.start.pitch_offset = t7;
        this->zone.end.dist = t8;
        this->zone.end.input_center_phi = t9;
        this->zone.end.yaw_offset = t10;
        this->zone.end.pitch_offset = t11;
        return;
    } else {
        if (this->rest_owner == 1) {
            return;
        }
        this->rest_owner = a3;
        if (!a1 && a2 <= 0.0f) {
            float t12 = a0.input_center_phi;
            float t13 = a0.yaw_offset;
            float t14 = a0.pitch_offset;
            float t15 = this->rest_dist + (a0.dist - this->zone.cur.dist);
            this->zone.cur.dist = a0.dist;
            this->rest_dist = t15;
            this->zone.cur.input_center_phi = t12;
            this->zone.cur.yaw_offset = t13;
            this->zone.cur.pitch_offset = t14;
        }
        if (a1 || a2 <= 0.0f) {
            this->zone.vel.dist = 0.0f;
        } else {
            this->zone.vel.dist = (a0.dist - this->zone.cur.dist) / a2;
        }
        float t16 = this->zone.cur.input_center_phi;
        float t17 = this->zone.cur.yaw_offset;
        float t18 = this->zone.cur.pitch_offset;
        float t19 = a0.dist;
        float t20 = a0.input_center_phi;
        float t21 = a0.yaw_offset;
        float t22 = a0.pitch_offset;
        this->zone.start.dist = this->zone.cur.dist;
        this->zone.start.input_center_phi = t16;
        this->zone.start.yaw_offset = t17;
        this->zone.start.pitch_offset = t18;
        this->zone.end.dist = t19;
        this->zone.end.input_center_phi = t20;
        this->zone.end.yaw_offset = t21;
        this->zone.end.pitch_offset = t22;
        return;
    }
}
#endif

// 0x800A4A20, size 0x494, line 746
// TODO: void zCamPlayer::snap_reset(const xMat4x3 &)
//   locals: zCamPlayer::rest_config restore_cfg; xVec3 mount_origin; float start_phi; xVec3 start_euler; float start_yaw_o
//           ffset; float start_pitch_offset

// 0x800A4EC0, size 0x2E8, line 792
// TODO: void zCamPlayer::reset()
//   locals: xVec3 origin

// 0x800A51B0, size 0x20C, line 836
// TODO: void zCamPlayer::reset_basis()
//   locals: xVec3 mount_origin

#ifdef NON_MATCHING
// 0x800A53C0, size 0x6E0, line 925. Compiles, but does not match the original code.
void zCamPlayer::update_target(float dt) {
    xVec3 old_target_loc;
    xVec3 player_loc;
    float t76;
    float t53;
    float t65;
    float t52;
    float t75;
    float t54;
    float t78;
    float t27;
    float t55;
    float t77;
    int t1;
    float t2;
    float t3;
    float t5;
    int t6;
    float t7;
    float t8;
    float t9;
    float t10;
    float t11;
    float t12;
    float t13;
    float t14;
    float t15;
    xGlobals *t16;
    int t17;
    int t18;
    float t19;
    float t20;
    float t21;
    int t22;
    float t23;
    float t24;
    float t25;
    float t28;
    float t29;
    float t30;
    float t31;
    float t32;
    float t33;
    float t34;
    float t35;
    float t36;
    float t37;
    float t38;
    float t39;
    float t40;
    float t41;
    int t42;
    float t43;
    int t44;
    int t45;
    float t46;
    float t47;
    float t48;
    float t49;
    float t50;
    float t51;
    float t56;
    float t57;
    float t58;
    float t59;
    float t60;
    float t61;
    float t62;
    float t63;
    float t64;
    float t66;
    float t67;
    float t68;
    float t69;
    float t70;
    float t71;
    float t72;
    float t73;
    float t74;
    float t79;
    float t80;
    float t81;
    float t82;
    float t83;
    float t84;
    float t85;
    t1 = *(int *)((char *)*(int *)((char *)xglobals + 0x408) + 0x3c);
    t2 = *(float *)((char *)this + 0x140) * 0.6f;
    t3 = *(float *)((char *)this + 0x13c);
    *((int *)&player_loc) = *(int *)((char *)t1 + 0x50);
    t5 = t3 * 0.6f;
    t6 = *(int *)((char *)t1 + 0x58);
    *(int *)((char *)&player_loc + 0x4) = *(int *)((char *)t1 + 0x54);
    t7 = *(float *)((char *)this + 0x138) * 0.6f;
    t8 = player_loc.y;
    t9 = player_loc.x * 0.4f;
    *(int *)((char *)&player_loc + 0x8) = t6;
    t10 = t7 + t9;
    t11 = t5 + t8 * 0.4f;
    t12 = t2 + player_loc.z * 0.4f;
    t13 = t10 - t10;
    t14 = t11 - t11;
    *(float *)((char *)this + 0x138) = t10;
    t15 = t12 - t12;
    *(float *)((char *)this + 0x13c) = t11;
    *(float *)((char *)this + 0x140) = t12;
    *(float *)((char *)this + 0x150) = t13;
    *(float *)((char *)this + 0x154) = t14;
    *(float *)((char *)this + 0x158) = t15;
    *(float *)((char *)this + 0x164) = 0.0f;
    *(float *)((char *)this + 0x160) = 0.0f;
    *(float *)((char *)this + 0x15c) = 0.0f;
    t16 = xglobals;
    player_loc.x = t10;
    t17 = *(int *)((char *)t16 + 0x408);
    player_loc.y = t11;
    t18 = t17 + 3612;
    player_loc.z = t12;
    if (t18 && *(float *)((char *)t18 + 0x18) > 0.0f) {
        *(float *)((char *)this + 0x150) = t13 - *(float *)((char *)t18 + 0x50);
        *(float *)((char *)this + 0x154) = t14 - *(float *)((char *)t18 + 0x54);
        *(float *)((char *)this + 0x158) = t15 - *(float *)((char *)t18 + 0x58);
        *(float *)((char *)this + 0x15c) = 0.0f + *(float *)((char *)t18 + 0x50);
        *(float *)((char *)this + 0x160) = 0.0f + *(float *)((char *)t18 + 0x54);
        *(float *)((char *)this + 0x164) = 0.0f + *(float *)((char *)t18 + 0x58);
    }
    t19 = 1.0f / dt;
    t20 = *(float *)((char *)this + 0x154) * t19;
    t21 = *(float *)((char *)this + 0x158) * t19;
    *(float *)((char *)this + 0x144) = *(float *)((char *)this + 0x150) * t19;
    *(float *)((char *)this + 0x148) = t20;
    *(float *)((char *)this + 0x14c) = t21;
    t22 = *(int *)((char *)this + 0x8c);
    if (!zViewportIsAnyCheating(t22)) {
        if (fabsf(*(float *)((char *)this + 0x148)) > 24.0f) {
            t23 = *(float *)((char *)this + 0x154);
            *(float *)((char *)this + 0x148) = 24.0f;
            if (t23 < 0.0f) {
                if (24.0f > 0.0f) {
                    *(float *)((char *)this + 0x148) = -24.0f;
                }
            } else {
                if (24.0f < 0.0f) {
                    *(float *)((char *)this + 0x148) = -24.0f;
                }
            }
            t24 = *(float *)((char *)this + 0x148) * dt;
            t25 = *(float *)((char *)this + 0x160) + *(float *)((char *)this + 0x154);
            *(float *)((char *)this + 0x154) = t24;
            *(float *)((char *)this + 0x160) = t25 - t24;
        }
        t27 = *(float *)((char *)this + 0x144) * *(float *)((char *)this + 0x144) + *(float *)((char *)this + 0x14c) * *(float *)((char *)this + 0x14c);
        if (t27 > 64.0f) {
            t28 = 8.0f / (t27 * xrsqrt(t27));
            t29 = *(float *)((char *)this + 0x164);
            t30 = *(float *)((char *)this + 0x158);
            t31 = *(float *)((char *)this + 0x144) * t28;
            t32 = *(float *)((char *)this + 0x14c) * t28;
            t33 = *(float *)((char *)this + 0x15c) + *(float *)((char *)this + 0x150);
            *(float *)((char *)this + 0x144) = t31;
            t34 = t31 * dt;
            t35 = t32 * dt;
            *(float *)((char *)this + 0x14c) = t32;
            t36 = t29 + t30;
            t37 = t33 - t34;
            *(float *)((char *)this + 0x150) = t34;
            t38 = t36 - t35;
            *(float *)((char *)this + 0x15c) = t37;
            *(float *)((char *)this + 0x158) = t35;
            *(float *)((char *)this + 0x164) = t38;
        }
    }
    t39 = *(float *)((char *)this + 0x164);
    t40 = *(float *)((char *)this + 0x16c) + *(float *)((char *)this + 0x160);
    *(float *)((char *)this + 0x168) = *(float *)((char *)this + 0x168) + *(float *)((char *)this + 0x15c);
    t41 = *(float *)((char *)this + 0x170);
    *(float *)((char *)this + 0x16c) = t40;
    t42 = *(int *)((char *)this + 0x168);
    *(float *)((char *)this + 0x170) = t41 + t39;
    t43 = -20.0f * dt;
    t44 = *(int *)((char *)this + 0x16c);
    t45 = *(int *)((char *)this + 0x170);
    this->target.extra_motion = this->target_goal.extra_motion;
    *((int *)&old_target_loc) = t42;
    *(int *)((char *)&old_target_loc + 0x4) = t44;
    *(int *)((char *)&old_target_loc + 0x8) = t45;
    t46 = (float)exp(t43);
    t47 = *(float *)((char *)this + 0x16c) - *(float *)((char *)this + 0x13c);
    t48 = 20.0f * t47 + *(float *)((char *)this + 0x1c0);
    t49 = -100.0f * dt;
    t50 = t46 * (t48 * dt + t47);
    t51 = t48 * t46 - 20.0f * t50;
    *(float *)((char *)this + 0x16c) = *(float *)((char *)this + 0x13c) + t50;
    *(float *)((char *)this + 0x1c0) = t51;
    t52 = (float)exp(t49);
    t53 = *(float *)((char *)this + 0x170) - *(float *)((char *)this + 0x140);
    t54 = *(float *)((char *)this + 0x168) - *(float *)((char *)this + 0x138);
    t55 = t54 * t54 + t53 * t53;
    t56 = t55 * xrsqrt(t55);
    if (t56 < 0.0001f) {
        t57 = *(float *)((char *)this + 0x140);
        *(float *)((char *)this + 0x168) = *(float *)((char *)this + 0x138);
        *(float *)((char *)this + 0x170) = t57;
        *(float *)((char *)this + 0x1bc) = 0.0f;
    } else {
        t58 = 100.0f * t56 + *(float *)((char *)this + 0x1bc);
        t59 = t52 * (t58 * dt + t56);
        t60 = t58 * t52 - 100.0f * t59;
        *(float *)((char *)this + 0x1bc) = t60;
        if (t60 > 0.0f) {
            *(float *)((char *)this + 0x1bc) = 0.0f;
        }
        if (t59 <= 0.0f) {
            this->target.loc = this->target_goal.loc;
        } else {
            t61 = t59 / t56;
            t62 = t61 * t53 + *(float *)((char *)this + 0x140);
            *(float *)((char *)this + 0x168) = t61 * t54 + *(float *)((char *)this + 0x138);
            *(float *)((char *)this + 0x170) = t62;
        }
    }
    t63 = 1.0f / dt;
    t64 = *(float *)((char *)this + 0x168);
    t65 = *(float *)((char *)this + 0x4bc);
    t66 = *(float *)((char *)this + 0x170) - old_target_loc.z;
    t67 = old_target_loc.x;
    t68 = *(float *)((char *)this + 0x16c) - old_target_loc.y;
    *(float *)((char *)this + 0x330) = *(float *)((char *)this + 0x16c);
    t69 = t64 - t67;
    t70 = -t65;
    t71 = t68 * t63;
    *(float *)((char *)this + 0x180) = t69;
    t72 = t69 * t63;
    t73 = t66 * t63;
    *(float *)((char *)this + 0x184) = t68;
    t74 = t70 * dt;
    *(float *)((char *)this + 0x188) = t66;
    *(float *)((char *)this + 0x174) = t72;
    *(float *)((char *)this + 0x178) = t71;
    *(float *)((char *)this + 0x17c) = t73;
    t75 = (float)exp(t74);
    t76 = *(float *)((char *)this + 0x334) - *(float *)((char *)this + 0x140);
    t77 = *(float *)((char *)this + 0x32c) - *(float *)((char *)this + 0x138);
    t78 = t77 * t77 + t76 * t76;
    t79 = t78 * xrsqrt(t78);
    if (t79 < 0.0001f) {
        t80 = *(float *)((char *)this + 0x140);
        *(float *)((char *)this + 0x32c) = *(float *)((char *)this + 0x138);
        *(float *)((char *)this + 0x334) = t80;
        *(float *)((char *)this + 0x1cc) = 0.0f;
    } else {
        t81 = t65 * t79 + *(float *)((char *)this + 0x1cc);
        t82 = t75 * (t81 * dt + t79);
        t83 = t81 * t75 - t65 * t82;
        *(float *)((char *)this + 0x1cc) = t83;
        if (t83 > 0.0f) {
            *(float *)((char *)this + 0x1cc) = 0.0f;
        }
        if (t82 <= 0.0f) {
            this->look_loc = this->target_goal.loc;
        } else {
            t84 = t82 / t79;
            t85 = t84 * t76 + *(float *)((char *)this + 0x140);
            *(float *)((char *)this + 0x32c) = t84 * t77 + *(float *)((char *)this + 0x138);
            *(float *)((char *)this + 0x334) = t85;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800A5AA0, size 0x1C8, line 1000. Compiles, but does not match the original code.
void zCamPlayer::update_mount(float dt) {
    int t1 = this->viewportIndex;
    if (zViewportIsAnyCheating(t1)) {
        float t2 = this->target.loc.y;
        this->floor_height = t2;
        this->mount_height = t2;
        this->mount_offset = 0.0f;
        this->grounded = false;
    } else {
        if (this->flags & 0x10000) {
            this->floor_height = this->target.loc.y;
            this->mount_height = this->mount_height + this->target.motion.y;
        }
        zPlayer *t3 = xglobals->players.playerArray[0];
        if (t3->IsFloorColliding()) {
            this->floor_height = this->target_goal.loc.y;
        }
        float t5 = this->mount_height;
        float t6 = -10.0f * dt;
        float t7 = (float)exp(t6);
        float t8 = this->mount_height - this->floor_height;
        float t10 = this->target.loc.y;
        float t11 = 10.0f * t8 + this->blend_vel.mount;
        float t12 = t7 * (t11 * dt + t8);
        float t13 = this->floor_height + t12;
        float t14 = 10.0f * t12;
        this->mount_height = t13;
        float t16 = t13 - t10;
        float t17 = t11 * t7 - t14;
        this->mount_offset = t16;
        this->blend_vel.mount = t17;
        if (t16 < -3.2f + sCamPlayerTweakMountMinOffset) {
            this->blend_vel.mount = 0.0f;
            float t18 = -3.2f + sCamPlayerTweakMountMinOffset;
            this->mount_offset = t18;
            this->mount_height = t10 + t18;
        } else {
            if (t16 > 0.0f) {
                float t19 = -t16;
                this->mount_offset = 0.0f;
                float t20 = t19 / dt;
                this->mount_height = t10 + 0.0f;
                this->blend_vel.mount = t20;
            }
        }
        float t21 = this->mount_height - t5;
        if (t21 < 0.0f != this->floor_height - this->mount_height < 0.0f) {
            this->floor_height = this->floor_height + t21;
        }
    }
}
#endif

// 0x800A5C70, size 0x438, line 1103
// TODO: void zCamPlayer::update_drift(float)
//   locals: xVec3 origin; xVec3 drift_loc; float phi; float ddist; float max_dphi; float dphi; float max_ddist

#ifdef NON_MATCHING
// 0x800A60B0, size 0x248, line 1231. Compiles, but does not match the original code.
void zCamPlayer::update_zone_dist(float a0) {
    float t1 = this->zone.cur.dist - this->dist_extend;
    float t2 = this->rest_dist - this->dist_extend;
    float t4 = this->zone.end.dist - t1;
    float t5 = this->zone.vel.dist * a0;
    this->zone.cur.dist = t1;
    this->rest_dist = t2;
    float v2;
    if (t4 < 0.0f) {
        float ddist;
        if (t5 > 0.0f) {
            ddist = -t5;
        } else {
            ddist = t5;
        }
        v2 = ddist;
    } else {
        float v1;
        if (t5 < 0.0f) {
            v1 = -t5;
        } else {
            v1 = t5;
        }
        v2 = v1;
    }
    float t6 = this->target.motion.x * this->target.motion.x + this->target.motion.z * this->target.motion.z;
    float t7 = t6 * xrsqrt(t6);
    float v6;
    if (fabsf(v2) < t7) {
        float v5;
        if (t4 < 0.0f) {
            float v3;
            if (t7 > 0.0f) {
                v3 = -t7;
            } else {
                v3 = t7;
            }
            v5 = v3;
        } else {
            float v4;
            if (t7 < 0.0f) {
                v4 = -t7;
            } else {
                v4 = t7;
            }
            v5 = v4;
        }
        v6 = v5;
    } else {
        v6 = v2;
    }
    float v7;
    if (fabsf(v6) >= fabsf(t4)) {
        v7 = t4;
    } else {
        v7 = v6;
    }
    float t8 = this->vel_drift.ddist;
    this->zone.cur.dist = this->zone.cur.dist + v7;
    if (v7 < 0.0f == t8 < 0.0f && fabsf(v7) > fabsf(t8)) {
        this->rest_dist = this->rest_dist + (v7 - t8);
    }
    float t9 = this->zone.end.dist - this->zone.cur.dist;
    float t11 = this->zone.end.dist - this->rest_dist;
    if (t11 < 0.0f == t9 < 0.0f && fabsf(t11) < fabsf(t9)) {
        this->zone.cur.dist = this->rest_dist;
    }
    this->dist_extend = 0.0f;
}
#endif

// 0x800A6300, size 0x2B0, line 1331
// TODO: void zCamPlayer::update_input_theta(float)
//   locals: xVec3 mount_origin; float dtheta; float max_vel_theta; float stickx; xVec2 stick2

#ifdef NON_MATCHING
// 0x800A65B0, size 0x61C, line 1388. Compiles, but does not match the original code.
void zCamPlayer::update_secondary_clamping(float dt) {
    float t53;
    float t15;
    float t35;
    float t19;
    float t34;
    float t5;
    float t7;
    float t13;
    float t9;
    float t21;
    float t23;
    float t17;
    float t11;
    float t85;
    float t25;
    float t28;
    float t47;
    float t60;
    float t31;
    float t44;
    float t49;
    float t55;
    float t58;
    float t87;
    float t33;
    float t79;
    float t84;
    float yaw_start;
    float t88;
    int t1;
    int t2;
    int t3;
    float t26;
    float t27;
    float yaw_P;
    float t36;
    float t39;
    float t40;
    float t41;
    float t42;
    float t43;
    float t45;
    float t46;
    float t48;
    float t50;
    float t51;
    float t52;
    float t54;
    float CBz;
    float t56;
    float Vscale;
    float t57;
    float t59;
    float v1;
    float t61;
    float dyaw2;
    float t62;
    float t63;
    float t64;
    float CBx;
    float v2;
    float yaw_Q;
    float t65;
    float t66;
    float t67;
    float t68;
    float max_dyaw;
    float t69;
    float t70;
    float t71;
    float t72;
    float yaw_end;
    float CAmag;
    float t73;
    float t74;
    float t75;
    float t76;
    float t77;
    float t78;
    float v4;
    float t80;
    float v3;
    float t81;
    float t82;
    float t83;
    float t86;
    float t89;
    float t90;
    float t91;
    float t92;
    float t93;
    float t94;
    t1 = *(int *)((char *)this + 0x8c);
    if (!zViewportIsAnyCheating(t1)) {
        t2 = *(int *)((char *)this + 0x260);
        t3 = (*(int *)((char *)this + 0x88) >> 17) & 1;
        t5 = *(float *)((char *)this + 0x270);
        t7 = *(float *)((char *)this + 0x274);
        if (t3 && t2) {
            *(float *)((char *)this + 0x264) = *(float *)((char *)t2 + 0x60);
            *(float *)((char *)this + 0x268) = *(float *)((char *)t2 + 0x64);
            *(float *)((char *)this + 0x26c) = *(float *)((char *)t2 + 0x68);
        }
        if (t3) {
            t9 = *(float *)((char *)this + 0x2b0);
            t11 = *(float *)((char *)this + 0x26c);
            t13 = *(float *)((char *)this + 0x2a8);
            t15 = t9 - t11;
            t17 = *(float *)((char *)this + 0x264);
            t19 = t13 - t17;
            t21 = *(float *)((char *)this + 0x168);
            t23 = *(float *)((char *)this + 0x170);
            t25 = t19 * t19 + t15 * t15;
            t26 = t25 * xrsqrt(t25);
            if (t26 > 0.01f) {
                t27 = 1.0f / t26;
                t28 = t19 * t27;
                t31 = t15 * t27;
                t33 = 3.1415927f + *(float *)((char *)this + 0x29c) + *(float *)((char *)this + 0x23c);
                if (t26 > t5) {
                    t34 = t5 / t26;
                    t35 = t26 * t26 - t5 * t5;
                    t36 = t5 * t34;
                    t39 = t34 * (t35 * xrsqrt(t35));
                    t40 = t36 * t28;
                    t41 = t36 * t31;
                    t42 = t39 * t31;
                    t43 = t39 * t28;
                    t44 = t40 + (t17 - t42);
                    t45 = t41 + (t11 - t43) - t9;
                    t46 = t40 + (t17 + t42) - t13;
                    t47 = t41 + (t11 + t43);
                    t48 = (float)atan2(t46, t45);
                    t49 = xAngleClampFast(t48);
                    t50 = t44 - t13;
                    t51 = t47 - t9;
                    t52 = (float)atan2(t50, t51);
                    t53 = xAngleClampFast(t52);
                    t54 = 3.1415927f + (t49 - t33);
                    t55 = 0.15915494f * t54;
                    if (t55 < 0.0f) {
                        t56 = 6.2831855f * (1.0f + (t55 - (float)ceil(t55)));
                        CBz = t56;
                    } else {
                        if (t55 >= 1.0f) {
                            t57 = 6.2831855f * (t55 - (float)floor(t55));
                            Vscale = t57;
                        } else {
                            Vscale = t54;
                        }
                        CBz = Vscale;
                    }
                    t58 = CBz - 3.1415927f;
                    t59 = 3.1415927f + (t53 - t33);
                    t60 = 0.15915494f * t59;
                    if (t60 < 0.0f) {
                        t61 = 6.2831855f * (1.0f + (t60 - (float)ceil(t60)));
                        v1 = t61;
                    } else {
                        if (t60 >= 1.0f) {
                            t62 = 6.2831855f * (t60 - (float)floor(t60));
                            dyaw2 = t62;
                        } else {
                            dyaw2 = t59;
                        }
                        v1 = dyaw2;
                    }
                    t63 = 0.5f * *(float *)((char *)this + 0x84) + t7;
                    t64 = v1 - 3.1415927f;
                    if (t63 <= 0.0f) {
                        CBx = 0.0f;
                    } else {
                        if (t63 >= 3.1415927f) {
                            v2 = 3.1415927f;
                        } else {
                            v2 = t63;
                        }
                        CBx = v2;
                    }
                    if (0.5f * fabsf(t64 - t58) > CBx) {
                        t65 = t17 - t21;
                        t66 = t11 - t23;
                        t67 = (float)atan2(t65, t66);
                        t68 = *(float *)((char *)this + 0x23c) + xAngleClampFast(t67);
                        yaw_Q = t68;
                    } else {
                        if (t58 >= t64) {
                            t69 = t17 - t21;
                            t70 = t11 - t23;
                            t71 = (float)atan2(t69, t70);
                            t72 = *(float *)((char *)this + 0x23c) + xAngleClampFast(t71);
                            max_dyaw = t72;
                        } else {
                            if (t58 >= -CBx) {
                                if (t64 <= CBx) {
                                    CAmag = t33;
                                } else {
                                    CAmag = t33 + (t64 - CBx);
                                }
                                yaw_end = CAmag;
                            } else {
                                t73 = t33 + (t58 + CBx);
                                yaw_end = t73;
                            }
                            max_dyaw = yaw_end;
                        }
                        yaw_Q = max_dyaw;
                    }
                    yaw_P = yaw_Q;
                } else {
                    t74 = t17 - t21;
                    t75 = t11 - t23;
                    t76 = (float)atan2(t74, t75);
                    t77 = *(float *)((char *)this + 0x23c) + xAngleClampFast(t76);
                    yaw_P = t77;
                }
                if (t33 != yaw_P) {
                    t78 = 3.1415927f + (yaw_P - t33);
                    t79 = 0.15915494f * t78;
                    if (t79 < 0.0f) {
                        t80 = 6.2831855f * (1.0f + (t79 - (float)ceil(t79)));
                        v4 = t80;
                    } else {
                        if (t79 >= 1.0f) {
                            t81 = 6.2831855f * (t79 - (float)floor(t79));
                            v3 = t81;
                        } else {
                            v3 = t78;
                        }
                        v4 = v3;
                    }
                    t82 = t23 - t11;
                    t83 = t21 - t17;
                    t84 = v4 - 3.1415927f;
                    t85 = t83 * t83 + t82 * t82;
                    t86 = t85 * xrsqrt(t85);
                    if (t86 < t5 && t5 >= 0.0101f) {
                        yaw_start = t84 * ((t86 - 0.01f) / (t5 - 0.01f));
                    } else {
                        yaw_start = t84;
                    }
                    t87 = *(float *)((char *)this + 0x360);
                    t88 = *(float *)((char *)this + 0x29c) + yaw_start;
                    t89 = -t87 * dt;
                    t90 = (float)exp(t89);
                    t91 = *(float *)((char *)this + 0x29c) - t88;
                    t92 = t87 * t91 + *(float *)((char *)this + 0x1ac);
                    t93 = t90 * (t92 * dt + t91);
                    t94 = t92 * t90 - t87 * t93;
                    *(float *)((char *)this + 0x29c) = t88 + t93;
                    *(float *)((char *)this + 0x1ac) = t94;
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
    if (*(int *)((char *)this + 0x88) & 64) {
        *(float *)((char *)this + 0x25c) = 0.0f;
        *(float *)((char *)this + 0x254) = 0.0f;
    } else {
        if (0.0f == *(float *)((char *)this + 0x25c)) {
            if (*(float *)((char *)this + 0x2a4) <= 1.5f) {
                t2 = *(float *)((char *)this + 0x254) - dt;
                *(float *)((char *)this + 0x254) = t2;
                if (t2 <= 0.0f) {
                    t3 = *(float *)((char *)this + 0x29c) - *(float *)((char *)this + 0x2c0);
                    *(float *)((char *)this + 0x25c) = 3.1415927f;
                    if (0.0f != t3) {
                        if (t3 < 0.0f) {
                            if (3.1415927f > 0.0f) {
                                *(float *)((char *)this + 0x25c) = -3.1415927f;
                            }
                        } else {
                            if (3.1415927f < 0.0f) {
                                *(float *)((char *)this + 0x25c) = -3.1415927f;
                            }
                        }
                    } else {
                        if (0.0f != *(float *)((char *)this + 0x19c)) {
                            if (*(float *)((char *)this + 0x19c) < 0.0f) {
                                if (3.1415927f > 0.0f) {
                                    *(float *)((char *)this + 0x25c) = -3.1415927f;
                                }
                            } else {
                                if (3.1415927f < 0.0f) {
                                    *(float *)((char *)this + 0x25c) = -3.1415927f;
                                }
                            }
                        } else {
                            if (xrand_GenRandInt32() & 256) {
                                *(float *)((char *)this + 0x25c) = -(*(float *)((char *)this + 0x25c));
                            }
                        }
                    }
                    if (*(float *)((char *)this + 0x2a4) >= 2.5f) {
                        *(float *)((char *)this + 0x25c) = 0.0f;
                        *(float *)((char *)this + 0x254) = 0.0f;
                    } else {
                        t5 = *(float *)((char *)this + 0x25c) * dt;
                        t6 = 3.1415927f + (*(float *)((char *)this + 0x29c) - *(float *)((char *)this + 0x258));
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
                            *(float *)((char *)this + 0x29c) = *(float *)((char *)this + 0x258) + t5;
                        }
                        if (*(float *)((char *)this + 0x364) < 2.5f) {
                            *(float *)((char *)this + 0x364) = 2.5f;
                            *(float *)((char *)this + 0x368) = 0.0f;
                        }
                        if (*(float *)((char *)this + 0x2a4) < 2.5f) {
                            *(float *)((char *)this + 0x2a4) = 2.5f;
                        }
                        *(float *)((char *)this + 0x36c) = *(float *)((char *)this + 0x198);
                        t12 = *(float *)((char *)this + 0x4b4);
                        *(float *)((char *)this + 0x370) = 0.0f;
                        t13 = *(float *)((char *)this + 0x2a0);
                        t14 = *(float *)((char *)this + 0x298);
                        t15 = *(float *)((char *)this + 0x294) + *(float *)((char *)this + 0x468) + (t12 + sCamTweakPivotHeightCur);
                        mount_origin.x = *(float *)((char *)this + 0x290);
                        t16 = *(float *)((char *)this + 0x2a4);
                        mount_origin.z = t14;
                        t17 = *(float *)((char *)this + 0x29c);
                        mount_origin.y = t15;
                        t18 = t16 * (float)cos(t13);
                        *(float *)((char *)this + 0x2a8) = t18 * (float)sin(t17) + mount_origin.x;
                        *(float *)((char *)this + 0x2ac) = t16 * (float)sin(t13) + mount_origin.y;
                        *(float *)((char *)this + 0x2b0) = t18 * (float)cos(t17) + mount_origin.z;
                    }
                }
            } else {
                *(float *)((char *)this + 0x254) = 0.0f;
            }
        } else {
            if (*(float *)((char *)this + 0x2a4) >= 2.5f) {
                *(float *)((char *)this + 0x25c) = 0.0f;
                *(float *)((char *)this + 0x254) = 0.0f;
            } else {
                t19 = *(float *)((char *)this + 0x25c) * dt;
                t20 = 3.1415927f + (*(float *)((char *)this + 0x29c) - *(float *)((char *)this + 0x258));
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
                    *(float *)((char *)this + 0x29c) = *(float *)((char *)this + 0x258) + t19;
                }
                if (*(float *)((char *)this + 0x364) < 2.5f) {
                    *(float *)((char *)this + 0x364) = 2.5f;
                    *(float *)((char *)this + 0x368) = 0.0f;
                }
                if (*(float *)((char *)this + 0x2a4) < 2.5f) {
                    *(float *)((char *)this + 0x2a4) = 2.5f;
                }
                *(float *)((char *)this + 0x36c) = *(float *)((char *)this + 0x198);
                t25 = *(float *)((char *)this + 0x4b4);
                *(float *)((char *)this + 0x370) = 0.0f;
                t26 = *(float *)((char *)this + 0x2a0);
                t27 = *(float *)((char *)this + 0x298);
                t28 = *(float *)((char *)this + 0x294) + *(float *)((char *)this + 0x468) + (t25 + sCamTweakPivotHeightCur);
                mount_origin.x = *(float *)((char *)this + 0x290);
                t29 = *(float *)((char *)this + 0x2a4);
                mount_origin.z = t27;
                t30 = *(float *)((char *)this + 0x29c);
                mount_origin.y = t28;
                t31 = t29 * (float)cos(t26);
                *(float *)((char *)this + 0x2a8) = t31 * (float)sin(t30) + mount_origin.x;
                *(float *)((char *)this + 0x2ac) = t29 * (float)sin(t26) + mount_origin.y;
                *(float *)((char *)this + 0x2b0) = t31 * (float)cos(t30) + mount_origin.z;
            }
        }
    }
}
#endif

// 0x800A6F20, size 0x34C, line 1678
// TODO: void zCamPlayer::update_restoration(float)
//   locals: float drest_phi; xVec2 stick2; xVec3 mount_origin

#ifdef NON_MATCHING
// 0x800A7270, size 0x31C, line 1783. Compiles, but does not match the original code.
void zCamPlayer::update_dist_restoration(float dt) {
    xVec3 mount_origin;
    float t13;
    float t18;
    float t23;
    float t29;
    float t4;
    float t14;
    float t19;
    bool t22;
    float t24;
    float t30;
    float t12;
    bool t17;
    float t20;
    float t25;
    float t36;
    float t37;
    int t15;
    float t1;
    float t3;
    float t5;
    float t6;
    float t7;
    float t8;
    float t9;
    float t10;
    int t11;
    zNPCManager *t16;
    zNPCManager *t21;
    zNPCManager *t26;
    float v1;
    float t27;
    float t28;
    float t31;
    float t32;
    float t33;
    float t34;
    float t35;
    t1 = *(float *)((char *)this + 0x234);
    t3 = t1 - *(float *)((char *)this + 0x364);
    if (*(float *)((char *)this + 0x1e4) < 0.0f == t3 < 0.0f) {
        if (fabsf(*(float *)((char *)this + 0x1e4)) < fabsf(t3)) {
            *(float *)((char *)this + 0x364) = *(float *)((char *)this + 0x364) + *(float *)((char *)this + 0x1e4);
        } else {
            *(float *)((char *)this + 0x364) = t1;
            *(float *)((char *)this + 0x368) = 0.0f;
        }
    }
    t4 = *(float *)((char *)this + 0x4c8);
    t5 = -t4 * dt;
    t6 = (float)exp(t5);
    t7 = *(float *)((char *)this + 0x2a4) - *(float *)((char *)this + 0x364);
    t8 = t4 * t7 + *(float *)((char *)this + 0x1b4);
    t9 = t6 * (t8 * dt + t7);
    t10 = t8 * t6 - t4 * t9;
    *(float *)((char *)this + 0x2a4) = *(float *)((char *)this + 0x364) + t9;
    *(float *)((char *)this + 0x1b4) = t10;
    t11 = *(int *)((char *)*(int *)((char *)xglobals + 0x408) + 0x694);
    if (!((zPlayerInput *)t11)->TargetingCamHold()) {
        xAccelMove(this->rest_dist, this->rest_dist_vel, 1.0f, dt, *(float *)((char *)this + 0x234), 2.0f);
    }
    t12 = tim_zoomOut_Dist_YDown_AmbientHuman;
    t13 = tim_zoomOut_Dist_YUp_AmbientHuman;
    t14 = tim_zoomOut_Dist_XZ_AmbientHuman;
    t15 = *(int *)((char *)*(int *)((char *)xglobals + 0x408) + 0x58) + 48;
    t16 = zNPCManager::Manager();
    t17 = t16->_IsNPCInsideCylinderByType((eNPCType)4, (xVec3 *)t15, t14, t13, t12);
    t18 = tim_zoomOut_Dist_YDown_OtherNPCs;
    t19 = tim_zoomOut_Dist_YUp_OtherNPCs;
    t20 = tim_zoomOut_Dist_XZ_OtherNPCs;
    t21 = zNPCManager::Manager();
    t22 = t21->_IsNPCInsideCylinderByType((eNPCType)12, (xVec3 *)t15, t20, t19, t18);
    t23 = tim_zoomOut_Dist_YDown_OtherNPCs;
    t24 = tim_zoomOut_Dist_YUp_OtherNPCs;
    t25 = tim_zoomOut_Dist_XZ_OtherNPCs;
    t26 = zNPCManager::Manager();
    if ((t17 || t22) || t26->_IsNPCInsideCylinderByType((eNPCType)10, (xVec3 *)t15, t25, t24, t23)) {
        *(float *)((char *)this + 0x2a4) = *(float *)((char *)this + 0x2a4) + 5.0f;
    }
    if (tim_scarer && tim_dist < 17.0f) {
        tim_dist = tim_dist + tim_scare_val;
    }
    if (tim_dist > 0.0f) {
        t27 = tim_dist - 0.5f * tim_scare_val;
        tim_dist = t27;
        v1 = t27;
    } else {
        tim_dist = 0.0f;
        v1 = 0.0f;
    }
    tim_scarer = false;
    t28 = *(float *)((char *)this + 0x290);
    t29 = *(float *)((char *)this + 0x2a4) + (float)(double)v1;
    t30 = *(float *)((char *)this + 0x2a0);
    t31 = *(float *)((char *)this + 0x298);
    *(float *)((char *)this + 0x2a4) = t29;
    t32 = *(float *)((char *)this + 0x294);
    t33 = *(float *)((char *)this + 0x468);
    t34 = *(float *)((char *)this + 0x4b4) + sCamTweakPivotHeightCur;
    mount_origin.z = t31;
    t35 = t32 + t33;
    t36 = *(float *)((char *)this + 0x29c);
    mount_origin.x = t28;
    mount_origin.y = t35 + t34;
    t37 = t29 * (float)cos(t30);
    *(float *)((char *)this + 0x2a8) = t37 * (float)sin(t36) + mount_origin.x;
    *(float *)((char *)this + 0x2ac) = t29 * (float)sin(t30) + mount_origin.y;
    *(float *)((char *)this + 0x2b0) = t37 * (float)cos(t36) + mount_origin.z;
}
#endif

#ifdef NON_MATCHING
// 0x800A7590, size 0x470, line 1926. Compiles, but does not match the original code.
void zCamPlayer::update_pitch(float dt) {
    xVec3 offset;
    xVec3 mount_origin;
    float t2 = *(float *)((char *)this + 0x140) - *(float *)((char *)this + 0x2f8);
    float t4 = *(float *)((char *)this + 0x138) - *(float *)((char *)this + 0x2f0);
    float t6 = t4 * t4 + t2 * t2;
    float t8 = *(float *)((char *)this + 0x1a8) + (*(float *)((char *)this + 0x4b8) + sCamTweakPitchCur) - *(float *)((char *)this + 0x2a0);
    float t10 = t6 * xrsqrt(t6);
    float t12 = *(float *)((char *)this + 0x13c);
    float t16 = t12 - (t10 * (float)tan(t8) + *(float *)((char *)this + 0x2f4));
    float v1;
    if (t16 <= -2.0f) {
        v1 = -2.0f;
    } else {
        float goal_pitch_clamp1;
        if (t16 >= 0.9f) {
            goal_pitch_clamp1 = 0.9f;
        } else {
            goal_pitch_clamp1 = t16;
        }
        v1 = goal_pitch_clamp1;
    }
    float t17 = t12 - v1 - *(float *)((char *)this + 0x2f4);
    float t18 = (float)atan2(t17, t10);
    float t19 = 3.1415927f + xAngleClampFast(t18);
    float t20 = 0.15915494f * t19;
    float v3;
    if (t20 < 0.0f) {
        float t21 = 6.2831855f * (1.0f + (t20 - (float)ceil(t20)));
        v3 = t21;
    } else {
        float v2;
        if (t20 >= 1.0f) {
            float t22 = 6.2831855f * (t20 - (float)floor(t20));
            v2 = t22;
        } else {
            v2 = t19;
        }
        v3 = v2;
    }
    float t23 = *(float *)((char *)this + 0x138) - *(float *)((char *)this + 0x2f0);
    float t24 = *(float *)((char *)this + 0x140);
    float t25 = *(float *)((char *)this + 0x13c) + (*(float *)((char *)this + 0x4b4) + sCamTweakPivotHeightCur);
    float t26 = t25 - *(float *)((char *)this + 0x2f4);
    float t28 = *(float *)((char *)this + 0x2a0);
    float t29 = t24 - *(float *)((char *)this + 0x2f8);
    float t30 = v3 - 3.1415927f - t8;
    float t31 = t26 * t26;
    float t32 = -0.87266463f + t28;
    mount_origin.x = *(float *)((char *)this + 0x138);
    float t34 = 0.17453292f + t28;
    float t35 = t23 * t23 + t31;
    mount_origin.y = t25;
    mount_origin.z = t24;
    float t36 = t29 * t29 + t35;
    offset.x = t23;
    offset.y = t26;
    offset.z = t29;
    float t37 = t36 * xrsqrt(t36);
    if (t37 < 1e-05f) {
        float t38 = *(float *)((char *)this + 0x28);
        float t39 = *(float *)((char *)this + 0x2c);
        offset.x = *(float *)((char *)this + 0x24);
        offset.y = t38;
        offset.z = t39;
    } else {
        float t40 = 1.0f / t37;
        float t41 = offset.y * t40;
        float t42 = offset.z * t40;
        offset.x = offset.x * t40;
        offset.y = t41;
        offset.z = t42;
    }
    float v4;
    if (offset.y > 1.0f) {
        v4 = 1.0f;
    } else {
        v4 = offset.y;
    }
    float v5;
    if (v4 < -1.0f) {
        v5 = -1.0f;
    } else {
        v5 = v4;
    }
    float v7;
    if (-((float)asin(v5)) < t32) {
        float t43 = t32 - -((float)asin(v5));
        v7 = t43;
    } else {
        float v6;
        if (-((float)asin(v5)) > t34) {
            v6 = t34 - -((float)asin(v5));
        } else {
            v6 = 0.0f;
        }
        v7 = v6;
    }
    float goal_pitch_clamp;
    if (fabsf(t30) < fabsf(v7)) {
        goal_pitch_clamp = t30;
    } else {
        goal_pitch_clamp = v7;
    }
    float t44 = t8 + *(float *)((char *)this + 0x1f4);
    float t45 = -15.0f * dt;
    float t46 = (float)exp(t45);
    float t47 = *(float *)((char *)this + 0x320) - t44;
    float t48 = -5.0f * dt;
    float t49 = 15.0f * t47 + *(float *)((char *)this + 0x1d4);
    float t50 = t46 * (t49 * dt + t47);
    float t51 = t49 * t46 - 15.0f * t50;
    *(float *)((char *)this + 0x320) = t44 + t50;
    *(float *)((char *)this + 0x1d4) = t51;
    float t52 = (float)exp(t48);
    float t53 = *(float *)((char *)this + 0x324) - goal_pitch_clamp;
    float t54 = *(float *)((char *)this + 0x320);
    float t55 = 5.0f * t53 + *(float *)((char *)this + 0x1d8);
    float t56 = t52 * (t55 * dt + t53);
    float t57 = goal_pitch_clamp + t56;
    float t58 = 5.0f * t56;
    *(float *)((char *)this + 0x324) = t57;
    float t59 = t54 + t57;
    float t60 = t55 * t52 - t58;
    *(float *)((char *)this + 0x328) = t59;
    *(float *)((char *)this + 0x1d8) = t60;
    float v8;
    if (t59 < 1.5707964f) {
        v8 = t59;
    } else {
        v8 = 1.5707964f;
    }
    float v10;
    if (-1.5707964f > v8) {
        v10 = -1.5707964f;
    } else {
        float v9;
        if (*(float *)((char *)this + 0x328) < 1.5707964f) {
            v9 = *(float *)((char *)this + 0x328);
        } else {
            v9 = 1.5707964f;
        }
        v10 = v9;
    }
    *(float *)((char *)this + 0x328) = v10;
}
#endif
