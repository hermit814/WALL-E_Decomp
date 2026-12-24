#ifdef UNIT_RTWAD04
// 0x801E2B90, size 0x34, line 40
// TODO: System::Time System::Time::operator-(const System::Time &) const
//   locals: System::Time result

// 0x80204E50, size 0x3C, line 62
// System::Time::GetSeconds() const: defined inline in a header, emitted at the end of WAD04.cpp

// 0x801E2B30, size 0x58, line 132
System::Time System::GetStartupTime() {
    return Time(GetBaseTime().ticks - TimePrivate::startupTicks);
}

#endif

#ifdef UNIT_NGWAD00
// 0x80230268, size 0x28, line 112
// System::GetBaseTime(): defined inline in a header, emitted at the end of WAD00.cpp

#endif

#ifdef UNIT_NGWAD02
// 0x802AE850, size 0x10, line 35
// System::Time::Time(): defined inline in a header, emitted at the end of WAD02.cpp

#endif
