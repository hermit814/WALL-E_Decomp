// xSpringy.cpp: written by hand, 1 of 1 functions match the original (REV0).

// inlined everywhere (text of rat xMath.h:145)
inline F32 xDampSpringCoeff(F32 dt, F32 k)
{
    return xexp(-k * dt);
}

// inlined everywhere (text of rat xMath.h:149)
inline void xDampSpring(F32& s, F32& v, F32 dt, F32 k, F32 e)
{
    F32 c1 = s;
    F32 c2 = v + k * s;
    s = e * (c1 + c2 * dt);
    v = c2 * e - k * s;
}

// 0x80061BF0, size 0x110, line 8
// !! not matching yet, text of rat xSpringy.cpp:6
void xSpringyVec3::Update(float dt)
{
    F32 e = xDampSpringCoeff(dt, mResponse);
    xVec3 delta;
    delta.Sub(mGoal, mCurrent);
    xDampSpring(delta.x, mVelocity.x, dt, mResponse, e);
    xDampSpring(delta.y, mVelocity.y, dt, mResponse, e);
    xDampSpring(delta.z, mVelocity.z, dt, mResponse, e);
    mCurrent.Sub(mGoal, delta);
}
