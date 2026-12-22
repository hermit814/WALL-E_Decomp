#ifdef UNIT_RTWAD00
// 0x800242C0, size 0x1C, line 86
void zEntEvent(xBase *a0, unsigned int a1) {
    zEntEvent(0, 0, a0, a1, 0, (ForceEvent)1);
}

#endif

#ifdef UNIT_RTWAD02
// 0x800D26B0, size 0x18, line 117
void zEntEvent(xBase *a0, xBase *a1, unsigned int a2) {
    zEntEvent(a0, 0, a1, a2, 0, (ForceEvent)1);
}

#endif

#ifdef UNIT_RTWAD03
// 0x8016E120, size 0x20, line 129
void zEntEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    zEntEvent(a0, 0, a1, a2, a3, (ForceEvent)1);
}

#endif
