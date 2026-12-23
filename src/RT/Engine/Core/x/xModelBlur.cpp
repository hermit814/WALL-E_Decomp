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
bool xModelBlur::activate(float a0, float a1, const xModelBlur::config_data &a2, xModelInstance *a3) {
    unk::activity_data *t1 = this->activity;
    if (t1) {
        ((xVec3 *)&t1->lifetime)->operator=(a0);
        t1->lifetime.trate = 0.0f;
        t1->lifetime.t = 0.0f;
        unk::activity_data *t2 = this->activity;
        ((xVec3 *)&t2->alpha)->operator=(a1);
        t2->alpha.trate = 0.0f;
        t2->alpha.t = 0.0f;
        return true;
    }
    int t3 = xModelBlur::activities_used;
    if (t3 >= 6) {
        return false;
    }
    xModelBlur::activities_used++;
    unk::activity_data *t4 = xModelBlur::activities[t3];
    this->activity = t4;
    t4->owner = this;
    this->activity->cfg = (xModelBlur::config_data *)&a2;
    this->activity->model = a3;
    this->activity->path_start = 0;
    this->activity->path_size = 0;
    unk::activity_data *t5 = this->activity;
    ((xVec3 *)&t5->lifetime)->operator=(a0);
    t5->lifetime.trate = 0.0f;
    t5->lifetime.t = 0.0f;
    unk::activity_data *t6 = this->activity;
    ((xVec3 *)&t6->alpha)->operator=(a1);
    t6->alpha.trate = 0.0f;
    t6->alpha.t = 0.0f;
    return true;
}

#ifdef NON_MATCHING
// 0x8004F0D0, size 0x84, line 242. Compiles, but does not match the original code.
void xModelBlur::deactivate() {
    unk::activity_data *t1 = this->activity;
    if (t1) {
        t1->owner = 0;
        int t2 = xModelBlur::activities_used;
        unk::activity_data *t3 = this->activity;
        int tmp1;
        tmp1 = (int)t3;
        xModelBlur::activities_used--;
        if (&xModelBlur::activities[xModelBlur::activities_used] != (unk::activity_data **)&tmp1) {
            unk::activity_data *t4 = xModelBlur::activities[xModelBlur::activities_used];
            xModelBlur::activities[t3->index] = t4;
            xModelBlur::activities[xModelBlur::activities_used] = t3;
            t4->index = t3->index;
            *(int *)tmp1 = xModelBlur::activities_used;
        }
        this->activity = 0;
    }
}
#endif

// 0x8004F160, size 0x110, line 252
void xModelBlur::move(const xVec3 &a0) {
    if (this->activity->path_size > 1) {
        int second_index = this->activity->path_start + 1 & 31;
        xVec3 *A = (xVec3 *)((char *)&this->activity->path[0].center + this->activity->path_start * 20);
        xVec3 *B = (xVec3 *)((char *)&this->activity->path[0].center + second_index * 20);
        float ABx = *(float *)((char *)&this->activity->path[0].center + second_index * 20) - A->x;
        float ABy = B->y - A->y;
        float min_dist2 = this->activity->cfg->card_dist * this->activity->cfg->card_dist;
        if ((B->z - A->z) * (B->z - A->z) + (ABx * ABx + ABy * ABy) < min_dist2) {
            --this->activity->path_size;
            this->activity->path_start = second_index;
        }
    }
    if (this->activity->path_size >= 32) {
        this->activity->path_size = 31;
    }
    this->activity->path_start = this->activity->path_start - 1 & 31;
    this->activity->path_size++;
    unk::activity_data *t1 = this->activity;
    int t2 = t1->path_start;
    t1->path[t2].just_added = true;
    t1->path[t2].age = 0.0f;
    t1->path[t2].center = a0;
    this->activity->center = a0;
}

// 0x8004F270, size 0xC, line 287
void xModelBlur::set_config(const xModelBlur::config_data &a0) {
    this->activity->cfg = (xModelBlur::config_data *)&a0;
}

#ifdef NON_MATCHING
// 0x8004F280, size 0x88, line 293. Compiles, but does not match the original code.
inline bool inlA11D38_0(const xModelBlur *self) { return self->activity->lifetime.value > 0.0f || self->activity->lifetime.end > 0.0f; }
inline bool inlA11D38_1(const xModelBlur *self) { return self->activity->alpha.value > 0.0f || self->activity->alpha.end > 0.0f; }
bool xModelBlur::visible() const {
    int v1 = 0;
    if (this->activity) {
        if (inlA11D38_0(this)) {
            v1 = 1;
        }
    }
    if (!v1) {
        return false;
    }
    if (!inlA11D38_1(this)) {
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
