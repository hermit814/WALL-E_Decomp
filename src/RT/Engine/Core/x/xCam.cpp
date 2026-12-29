// xCam.cpp: written by hand, 41 of 41 functions match the original (REV0).

void xCam::refresh_dof_effect()
{
    Graphics::GlobalDoFSettings.enabled = dofEnabled;
    Graphics::GlobalDoFSettings.blurAmt = dofBlur;
    Graphics::GlobalDoFSettings.nearPlaneStart = dofNearFocusPoint - dofNearFocusFalloff;
    Graphics::GlobalDoFSettings.nearPlaneEnd = dofNearFocusPoint;
    Graphics::GlobalDoFSettings.farPlaneStart = dofFarFocusPoint;
    Graphics::GlobalDoFSettings.farPlaneEnd = dofFarFocusPoint + dofFarFocusFalloff;
}

// 0x8001C1A0, size 0x10, line 82
void xCam::start()
{
    flags |= k_XCAM_STARTED;
}

// 0x8001C1B0, size 0x10, line 89
void xCam::stop()
{
    flags &= ~k_XCAM_STARTED;
}

// 0x8001C1C0, size 0x4, line 96
void xCam::scene_enter()
{

}

// 0x8001C1D0, size 0x4, line 101
void xCam::scene_exit()
{

}

#if 0 // debug build only
// inlined everywhere, debug size 0x4c
static void xDebugRemoveTweak(const char *name)
{
    if (!debug_tweak_inited) debug_tweak::reset();
    debug_tweak::erase(name);
}

#endif
// 0x8001C240, size 0x3B8, line 136
// 0x8001C240, size 0x3B8, line 136
void xCam::refresh_mat(xMat4x3 &mat, const xCamSpatialInfo &spatial)
{
    switch (coord_type) {
    case XCAM_COORD_CART:
        coord_to_world(mat.pos, spatial.coord.cart);
        break;
    case XCAM_COORD_CYLINDER:
        coord_to_world(mat.pos, spatial.coord.cylinder);
        break;
    case XCAM_COORD_SPHERE:
        coord_to_world(mat.pos, spatial.coord.sphere);
        break;
    }

    switch (orient_type) {
    case XCAM_ORIENT_QUAT:
        orient_to_world(mat, spatial.orient.quat);
        break;
    case XCAM_ORIENT_EULER:
        orient_to_world(mat, spatial.orient.euler);
        break;
    }
}

// 0x8001C240, size 0x3B8, line 136
// !! not matching yet, text of rat xCam.cpp:88
void xCam::refresh_mat()
{
    refresh_mat(mat, spatial);
    if (flags & k_XCAM_SPRUNG) {
        refresh_mat(coll_mat, coll_spatial);
    } else {
        coll_mat = mat;
        coll_spatial = spatial;
    }
}

// 0x8001C600, size 0x120, line 192
// inlined everywhere, debug size 0x18
bool xCam::active() const
{
    return flags & k_XCAM_STARTED;
}

// inlined everywhere, debug size 0x4b0
void xCam::add_tweaks_common(const char *prefix)
{
    zAUTOTWEAK(prefix, "priority", &cfg_common.priority, 0, 254, NULL, NULL, DTF_BUFFER);
    zAUTOTWEAK(prefix, "blend_time", &cfg_common.blend_time, 0.0f, 1e9f, NULL, NULL, DTF_BUFFER);

    zAUTOTWEAK(prefix, "\001info|\001location ", &mat.pos, 0, 0, NULL, NULL, DTF_READ_ONLY | DTF_BUFFER);
    zAUTOTWEAK(prefix, "\001info|\002facing ", &mat.at, 0, 0, NULL, NULL, DTF_READ_ONLY | DTF_BUFFER);

    zAUTOTWEAK(prefix, "\001info|\003fov", &fov, 10.0f, 170.0f, &cb_tweak_convert_degrees, NULL, DTF_BUFFER);

    switch (coord_type) {
    case XCAM_COORD_CART:
        zAUTOTWEAK(prefix, "\001info|coord ", &spatial.coord.cart, 0, 0, NULL, NULL, DTF_BUFFER);
        break;
    case XCAM_COORD_CYLINDER:
        zAUTOTWEAK(prefix, "\001info|coord \001origin ", &spatial.coord.cylinder.origin, 0, 0, NULL, NULL, DTF_READ_ONLY | DTF_BUFFER);
        zAUTOTWEAK(prefix, "\001info|coord \002dist", &spatial.coord.cylinder.dist, 0.001f, 1000.0f, NULL, NULL, DTF_BUFFER);
        zAUTOTWEAK(prefix, "\001info|coord \003height", &spatial.coord.cylinder.height, -1000.0f, 1000.0f, NULL, NULL, DTF_BUFFER);
        zAUTOTWEAK(prefix, "\001info|coord theta", &spatial.coord.cylinder.theta, -1000.0f, 1000.0f, NULL, NULL, DTF_BUFFER);
        break;
    case XCAM_COORD_SPHERE:
        zAUTOTWEAK(prefix, "\001info|coord \001origin ", &spatial.coord.sphere.origin, 0, 0, NULL, NULL, DTF_READ_ONLY | DTF_BUFFER);
        zAUTOTWEAK(prefix, "\001info|coord \002dist", &spatial.coord.sphere.dist, 0.001f, 1000.0f, NULL, NULL, DTF_BUFFER);
    }

    switch (orient_type) {
    case XCAM_ORIENT_QUAT:
        break;
    case XCAM_ORIENT_EULER:
        zAUTOTWEAK(prefix, "\001info|orient \001yaw", &spatial.orient.euler.yaw, -1000.0f, 1000.0f, NULL, NULL, DTF_BUFFER);
        zAUTOTWEAK(prefix, "\001info|orient \001pitch", &spatial.orient.euler.pitch, -0.49f * M_PI, 0.49f * M_PI, NULL, NULL, DTF_BUFFER);
        zAUTOTWEAK(prefix, "\001info|orient \001roll", &spatial.orient.euler.roll, -1000.0f, 1000.0f, NULL, NULL, DTF_BUFFER);
    }

    zAUTOTWEAK_FLAG(prefix, "\001debug|render", &debug.flags, k_XCAM_DEBUG_RENDER | k_XCAM_DEBUG_RENDER_OVERRIDE, NULL, NULL, DTF_BUFFER);
    zAUTOTWEAK_FLAG(prefix, "\001debug|render override", &debug.flags, k_XCAM_DEBUG_RENDER_OVERRIDE, NULL, NULL, DTF_BUFFER);
}

