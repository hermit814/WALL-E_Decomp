#ifdef UNIT_RTWAD00
// 0x800069C0, size 0xAC, line 47
// TODO: float xsqrt(float)

// 0x8001C210, size 0x24, line 92
float xcos(float a0) {
    return (float)cos(a0);
}

// 0x8001C1E0, size 0x24, line 97
float xsin(float a0) {
    return (float)sin(a0);
}

// 0x8000C210, size 0x24, line 102
float xtan(float a0) {
    return (float)tan(a0);
}

// 0x80022B60, size 0x4C, line 125
float xasin(float a0) {
    float v1 = a0;
    if (v1 > 1.0f) {
        v1 = 1.0f;
    }
    float v2 = v1;
    if (v2 < -1.0f) {
        v2 = -1.0f;
    }
    return (float)asin(v2);
}

#endif

#ifdef UNIT_RTWAD01
// 0x80094550, size 0x10, line 178
float xmax(float a0, float a1) {
    if (a0 > a1) {
        return a0;
    }
    return a1;
}

// 0x80092EC0, size 0x18, line 473
void xminfast(float &a0, float a1, float a2) {
    float v1;
    if (a1 < a2) {
        v1 = a1;
    } else {
        v1 = a2;
    }
    a0 = v1;
}

// 0x80093F20, size 0x3C, line 488
void xmax3fast(float &a0, float a1, float a2, float a3) {
    float v1;
    if (a2 > a3) {
        v1 = a2;
    } else {
        v1 = a3;
    }
    float v3;
    if (a1 > v1) {
        v3 = a1;
    } else {
        float v2;
        if (a2 > a3) {
            v2 = a2;
        } else {
            v2 = a3;
        }
        v3 = v2;
    }
    a0 = v3;
}

#endif

#ifdef UNIT_RTWAD03
// 0x80160390, size 0x4C, line 109
float xacos(float a0) {
    float v1 = a0;
    if (v1 > 1.0f) {
        v1 = 1.0f;
    }
    float v2 = v1;
    if (v2 < -1.0f) {
        v2 = -1.0f;
    }
    return (float)acos(v2);
}

// 0x80162870, size 0x28, line 163
float xatan2(float a0, float a1) {
    float t1 = (float)atan2(a0, a1);
    return xAngleClampFast(t1);
}

#endif
