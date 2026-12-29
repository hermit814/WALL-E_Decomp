// xFX.cpp: written by hand, 13 of 14 functions match the original (REV0).
// Not matching yet:
//   xFXRibbon::render_strip

namespace xFX
{
// inlined everywhere
void lerp(F32 &v, F32 frac, F32 v0, F32 v1)
{
    v = v0 + frac * (v1 - v0);
}

// inlined everywhere
void lerp(U8 &v, F32 frac, U8 v0, U8 v1)
{
    F32 value;
    lerp(value, frac, (F32)v0, (F32)v1);
    v = (U8)(0.5f + value);
}

// inlined everywhere
void lerp(xColor_tag &v, F32 frac, xColor_tag v0, xColor_tag v1)
{
    U8 r, g, b, a;
    lerp(r, frac, (U8)(v0.rgbaU32 >> 24), (U8)(v1.rgbaU32 >> 24));
    lerp(g, frac, (U8)(v0.rgbaU32 >> 16), (U8)(v1.rgbaU32 >> 16));
    lerp(b, frac, (U8)(v0.rgbaU32 >> 8), (U8)(v1.rgbaU32 >> 8));
    lerp(a, frac, (U8)v0.rgbaU32, (U8)v1.rgbaU32);
    v.rgbaU32 = xColorU32FromRGBA(r, g, b, a);
}
}

// xDecal.cpp, in front of this file in the unit, uses the class already
template World::ImmediateContext<Sext::ImmediateVertex>::~ImmediateContext();

#define MAX_ACTIVITIES 32

// xFXRibbon::config_type::flags
#define k_XFXRIBBON_TEXTURE_STRETCH 0x1
#define k_XFXRIBBON_VMAJOR 0x2

// xFXRibbon::joint_data::flags
#define k_XFXRIBBON_JOINT_BREAK 0x1
#define k_XFXRIBBON_JOINT_ORIENT 0x20000

// 0x8003F450, size 0x78, line 68
void xFXUpdate(F32 dt)
{
    xFXRibbon::update_all(dt);
    zFXScriptSpawnPtMgr::UpdateAll(dt);
}

// inlined everywhere
void xFXRibbon::update_all(F32 dt)
{
    for (activity_data **act = activities, **end_act = act + activities_used; act != end_act; act++)
        (*act)->owner->update(dt);
}

tier_queue_allocator xFXRibbon::joint_alloc;
xFXRibbon::activity_data *xFXRibbon::activities[MAX_ACTIVITIES];
S32 xFXRibbon::activities_used;
bool xFXRibbon::need_sort;

// 0x8003F4D0, size 0x30, line 161
void xFXRibbon::create(S32 disableAutomaticDebugTweaks)
{
    alphaModifier = 1.0f;
    texture_offset = 0.0f;
    texture_increment_scale = 1.0f;
    act = NULL;
    cfg = NULL;
    entity = NULL;
}

// 0x8003F500, size 0x128, line 179
void xFXRibbon::clear()
{
    if (!act)
        return;

    if (!act->joints.empty())
        act->joints.clear();
    deactivate();
}

// 0x8003F630, size 0x64, line 190
void xFXRibbon::load_default_config(config_type &cfg)
{
    cfg.life_time = 1.0f;
    cfg.pivot = 0.5f;
    cfg.flags = 0;

    static curve_node default_curve[] =
    {
        { 0.0f, { xColorU32FromRGBA(0xFF, 0xFF, 0xFF, 0xFF) }, 1.0f },
        { 1.0f, { xColorU32FromRGBA(0xFF, 0xFF, 0xFF, 0xFF) }, 1.0f }
    };
    cfg.curve = default_curve;
    cfg.curve_size = 2;
}

// 0x8003F6A0, size 0xA0, line 205
void xFXRibbon::set_config(const config_type *cfg)
{
    this->cfg = (config_type *)cfg;

    Overseer::Goodie *goodie = Overseer::GetScadManager()->FindGoodie(cfg->entity, true);
    if (goodie)
        entity = (World::ImmediatePrototypeEntity *)goodie->entityHandle.entity;

    if (act)
    {
        act->ilife = 1.0f / cfg->life_time;
        act->mlife = (U32)(1000.0f * cfg->life_time);
        need_sort = true;
    }
}

