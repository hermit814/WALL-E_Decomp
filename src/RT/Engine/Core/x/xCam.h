#ifdef UNIT_RTWAD00
// 0x8001E710, size 0x40, line 163
// xCam::~xCam(): defined inline in a header, emitted at the end of WAD00.cpp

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
// xCamBias::~xCamBias(): defined inline in a header, emitted at the end of WAD00.cpp

// 0x8001E750, size 0x40, line 681
// xCamTimeBias::~xCamTimeBias(): defined inline in a header, emitted at the end of WAD00.cpp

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
// xCamBlend::~xCamBlend(): defined inline in a header, emitted at the end of WAD00.cpp

// 0x80082B80, size 0x40, line 770
// xCamDebug::~xCamDebug(): defined inline in a header, emitted at the end of WAD00.cpp

// 0x8001F220, size 0x1C, line 924
// xCam::blend(float &, float, float, float): defined inline in a header, emitted at the end of WAD00.cpp

// 0x8001F4D0, size 0x4C, line 933
static inline void blend_inl1(float &a0_h1, float a1_h1, float a2_h1, float a3_h1) {
    a0_h1 = a1_h1 * (1.0f - a3_h1) + a2_h1 * a3_h1;
}
void xCam::blend(xVec3 &a0, const xVec3 &a1, const xVec3 &a2, float a3) {
    blend_inl1(a0.x, a1.x, a2.x, a3);
    blend_inl1(a0.y, a1.y, a2.y, a3);
    blend_inl1(a0.z, a1.z, a2.z, a3);
}

