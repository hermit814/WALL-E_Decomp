#ifdef UNIT_RTWAD00
// 0x8000D4F0, size 0x178, line 174
// TODO: float xurand()

#endif

#ifdef UNIT_RTWAD03
// 0x80163000, size 0x34, line 99
float xrand_RandomBipolarUnitFloat() {
    return 2.0f * xrand_GenRandFloat() - 1.0f;
}

#endif

#ifdef UNIT_RTWAD04
// 0x80206960, size 0x38, line 129
unsigned int xrand_RandomChoice(unsigned int nChoice) {
    return nChoice * (unsigned short)xrand_GenRandInt32() >> 16;
}

#endif
