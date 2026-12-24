#ifdef UNIT_RTWAD01
// 0x800ABFD0, size 0x8, line 40
// zCatapult::StaticHandleEvent(xBase *, xBase *, unsigned int, Sext::EventAny *): defined inline in a header, emitted at the end of WAD01.cpp

#endif

#ifdef UNIT_RTWAD03
// 0x801B1D90, size 0x4, line 35
void zCatapult::StaticInit(xBase &base, xDynAsset &asset, unsigned long size) {
    ((zCatapult &)base).Init(asset, size);
}

#endif
