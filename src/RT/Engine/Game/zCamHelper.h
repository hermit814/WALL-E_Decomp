// 0x80091C50, size 0x50, line 17
// zCamHelperNS::calcBlendFactor(float, float, float): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80091CA0, size 0xC, line 30
// zCamHelperNS::blend2(float, float, float): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80095720, size 0x40, line 36
// zCamHelperNS::calcAngleDiff(float, float): defined inline in walle/types.h, emitted at the end of WAD01.cpp

#ifdef NON_MATCHING
// 0x80092870, size 0x1D0, line 55. Compiles, but does not match the original code.
xVec3 zCamHelperNS::calcRayIntersection(const xVec3 &origin, const zCamRayHelper::rayInfo &result0) {
    xVec3 norm;
    *(float *)((char *)&norm + 0x4) = result0.endpoint.y - origin.y;
    *((float *)&norm) = result0.endpoint.x - origin.x;
    *(float *)((char *)&norm + 0x8) = result0.endpoint.z - origin.z;
    float t1 = norm.y;
    float t2 = norm.x;
    float t3 = norm.z;
    float t4 = norm.x;
    float t5 = norm.y;
    float t6 = 1.0f / ((t3 * t3 + (t2 * t2 + t1 * t1)) * xrsqrt(t3 * t3 + (t2 * t2 + t1 * t1)));
    float t7 = norm.z;
    norm.x *= t6;
    norm.y *= t6;
    norm.z *= t6;
    xVec3 ret_;
    *((float *)&ret_) = origin.x + norm.x * result0.hitDist;
    *(float *)((char *)&ret_ + 0x4) = origin.y + norm.y * result0.hitDist;
    *(float *)((char *)&ret_ + 0x8) = origin.z + norm.z * result0.hitDist;
    return ret_;
}
#endif

// 0x80095700, size 0x1C, line 99
// zCamPlayerTarget::GetPlayer(): defined inline in walle/types.h, emitted at the end of WAD01.cpp
