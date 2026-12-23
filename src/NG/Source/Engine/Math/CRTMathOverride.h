#ifdef UNIT_RTWAD02
// 0x8010FD60, size 0x24, line 21
float Math::sin(float a0) {
    return xsin(a0);
}

// 0x800E7EF0, size 0x10, line 72
template<> float Math::max<float>(float a0, float a1) {
    if (a0 > a1) {
        return a0;
    }
    return a1;
}

#endif

#ifdef UNIT_NGWAD01
// 0x80258518, size 0x10, line 71
template<> float Math::min<float>(float a0, float a1) {
    if (a0 < a1) {
        return a0;
    }
    return a1;
}

// 0x80276654, size 0x14, line 71
template<> int Math::min<int>(int a0, int a1) {
    int v1;
    if (a0 < a1) {
        v1 = a0;
    } else {
        v1 = a1;
    }
    return v1;
}

// 0x80255E28, size 0x14, line 72
template<> int Math::max<int>(int a0, int a1) {
    int v1;
    if (a0 > a1) {
        v1 = a0;
    } else {
        v1 = a1;
    }
    return v1;
}

#endif
