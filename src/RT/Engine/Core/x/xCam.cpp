// 0x8001C1A0, size 0x10, line 82
void xCam::start() {
    this->flags = this->flags | 1;
}

// 0x8001C1B0, size 0x10, line 89
void xCam::stop() {
    this->flags = this->flags & 0xfffffffe;
}

// 0x8001C1C0, size 0x4, line 96
void xCam::scene_enter() {
}

// 0x8001C1D0, size 0x4, line 101
void xCam::scene_exit() {
}

// 0x8001C240, size 0x3B8, line 136
// TODO: void xCam::refresh_mat()

// 0x8001C600, size 0x120, line 192
// TODO: void xCam::GetTargets(xVec3 *, xVec3 *) const
//   locals: int playerIndex; zPlayer *p1; zPlayer *p2

// 0x8001C740, size 0x4C, line 223
// TODO: void xCam::create()

#ifdef NON_MATCHING
// 0x8001C790, size 0xA8, line 382. Compiles, but does not match the original code.
void xCamShake::Start(float a0, float a1, float a2, float a3, float a4, const xVec3 *a5, const xVec3 *a6, bool a7) {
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
        float t1 = a5->y;
        float t2 = a5->z;
        this->epicenter.x = a5->x;
        this->epicenter.y = t1;
        this->epicenter.z = t2;
    }
    this->player = (xVec3 *)a6;
    this->isActive = true;
}
#endif

// 0x8001C840, size 0x82C, line 424
// TODO: void xCamShake::Update(float, xMat4x3 &)
//   locals: float x; float y; float scale; float noise; xVec3 e; float len; xVec3 d; float s

// 0x8001D0B0, size 0x468, line 503
// TODO: void xCamGroup::create(xCamGroup *)
//   locals: xCamBlend **end; xCamBlend **it

// 0x8001D520, size 0xB8, line 529
// TODO: void xCamGroup::destroy()
//   locals: xCamBlend **end; xCamBlend **it

// 0x8001D5E0, size 0x19C, line 546
// TODO: void xCamGroup::reset()

// 0x8001D780, size 0x3AC, line 562
// TODO: void xCamGroup::update(xScene &, float)

// 0x8001DB70, size 0xC4, line 595
// TODO: void xCamGroup::transition_to(xCam &, const xCamTransitionParams *, bool, bool)
//   locals: xCam *next

// 0x8001DC40, size 0x54, line 624
// TODO: void xCamGroup::add(xCam &, bool)

// 0x8001DCA0, size 0x1C4, line 632
// TODO: void xCamGroup::remove(xCam &, bool)

// 0x8001DE70, size 0x3EC, line 695
// TODO: void xCamGroup::set_primary(xCam *, bool)

// 0x8001E260, size 0x1D0, line 735
// TODO: xCam * xCamGroup::get_blend(xCamTransition *, xCam &)
//   locals: float blend_time; xCam *pTo; xCamBlend *parent

// 0x8001E430, size 0x13C, line 831
// TODO: void xCamGroup::CreatePhantom()
//   locals: xVec3 cameraPos; Math::Vector4 posAABBox; Math::Vector4 scaleAABBox; hkAabb infoAABB; hkpPropertyValue val

// 0x8001E580, size 0xD0, line 854
// TODO: void xCamGroup::UpdatePhantom()
//   locals: xVec3 cameraPos; Math::Vector4 posAABBox; Math::Vector4 scaleAABBox; hkAabb infoAABB

// 0x8001E650, size 0xA0, line 870
// TODO: xCam * xCam::do_transient_replacement()
//   locals: xCam *curCam; xCam *next

// 0x8001E7D0, size 0x14, line 940
void xCamTimeBias::Start(int a0) {
    this->time = 0.0f;
    this->bias = 0.0f;
}

// 0x8001E7F0, size 0x68, line 945
// TODO: void xCamTimeBias::Update(float)

// 0x8001E860, size 0x80, line 950
// TODO: void xCamTimeBias::Reverse()

// 0x8001E8E0, size 0x8, line 957
float xCamTimeBias::GetBias() {
    return this->bias;
}

// 0x8001E8F0, size 0x18, line 961
// TODO: bool xCamTimeBias::IsActive()

// 0x8001E910, size 0x1C, line 965
// TODO: bool xCamTimeBias::DidComplete()

// 0x8001E930, size 0x5C, line 991
// TODO: void xCamBlend::create()

// 0x8001E990, size 0x4, line 999
void xCamBlend::destroy() {
}

// 0x8001E9A0, size 0x36C, line 1005
// TODO: void xCamBlend::start()

// 0x8001ED10, size 0x218, line 1098
// TODO: void xCamBlend::stop()

// 0x8001EF30, size 0x60, line 1141
// TODO: void xCamBlend::pre_update(xScene &)

// 0x8001EF90, size 0x60, line 1147
// TODO: void xCamBlend::post_update(xScene &)

// 0x8001EFF0, size 0x224, line 1153
// TODO: void xCamBlend::update(xScene &, float)
//   locals: float s

// 0x8001F240, size 0x7C, line 1200
// TODO: xCam * xCamBlend::get_next()

// 0x8001F2C0, size 0x7C, line 1214
// TODO: xCam * xCamBlend::find_camera(unsigned long long)
//   locals: xCam *found

// 0x8001F360, size 0x170, line 1240
// TODO: void xCamBlend::blend_coord(float)
//   locals: xCamCoordCylinder c2; xCamCoordCylinder c1; xCamCoordSphere c2; xCamCoordSphere c1

// 0x8001FCB0, size 0xDC0, line 1270
// TODO: void xCamBlend::blend_orient(float)
//   locals: xQuat c2; xQuat c1; xCamOrientEuler c2; xCamOrientEuler c1

// 0x80020A70, size 0x64, line 1318
// TODO: void xCamDebug::create()

// 0x80020AE0, size 0x1F0, line 1328
// TODO: void xCamDebug::start()

// 0x80020CD0, size 0x4A8, line 1339
// TODO: void xCamDebug::update(xScene &, float)
//   locals: xVec2 primaryStickInput; xVec2 secondaryStickInput; xVec3 dat; float dy; xVec3 dright; float dpitch; float dya
//           w; float move_mult; float turn_mult