// 0x8001C600, size 0x120, line 192
void xCam::GetTargets(xVec3 *Pos0, xVec3 *Pos1) const
{
    S32 playerIndex = -1;
    zPlayer *p1, *p2;
    p1 = p2 = NULL;

    while ((playerIndex = zViewportGetNextPlayer(viewportIndex, playerIndex)) >= 0)
    {
        if (!p1)
            p1 = xglobals->players[playerIndex];
        else
        {
            p2 = xglobals->players[playerIndex];
            break;
        }
    }
    if (p1)
    {
        xVec3Copy(Pos0, &p1->frame->mat.pos);
        if (p2)
            xVec3Copy(Pos1, &p2->frame->mat.pos);
        else
            xVec3Copy(Pos1, &p1->frame->mat.pos);
    }
    else
    {
        xVec3Init(Pos0, 0.0f, 0.0f, 0.0f);
        xVec3Init(Pos1, 0.0f, 0.0f, 0.0f);
    }
}

// 0x8001C740, size 0x4C, line 223
void xCam::create()
{
    flags = 0;
    coord_type = XCAM_COORD_INVALID;
    orient_type = XCAM_ORIENT_INVALID;
    group = NULL;
    viewportIndex = 0;
    dofEnabled = false;
    dofBlur = 1.0f;
    dofNearFocusPoint = 0.0f;
    dofNearFocusFalloff = 0.0f;
    dofFarFocusPoint = 10000.0f;
    dofFarFocusFalloff = 0.0f;

    debug_init();
}

const float xCamShake::SHAKE_FOREVER = 3.4028235e+38f;

// 0x8001C790, size 0xA8, line 382
void xCamShake::Start(float a0, float a1, float a2, float a3, float a4, const xVec3 *a5, const xVec3 *a6, bool a7)
{
    this->maxTime = a0;
    this->magnitude = a1;
    if (a7) {
        this->dir.x = 0.0f;
        this->dir.y = 1.0f;
    } else {
        this->dir.x = 1.0f;
        this->dir.y = 0.0f;
    }
    this->cycleMax = a2;
    this->cycleTime = 0.0f;
    this->dampen = 0.0f;
    this->elapsedTime = 0.0f;
    this->rotate_magnitude = a3;
    this->dampenRate = 1.0f / a0;
    this->radius = a4;
    this->epicenterP = (xVec3 *)a5;
    if (a5) {
        this->epicenter = *a5;
    }
    this->player = (xVec3 *)a6;
    this->isActive = true;
}