#ifdef NON_MATCHING
// 0x8001F520, size 0x1B8, line 939. Compiles, but does not match the original code.
void xCam::blend(xCamCoordCylinder &a0, const xCamCoordCylinder &a1, const xCamCoordCylinder &a2, float a3) {
int d__ __attribute__((aligned(16))); (void)d__;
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
int d__ __attribute__((aligned(16))); (void)d__;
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

#ifdef NON_MATCHING
// 0x8001F6E0, size 0x1B0, line 1062. Compiles, but does not match the original code.
xCamCoordCylinder *xCamBlend::convert(const xCam &a0, xCamCoordCylinder &c) const {
    switch (a0.coord_type) {
    case (xCamCoordType)1:
        return (xCamCoordCylinder *)&a0.spatial;
    case (xCamCoordType)2: {
        c.origin.assign(a0.spatial.coord.cart.x, a0.spatial.coord.cart.y, a0.spatial.coord.cart.z);
        xVec3 tmp1;
        tmp1.z = (1.0f - 2.0f * a0.spatial.coord.cylinder.height * a0.spatial.coord.cylinder.height - 2.0f * a0.spatial.coord.cylinder.theta * a0.spatial.coord.cylinder.theta) * a0.spatial.coord.cylinder.dist;
        tmp1.x = (2.0f * a0.spatial.coord.sphere.dir.v.z * a0.spatial.coord.cylinder.height - 2.0f * a0.spatial.coord.cylinder.theta * a0.spatial.coord.sphere.dir.s) * a0.spatial.coord.cylinder.dist;
        tmp1.y = (2.0f * a0.spatial.coord.sphere.dir.v.z * a0.spatial.coord.cylinder.theta + 2.0f * a0.spatial.coord.cylinder.height * a0.spatial.coord.sphere.dir.s) * a0.spatial.coord.cylinder.dist;
        c.dist = Math::sqrt((2.0f * a0.spatial.coord.sphere.dir.v.z * a0.spatial.coord.cylinder.height - 2.0f * a0.spatial.coord.cylinder.theta * a0.spatial.coord.sphere.dir.s) * a0.spatial.coord.cylinder.dist * ((2.0f * a0.spatial.coord.sphere.dir.v.z * a0.spatial.coord.cylinder.height - 2.0f * a0.spatial.coord.cylinder.theta * a0.spatial.coord.sphere.dir.s) * a0.spatial.coord.cylinder.dist) + (1.0f - 2.0f * a0.spatial.coord.cylinder.height * a0.spatial.coord.cylinder.height - 2.0f * a0.spatial.coord.cylinder.theta * a0.spatial.coord.cylinder.theta) * a0.spatial.coord.cylinder.dist * ((1.0f - 2.0f * a0.spatial.coord.cylinder.height * a0.spatial.coord.cylinder.height - 2.0f * a0.spatial.coord.cylinder.theta * a0.spatial.coord.cylinder.theta) * a0.spatial.coord.cylinder.dist));
        c.height = tmp1.y;
        if ((float)atan2(tmp1.x, tmp1.z) < 0.0f) {
            c.theta = (float)atan2(tmp1.x, tmp1.z) + 6.2831855f;
            return &c;
        }
        if ((float)atan2(tmp1.x, tmp1.z) >= 6.2831855f) {
            c.theta = (float)atan2(tmp1.x, tmp1.z) - 6.2831855f;
            return &c;
        }
        c.theta = (float)atan2(tmp1.x, tmp1.z);
        return &c;
    }
    default:
        return &c;
    }
}
#endif

// 0x8001FAB0, size 0xF8, line 1076
// xCamBlend::convert(const xCam &, xCamCoordSphere &) const: defined inline in a header, emitted at the end of WAD00.cpp

#ifdef NON_MATCHING
// 0x8001F890, size 0x1B0, line 1135. Compiles, but does not match the original code.
xCamCoordCylinder *xCamBlend::coll_convert(const xCam &a0, xCamCoordCylinder &c) const {
    switch (a0.coord_type) {
    case (xCamCoordType)1:
        return (xCamCoordCylinder *)&a0.coll_spatial;
    case (xCamCoordType)2: {
        c.origin.assign(a0.coll_spatial.coord.cart.x, a0.coll_spatial.coord.cart.y, a0.coll_spatial.coord.cart.z);
        xVec3 tmp1;
        tmp1.z = (1.0f - 2.0f * a0.coll_spatial.coord.cylinder.height * a0.coll_spatial.coord.cylinder.height - 2.0f * a0.coll_spatial.coord.cylinder.theta * a0.coll_spatial.coord.cylinder.theta) * a0.coll_spatial.coord.cylinder.dist;
        tmp1.x = (2.0f * a0.coll_spatial.coord.sphere.dir.v.z * a0.coll_spatial.coord.cylinder.height - 2.0f * a0.coll_spatial.coord.cylinder.theta * a0.coll_spatial.coord.sphere.dir.s) * a0.coll_spatial.coord.cylinder.dist;
        tmp1.y = (2.0f * a0.coll_spatial.coord.sphere.dir.v.z * a0.coll_spatial.coord.cylinder.theta + 2.0f * a0.coll_spatial.coord.cylinder.height * a0.coll_spatial.coord.sphere.dir.s) * a0.coll_spatial.coord.cylinder.dist;
        c.dist = Math::sqrt((2.0f * a0.coll_spatial.coord.sphere.dir.v.z * a0.coll_spatial.coord.cylinder.height - 2.0f * a0.coll_spatial.coord.cylinder.theta * a0.coll_spatial.coord.sphere.dir.s) * a0.coll_spatial.coord.cylinder.dist * ((2.0f * a0.coll_spatial.coord.sphere.dir.v.z * a0.coll_spatial.coord.cylinder.height - 2.0f * a0.coll_spatial.coord.cylinder.theta * a0.coll_spatial.coord.sphere.dir.s) * a0.coll_spatial.coord.cylinder.dist) + (1.0f - 2.0f * a0.coll_spatial.coord.cylinder.height * a0.coll_spatial.coord.cylinder.height - 2.0f * a0.coll_spatial.coord.cylinder.theta * a0.coll_spatial.coord.cylinder.theta) * a0.coll_spatial.coord.cylinder.dist * ((1.0f - 2.0f * a0.coll_spatial.coord.cylinder.height * a0.coll_spatial.coord.cylinder.height - 2.0f * a0.coll_spatial.coord.cylinder.theta * a0.coll_spatial.coord.cylinder.theta) * a0.coll_spatial.coord.cylinder.dist));
        c.height = tmp1.y;
        if ((float)atan2(tmp1.x, tmp1.z) < 0.0f) {
            c.theta = (float)atan2(tmp1.x, tmp1.z) + 6.2831855f;
            return &c;
        }
        if ((float)atan2(tmp1.x, tmp1.z) >= 6.2831855f) {
            c.theta = (float)atan2(tmp1.x, tmp1.z) - 6.2831855f;
            return &c;
        }
        c.theta = (float)atan2(tmp1.x, tmp1.z);
        return &c;
    }
    default:
        return &c;
    }
}
#endif

// 0x8001FBB0, size 0xF8, line 1149
// xCamBlend::coll_convert(const xCam &, xCamCoordSphere &) const: defined inline in a header, emitted at the end of WAD00.cpp

#endif

#ifdef UNIT_RTWAD01
// 0x80098C20, size 0x8, line 167
float xCam::GetFOV() const {
    return this->fov;
}

// 0x80090E90, size 0x14, line 233
// xCam::blending() const: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800A8C70, size 0x1C, line 822
// xCam::coord_to_world(xVec3 &, const xVec3 &): defined inline in a header, emitted at the end of WAD01.cpp

#endif

#ifdef UNIT_RTWAD02
// 0x80108420, size 0x8, line 169
int xCam::GetFlags() const {
    return this->flags;
}

#endif

#ifdef UNIT_RTWAD04
#ifdef NON_MATCHING
// 0x80229EA0, size 0x254, line 133. Compiles, but does not match the original code.
template<> void xCam::spring_interp<xQuat, float>(xQuat &s, float &v, const xQuat &s0, const xQuat &s1, float dt, float speed) {
    float e = -speed;
    float t1 = (float)exp(e * dt);
    float v1 = s0.s * s1.s + (s0.v.z * s1.v.z + (s0.v.x * s1.v.x + s0.v.y * s1.v.y));
    float v2 = -v1;
    float v3;
    if (v1 > v2) {
        if (v1 > 1.0f) {
            v1 = 1.0f;
        }
        if (v1 < -1.0f) {
            v1 = -1.0f;
        }
        v3 = (float)acos(v1);
    } else {
        if (v2 > 1.0f) {
            v2 = 1.0f;
        }
        if (v2 < -1.0f) {
            v2 = -1.0f;
        }
        v3 = (float)acos(v2);
    }
    float v4 = 3.1415927f + v3;
    float t2 = 0.15915494f * v4;
    if (t2 < 0.0f) {
        v4 = 6.2831855f * (1.0f + (t2 - (float)ceil(t2)));
    } else if (t2 >= 1.0f) {
        v4 = 6.2831855f * (t2 - (float)floor(t2));
    }
    if (fabsf(v4 - 3.1415927f) < 0.001f) {
        s = s1;
        v = 0.0f;
    } else {
        float t3 = v;
        float t4 = t1 * ((speed * fabsf(v4 - 3.1415927f) + t3) * dt + fabsf(v4 - 3.1415927f));
        v = (speed * fabsf(v4 - 3.1415927f) + t3) * t1 - speed * t4;
        if ((speed * fabsf(v4 - 3.1415927f) + t3) * t1 - speed * t4 > 0.0f) {
            v = 0.0f;
        }
        if (t4 <= 0.0f) {
            s = s1;
        } else {
            xQuatSlerp(&s, &s1, &s0, t4 / fabsf(v4 - 3.1415927f));
        }
    }
}
#endif

#endif
