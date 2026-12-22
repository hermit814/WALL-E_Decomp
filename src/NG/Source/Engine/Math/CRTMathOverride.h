#ifdef UNIT_RTWAD02
#ifdef NON_MATCHING
// 0x8010FD60, size 0x24, line 21. Compiles, but does not match the original code.
float Math::sin(float a0) {
    double t1 = sin(a0);
    return (float)t1;
}
#endif

// 0x800E7EF0, size 0x10, line 72
// TODO: Math::max<float>(float, float)

#endif

#ifdef UNIT_NGWAD01
// 0x80258518, size 0x10, line 71
// TODO: Math::min<float>(float, float)

// 0x80276654, size 0x14, line 71
// TODO: Math::min<int>(int, int)

// 0x80255E28, size 0x14, line 72
// TODO: Math::max<int>(int, int)

#endif