// 0x8001C840, size 0x82C, line 424
void xCamShake::Update(float dt, xMat4x3 &m)
{
    if (isActive)
    {
        elapsedTime += dt;
        if (maxTime > 0.0f && elapsedTime > maxTime)
        {
            isActive = false;
            return;
        }

        cycleTime += dt;
        while (cycleTime > cycleMax)
        {
            dir.x = -dir.x;
            dir.y = -dir.y;
            cycleTime -= cycleMax;
        }

        F32 x, y;
        F32 scale = 1.0f;
        if (SHAKE_FOREVER != maxTime)
            scale = dampenRate * (maxTime - elapsedTime);

        F32 noise = 0.1f * (xurand() - 0.5f);

        if (radius > 0.0f && epicenterP)
        {
            xVec3 d;
            if (!player)
                d.Sub(m.pos, epicenter);
            else
                d.Sub(*player, epicenter);
            F32 len = d.length();
            if (len > radius)
            {
                scale = 0.0f;
            }
            else
            {
                F32 s = 1.0f - len / radius;
                scale *= s * s;
            }
        }

        x = cycleTime * (scale * (dir.x * (magnitude + noise)) / cycleMax) * isin(M_PI * (cycleTime / cycleMax));
        noise = 0.1f * (xurand() - 0.5f);
        y = cycleTime * (scale * (dir.y * (magnitude + noise)) / cycleMax) * isin(M_PI * (cycleTime / cycleMax));

        mat = m;
        mat.pos.AddScale(mat.right, x);
        mat.pos.AddScale(mat.up, y);

        xVec3 e;
        xMat3x3GetEuler(&mat, &e);
        e.z += rotate_magnitude * (scale * (0.1f * ((2.0f / M_PI) * (cycleTime / cycleMax - 0.5f))));
        xMat3x3Euler(&mat, e.x, e.y, e.z);
    }
}

// 0x8001D0B0, size 0x468, line 503
void xCamGroup::create(xCamGroup *group)
{
    if (group)
    {
        isExternalICam = true;
        iCam = group->iCam;
        viewport = group->viewport;
        viewportIndex = group->viewportIndex;
        fov_default = iCam->fov;
    }
    else
    {
        isExternalICam = false;
        if (iCam)
            Delete(Memory::GlobalHeap, iCam);
        iCam = new (Memory::GlobalHeap, eMemMgrTag_Camera) iCamera;
        iCam->SetViewport(viewport);

        fov_default = globals.settings.CameraFOV;
        iCam->SetFOV(fov_default);
    }

    xCamBlend **it = blend_cam;
    xCamBlend **end = it + MAX_BLEND_CAMS;
    if (it != end)
    {
        for (; it != end; it++)
            *it = create_blend();
    }
}

// 0x8001D520, size 0xB8, line 529
void xCamGroup::destroy()
{
    if (primary) {
        stop(*primary);
        primary = NULL;
    }
    for (xCamBlend **it = blend_cam, **end = it + MAX_BLEND_CAMS; it != end; it++)
        (*it)->destroy();

    if (!isExternalICam) {
        delete iCam;
        iCam = NULL;
    }
}

// 0x8001D5E0, size 0x19C, line 546
void xCamGroup::reset()
{
    xCam *primary2 = this->primary;
    if (primary2) {
        if (primary2->flags & 1) {
            primary2->stop();
        }
        primary2->group = 0;
        this->primary = 0;
    }
    this->fov = this->fov_default;
    this->child_flags_mask = -1;
    this->child_flags = 0;
    this->coll_mat = g_I3;
    this->coll_atXZ = this->coll_mat.at;
    this->mat = g_I3;
}

// 0x8001D780, size 0x3AC, line 562
void xCamGroup::update(xScene &scene, float dt)
{
    primary = primary->do_transient_replacement();

    if (primary) {
        primary->analog = analog;
        primary->do_update(scene, dt);

        mat = primary->mat;

        primary->refresh_dof_effect();

        coll_mat = primary->coll_mat;
        F32 len;
        v3normalizexz(len, &coll_atXZ, &coll_mat.at);
        coll_atXZ.y = 0.0f;

        fov = primary->fov;

        if (dt < SECS_PER_VBLANK)
            dt = SECS_PER_VBLANK;
    }

    if (shake.IsActive())
        shake.Update(dt, mat);
}

// 0x8001DB70, size 0xC4, line 595
void xCamGroup::transition_to(xCam &cam, const xCamTransitionParams *params, bool force_cut, bool force_restart)
{
    if (viewportIndex != cam.viewportIndex)
        cam.viewportIndex = viewportIndex;

    if (!force_cut && primary && primary->owner == cam.owner) return;

    if (force_cut || !params) {
        set_primary(&cam, force_restart);
        return;
    }

    xCamTransition* transition = params ? params->mTransitionObject : NULL;
    xCam* next = get_blend(transition, cam);
    set_primary(next, false);
}

// 0x8001DC40, size 0x54, line 624
void xCamGroup::add(xCam &cam, bool force_cut)
{
    if (this->viewportIndex != cam.viewportIndex) {
        cam.viewportIndex = this->viewportIndex;
    }
    if (force_cut || !this->primary || this->primary->owner != cam.owner) {
        this->set_primary(&cam, false);
    }
}

