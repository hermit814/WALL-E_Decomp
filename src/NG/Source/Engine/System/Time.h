#ifdef UNIT_RTWAD04
// 0x801E2B90, size 0x34, line 40
// TODO: System::Time System::Time::operator-(const System::Time &) const
//   locals: System::Time result

// 0x80204E50, size 0x3C, line 62
// System::Time::GetSeconds() const: defined inline in walle/types.h, emitted at the end of WAD04.cpp

// 0x801E2B30, size 0x58, line 132
// TODO: System::Time System::GetStartupTime()

#endif

#ifdef UNIT_NGWAD00
#ifdef NON_MATCHING
// 0x80230268, size 0x28, line 112. Compiles, but does not match the original code.
System::Time System::GetBaseTime() {
    System::Time ret_;
    OSGetTime();
    return ret_;
}
#endif

#endif

#ifdef UNIT_NGWAD02
// 0x802AE850, size 0x10, line 35
System::Time::Time() {
    this->ticks = 0x0ULL;
}

#endif