// 0x8003F740, size 0x5F4, line 227
void xFXRibbon::insert(const xVec3 &loc, const xVec3 &norm, F32 scale, F32 alpha, S32 flags)
{
    xASSERT(valid());
    activate();
    if (!act)
        return;
    while (act->joints.front_full() && !act->joints.empty())
        act->joints.pop_back();
    if (act->joints.front_full())
        return;
    act->joints.push_front(eMemMgrTag_FXRibbon);
    joint_data &joint = act->joints.front();
    joint.flags = flags & k_XFXRIBBON_JOINT_BREAK;
    joint.loc = loc;
    joint.norm = norm;
    joint.born = act->mtime;
    joint.scale = scale;
    joint.alpha = alpha;
}

// 0x8003FD40, size 0x5F4, line 246
void xFXRibbon::insert(const xVec3 &loc, F32 orient, F32 scale, F32 alpha, S32 flags)
{
    xASSERT(valid());
    activate();
    if (!act)
        return;
    while (act->joints.front_full() && !act->joints.empty())
        act->joints.pop_back();
    if (act->joints.front_full())
        return;
    act->joints.push_front(eMemMgrTag_FXRibbon);
    joint_data &joint = act->joints.front();
    joint.flags = flags & k_XFXRIBBON_JOINT_BREAK | k_XFXRIBBON_JOINT_ORIENT | 0x10000;
    joint.loc = loc;
    joint.orient = orient;
    joint.born = act->mtime;
    joint.scale = scale;
    joint.alpha = alpha;
}

// inlined everywhere
void xFXRibbon::activate()
{
    if (act)
        return;

    if (activities_used >= MAX_ACTIVITIES)
        return;
    act = activities[activities_used];
    activities_used++;

    act->owner = this;
    act->mtime = 0;
    set_config(cfg);
}

// inlined everywhere
void xFXRibbon::deactivate()
{
    if (!act || !activities_used)
        return;
    activities_used--;

    activity_data **move_act_position = act->position;
    activity_data *move_act = *move_act_position;
    activity_data **tail_act_position = &activities[activities_used];
    activity_data *tail_act = *tail_act_position;

    *move_act_position = tail_act;
    (*move_act_position)->position = move_act_position;
    *tail_act_position = move_act;
    (*tail_act_position)->position = tail_act_position;
    act = NULL;
    need_sort = true;
}

// 0x80040340, size 0x3F0, line 301
void xFXRibbon::update(F32 dt)
{
    if (!act)
        return;
    xASSERT(valid());
    debug_update(dt);

    act->mtime += (U32)(1000.0f * dt);

    while (!act->joints.empty())
    {
        joint_data &joint = act->joints.back();
        U32 age = act->mtime - joint.born;
        if (age < act->mlife)
            break;
        joint.born = act->mtime - act->mlife;
        if (act->joints.size() == 1)
        {
            act->joints.clear();
            break;
        }
        const joint_data &joint2 = *(act->joints.end() - 2);
        U32 age2 = act->mtime - joint2.born;
        if (age2 < act->mlife)
            break;
        act->joints.pop_back();
    }

    if (!need_update())
        deactivate();
    else
        render();
}

// 0x80040730, size 0x12C, line 340
void xFXRibbon::render()
{
    if (!act)
        return;
    xASSERT(valid());

    act->curve_index = cfg->curve_size - 2;
    for (S32 it = act->joints.size(); it > 1;)
    {
        S32 subsize = it;

        S32 next_it = it - subsize + 1;
        for (S32 break_it = it - 1; break_it >= next_it;)
        {
            break_it--;
            if (act->joints[break_it].flags & k_XFXRIBBON_JOINT_BREAK)
            {
                next_it = break_it + 1;
                subsize = it - next_it;
                break;
            }
        }

        if (subsize > 1)
            render_strip(act->joints.begin() + it, subsize);
        it = next_it;
    }
}

