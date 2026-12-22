#ifdef UNIT_RTWAD00
// 0x8001E710, size 0x40, line 163
// TODO: xCam::~xCam()

// 0x80082B70, size 0x4, line 239
xCam *xCam::get_final_dest() const {
    return (xCam *)this;
}

// 0x80082B50, size 0x8, line 240
zCamSplineCommonMix *xCam::get_common_mix() {
    return 0;
}

// 0x80082B60, size 0x8, line 241
zCamSplineCommonMix *xCam::get_common_mix() const {
    return 0;
}

// 0x80082B40, size 0x4, line 283
void xCam::destroy() {
}

// 0x8001DB50, size 0x4, line 296
void xCam::pre_update(xScene &a0) {
}

// 0x8001DB60, size 0x4, line 297
void xCam::post_update(xScene &a0) {
}

// 0x8001E6F0, size 0x14, line 304
xCam *xCam::get_next() {
    if (this->flags & 1) {
        return this;
    }
    return 0;
}

// 0x8001F340, size 0x20, line 307
// TODO: xCam * xCam::find_camera(unsigned long long)

// 0x80082B30, size 0x8, line 312
zCam2Player *xCam::get_zCam2Player() const {
    return 0;
}

// 0x80082B20, size 0x8, line 331
int xCam::IsRail() const {
    return 0;
}

// 0x8001E790, size 0x40, line 659
// TODO: xCamBias::~xCamBias()

// 0x8001E750, size 0x40, line 681
// TODO: xCamTimeBias::~xCamTimeBias()

// 0x80082C20, size 0x14, line 714
// TODO: zCam2Player * xCamBlend::get_zCam2Player() const

// 0x80082C00, size 0x14, line 716
xCam *xCamBlend::get_final_dest() const {
    xCam *t1 = this->dst;
    return t1->get_final_dest();
}

// 0x80082BC0, size 0x40, line 719
// TODO: xCamBlend::~xCamBlend()

// 0x80082B80, size 0x40, line 770
// TODO: xCamDebug::~xCamDebug()

#ifdef NON_MATCHING
// 0x8001F220, size 0x1C, line 924. Compiles, but does not match the original code.
void xCam::blend(float &a0, float a1, float a2, float a3) {
    a0 = a1 * (1.0f - a3) + a2 * a3;
}
#endif

#ifdef NON_MATCHING
// 0x8001F4D0, size 0x4C, line 933. Compiles, but does not match the original code.
void xCam::blend(xVec3 &a0, const xVec3 &a1, const xVec3 &a2, float a3) {
    float t1 = a2.y;
    float t2 = 1.0f - a3;
    float t3 = a2.z;
    float t4 = t1 * a3;
    float t5 = a1.y;
    float t6 = t3 * a3;
    float t7 = a1.z;
    float t8 = t5 * t2 + t4;
    a0.x = a1.x * t2 + a2.x * a3;
    float t9 = t7 * t2 + t6;
    a0.y = t8;
    a0.z = t9;
}
#endif

// 0x8001F520, size 0x1B8, line 939
// TODO: void xCam::blend(xCamCoordCylinder &, const xCamCoordCylinder &, const xCamCoordCylinder &, float)

#ifdef NON_MATCHING
// 0x8001FA40, size 0x6C, line 946. Compiles, but does not match the original code.
void xCam::blend(xCamCoordSphere &a0, const xCamCoordSphere &a1, const xCamCoordSphere &a2, float a3) {
    float t1 = a2.origin.y;
    float t2 = 1.0f - a3;
    float t3 = a2.origin.z;
    float t4 = a2.dist;
    float t5 = t1 * a3;
    float t6 = t3 * a3;
    float t7 = a1.origin.y;
    float t8 = a1.origin.z;
    float t9 = t4 * a3;
    float t10 = a1.dist;
    float t11 = t7 * t2 + t5;
    float t12 = t8 * t2 + t6;
    a0.origin.x = a1.origin.x * t2 + a2.origin.x * a3;
    float t13 = t10 * t2 + t9;
    a0.origin.y = t11;
    a0.origin.z = t12;
    a0.dist = t13;
    xQuatSlerp(&a0.dir, &a1.dir, &a2.dir, a3);
}
#endif

// 0x8001F6E0, size 0x1B0, line 1062
// TODO: xCamCoordCylinder * xCamBlend::convert(const xCam &, xCamCoordCylinder &) const

// 0x8001FAB0, size 0xF8, line 1076
// TODO: xCamCoordSphere * xCamBlend::convert(const xCam &, xCamCoordSphere &) const

// 0x8001F890, size 0x1B0, line 1135
// TODO: xCamCoordCylinder * xCamBlend::coll_convert(const xCam &, xCamCoordCylinder &) const

// 0x8001FBB0, size 0xF8, line 1149
// TODO: xCamCoordSphere * xCamBlend::coll_convert(const xCam &, xCamCoordSphere &) const

#endif

#ifdef UNIT_RTWAD01
// 0x80098C20, size 0x8, line 167
float xCam::GetFOV() const {
    return this->fov;
}

// 0x80090E90, size 0x14, line 233
// TODO: bool xCam::blending() const

// 0x800A8C70, size 0x1C, line 822
// TODO: void xCam::coord_to_world(xVec3 &, const xVec3 &)

#endif

#ifdef UNIT_RTWAD02
// 0x80108420, size 0x8, line 169
int xCam::GetFlags() const {
    return this->flags;
}

#endif

#ifdef UNIT_RTWAD04
// 0x80229EA0, size 0x254, line 133
// TODO: xCam::spring_interp<xQuat, float>(xQuat &, float &, const xQuat &, const xQuat &, float, float)
//   locals: float e

#endif
