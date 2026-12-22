#ifdef UNIT_RTWAD00
// 0x80032450, size 0x40, line 58
// xBase::~xBase(): defined inline in the class, see the end of WAD00.cpp

// 0x80080E10, size 0x8, line 59
bool xBase::ForceVTable() {
    return true;
}

// 0x8001A200, size 0x10, line 156
void xBaseEnableUpdateCullBSP(xBase *a0) {
    a0->baseFlags = a0->baseFlags & 65023;
}

// 0x8001A210, size 0x10, line 161
void xBaseDisableUpdateCullBSP(xBase *a0) {
    a0->baseFlags = a0->baseFlags | 512;
}

// 0x8001A220, size 0xC, line 172
bool xBaseIsEntity(const xBase *a0) {
    return (a0->baseFlags >> 5) & 1;
}

#endif

#ifdef UNIT_RTWAD02
// 0x800D00A0, size 0xC, line 131
bool xBaseIsEnabled(const xBase *a0) {
    return a0->baseFlags & 1;
}

#endif
