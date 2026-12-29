// xModelBlur.cpp: written by hand, 11 of 11 functions match the original (REV0).

// 0x8004F380, size 0x64, line 318
void xModelBlur::set_alpha(float a0, float time)
{
    unk::activity_data *activity2 = this->activity;
    if (time <= 0.0f || a0 == activity2->alpha.value) {
        activity2->alpha.end = a0;
        activity2->alpha.start = a0;
        activity2->alpha.value = a0;
        activity2->alpha.trate = 0.0f;
        activity2->alpha.t = 0.0f;
        return;
    } else {
        activity2->alpha.start = activity2->alpha.value;
        activity2->alpha.end = a0;
        activity2->alpha.t = 0.0f;
        activity2->alpha.trate = 1.0f / time;
        return;
    }
}

// 0x8004EFA0, size 0x4, line 172
void xModelBlur::scene_enter()
{

}

// 0x8004EFB0, size 0x4, line 176
void xModelBlur::scene_exit()
{

}

// 0x8004EFC0, size 0x4, line 180
void xModelBlur::reset_all()
{

}

// 0x8004EFD0, size 0xC, line 214
void xModelBlur::create()
{
    activity = NULL;
}

// 0x8004EFE0, size 0xE4, line 219
bool xModelBlur::activate(float a0, float a1, const xModelBlur::config_data &a2, xModelInstance *modelInstance)
{
    unk::activity_data *activity2 = this->activity;
    if (activity2) {
        ((xVec3 *)&activity2->lifetime)->operator=(a0);
        activity2->lifetime.trate = 0.0f;
        activity2->lifetime.t = 0.0f;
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
    this->activity->model = modelInstance;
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

// inlined everywhere, debug size 0x20
void interpolator::reset(float value)
{
            this->value = start = end = value;
            t = trate = 0.0f;
        }

// 0x8004F0D0, size 0x84, line 242
void xModelBlur::deactivate()
{
    unk::activity_data *t2;
    if (this->activity) {
        this->activity->owner = 0;
        int t1 = (int)this->activity;
        unk::activity_data **t3 = xModelBlur::activities + --xModelBlur::activities_used;
        if (t3 == (unk::activity_data **)&t1 == 0) {
            xModelBlur::activities[this->activity->index] = t2 = xModelBlur::activities[xModelBlur::activities_used];
            xModelBlur::activities[xModelBlur::activities_used] = this->activity;
            t2->index = this->activity->index;
            *(int *)t1 = xModelBlur::activities_used;
        }
        this->activity = 0;
    }
}

// 0x8004F160, size 0x110, line 252
void xModelBlur::move(const xVec3 &a0)
{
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
    unk::activity_data *activity2 = this->activity;
    int path_start2 = activity2->path_start;
    activity2->path[path_start2].just_added = true;
    activity2->path[path_start2].age = 0.0f;
    activity2->path[path_start2].center = a0;
    this->activity->center = a0;
}

// 0x8004F270, size 0xC, line 287
void xModelBlur::set_config(const xModelBlur::config_data &config)
{
    this->activity->cfg = (xModelBlur::config_data *)&config;
}

// 0x8004F280, size 0x88, line 293
bool xModelBlur::visible() const
{
    return activity && (activity->lifetime.value > 0.0f || activity->lifetime.end > 0.0f) && (activity->alpha.value > 0.0f || activity->alpha.end > 0.0f);
}

// 0x8004F310, size 0x64, line 300
void xModelBlur::set_lifetime(float a0, float time)
{
    unk::activity_data *activity2 = this->activity;
    if (time <= 0.0f || a0 == activity2->lifetime.value) {
        activity2->lifetime.end = a0;
        activity2->lifetime.start = a0;
        activity2->lifetime.value = a0;
        activity2->lifetime.trate = 0.0f;
        activity2->lifetime.t = 0.0f;
        return;
    } else {
        activity2->lifetime.start = activity2->lifetime.value;
        activity2->lifetime.end = a0;
        activity2->lifetime.t = 0.0f;
        activity2->lifetime.trate = 1.0f / time;
        return;
    }
}