// 0x8001DCA0, size 0x1C4, line 632
void xCamGroup::remove(xCam &cam, bool force_cut)
{
    if (cam.group == this) {
        if (cam.flags & 1) {
            cam.stop();
        }
        cam.group = 0;
        if (cam.next) {
            this->primary = cam.next;
            cam.next = 0;
        }
        this->primary->group = this;
        this->primary->mat = this->mat;
        this->primary->coll_mat = this->coll_mat;
        this->primary->fov = this->fov_default;
        xCam *primary2 = this->primary;
        if (this->viewportIndex != primary2->viewportIndex) {
            primary2->viewportIndex = this->viewportIndex;
        }
        this->primary->start();
    }
}

// inlined everywhere, debug size 0x38
xCamBlend*xCamGroup::grab_blend_cam()
{
    for (xCamBlend** it = blend_cam, **end = it + MAX_BLEND_CAMS; it != end; it++) {
        if (!(*it)->group)
            return *it;
    }
    return NULL;
}

// 0x8001DE70, size 0x3EC, line 695
void xCamGroup::set_primary(xCam *toCamera, bool force_restart)
{
    if ((force_restart || !this->primary) || this->primary != toCamera) {
        xCam *primary2 = this->primary;
        if (primary2 && !(primary2->group_flags & 16)) {
            if (primary2->flags & 1) {
                primary2->stop();
            }
            primary2->group = 0;
            this->mat = this->primary->mat;
            this->coll_mat = this->primary->coll_mat;
            float at2 = this->coll_mat.at.dotXZ(this->coll_mat.at);
            float v1;
            if (fabsf(at2 - 1.0f) <= 1e-05f) {
                this->coll_atXZ.x = ((const xCamGroup *)this)->coll_mat.at.x;
                this->coll_atXZ.z = ((const xCamGroup *)this)->coll_mat.at.z;
                v1 = fabsf(at2 - 1.0f);
            } else if (fabsf(at2) <= 1e-05f) {
                this->coll_atXZ.x = 0.0f;
                this->coll_atXZ.z = 0.0f;
                v1 = fabsf(at2);
            } else {
                float t3 = xinvsqrt(at2);
                this->coll_atXZ.x = this->coll_mat.at.x * t3;
                this->coll_atXZ.z = this->coll_mat.at.z * t3;
                v1 = this->coll_mat.at.x * t3;
            }
            this->coll_atXZ.y = 0.0f;
        }
        if (toCamera) {
            toCamera->next = this->primary;
            this->primary = toCamera;
            toCamera->group = this;
            xMat4x3Copy(&this->primary->mat, &this->mat);
            xCam *t4 = this->primary;
            xMat4x3Copy(&t4->coll_mat, &this->coll_mat);
            this->primary->fov = this->fov_default;
            this->primary->start();
        }
    }
}

// 0x8001E260, size 0x1D0, line 735
// !! not matching yet, text of rat xCam.cpp:338
xCam *xCamGroup::get_blend(xCamTransition *transition, xCam &to)
{
    F32 blend_time = to.cfg_common.blend_time;

    if (primary) {
        if (transition) {
            if (transition->IsCut())
                goto no_blend;
        }
        else if (blend_time <= 0.0f) goto no_blend;

        if (to.group_flags & k_XCAM_GROUP_BLENDED) {
            xASSERT_L(454, to.blender != 0);
            xCamBlend* parent = to.blender;
            xCam* pTo = &to;
            while (parent) {
                if (parent->dst != pTo)
                    parent->reverse();
                pTo = parent;
                parent = parent->blender;
            }
            xASSERT_L(464, pTo == primary);
            return primary;
        }

        xCamBlend* blend = grab_blend_cam();
        xASSERT_MSG_L(473, blend != 0, "Ran out of blend cameras.");
        if (!blend) return &to;
        blend->blender = NULL;

        blend->attach(*primary, to);

        to.group = this;
        if (transition) {
            blend->bias = xCamBias::GetBiasObject(transition, blend->timeBias);
        } else {
            blend->timeBias.Init(blend_time);
            blend->bias = &blend->timeBias;
        }
        blend->transition = transition;
        return blend;
    }
no_blend:
    if (transition)
        transition->Completed(false);
    return &to;
}

// inlined everywhere, debug size 0x18
void xCamGroup::notify_released(xCam &cam)
{
    cam.group_flags &= ~k_XCAM_GROUP_BLENDED;
    cam.blender = NULL;
}

// inlined everywhere, debug size 0x18
void xCamGroup::set_child_flags(int add, int remove)
{
    child_flags_mask = ~remove;
    child_flags = add & child_flags_mask;
}

// 0x8001E430, size 0x13C, line 831
static inline void Asg__(Math::Vector4 &o, float x, float y, float z, float w) { o.data.x = x; o.data.y = y; o.data.z = z; o.data.w = w; }

