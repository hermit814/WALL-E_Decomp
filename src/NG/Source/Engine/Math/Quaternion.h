#ifdef UNIT_RTWAD00
// 0x80083200, size 0xD00, line 292
// TODO: __sinit_\WAD00_cpp

#endif

#ifdef UNIT_RTWAD01
// 0x800AB000, size 0x14, line 98
Math::Quaternion::Quaternion(float a0, float a1, float a2, float a3) {
    this->v.Assign(a0, a1, a2, a3);
}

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
// 0x801A2CB0, size 0x4, line 87
// Math::Quaternion::Quaternion(): defined inline in walle/types.h, emitted at the end of WAD03.cpp

// 0x801A3430, size 0x24, line 104
// Math::Quaternion::operator=(const Math::Quaternion &): defined inline in walle/types.h, emitted at the end of WAD03.cpp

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
// Debug::QuaternionFormatter::~QuaternionFormatter(): defined inline in walle/types.h, emitted at the end of WAD02.cpp

#endif
