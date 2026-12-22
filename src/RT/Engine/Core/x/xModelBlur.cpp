// 0x8004EFA0, size 0x4, line 172
void xModelBlur::scene_enter() {
}

// 0x8004EFB0, size 0x4, line 176
void xModelBlur::scene_exit() {
}

// 0x8004EFC0, size 0x4, line 180
void xModelBlur::reset_all() {
}

// 0x8004EFD0, size 0xC, line 214
void xModelBlur::create() {
    this->activity = 0;
}

// 0x8004EFE0, size 0xE4, line 219
// TODO: bool xModelBlur::activate(float, float, const xModelBlur::config_data &, xModelInstance *)

// 0x8004F0D0, size 0x84, line 242
// TODO: void xModelBlur::deactivate()

// 0x8004F160, size 0x110, line 252
// TODO: void xModelBlur::move(const xVec3 &)
//   locals: xCamSupportPath::path_node *p; float min_dist2; float min_dist; float dist2; float ABz; float ABy; float ABx; 
//           xVec3 *B; xVec3 *A; int second_index

// 0x8004F270, size 0xC, line 287
// TODO: void xModelBlur::set_config(const xModelBlur::config_data &)

#ifdef NON_MATCHING
// 0x8004F280, size 0x88, line 293. Compiles, but does not match the original code.
bool xModelBlur::visible() const {
    unk::activity_data *t1 = this->activity;
    int v3;
    if (t1) {
        int v1;
        if (t1->lifetime.value <= 0.0f && t1->lifetime.end <= 0.0f) {
            v1 = 0;
        } else {
            v1 = 1;
        }
        int v2;
        if (v1) {
            v2 = 1;
        } else {
            v2 = 0;
        }
        v3 = v2;
    } else {
        v3 = 0;
    }
    if (!v3) {
        return false;
    }
    int v4;
    if (t1->alpha.value <= 0.0f && t1->alpha.end <= 0.0f) {
        v4 = 0;
    } else {
        v4 = 1;
    }
    if (!v4) {
        return false;
    }
    return true;
}
#endif

// 0x8004F310, size 0x64, line 300
void xModelBlur::set_lifetime(float a0, float a1) {
    unk::activity_data *t1 = this->activity;
    if (a1 <= 0.0f || a0 == t1->lifetime.value) {
        t1->lifetime.end = a0;
        t1->lifetime.start = a0;
        t1->lifetime.value = a0;
        t1->lifetime.trate = 0.0f;
        t1->lifetime.t = 0.0f;
        return;
    } else {
        t1->lifetime.start = t1->lifetime.value;
        t1->lifetime.end = a0;
        t1->lifetime.t = 0.0f;
        t1->lifetime.trate = 1.0f / a1;
        return;
    }
}

// 0x8004F380, size 0x64, line 318
void xModelBlur::set_alpha(float a0, float a1) {
    unk::activity_data *t1 = this->activity;
    if (a1 <= 0.0f || a0 == t1->alpha.value) {
        t1->alpha.end = a0;
        t1->alpha.start = a0;
        t1->alpha.value = a0;
        t1->alpha.trate = 0.0f;
        t1->alpha.t = 0.0f;
        return;
    } else {
        t1->alpha.start = t1->alpha.value;
        t1->alpha.end = a0;
        t1->alpha.t = 0.0f;
        t1->alpha.trate = 1.0f / a1;
        return;
    }
}