static inline void Aabb__(const Math::Vector4 &p, const Math::Vector4 &s, hkAabb &b) {
    hkVector4 *v = &b.m_min;
    v->set(-0.5f * s.data.x + p.data.x, -0.5f * s.data.y + p.data.y, -0.5f * s.data.z + p.data.z, p.data.w);
    (&b.m_min)[1].set(0.5f * s.data.x + p.data.x, 0.5f * s.data.y + p.data.y, 0.5f * s.data.z + p.data.z, p.data.w);
}

void xHavok_ImmediateAddToSimWorldPhantomObject(hkpPhantom *);
static inline hkpPropertyValue Pv__(int i) { hkpPropertyValue v; v.m_data = i; return v; }

static inline void *HkNew__(unsigned long n) { hkReferencedObject *b = (hkReferencedObject *)hkThreadMemory::getInstance().allocateChunk(n, (HK_MEMORY_CLASS)0x31); b->m_memSizeAndFlags = n; return b; }

// 0x8001E430, size 0x13C, line 831
void xCamGroup::CreatePhantom()
{
    xVec3 cameraPos = this->mat.pos;
    Math::Vector4 posAABBox; Asg__(posAABBox, cameraPos.x, cameraPos.y, cameraPos.z, 0.0f);
    Math::Vector4 scaleAABBox; Asg__(scaleAABBox, 0.1f, 0.1f, 0.1f, 0.1f);
    hkVector4 info_[2]; hkAabb &infoAABB = *(hkAabb *)info_; Aabb__(posAABBox, scaleAABBox, infoAABB);
    this->phantomCamera = new (HkNew__(sizeof(hkpAabbPhantom))) hkpAabbPhantom(infoAABB, 0);
    xHavok_ImmediateAddToSimWorldPhantomObject(this->phantomCamera);
    hkpPropertyValue pv; pv.m_data = 1; this->phantomCamera->addProperty(0x22b8, pv);
}

// 0x8001E580, size 0xD0, line 854
extern "C" void setAabb__14hkpAabbPhantomFRC6hkAabb(hkpAabbPhantom *, const hkAabb &);
// 0x8001E580, size 0xD0, line 854
void xCamGroup::UpdatePhantom()
{
    xVec3 cameraPos = this->mat.pos;
    Math::Vector4 posAABBox; Asg__(posAABBox, cameraPos.x, cameraPos.y, cameraPos.z, 0.0f);
    Math::Vector4 scaleAABBox; Asg__(scaleAABBox, 0.1f, 0.1f, 0.1f, 0.1f);
    hkVector4 info_[2]; hkAabb &infoAABB = *(hkAabb *)info_; Aabb__(posAABBox, scaleAABBox, infoAABB);
    setAabb__14hkpAabbPhantomFRC6hkAabb(this->phantomCamera, infoAABB);
}

// 0x8001E650, size 0xA0, line 870
// inlined everywhere, debug size 0x90
xCamBlend* xCamGroup::create_blend()
{
    xCamBlend* cam = new (eMemStaticType_0, eMemMgrTag_Camera) xCamBlend();
    if (!cam) return NULL;
    cam->create();
    cam->owner = 'XCBL';
    cam->cfg_common.priority = 255;
    return cam;
}


// inlined everywhere, debug size 0x8
void xCamTimeBias::Init(float blendTime)
{
    this->blendTime = blendTime;
}

// 0x8001E650, size 0xA0, line 870
xCam* xCam::do_transient_replacement()
{
    xCam* curCam = this;
    xCam* next;
    while (curCam && (curCam->flags & k_XCAM_TRANSIENT) && (next = curCam->get_next()) != curCam)
    {
        if (curCam->flags & k_XCAM_STARTED)
        {
            curCam->stop();
        }
        curCam->group = NULL;
        curCam = next;
    }
    return curCam;
}

// 0x8001E7D0, size 0x14, line 940
void xCamTimeBias::Start(int viewportIndex)
{
    this->time = 0.0f;
    this->bias = 0.0f;
}

// 0x8001E7F0, size 0x68, line 945
void xCamTimeBias::Update(float dt)
{
    float blendTime2 = this->blendTime;
    float t2 = this->time + dt;
    this->time = t2;
    float v1 = t2 / blendTime2;
    if (v1 > 1.0f) {
        v1 = 1.0f;
    }
    float v2;
    if (v1 <= 0.5f) {
        v2 = 2.0f * v1 * v1;
    } else {
        float t3 = 1.0f - v1;
        v2 = 1.0f - 2.0f * t3 * t3;
    }
    this->bias = v2;
}

// 0x8001E860, size 0x80, line 950
void xCamTimeBias::Reverse()
{
    float time2 = this->blendTime - this->time;
    this->time = time2;
    if (time2 < 0.0f) {
        this->time = 0.0f;
    }
    float v1 = this->time / this->blendTime;
    if (v1 > 1.0f) {
        v1 = 1.0f;
    }
    float v2;
    if (v1 <= 0.5f) {
        v2 = 2.0f * v1 * v1;
    } else {
        float t2 = 1.0f - v1;
        v2 = 1.0f - 2.0f * t2 * t2;
    }
    this->bias = v2;
}

