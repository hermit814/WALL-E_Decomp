// zCamDriver.h.cpp: written by hand, 6 of 18 functions match the original (REV0).
// Only the machine-written version matches (src/generated/RT/Engine/Game/zCamDriver.h.cpp):
//   zCamDriver::blend3, zCamDriver::__dt, zCamDriver::getCurrentYawOffset, zCamDriver::getCurrentDefaultHeight,
//   zCamDriver::update_rest, zCamDriver::update_position, zCamRayHelper::castRay, zCamDriver::update_collision,
//   zCamVelocity::clear, zCamDriver::update_occlude, zCamDriver::post_process, zCamDriver::getCurrentPitchOffset

// functions of zCamDriver.h
// 0x80091CB0, size 0xCC, line 428
inline void zCamDriver::polar_to_cart(xVec3 &loc, const xVec3 &origin, F32 theta, F32 phi, F32 dist)
{
    F32 cp = dist * icos(phi);
    loc.x = origin.x + cp * isin(theta);
    loc.y = origin.y + dist * isin(phi);
    loc.z = origin.z + cp * icos(theta);
}

// 0x80092A40, size 0x164, line 409
inline void zCamDriver::cart_to_polar(const xVec3 &loc, const xVec3 &origin, F32 &theta, F32 &phi, F32 &dist)
{
    F32 dx = loc.x - origin.x, dy = loc.y - origin.y, dz = loc.z - origin.z;
    dist = xsqrt(dx * dx + dy * dy + dz * dz);
    theta = xatan2(dx, dz);
    phi = xasin(dy / dist);
}

// line 409, expanded wherever it is used
void zCamDriver::cart_to_polar(zCamBasis &basis) { cart_to_polar(basis.loc, basis.origin, basis.theta, basis.phi, basis.dist); }

// line 428, expanded wherever it is used
void zCamDriver::polar_to_cart(zCamBasis &basis) { polar_to_cart(basis.loc, basis.origin, basis.theta, basis.phi, basis.dist); }

// 0x80092EE0, size 0x3C, line 439
void zCamDriver::pc_interp1d(F32 &x, F32 goal, F32 dt, F32 scale)
{
    scale = MIN(60.0f * scale * dt, 1.0f);
    x += (goal - x) * scale;
}

// 0x80092E40, size 0x74, line 445
void zCamDriver::pc_interp1d(F32 &x, F32 goal, F32 dt, F32 scale, F32 vmax)
{
    scale = MIN(60.0f * scale * dt, 1.0f);
    vmax = 60.0f * vmax * dt;
    F32 vel = (goal - x) * scale;
    if (vel > vmax)
        vel = vmax;
    else if (vel < -vmax)
        vel = -vmax;
    x += vel;
}

// 0x80098CF0, size 0x210, line 463
void zCamDriver::pc_interp3d(xVec3 &p, const xVec3 &goal, F32 dt, F32 scale, F32 vmax)
{
    F32 t = MIN(60.0f * scale * dt, 1.0f);
    vmax = 60.0f * vmax * dt;
    xVec3 vel = (goal - p) * t;
    F32 vmag = vel.length();
    if (vmag > vmax)
        vel = vel * (vmax / vmag);
    p += vel;
}

// 0x80098F00, size 0x210, line 474
void zCamDriver::pc_interpxy(xVec3 &p, const xVec3 &goal, F32 dt, F32 scale, F32 vmax)
{
    F32 t = MIN(60.0f * scale * dt, 1.0f);
    vmax = 60.0f * vmax * dt;
    xVec3 vel = (goal - p) * t;
    vel.y = 0.0f;
    F32 vmag = vel.length();
    if (vmag > vmax)
        vel = vel * (vmax / vmag);
    p += vel;
}
