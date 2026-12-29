// Header of the hand-written game files (src/RT, src/NG/Source/Engine). They are not part of the build yet, see
// "Hand-written game files" in README.md. The files under src/generated still use include/walle/types.h.
// xCam.h : inline functions of the header (text of the Ratatouille repository, sizes checked with the debug build)
//= xCam::coord_to_local
inline void xCam::coord_to_local(xVec3& c, const xVec3& loc)
{
    c = loc;
}
inline void xCam::coord_to_local(xCamCoordSphere& c, const xVec3& loc, const xVec3& origin)
{
    xVec3 offset = origin - loc;
    c.origin = origin;
    xMat3x3 dir_mat;
    c.dist = xMat3x3LookVec(&dir_mat, &offset);
    xQuatFromMat(&c.dir, &dir_mat);
}
//= xCam::coord_to_world
inline void xCam::coord_to_world(xVec3& loc, const xVec3& c)
{
    loc = c;
}
inline void xCam::coord_to_world(xVec3& loc, const xCamCoordCylinder& c)
{
    convert(loc, c);
}
inline void xCam::coord_to_world(xVec3& loc, const xCamCoordSphere& c)
{
    convert(loc, c);
}
//= xCam::orient_to_local
inline void xCam::orient_to_local(xQuat& o, const xMat3x3& mat)
{
    xQuatFromMat(&o, &mat);
}
inline void xCam::orient_to_local(xCamOrientEuler& o, const xMat3x3& mat)
{
    xMat3x3GetEuler(&mat, (xVec3*)&o);
}
//= xCam::orient_to_world
inline void xCam::orient_to_world(xMat3x3& mat, const xQuat& o)
{
    xQuatToMat(&o, &mat);
}
inline void xCam::orient_to_world(xMat3x3& mat, const xCamOrientEuler& o)
{
    xMat3x3Euler(&mat, o.yaw, o.pitch, o.roll);
}
//= xCam::convert
inline xVec3& xCam::convert(xVec3& o, const xCamCoordCylinder& i)
{
    o.x = i.origin.x + i.dist * isin(i.theta);
    o.y = i.origin.y + i.height;
    o.z = i.origin.z + i.dist * icos(i.theta);
    return o;
}
inline xVec3& xCam::convert(xVec3& o, const xCamCoordSphere& i)
{
    xVec3 dir;
    xQuatToLookVec(&i.dir, &dir);
    xVec3AddScaleMacro(&o, &i.origin, &dir, i.dist);
    return o;
}
inline xVec3& xCam::convert(xVec3& o, const xCamCoordPolar& i)
{
    F32 cp = i.dist * icos(i.phi);
    o.x = i.origin.x + cp * isin(i.theta);
    o.y = i.origin.y + i.dist * isin(i.phi);
    o.z = i.origin.z + cp * icos(i.theta);
    return o;
}
inline xCamCoordCylinder& xCam::convert(xCamCoordCylinder& o, const xCamCoordSphere& i)
{
    o.origin = i.origin;
    xVec3 offset;
    xQuatToLookVec(&i.dir, &offset);
    offset *= i.dist;
    o.dist = xsqrt(offset.x * offset.x + offset.z * offset.z);
    o.height = offset.y;
    o.theta = xatan2(offset.x, offset.z);
    return o;
}
inline xCamCoordSphere& xCam::convert(xCamCoordSphere& o, const xCamCoordCylinder& i)
{
    o.origin = i.origin;
    xMat3x3 mat;
    xVec3 offset;
    offset.assign(i.dist * -isin(i.theta), -i.height, i.dist * -icos(i.theta));
    o.dist = xMat3x3LookVec(&mat, &offset);
    xQuatFromMat(&o.dir, &mat);
    return o;
}
inline xQuat& xCam::convert(xQuat& o, const xCamOrientEuler& i)
{
    xMat3x3 mat;
    xMat3x3Euler(&mat, (const xVec3*)&i);
    xQuatFromMat(&o, &mat);
    return o;
}
inline xCamOrientEuler& xCam::convert(xCamOrientEuler& o, const xQuat& i)
{
    xMat3x3 mat;
    xQuatToMat(&i, &mat);
    xMat3x3GetEuler(&mat, (xVec3*)&o);
    return o;
}
//= xCam::blend
inline void xCam::blend(F32& o, F32 a, F32 b, F32 s)
{
    o = a * (1.0f - s) + b * s;
}
inline void xCam::blend(xVec3& o, const xVec3& a, const xVec3& b, F32 s)
{
    blend(o.x, a.x, b.x, s);
    blend(o.y, a.y, b.y, s);
    blend(o.z, a.z, b.z, s);
}
inline void xCam::blend(xCamCoordCylinder& o, const xCamCoordCylinder& a, const xCamCoordCylinder& b, F32 s)
{
    blend(o.origin, a.origin, b.origin, s);
    blend(o.dist, a.dist, b.dist, s);
    blend(o.height, a.height, b.height, s);
    blend_radian(o.theta, a.theta, b.theta, s);
}
inline void xCam::blend(xCamCoordSphere& o, const xCamCoordSphere& a, const xCamCoordSphere& b, F32 s)
{
    blend(o.origin, a.origin, b.origin, s);
    blend(o.dist, a.dist, b.dist, s);
    xQuatSlerp(&o.dir, &a.dir, &b.dir, s);
}
inline void xCam::blend(xQuat& o, const xQuat& a, const xQuat& b, F32 s)
{
    xQuatSlerp(&o, &a, &b, s);
}
inline void xCam::blend(xCamOrientEuler& o, const xCamOrientEuler& a, const xCamOrientEuler& b, F32 s)
{
    blend_radian(o.yaw, a.yaw, b.yaw, s);
    blend_radian(o.pitch, a.pitch, b.pitch, s);
    blend_radian(o.roll, a.roll, b.roll, s);
}
//= xCam::blend_radian
inline void xCam::blend_radian(F32& o, F32 a, F32 b, F32 s)
{
    F32 diff = xrmod(M_PI + (b - a)) - M_PI;
    o = xrmod(a + diff * s);
}
//= xCam::spring_interp
inline void xCam::spring_interp(F32& s, F32& v, F32 s0, F32 s1, F32 dt, F32 speed, F32 e)
{
    F32 ds = s0 - s1;
    xDampSpring(ds, v, dt, speed, e);
    s = s1 + ds;
}
inline void xCam::spring_interp(xVec3& s, F32& v, const xVec3& s0, const xVec3& s1, F32 dt, F32 speed, F32 e)
{
    F32 dx = s0.x - s1.x, dy = s0.y - s1.y, dz = s0.z - s1.z;
    F32 sdist = xsqrt(dx * dx + dy * dy + dz * dz);
    if (sdist < 0.0001f) { s = s1; v = 0.0f; return; }
    F32 dist = sdist;
    xDampSpring(dist, v, dt, speed, e);
    if (v > 0.0f) v = 0.0f;
    if (dist <= 0.0f) { s = s1; return; }

    F32 u = dist / sdist;
    s.x = u * dx + s1.x;
    s.y = u * dy + s1.y;
    s.z = u * dz + s1.z;
}
inline void xCam::spring_interp(xQuat& s, F32& v, const xQuat& s0, const xQuat& s1, F32 dt, F32 speed, F32 e)
{
    F32 sa = xabs(xrmod(xQuatGetAngleDiff(&s0, &s1) + M_PI) - M_PI);
    if (sa < 0.001f) { s = s1; v = 0.0f; return; }
    F32 a = sa;
    xDampSpring(a, v, dt, speed, e);
    if (v > 0.0f) v = 0.0f;
    if (a <= 0.0f) { s = s1; return; }
    xQuatSlerp(&s, &s1, &s0, a / sa);
}
template <class T, class U>
void xCam::spring_interp(T& s, U& v, const T& s0, const T& s1, F32 dt, F32 speed)
{
    F32 e = xDampSpringCoeff(dt, speed);
    spring_interp(s, v, s0, s1, dt, speed, e);
}
//= xCam::blend3
inline void xCam::blend3(F32& o, F32 i0, F32 i1, F32 i2, F32 s)
{
    o = i1 + s * (s >= 0.0f ? i2 - i1 : i1 - i0);
}
//= xCamSupportPath::total_distance
inline F32 xCamSupportPath::total_distance()
{
    if (dist < 0.0f) {
        refresh_dist();
    }
    F32 rdist = dist - subdist;
    return rdist >= 0.0f ? rdist : 0.0f;
}
//= xCam::spring_interp_xz
inline void xCam::spring_interp_xz(xVec3& s, F32& v, const xVec3& s0, const xVec3& s1, F32 dt, F32 speed, F32 e)
{
    F32 dx = s0.x - s1.x, dz = s0.z - s1.z;
    F32 sdist = xsqrt(dx * dx + dz * dz);
    if (sdist < 0.0001f) { s.x = s1.x; s.z = s1.z; v = 0.0f; return; }
    F32 dist = sdist;
    xDampSpring(dist, v, dt, speed, e);
    if (v > 0.0f) v = 0.0f;
    if (dist <= 0.0f) { s = s1; return; }

    F32 u = dist / sdist;
    s.x = u * dx + s1.x;
    s.z = u * dz + s1.z;
}
inline void xCam::spring_interp_xz(xVec3& s, F32& v, const xVec3& s0, const xVec3& s1, F32 dt, F32 speed)
{
    F32 e = xDampSpringCoeff(dt, speed);
    spring_interp_xz(s, v, s0, s1, dt, speed, e);
}
//= xCamBlend::convert
inline xCamCoordCylinder& xCamBlend::convert(const xCam& cam, xCamCoordCylinder& c) const
{
    switch (cam.coord_type) {
    case XCAM_COORD_CYLINDER:
        return (xCamCoordCylinder&)cam.spatial.coord.cylinder;
    case XCAM_COORD_SPHERE:
        return xCam::convert(c, cam.spatial.coord.sphere);
    default:
        xFAIL_RETURN_VALUE_L(1021, c);
    }
}
inline xCamCoordSphere& xCamBlend::convert(const xCam& cam, xCamCoordSphere& c) const
{
    switch (cam.coord_type) {
    case XCAM_COORD_CYLINDER:
        return xCam::convert(c, cam.spatial.coord.cylinder);
    case XCAM_COORD_SPHERE:
        return (xCamCoordSphere&)cam.spatial.coord.sphere;
    default:
        xFAIL_RETURN_VALUE_L(1032, c);
    }
}
inline xQuat& xCamBlend::convert(const xCam& cam, xQuat& c) const
{
    switch (cam.orient_type) {
    case XCAM_ORIENT_QUAT:
        return (xQuat&)cam.spatial.orient.quat;
    case XCAM_ORIENT_EULER:
        return xCam::convert(c, cam.spatial.orient.euler);
    default:
        xFAIL_RETURN_VALUE_L(1043, c);
    }
}
inline xCamOrientEuler& xCamBlend::convert(const xCam& cam, xCamOrientEuler& c) const
{
    switch (cam.orient_type) {
    case XCAM_ORIENT_QUAT:
        return xCam::convert(c, cam.spatial.orient.quat);
    case XCAM_ORIENT_EULER:
        return (xCamOrientEuler&)cam.spatial.orient.euler;
    default:
        xFAIL_RETURN_VALUE_L(1054, c);
    }
}
//= xCamBlend::coll_convert
inline xCamCoordCylinder& xCamBlend::coll_convert(const xCam& cam, xCamCoordCylinder& c) const
{
    switch (cam.coord_type) {
    case XCAM_COORD_CYLINDER:
        return (xCamCoordCylinder&)cam.coll_spatial.coord.cylinder;
    case XCAM_COORD_SPHERE:
        return xCam::convert(c, cam.coll_spatial.coord.sphere);
    default:
        xFAIL_RETURN_VALUE_L(1080, c);
    }
}
inline xCamCoordSphere& xCamBlend::coll_convert(const xCam& cam, xCamCoordSphere& c) const
{
    switch (cam.coord_type) {
    case XCAM_COORD_CYLINDER:
        return xCam::convert(c, cam.coll_spatial.coord.cylinder);
    case XCAM_COORD_SPHERE:
        return (xCamCoordSphere&)cam.coll_spatial.coord.sphere;
    default:
        xFAIL_RETURN_VALUE_L(1091, c);
    }
}
inline xQuat& xCamBlend::coll_convert(const xCam& cam, xQuat& c) const
{
    switch (cam.orient_type) {
    case XCAM_ORIENT_QUAT:
        return (xQuat&)cam.coll_spatial.orient.quat;
    case XCAM_ORIENT_EULER:
        return xCam::convert(c, cam.coll_spatial.orient.euler);
    default:
        xFAIL_RETURN_VALUE_L(1102, c);
    }
}
inline xCamOrientEuler& xCamBlend::coll_convert(const xCam& cam, xCamOrientEuler& c) const
{
    switch (cam.orient_type) {
    case XCAM_ORIENT_QUAT:
        return xCam::convert(c, cam.coll_spatial.orient.quat);
    case XCAM_ORIENT_EULER:
        return (xCamOrientEuler&)cam.coll_spatial.orient.euler;
    default:
        xFAIL_RETURN_VALUE_L(1113, c);
    }
}
//= xCam::blending
inline bool xCam::blending() const { return blender != NULL; }
