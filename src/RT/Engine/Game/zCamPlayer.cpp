// 0x800A3D10, size 0x120, line 396
// TODO: void zCamPlayer::create()
//   locals: Sext::xEnvAsset *easset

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
    if (a3 == 2) {
        if (this->rest_owner == 1) {
            return;
        }
        this->rest_owner = a3;
        if (!a1 && a2 <= 0.0f) {
            float t1 = a0.dist;
            float t2 = this->zone.cur.dist;
            float t3 = a0.input_center_phi;
            float t4 = t1 - t2;
            float t5 = this->rest_dist;
            float t6 = a0.yaw_offset;
            float t7 = a0.pitch_offset;
            float t8 = t5 + t4;
            this->zone.cur.dist = t1;
            this->rest_dist = t8;
            this->zone.cur.input_center_phi = t3;
            this->zone.cur.yaw_offset = t6;
            this->zone.cur.pitch_offset = t7;
        }
        if (!a1 && a2 > 0.0f) {
            this->zone.vel.dist = (a0.dist - this->zone.cur.dist) / a2;
        } else {
            this->zone.vel.dist = 0.0f;
        }
        float t9 = this->zone.cur.input_center_phi;
        float t10 = this->zone.cur.yaw_offset;
        float t11 = this->zone.cur.pitch_offset;
        float t12 = a0.dist;
        float t13 = a0.input_center_phi;
        float t14 = a0.yaw_offset;
        float t15 = a0.pitch_offset;
        this->zone.start.dist = this->zone.cur.dist;
        this->zone.start.input_center_phi = t9;
        this->zone.start.yaw_offset = t10;
        this->zone.start.pitch_offset = t11;
        this->zone.end.dist = t12;
        this->zone.end.input_center_phi = t13;
        this->zone.end.yaw_offset = t14;
        this->zone.end.pitch_offset = t15;
        return;
    } else {
        this->rest_owner = a3;
        if (!a1 && a2 <= 0.0f) {
            float t16 = a0.dist;
            float t17 = this->zone.cur.dist;
            float t18 = a0.input_center_phi;
            float t19 = t16 - t17;
            float t20 = this->rest_dist;
            float t21 = a0.yaw_offset;
            float t22 = a0.pitch_offset;
            float t23 = t20 + t19;
            this->zone.cur.dist = t16;
            this->rest_dist = t23;
            this->zone.cur.input_center_phi = t18;
            this->zone.cur.yaw_offset = t21;
            this->zone.cur.pitch_offset = t22;
        }
        if (!a1 && a2 > 0.0f) {
            this->zone.vel.dist = (a0.dist - this->zone.cur.dist) / a2;
        } else {
            this->zone.vel.dist = 0.0f;
        }
        float t24 = this->zone.cur.input_center_phi;
        float t25 = this->zone.cur.yaw_offset;
        float t26 = this->zone.cur.pitch_offset;
        float t27 = a0.dist;
        float t28 = a0.input_center_phi;
        float t29 = a0.yaw_offset;
        float t30 = a0.pitch_offset;
        this->zone.start.dist = this->zone.cur.dist;
        this->zone.start.input_center_phi = t24;
        this->zone.start.yaw_offset = t25;
        this->zone.start.pitch_offset = t26;
        this->zone.end.dist = t27;
        this->zone.end.input_center_phi = t28;
        this->zone.end.yaw_offset = t29;
        this->zone.end.pitch_offset = t30;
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

// 0x800A53C0, size 0x6E0, line 925
// TODO: void zCamPlayer::update_target(float)
//   locals: xVec3 player_loc; xVec3 old_target_loc; float xzvel2; float xzscale

// 0x800A5AA0, size 0x1C8, line 1000
// TODO: void zCamPlayer::update_mount(float)
//   locals: float prev_mount_height; float dmount; float dfloor

// 0x800A5C70, size 0x438, line 1103
// TODO: void zCamPlayer::update_drift(float)
//   locals: xVec3 origin; xVec3 drift_loc; float phi; float ddist; float max_dphi; float dphi; float max_ddist

// 0x800A60B0, size 0x248, line 1231
// TODO: void zCamPlayer::update_zone_dist(float)
//   locals: float dist_away; float ddist; float dxz; float rest_to_goal

// 0x800A6300, size 0x2B0, line 1331
// TODO: void zCamPlayer::update_input_theta(float)
//   locals: xVec3 mount_origin; float dtheta; float max_vel_theta; float stickx; xVec2 stick2

// 0x800A65B0, size 0x61C, line 1388
// TODO: void zCamPlayer::update_secondary_clamping(float)
//   locals: bool have_secondary; xEnt *ent; xVec3 *center; float radius; float margin_angle; float Ax; float Az; float Bx;
//            float Bz; float Cx; float Cz; float CAx; float CAz; float CAmag; float Vscale; float Vx; float Vz; float yaw_
//           start; float yaw_end; float max_dyaw; float dyaw2; float dyaw1; float yaw_Q; float yaw_P; float CBmag; float C
//           Bz; float CBx; float dtheta; float scale

// 0x800A6BD0, size 0x344, line 1560
// TODO: void zCamPlayer::update_aggression(float)
//   locals: float min_dtheta; float dtheta; xVec3 mount_origin; float opt_dtheta

// 0x800A6F20, size 0x34C, line 1678
// TODO: void zCamPlayer::update_restoration(float)
//   locals: float drest_phi; xVec2 stick2; xVec3 mount_origin

// 0x800A7270, size 0x31C, line 1783
// TODO: void zCamPlayer::update_dist_restoration(float)
//   locals: float dist_away; xVec3 *playerPos; xVec3 mount_origin

// 0x800A7590, size 0x470, line 1926
// TODO: void zCamPlayer::update_pitch(float)
//   locals: float goal_pitch_rest; float goal_pitch_clamp0; float goal_pitch_clamp1; float goal_pitch_clamp; float clamped
//           _pitch; float look_diff; float look_height; float target_height; float xzdist; float dz; float dx; float pitch
//           ; xVec3 offset; xVec3 mount_origin; float pitch_max; float pitch_min; float pitch_clamp_center
