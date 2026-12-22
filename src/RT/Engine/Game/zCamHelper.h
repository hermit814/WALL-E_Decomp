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

#ifdef NON_MATCHING
// 0x80095720, size 0x40, line 36. Compiles, but does not match the original code.
float zCamHelperNS::calcAngleDiff(float a0, float a1) {
    float t2 = a1 - a0;
    if (t2 > 3.1415927f) {
        return t2 - 6.2831855f;
    } else {
        if (!(t2 <= -3.1415927f)) {
            return t2;
        }
        return t2 + 6.2831855f;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80092870, size 0x1D0, line 55. Compiles, but does not match the original code.
xVec3 zCamHelperNS::calcRayIntersection(const xVec3 &origin, const zCamRayHelper::rayInfo &result0) {
    xVec3 ret_;
    xVec3 norm;
    float t5;
    float t15;
    float t17;
    float t1;
    float t8;
    float t16;
    float t2;
    float t3;
    float t4;
    float t13;
    float t10;
    float t9;
    float t12;
    float t11;
    float t6;
    float t14;
    float t7;
    t1 = *(float *)((char *)&origin + 0x10) - *(float *)this;
    t2 = *(float *)((char *)&origin + 0x18) - *(float *)((char *)this + 0x8);
    *(float *)((char *)&norm + 0x4) = *(float *)((char *)&origin + 0x14) - *(float *)((char *)this + 0x4);
    t3 = norm.y * norm.y;
    *((float *)&norm) = t1;
    t4 = norm.x * norm.x + t3;
    *(float *)((char *)&norm + 0x8) = t2;
    t5 = norm.z * norm.z + t4;
    t6 = 1.0f / (t5 * xrsqrt(t5));
    t7 = origin.y;
    t8 = *(float *)this;
    t9 = *(float *)((char *)this + 0x8);
    t10 = *(float *)((char *)this + 0x4);
    t11 = norm.x * t6;
    t12 = norm.z * t6;
    t13 = norm.y * t6;
    norm.x = t11;
    t14 = t11 * t7;
    t15 = t12 * t7;
    norm.y = t13;
    t16 = t10 + t13 * t7;
    t17 = t9 + t15;
    *((float *)&ret_) = t8 + t14;
    *(float *)((char *)&ret_ + 0x4) = t16;
    *(float *)((char *)&ret_ + 0x8) = t17;
    norm.z = t12;
    return ret_;
}
#endif

// 0x80095700, size 0x1C, line 99
zPlayer *zCamPlayerTarget::GetPlayer() {
    return xglobals->players.playerArray[this->playerIdx];
}