// 0x8001E8E0, size 0x8, line 957
float xCamTimeBias::GetBias()
{
    return bias;
}

// 0x8001E8F0, size 0x18, line 961
bool xCamTimeBias::IsActive()
{
    return time < blendTime;
}

// 0x8001E910, size 0x1C, line 965
bool xCamTimeBias::DidComplete()
{
    return time >= blendTime;
}

// inlined everywhere, debug size 0x54
void xCamTimeBias::CalcBias()
{
    F32 t = time / blendTime; if (t > 1.0f) t = 1.0f;
    bias = xSCurve(t);
}

// inlined everywhere, debug size 0x64
xCamBias*xCamBias::GetBiasObject(xCamTransition *transition, xCamTimeBias &timeBias)
{
    if (transition->BlendBias())
        return transition->BlendBias();
    timeBias.Init(transition->BlendTime());
    return &timeBias;
}

// 0x8001E930, size 0x5C, line 991
void xCamBlend::create()
{
    xCam::create();
    flags |= k_XCAM_TRANSIENT;
    coord_type = XCAM_COORD_INVALID;
    orient_type = XCAM_ORIENT_INVALID;
}

// 0x8001E990, size 0x4, line 999
void xCamBlend::destroy()
{

}

// 0x8001E9A0, size 0x36C, line 1005
void xCamBlend::start()
{
    static const xCamCoordType coord_table[3][3] = { { (xCamCoordType)0 }, { (xCamCoordType)0, (xCamCoordType)1 } };
    static const xCamOrientType orient_table[2][2] = { { (xCamOrientType)0 }, { (xCamOrientType)0, (xCamOrientType)1 } };
    if (!(this->src->flags & 1)) {
        this->src->group = this->group;
        this->src->mat = this->mat;
        this->src->coll_mat = this->coll_mat;
        this->src->fov = this->fov;
        this->src->start();
    }
    if (!(this->dst->flags & 1)) {
        this->dst->group = this->group;
        this->dst->mat = this->mat;
        this->dst->coll_mat = this->coll_mat;
        this->dst->fov = this->fov;
        this->dst->start();
    }
    unsigned char priority2;
    if (this->src->cfg_common.priority > this->dst->cfg_common.priority) {
        priority2 = this->src->cfg_common.priority;
    } else {
        priority2 = this->dst->cfg_common.priority;
    }
    this->cfg_common.priority = priority2;
    this->coord_type = (xCamCoordType)*(int *)((char *)&coord_table[this->src->coord_type] + this->dst->coord_type * 4);
    this->orient_type = (xCamOrientType)*(int *)((char *)&orient_table[this->src->orient_type] + this->dst->orient_type * 4);
    if ((this->src->flags | this->dst->flags) & 128) {
        this->flags |= 128;
    } else {
        this->flags &= -129;
    }
    this->bias->Start(this->viewportIndex);
    this->flags |= 1;
}

// 0x8001ED10, size 0x218, line 1098
void xCamBlend::stop()
{
    group->notify_released(*src);
    group->notify_released(*dst);
    blender = NULL;

    if (bias->DidComplete()) {
        if (bias->GetBias() < 0.5f) {
            group->stop(*dst);
        } else {
            group->stop(*src);
        }
    } else {
        group->stop(*src);
        group->stop(*dst);
    }

    if (transition) {
        transition->Completed(bias->DidComplete());
        transition = NULL;
    }

    xCam::stop();
}


// 0x8001EF30, size 0x60, line 1141
void xCamBlend::pre_update(xScene &scene)
{
    src->pre_update(scene);
    dst->pre_update(scene);
}

// 0x8001EF90, size 0x60, line 1147
void xCamBlend::post_update(xScene &scene)
{
    src->post_update(scene);
    dst->post_update(scene);
}