// 0x80040860, size 0x2F0, line 376
void xFXRibbon::get_normal(xVec3 &norm, const xVec3 &dir, F32 orient)
{
    xASSERT(xeq(dir.length2(), 1.0f, 1e-5f));
    F32 a = isin(orient), b = icos(orient);

    F32 ax = xabs(dir.x), ay = xabs(dir.y), az = xabs(dir.z);
    if (ax < ay && ax < az)
    {
        norm.x = -a * (dir.y * dir.y + dir.z * dir.z);
        norm.y = a * dir.y * dir.z + b * dir.z;
        norm.z = a * dir.x * dir.z - b * dir.y;
        norm *= 1.0f / xsqrt(dir.y * dir.y + dir.z * dir.z);
    }
    else if (ay < az)
    {
        norm.x = a * dir.x * dir.y - b * dir.z;
        norm.y = -a * (dir.x * dir.x + dir.z * dir.z);
        norm.z = a * dir.y * dir.z + b * dir.x;
        norm *= 1.0f / xsqrt(dir.x * dir.x + dir.z * dir.z);
    }
    else
    {
        norm.x = a * dir.x * dir.z + b * dir.y;
        norm.y = a * dir.y * dir.z - b * dir.x;
        norm.z = -a * (dir.x * dir.x + dir.y * dir.y);
        norm *= 1.0f / xsqrt(dir.x * dir.x + dir.y * dir.y);
    }
}

// 0x80040B50, size 0x2F0, line 407
void xFXRibbon::refresh_joint(joint_data &joint, const joint_iterator &it)
{
    if (!act)
        return;

    xVec3 *p[2];
    if (!(joint.flags & k_XFXRIBBON_JOINT_ORIENT))
        return;

    joint.flags &= ~k_XFXRIBBON_JOINT_ORIENT;

    if (it == act->joints.begin())
        p[0] = &joint.loc;
    else
        p[0] = &(it - 1)->loc;

    if (it + 1 == act->joints.end())
        p[1] = &joint.loc;
    else
        p[1] = &(it + 1)->loc;

    xVec3 offset;
    offset.Sub(*p[0], *p[1]);
    F32 mag2 = offset.length2();
    if (xfeq0(mag2))
    {
        joint.norm.x = icos(joint.orient);
        joint.norm.y = isin(joint.orient);
        joint.norm.z = 0.0f;
    }
    else
    {
        xVec3 dir;
        dir.Scale(offset, 1.0f / xsqrt(mag2));
        get_normal(joint.norm, dir, joint.orient);
    }
}

// 0x80040E40, size 0x25C, line 458
void xFXRibbon::eval_joint(const joint_data &joint, xColor_tag &color, F32 &width)
{
    if (!act)
        return;

    F32 frac = act->ilife * get_age(joint);
    if (frac > 1.0f)
        frac = 1.0f;

    const curve_node *curve = cfg->curve;

    for (; act->curve_index > 0; act->curve_index--)
    {
        if (frac >= curve[act->curve_index].time && frac <= curve[act->curve_index + 1].time)
            break;
    }

    const curve_node &node0 = curve[act->curve_index];
    const curve_node &node1 = curve[act->curve_index + 1];
    F32 ifrac = 1.0f / (node1.time - node0.time);
    F32 subfrac = ifrac * (frac - node0.time);
    U8 r, g, b;
    xFX::lerp(r, frac, (U8)(node0.color.rgbaU32 >> 24), (U8)(node1.color.rgbaU32 >> 24));
    xFX::lerp(g, frac, (U8)(node0.color.rgbaU32 >> 16), (U8)(node1.color.rgbaU32 >> 16));
    xFX::lerp(b, frac, (U8)(node0.color.rgbaU32 >> 8), (U8)(node1.color.rgbaU32 >> 8));

    F32 alpha;
    xFX::lerp(alpha, subfrac, (U8)node0.color.rgbaU32, (U8)node1.color.rgbaU32);

    color.rgbaU32 = xColorU32FromRGBA(r, g, b, (U8)(alpha * joint.alpha + 0.5f));

    xFX::lerp(width, subfrac, node0.scale, node1.scale);
    width *= joint.scale;
}

