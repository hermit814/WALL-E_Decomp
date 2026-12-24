#ifdef UNIT_RTWAD02
// 0x8010FD60, size 0x24, line 21
float Math::sin(float a0) {
    return xsin(a0);
}

// 0x800E7EF0, size 0x10, line 72
// Math::max<float>(float, float): template instance, see the end of WAD02.cpp

#endif

#ifdef UNIT_NGWAD01
// 0x80258518, size 0x10, line 71
// Math::min<float>(float, float): template instance, see the end of WAD01.cpp

// 0x80276654, size 0x14, line 71
// Math::min<int>(int, int): template instance, see the end of WAD01.cpp

// 0x80255E28, size 0x14, line 72
// Math::max<int>(int, int): template instance, see the end of WAD01.cpp

#endif