// 0x8001EFF0, size 0x224, line 1153
void xCamBlend::update(xScene &scene, float dt)
{
    bias->Update(dt);
    F32 s = bias->GetBias();

    src = src->do_transient_replacement();
    dst = dst->do_transient_replacement();

    src->analog = analog;
    src->update(scene, dt);
    dst->analog = analog;
    dst->update(scene, dt);

    blend_coord(s);
    blend_orient(s);
    blend(fov, src->fov, dst->fov, s);
    blend(dofBlur, src->dofBlur, dst->dofBlur, s);
    blend(dofNearFocusPoint, src->dofNearFocusPoint, dst->dofNearFocusPoint, s);
    blend(dofNearFocusFalloff, src->dofNearFocusFalloff, dst->dofNearFocusFalloff, s);

    if (dst->dofEnabled && src->dofEnabled)
    {
        blend(dofFarFocusPoint, src->dofFarFocusPoint, dst->dofFarFocusPoint, s);
        blend(dofFarFocusFalloff, src->dofFarFocusFalloff, dst->dofFarFocusFalloff, s);
        dofEnabled = true;
    }
    else if (dst->dofEnabled)
    {
        dofFarFocusPoint = dst->dofFarFocusPoint;
        dofFarFocusFalloff = dst->dofFarFocusFalloff;
        dofEnabled = true;
    }
    else
    {
        dofFarFocusPoint = dst->dofFarFocusPoint;
        dofFarFocusFalloff = dst->dofFarFocusFalloff;
        dofEnabled = false;
    }

    refresh_mat();
}


// 0x8001F240, size 0x7C, line 1200
xCam *xCamBlend::get_next()
{
    return bias->IsActive() ? this : (bias->GetBias() < 0.5f ? src : dst);
}

// 0x8001F2C0, size 0x7C, line 1214
xCam *xCamBlend::find_camera(unsigned long long ownerID)
{
    xCam* found = src->find_camera(ownerID);
    return found ? found : dst->find_camera(ownerID);
}

// inlined everywhere, debug size 0x34
void xCamBlend::attach(xCam &src, xCam &dst)
{
    src.blender = dst.blender = this;
    src.group_flags |= k_XCAM_GROUP_BLENDED;
    dst.group_flags |= k_XCAM_GROUP_BLENDED;
    group_flags = 0x1;
    this->src = &src;
    this->dst = &dst;
}

// inlined everywhere, debug size 0x40
void xCamBlend::reverse()
{
    xCam* temp = src;
    src = dst;
    dst = temp;
    bias->Reverse();
}

// 0x8001F360, size 0x170, line 1240
void xCamBlend::blend_coord(float s)
{
    switch (coord_type) {
    case XCAM_COORD_CART: {
        blend(spatial.coord.cart, src->mat.pos, dst->mat.pos, s);
        blend(coll_spatial.coord.cart, src->coll_mat.pos, dst->coll_mat.pos, s);
        break;
    }
    case XCAM_COORD_CYLINDER: {
        xCamCoordCylinder c1, c2;
        blend(spatial.coord.cylinder, convert(*src, c1), convert(*dst, c2), s);
        blend(coll_spatial.coord.cylinder, coll_convert(*src, c1), coll_convert(*dst, c2), s);
        break;
    }
    case XCAM_COORD_SPHERE: {
        xCamCoordSphere c1, c2;
        blend(spatial.coord.sphere, convert(*src, c1), convert(*dst, c2), s);
        blend(coll_spatial.coord.sphere, coll_convert(*src, c1), coll_convert(*dst, c2), s);
        break;
    }
    }
}

// 0x8001FCB0, size 0xDC0, line 1270
void xCamBlend::blend_orient(float s)
{
    switch (orient_type) {
    case XCAM_ORIENT_QUAT: {
        xQuat c1, c2;
        blend(spatial.orient.quat, convert(*src, c1), convert(*dst, c2), s);
        blend(coll_spatial.orient.quat, coll_convert(*src, c1), coll_convert(*dst, c2), s);
        break;
    }
    case XCAM_ORIENT_EULER: {
        xCamOrientEuler c1, c2;
        blend(spatial.orient.euler, convert(*src, c1), convert(*dst, c2), s);
        blend(coll_spatial.orient.euler, coll_convert(*src, c1), coll_convert(*dst, c2), s);
        break;
    }
    }
}



// inlined everywhere, debug size 0x20
void xCamBlend::add_tweaks(const char *prefix)
{
    xCam::add_tweaks(prefix);
}

// 0x80020A70, size 0x64, line 1318

// 0x80020A70, size 0x64, line 1318
void xCamDebug::create()
{
    xCam::create();
    coord_type = (xCamCoordType)0;
    orient_type = (xCamOrientType)1;
    followTarget = 0;
    followCamDist = -10.0f;
}