// 0x800410A0, size 0x1C74, line 503 (does not match yet)
void xFXRibbon::render_strip(tier_queue<joint_data>::iterator first, size_t size)
{
    if (!act || !entity)
        return;

    // four times as many joints, the ones between the original joints lie on a spline
    int newSize = (size - 1) * 4 + 1;
    World::ImmediateContext<Sext::ImmediateVertex> immCtxt(entity, 0, newSize * 2, (newSize - 1) * 2, (newSize - 1) * 6);
    if (!immCtxt.Valid())
        return;

    int i = 0;

    // ring buffers with the last four joints
    int controlIndex = 0;
    float *cx = new float[4];
    float *cy = new float[4];
    float *cz = new float[4];
    float *nx = new float[4];
    float *ny = new float[4];
    float *nz = new float[4];
    float *offset1 = new float[4];
    float *offset2 = new float[4];
    xColor_tag *color = new xColor_tag[4];
    float **t = new float *[5];
    float t1 = 0.25f;
    float t2 = t1 * t1;
    float t3 = t2 * t1;
    for (int j = 0; j < 4; j++)
    {
        t[j] = new float[4];
        float floatj = (float)j;
        t[j][0] = 1.0f;
        t[j][1] = floatj * t1;
        t[j][2] = floatj * floatj * t2;
        t[j][3] = floatj * floatj * floatj * t3;
    }
    t[4] = new float[4];
    t[4][0] = 1.0f; t[4][1] = 1.0f; t[4][2] = 1.0f; t[4][3] = 1.0f;

    for (joint_iterator it = first, last = first - size; it != last; i++)
    {
        --it;

        if (size <= 1)
            continue;
        joint_data &joint = *it;
        refresh_joint(joint, it);
        xColor_tag newColor;
        newColor.rgbaU32 = 0;
        float width = 0.0f;
        eval_joint(joint, newColor, width);

        if (i < 3)
        {
            offset1[3] = cfg->pivot * width;
            offset2[3] = (cfg->pivot - 1.0f) * width;
            cx[3] = joint.loc.x; cy[3] = joint.loc.y; cz[3] = joint.loc.z;
            nx[3] = joint.norm.x; ny[3] = joint.norm.y; nz[3] = joint.norm.z;
            color[3] = newColor;
        }
        else
        {
            if (i == 3)
            {
                offset1[1] = offset1[2];
                offset2[1] = offset2[2];
                cx[1] = cx[2]; cy[1] = cy[2]; cz[1] = cz[2];
                nx[1] = nx[2]; ny[1] = ny[2]; nz[1] = nz[2];
                color[1] = color[2];
                offset1[2] = offset1[3];
                offset2[2] = offset2[3];
                cx[2] = cx[3]; cy[2] = cy[3]; cz[2] = cz[3];
                nx[2] = nx[3]; ny[2] = ny[3]; nz[2] = nz[3];
                color[2] = color[3];
            }
            offset1[controlIndex] = cfg->pivot * width;
            offset2[controlIndex] = (cfg->pivot - 1.0f) * width;
            cx[controlIndex] = joint.loc.x; cy[controlIndex] = joint.loc.y; cz[controlIndex] = joint.loc.z;
            nx[controlIndex] = joint.norm.x; ny[controlIndex] = joint.norm.y; nz[controlIndex] = joint.norm.z;
            color[controlIndex] = newColor;
        }

        if (i == 0)
        {
            offset1[0] = offset1[3];
            offset2[0] = offset2[3];
            cx[0] = cx[3]; cy[0] = cy[3]; cz[0] = cz[3];
            nx[0] = nx[3]; ny[0] = ny[3]; nz[0] = nz[3];
            color[0] = color[3];
            offset1[1] = offset1[3];
            offset2[1] = offset2[3];
            cx[1] = cx[3]; cy[1] = cy[3]; cz[1] = cz[3];
            nx[1] = nx[3]; ny[1] = ny[3]; nz[1] = nz[3];
            color[1] = color[3];
        }
        else
        {
            if (i == 1)
            {
                offset1[2] = offset1[3];
                offset2[2] = offset2[3];
                cx[2] = cx[3]; cy[2] = cy[3]; cz[2] = cz[3];
                nx[2] = nx[3]; ny[2] = ny[3]; nz[2] = nz[3];
                color[2] = color[3];
            }

            if ((i == 1 && size == 2) || i > 1)
            {
                int lastControlIndex = controlIndex - 1;
                if (lastControlIndex < 0)
                    lastControlIndex += 4;
                int secondLastControlIndex = controlIndex - 2;
                if (secondLastControlIndex < 0)
                    secondLastControlIndex += 4;
                int thirdLastControlIndex = controlIndex - 3;
                if (thirdLastControlIndex < 0)
                    thirdLastControlIndex += 4;

                if (i == 1 && size == 2)
                {
                    lastControlIndex = 1;
                    secondLastControlIndex = 0;
                    thirdLastControlIndex = 0;
                }
                else
                    if (i == 2) thirdLastControlIndex = 0;

                for (int j = 0; j < 4 + (size == 2 ? 1 : 0); j++)
                {
                    float first = -0.5 * (t[j][1] + t[j][3]) + t[j][2];
                    float second = t[j][0] - 2.5 * t[j][2] + 1.5 * t[j][3];
                    float third = 0.5 * t[j][1] + 2.0 * t[j][2] - 1.5 * t[j][3];
                    float fourth = -0.5 * (t[j][2] - t[j][3]);
                    float ctx = first * cx[thirdLastControlIndex] + second * cx[secondLastControlIndex] + third * cx[lastControlIndex] + fourth * cx[controlIndex];
                    float cty = first * cy[thirdLastControlIndex] + second * cy[secondLastControlIndex] + third * cy[lastControlIndex] + fourth * cy[controlIndex];
                    float ctz = first * cz[thirdLastControlIndex] + second * cz[secondLastControlIndex] + third * cz[lastControlIndex] + fourth * cz[controlIndex];

                    float nxLerp; xFX::lerp(nxLerp, t1 * j, nx[secondLastControlIndex], nx[lastControlIndex]);
                    float nyLerp; xFX::lerp(nyLerp, t1 * j, ny[secondLastControlIndex], ny[lastControlIndex]);
                    float nzLerp; xFX::lerp(nzLerp, t1 * j, nz[secondLastControlIndex], nz[lastControlIndex]);
                    float off1Lerp; xFX::lerp(off1Lerp, t1 * j, offset1[secondLastControlIndex], offset1[lastControlIndex]);
                    float off2Lerp; xFX::lerp(off2Lerp, t1 * j, offset2[secondLastControlIndex], offset2[lastControlIndex]);
                    xColor_tag colorLerp; xFX::lerp(colorLerp, t1 * j, color[secondLastControlIndex], color[lastControlIndex]);

                    int adjustedIndex = i - 2;
                    if (size == 2) adjustedIndex = 0;

                    float lerpAlpha = (float)(U8)colorLerp.rgbaU32;
                    lerpAlpha *= alphaModifier;
                    unsigned int newAlpha = (unsigned int)lerpAlpha;
                    colorLerp.rgbaU32 = colorLerp.rgbaU32 & 0xffffff00;
                    colorLerp.rgbaU32 = colorLerp.rgbaU32 | newAlpha;

                    immCtxt.verts[(adjustedIndex * 4 + j) * 2].Assign(ctx + off1Lerp * nxLerp, cty + off1Lerp * nyLerp, ctz + off1Lerp * nzLerp, colorLerp.rgbaU32, 0.0f, 0.0f);
                    immCtxt.verts[(adjustedIndex * 4 + j) * 2 + 1].Assign(ctx + off2Lerp * nxLerp, cty + off2Lerp * nyLerp, ctz + off2Lerp * nzLerp, colorLerp.rgbaU32, 0.0f, 1.0f);

                    immCtxt.indices[(adjustedIndex * 4 + j) * 6 + 0] = (adjustedIndex * 4 + j) * 2;
                    immCtxt.indices[(adjustedIndex * 4 + j) * 6 + 1] = (adjustedIndex * 4 + j) * 2 + 1;
                    immCtxt.indices[(adjustedIndex * 4 + j) * 6 + 2] = (adjustedIndex * 4 + j) * 2 + 2;

                    immCtxt.indices[(adjustedIndex * 4 + j) * 6 + 3] = (adjustedIndex * 4 + j) * 2 + 1;
                    immCtxt.indices[(adjustedIndex * 4 + j) * 6 + 4] = (adjustedIndex * 4 + j) * 2 + 3;
                    immCtxt.indices[(adjustedIndex * 4 + j) * 6 + 5] = (adjustedIndex * 4 + j) * 2 + 2;
                }
            }
        }

        controlIndex++;

        if (controlIndex > 3) controlIndex -= 4;

        if (!(it != last) && i > 1)
        {
            int lastControlIndex = controlIndex - 1;
            if (lastControlIndex < 0)
                lastControlIndex += 4;
            int secondLastControlIndex = controlIndex - 2;
            if (secondLastControlIndex < 0)
                secondLastControlIndex += 4;
            int thirdLastControlIndex = controlIndex - 3;
            if (thirdLastControlIndex < 0)
                thirdLastControlIndex += 4;

            offset1[controlIndex] = offset1[lastControlIndex];
            offset2[controlIndex] = offset2[lastControlIndex];
            cx[controlIndex] = cx[lastControlIndex]; cy[controlIndex] = cy[lastControlIndex]; cz[controlIndex] = cz[lastControlIndex];
            nx[controlIndex] = nx[lastControlIndex]; ny[controlIndex] = ny[lastControlIndex]; nz[controlIndex] = nz[lastControlIndex];
            color[controlIndex] = color[lastControlIndex];

            for (int j = 0; j < 5; j++)
            {
                float first = -0.5 * (t[j][1] + t[j][3]) + t[j][2];
                float second = t[j][0] - 2.5 * t[j][2] + 1.5 * t[j][3];
                float third = 0.5 * t[j][1] + 2.0 * t[j][2] - 1.5 * t[j][3];
                float fourth = -0.5 * (t[j][2] - t[j][3]);
                float ctx = first * cx[thirdLastControlIndex] + second * cx[secondLastControlIndex] + third * cx[lastControlIndex] + fourth * cx[controlIndex];
                float cty = first * cy[thirdLastControlIndex] + second * cy[secondLastControlIndex] + third * cy[lastControlIndex] + fourth * cy[controlIndex];
                float ctz = first * cz[thirdLastControlIndex] + second * cz[secondLastControlIndex] + third * cz[lastControlIndex] + fourth * cz[controlIndex];

                float nxLerp; xFX::lerp(nxLerp, t1 * j, nx[secondLastControlIndex], nx[lastControlIndex]);
                float nyLerp; xFX::lerp(nyLerp, t1 * j, ny[secondLastControlIndex], ny[lastControlIndex]);
                float nzLerp; xFX::lerp(nzLerp, t1 * j, nz[secondLastControlIndex], nz[lastControlIndex]);
                float off1Lerp; xFX::lerp(off1Lerp, t1 * j, offset1[secondLastControlIndex], offset1[lastControlIndex]);
                float off2Lerp; xFX::lerp(off2Lerp, t1 * j, offset2[secondLastControlIndex], offset2[lastControlIndex]);
                xColor_tag colorLerp; xFX::lerp(colorLerp, t1 * j, color[secondLastControlIndex], color[lastControlIndex]);

                float lerpAlpha = (float)(U8)colorLerp.rgbaU32;
                lerpAlpha *= alphaModifier;
                unsigned int newAlpha = (unsigned int)lerpAlpha;
                colorLerp.rgbaU32 = colorLerp.rgbaU32 & 0xffffff00;
                colorLerp.rgbaU32 = colorLerp.rgbaU32 | newAlpha;

                immCtxt.verts[((i - 1) * 4 + j) * 2].Assign(ctx + off1Lerp * nxLerp, cty + off1Lerp * nyLerp, ctz + off1Lerp * nzLerp, colorLerp.rgbaU32, 0.0f, 0.0f);
                immCtxt.verts[((i - 1) * 4 + j) * 2 + 1].Assign(ctx + off2Lerp * nxLerp, cty + off2Lerp * nyLerp, ctz + off2Lerp * nzLerp, colorLerp.rgbaU32, 0.0f, 1.0f);

                if (j != 4)
                {
                    immCtxt.indices[((i - 1) * 4 + j) * 6 + 0] = ((i - 1) * 4 + j) * 2;
                    immCtxt.indices[((i - 1) * 4 + j) * 6 + 1] = ((i - 1) * 4 + j) * 2 + 1;
                    immCtxt.indices[((i - 1) * 4 + j) * 6 + 2] = ((i - 1) * 4 + j) * 2 + 2;

                    immCtxt.indices[((i - 1) * 4 + j) * 6 + 3] = ((i - 1) * 4 + j) * 2 + 1;
                    immCtxt.indices[((i - 1) * 4 + j) * 6 + 4] = ((i - 1) * 4 + j) * 2 + 3;
                    immCtxt.indices[((i - 1) * 4 + j) * 6 + 5] = ((i - 1) * 4 + j) * 2 + 2;
                }
            }
        }
    }

    float ulookup[] = { 0.0f, 1.0f };
    switch (cfg->flags & (k_XFXRIBBON_TEXTURE_STRETCH | k_XFXRIBBON_VMAJOR))
    {
    case 0:
    {
        int back = first.global_index() & 1;
        for (int i = 0; i < newSize; i++, back ^= 1)
        {
            float u = ulookup[back];
            immCtxt.verts[i * 2].tu = u;
            immCtxt.verts[i * 2].tv = 0.0f;

            immCtxt.verts[i * 2 + 1].tu = u;
            immCtxt.verts[i * 2 + 1].tv = 1.0f;
        }
        break;
    }
    case k_XFXRIBBON_TEXTURE_STRETCH:
    {
        float du = -texture_increment_scale / newSize;
        float u = 1.0f - texture_offset;
        for (int i = 0; i < newSize; i++)
        {
            immCtxt.verts[i * 2].tu = u;
            immCtxt.verts[i * 2].tv = 0.0f;

            immCtxt.verts[i * 2 + 1].tu = u;
            immCtxt.verts[i * 2 + 1].tv = 1.0f;

            u += du;
        }
        break;
    }
    case k_XFXRIBBON_VMAJOR:
    {
        int back = first.global_index() & 1;
        for (int i = 0; i < newSize; i++, back ^= 1)
        {
            float u = ulookup[back];

            immCtxt.verts[i * 2].tu = u;
            immCtxt.verts[i * 2].tv = 0.0f;

            immCtxt.verts[i * 2 + 1].tu = u;
            immCtxt.verts[i * 2 + 1].tv = 1.0f;
        }
        break;
    }
    case k_XFXRIBBON_TEXTURE_STRETCH | k_XFXRIBBON_VMAJOR:
    {
        float du = -texture_increment_scale / newSize;
        float u = 1.0f - texture_offset;
        for (int i = 0; i < newSize; i++)
        {
            immCtxt.verts[i * 2].tu = u;
            immCtxt.verts[i * 2].tv = 0.0f;

            immCtxt.verts[i * 2 + 1].tu = u;
            immCtxt.verts[i * 2 + 1].tv = 1.0f;

            u += du;
        }
        break;
    }
    }

    for (int i = 0; i < 5; i++)
        delete[] t[i];
    delete[] t;
    delete[] cx;
    delete[] cy;
    delete[] cz;
    delete[] nx;
    delete[] ny;
    delete[] nz;
    delete[] offset1;
    delete[] offset2;
    delete[] color;

    Graphics::Renderable3D *rend = immCtxt.Commit();
    immCtxt.AddToScene(World::GetPrimaryScene(), rend);
}

// inlined everywhere
void xFXRibbon::debug_init()
{
}

// inlined everywhere
void xFXRibbon::debug_update(F32 dt)
{
}

// inlined everywhere
void xFXRibbon::debug_scene_enter()
{
}

// inlined everywhere
void xFXRibbon::debug_refresh_config()
{
}

// 0x80042D20, size 0xCEC, line 1438
void xFXRibbon::scene_enter()
{
    joint_alloc.init(sizeof(joint_data), 128, 128, eMemMgrTag_FXRibbon);

    activities_used = 0;

    activity_data **act = activities, **end_act = act + MAX_ACTIVITIES;
    if (act != end_act)
    {
        for (; act != end_act; act++)
        {
        *act = new (eMemStaticType_0, eMemMgrTag_FXRibbon) activity_data;
        (*act)->position = act;
        (*act)->joints.init(joint_alloc);
        }
    }

    debug_scene_enter();
}
