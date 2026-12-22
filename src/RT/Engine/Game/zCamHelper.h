#ifdef NON_MATCHING
// 0x80091C50, size 0x50, line 17. Compiles, but does not match the original code.
float zCamHelperNS::calcBlendFactor(float a0, float a1, float a2) {
    float t1 = (a1 - a0) / (a2 - a0);
    float v1;
    if (t1 < 1.0f) {
        v1 = t1;
    } else {
        v1 = 1.0f;
    }
    if (0.0f > v1) {
        return 0.0f;
    }
    float s;
    if (t1 < 1.0f) {
        s = t1;
    } else {
        s = 1.0f;
    }
    return s;
}
#endif

// 0x80091CA0, size 0xC, line 30
float zCamHelperNS::blend2(float a0, float a1, float a2) {
    return a2 * (a1 - a0) + a0;
}

// 0x80095720, size 0x40, line 36
// TODO: float zCamHelperNS::calcAngleDiff(float, float)
//   locals: float delta

// 0x80092870, size 0x1D0, line 55
// TODO: xVec3 zCamHelperNS::calcRayIntersection(const xVec3 &, const zCamRayHelper::rayInfo &)
//   locals: xVec3 norm

// 0x80095700, size 0x1C, line 99
// TODO: zPlayer * zCamPlayerTarget::GetPlayer()
