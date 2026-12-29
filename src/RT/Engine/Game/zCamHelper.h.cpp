// zCamHelper.h.cpp: written by hand, 5 of 5 functions match the original (REV0).

// zCamHelper.h : small functions that all cameras behind the player use

// 0x80091C50, size 0x50, line 17
inline F32 zCamHelperNS::calcBlendFactor(F32 min, F32 val, F32 max)
{
    F32 s = (val - min) / (max - min);
    return CLAMP(s, 0.0f, 1.0f);

}

// 0x80091CA0, size 0xC, line 30
inline F32 zCamHelperNS::blend2(F32 a, F32 b, F32 s)
{
    return a + s * (b - a);
}

// 0x80095720, size 0x40, line 36
inline F32 zCamHelperNS::calcAngleDiff(F32 from, F32 to)
{
    F32 delta = to - from;
    if (delta > PI)
        delta -= 2.0f * PI;
    else if (delta <= -PI)
        delta += 2.0f * PI;

    return delta;
}

// 0x80092870, size 0x1D0, line 55
inline xVec3 zCamHelperNS::calcRayIntersection(const xVec3 &origin, const zCamRayHelper::rayInfo &result0)
{
    xVec3 norm = result0.endpoint - origin;
    norm.normalize();
    return origin + norm * result0.hitDist;
}

// 0x80095700, size 0x1C, line 99
inline zPlayer *zCamPlayerTarget::GetPlayer()
{ return xglobals->players.playerArray[playerIdx]; }
