#ifdef UNIT_RTWAD00
#ifdef NON_MATCHING
// 0x8000D4F0, size 0x178, line 174. Compiles, but does not match the original code.
float xurand() {
    int t1 = xRandNS::left - 1;
    xRandNS::left = t1;
    if (!t1) {
        xRandNS::left = 624;
        next = state;
        unsigned int *v1 = state;
        int v2 = 228;
        while (v2 - 1) {
            *v1 = v1[397] ^ ((((*v1 & 0x80000000) | ((v1[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v1[1] & 1)));
            v1++;
        }
        unsigned int *v3 = v1;
        int v4 = 397;
        while (v4 - 1) {
            *v3 = v3[-227] ^ ((((*v3 & 0x80000000) | ((v3[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v3[1] & 1)));
            v3++;
        }
        *v3 = v3[-227] ^ ((((*v3 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
    }
    unsigned int *t2 = next;
    next = t2 + 1;
    unsigned int t3 = *t2 ^ (*t2 >> 11);
    unsigned int t4 = t3 ^ ((t3 << 7) & 0x9d2c5680);
    unsigned int t5 = t4 ^ ((t4 << 15) & 0xefc60000);
    return 2.3283064e-10f * (float)(t5 ^ (t5 >> 18));
}
#endif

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
