#ifdef UNIT_RTWAD00
// 0x80021180, size 0x30, line 735
// range_limit<float>(float, float, float): defined inline in a header, emitted at the end of WAD00.cpp

#endif

#ifdef UNIT_RTWAD01
// 0x8008F500, size 0x9C, line 361
float xrmod(float a0) {
    float t2;
    float t3;
    float t4;
    t2 = 0.15915494f * a0;
    if (t2 < 0.0f) {
        t3 = 6.2831855f * (1.0f + (t2 - (float)ceil(t2)));
    } else {
        if (t2 >= 1.0f) {
            t4 = 6.2831855f * (t2 - (float)floor(t2));
            return t4;
        }
        return a0;
    }
    return t3;
}

#endif
