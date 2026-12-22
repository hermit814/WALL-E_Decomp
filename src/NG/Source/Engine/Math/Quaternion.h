#ifdef UNIT_RTWAD00
// 0x80083200, size 0xD00, line 292
// TODO: __sinit_\WAD00_cpp

#endif

#ifdef UNIT_RTWAD01
#ifdef NON_MATCHING
// 0x800AB000, size 0x14, line 98. Compiles, but does not match the original code.
Math::Quaternion::Quaternion(float a0, float a1, float a2, float a3) {
    this->v.data.x = a0;
    this->v.data.y = a1;
    this->v.data.z = a2;
    this->v.data.w = a3;
}
#endif

// 0x800AB020, size 0x4, line 125
float *Math::Quaternion::x() {
    return (float *)this;
}

// 0x800AB030, size 0x8, line 130
float *Math::Quaternion::y() {
    return &this->v.data.y;
}

// 0x800AB040, size 0x8, line 135
float *Math::Quaternion::z() {
    return &this->v.data.z;
}

// 0x800CDE10, size 0xCE4, line 292
// TODO: __sinit_\WAD01_cpp

#endif

#ifdef UNIT_RTWAD02
// 0x80153390, size 0x1DF0, line 292
// TODO: __sinit_\WAD02_cpp

#endif

#ifdef UNIT_RTWAD03
#ifdef NON_MATCHING
// 0x801A2CB0, size 0x4, line 87. Compiles, but does not match the original code.
Math::Quaternion::Quaternion() {
}
#endif

#ifdef NON_MATCHING
// 0x801A3430, size 0x24, line 104. Compiles, but does not match the original code.
Math::Quaternion *Math::Quaternion::operator=(const Math::Quaternion &a0) {
    *this = a0;
    return this;
}
#endif

// 0x801DB1C0, size 0x22AC, line 292
// TODO: __sinit_\WAD03_cpp

#endif

#ifdef UNIT_RTWAD04
// 0x8022B550, size 0x7F0, line 292
// TODO: __sinit_\WAD04_cpp

#endif

#ifdef UNIT_NGWAD01
// 0x80281830, size 0x914, line 292
// TODO: __sinit_\WAD01_cpp

#endif

#ifdef UNIT_NGWAD02
// 0x802830E0, size 0x334, line 289
// TODO: Debug::QuaternionFormatter::~QuaternionFormatter()

#endif
