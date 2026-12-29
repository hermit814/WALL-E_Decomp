// xSpringy.cpp: written by hand, 1 of 1 functions match the original (REV0).

// 0x80061BF0, size 0x110, line 8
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
