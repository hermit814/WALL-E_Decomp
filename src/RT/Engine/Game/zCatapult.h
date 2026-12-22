#ifdef UNIT_RTWAD01
#ifdef NON_MATCHING
// 0x800ABFD0, size 0x8, line 40. Compiles, but does not match the original code.
void zCatapult::StaticHandleEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((zCatapult *)a1)->HandleEvent(a1, a2, a3);
}
#endif

#endif

#ifdef UNIT_RTWAD03
// 0x801B1D90, size 0x4, line 35
// TODO: void zCatapult::StaticInit(xBase &, xDynAsset &, unsigned long)

#endif