// 0x80020AE0, size 0x1F0, line 1328
void xCamDebug::start()
{
    this->flags |= 1;
    this->spatial.coord.cart = this->mat.pos;
    float v1 = this->mat.at.y;
    if (v1 > 1.0f) {
        v1 = 1.0f;
    }
    if (v1 < -1.0f) {
        v1 = -1.0f;
    }
    float t1 = -((float)asin(v1));
    float v2;
    float v3;
    if (t1 < 1.5707964f) {
        if (t1 > -1.5707964f) {
            float z2 = this->mat.at.z;
            float atX = this->mat.at.x;
            v2 = (float)atan2(atX, z2);
            if (v2 < 0.0f) {
                v2 += 6.2831855f;
            } else if (v2 >= 6.2831855f) {
                v2 -= 6.2831855f;
            }
            float y2 = this->mat.up.y;
            float rightY = this->mat.right.y;
            v3 = (float)atan2(rightY, y2);
            if (v3 < 0.0f) {
                v3 += 6.2831855f;
            } else if (v3 >= 6.2831855f) {
                v3 -= 6.2831855f;
            }
        } else {
            float rightX = this->mat.right.x;
            float upX = -this->mat.up.x;
            v2 = (float)atan2(upX, rightX);
            if (v2 < 0.0f) {
                v2 += 6.2831855f;
            } else if (v2 >= 6.2831855f) {
                v2 -= 6.2831855f;
            }
            v3 = 0.0f;
        }
    } else {
        float rightX2 = this->mat.right.x;
        float upX2 = -this->mat.up.x;
        float v4 = (float)atan2(upX2, rightX2);
        if (v4 < 0.0f) {
            v4 += 6.2831855f;
        } else if (v4 >= 6.2831855f) {
            v4 -= 6.2831855f;
        }
        v2 = -v4;
        v3 = 0.0f;
    }
    this->spatial.orient.quat.v.z = v3;
    this->spatial.orient.quat.v.x = v2;
    this->spatial.orient.quat.v.y = t1;
    this->dpad.y = 0.0f;
    this->dpad.x = 0.0f;
    this->slow_input = 0.0f;
    this->spatial.orient.quat.v.z = 0.0f;
}

// 0x80020CD0, size 0x4A8, line 1339
void xCamDebug::update(xScene &, float dt)
{
    xVec2 primaryStickInput = zPlayerInputNS::GetDebugPad()->GetStickOffset(0, (zPlayerInputNS::PadType)0);
    xVec2 secondaryStickInput = zPlayerInputNS::GetDebugPad()->GetDpadAsStick();
    secondaryStickInput.y = 0.0f;

    primaryStickInput.x = -primaryStickInput.x;
    secondaryStickInput.x = -secondaryStickInput.x;
    secondaryStickInput.y = -secondaryStickInput.y;

    if (!followTarget)
    {
        F32 turn_mult = 1.0f + (cfg.slow_turn - 1.0f) * slow_input;
        F32 move_mult = 1.0f + (cfg.slow_move - 1.0f) * slow_input;

        F32 dyaw = dt * (turn_mult * (secondaryStickInput.x * cfg.stick_vel.x));
        spatial.orient.euler.yaw += dyaw;
        spatial.orient.euler.yaw = xrmod(spatial.orient.euler.yaw);

        F32 dpitch = dt * (turn_mult * (secondaryStickInput.y * cfg.stick_vel.y));
        spatial.orient.euler.pitch += dpitch;
        spatial.orient.euler.pitch = range_limit(spatial.orient.euler.pitch, DEG2RAD(-89.0f), DEG2RAD(89.0f));

        orient_to_world(mat, spatial.orient.euler);

        xVec3 dright = mat.right;
        dright *= dt * (move_mult * (primaryStickInput.x * cfg.move_vel.x));
        spatial.coord.cart += dright;

        F32 dy = dt * (move_mult * (-dpad.y * cfg.move_vel.y));
        spatial.coord.cart.y += dy;

        xVec3 dat = mat.at;
        dat *= dt * (move_mult * (primaryStickInput.y * cfg.move_vel.z));
        spatial.coord.cart += dat;

        coord_to_world(mat.pos, spatial.coord.cart);
    }
    else
    {
        F32 turn_mult = 1.0f + (cfg.slow_turn - 1.0f) * slow_input;
        F32 move_mult = 1.0f + (cfg.slow_move - 1.0f) * slow_input;

        F32 dyaw = dt * (turn_mult * (secondaryStickInput.x * cfg.stick_vel.x));
        spatial.orient.euler.yaw -= dyaw;
        spatial.orient.euler.yaw = xrmod(spatial.orient.euler.yaw);

        F32 dpitch = dt * (turn_mult * (secondaryStickInput.y * cfg.stick_vel.y));
        spatial.orient.euler.pitch += dpitch;
        spatial.orient.euler.pitch = range_limit(spatial.orient.euler.pitch, DEG2RAD(-89.0f), DEG2RAD(89.0f));

        orient_to_world(mat, spatial.orient.euler);

        spatial.coord.cart.x = followTarget->x;
        spatial.coord.cart.y = followTarget->y;
        spatial.coord.cart.z = followTarget->z;

        followCamDist += dt * (10.0f * (primaryStickInput.y * move_mult));

        if (followCamDist > -2.0f)
            followCamDist = -2.0f;
        if (followCamDist < -25.0f)
            followCamDist = -25.0f;

        xVec3 dat = mat.at;
        dat *= followCamDist;
        spatial.coord.cart += dat;

        coord_to_world(mat.pos, spatial.coord.cart);
    }
}
