#ifdef UNIT_RTWAD00
// 0x8001E710, size 0x40, line 163
// xCam::~xCam(): defined inline in the class, see the end of WAD00.cpp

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
xCam *xCam::find_camera(unsigned long long a0) {
    if (!(this->owner != a0)) {
        return this;
    }
    return 0;
}

// 0x80082B30, size 0x8, line 312
zCam2Player *xCam::get_zCam2Player() const {
    return 0;
}

// 0x80082B20, size 0x8, line 331
int xCam::IsRail() const {
    return 0;
}

// 0x8001E790, size 0x40, line 659
// xCamBias::~xCamBias(): defined inline in the class, see the end of WAD00.cpp

// 0x8001E750, size 0x40, line 681
// xCamTimeBias::~xCamTimeBias(): defined inline in the class, see the end of WAD00.cpp

// 0x80082C20, size 0x14, line 714
zCam2Player *xCamBlend::get_zCam2Player() const {
    xCam *t1 = this->src;
    return t1->get_zCam2Player();
}

// 0x80082C00, size 0x14, line 716
xCam *xCamBlend::get_final_dest() const {
    xCam *t1 = this->dst;
    return t1->get_final_dest();
}

// 0x80082BC0, size 0x40, line 719
// xCamBlend::~xCamBlend(): defined inline in the class, see the end of WAD00.cpp

// 0x80082B80, size 0x40, line 770
// xCamDebug::~xCamDebug(): defined inline in the class, see the end of WAD00.cpp

// 0x8001F220, size 0x1C, line 924
void xCam::blend(float &a0, float a1, float a2, float a3) {
    a0 = a1 * (1.0f - a3) + a2 * a3;
}

#ifdef NON_MATCHING
// 0x8001F4D0, size 0x4C, line 933. Compiles, but does not match the original code.
void xCam::blend(xVec3 &a0, const xVec3 &a1, const xVec3 &a2, float a3) {
    float t1 = 1.0f - a3;
    float n1 = a1.x * t1 + a2.x * a3;
    float n2 = a1.y * t1 + a2.y * a3;
    float n3 = a1.z * t1 + a2.z * a3;
    a0.x = n1;
    a0.y = n2;
    a0.z = n3;
}
#endif

#ifdef NON_MATCHING
// 0x8001F520, size 0x1B8, line 939. Compiles, but does not match the original code.
void xCam::blend(xCamCoordCylinder &a0, const xCamCoordCylinder &a1, const xCamCoordCylinder &a2, float a3) {
    float t2;
    float t8;
    float t4;
    float t1;
    float t3;
    float n5;
    float n7;
    float n6;
    float n8;
    float n9;
    float v2;
    float t5;
    float v1;
    float t6;
    float t7;
    float v4;
    float t9;
    float v3;
    float t10;
    t1 = 1.0f - a3;
    t2 = a1.theta;
    t3 = 3.1415927f + (a2.theta - t2);
    t4 = 0.15915494f * t3;
    n5 = a1.origin.x * t1 + a2.origin.x * a3;
    n7 = a1.origin.z * t1 + a2.origin.z * a3;
    n6 = a1.origin.y * t1 + a2.origin.y * a3;
    n8 = a1.dist * t1 + a2.dist * a3;
    n9 = a1.height * t1 + a2.height * a3;
    a0.origin.x = n5;
    a0.origin.y = n6;
    a0.origin.z = n7;
    a0.dist = n8;
    a0.height = n9;
    if (t4 < 0.0f) {
        t5 = 6.2831855f * (1.0f + (t4 - (float)ceil(t4)));
        v2 = t5;
    } else {
        if (t4 >= 1.0f) {
            t6 = 6.2831855f * (t4 - (float)floor(t4));
            v1 = t6;
        } else {
            v1 = t3;
        }
        v2 = v1;
    }
    t7 = (v2 - 3.1415927f) * a3 + t2;
    t8 = 0.15915494f * t7;
    if (t8 < 0.0f) {
        t9 = 6.2831855f * (1.0f + (t8 - (float)ceil(t8)));
        v4 = t9;
    } else {
        if (t8 >= 1.0f) {
            t10 = 6.2831855f * (t8 - (float)floor(t8));
            v3 = t10;
        } else {
            v3 = t7;
        }
        v4 = v3;
    }
    a0.theta = v4;
}
#endif

#ifdef NON_MATCHING
// 0x8001FA40, size 0x6C, line 946. Compiles, but does not match the original code.
void xCam::blend(xCamCoordSphere &a0, const xCamCoordSphere &a1, const xCamCoordSphere &a2, float a3) {
    float t1 = 1.0f - a3;
    float n1 = a1.origin.x * t1 + a2.origin.x * a3;
    float n2 = a1.origin.y * t1 + a2.origin.y * a3;
    float n3 = a1.origin.z * t1 + a2.origin.z * a3;
    float n4 = a1.dist * t1 + a2.dist * a3;
    a0.origin.x = n1;
    a0.origin.y = n2;
    a0.origin.z = n3;
    a0.dist = n4;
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
bool xCam::blending() const {
    return (unsigned int)(-(*(int *)((char *)this + 0x134)) | *(int *)((char *)this + 0x134)) >> 31;
}

// 0x800A8C70, size 0x1C, line 822
void xCam::coord_to_world(xVec3 &a0, const xVec3 &a1) {
    a0.x = a1.x;
    a0.y = a1.y;
    a0.z = a1.z;
}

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
