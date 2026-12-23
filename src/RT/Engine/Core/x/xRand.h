#ifdef UNIT_RTWAD00
#ifdef NON_MATCHING
// 0x8000D4F0, size 0x178, line 174. Compiles, but does not match the original code.
float xurand() {
    int t1 = xRandNS::left;
    xRandNS::left--;
    if (!xRandNS::left) {
        unsigned int *v1 = state;
        xRandNS::left = 624;
        int v2 = 228;
        next = v1;
        while ((v2 = v2 - 1) != 0) {
            *v1 = v1[397] ^ ((((*v1 & 0x80000000) | ((v1[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v1[1] & 1)));
            v1++;
        }
        int v3 = 397;
        while ((v3 = v3 - 1) != 0) {
            *v1 = v1[-227] ^ ((((*v1 & 0x80000000) | ((v1[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v1[1] & 1)));
            v1++;
        }
        *v1 = v1[-227] ^ ((((*v1 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
    }
    unsigned int *t2 = next;
    next++;
    return 2.3283064e-10f * (float)((((*t2 ^ (*t2 >> 11)) ^ (((*t2 ^ (*t2 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t2 ^ (*t2 >> 11)) ^ (((*t2 ^ (*t2 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) ^ ((((*t2 ^ (*t2 >> 11)) ^ (((*t2 ^ (*t2 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t2 ^ (*t2 >> 11)) ^ (((*t2 ^ (*t2 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) >> 18));
}
#endif

#endif

#ifdef UNIT_RTWAD03
// 0x80163000, size 0x34, line 99
// xrand_RandomBipolarUnitFloat(): defined inline in walle/types.h, emitted at the end of WAD03.cpp

#endif

#ifdef UNIT_RTWAD04
// 0x80206960, size 0x38, line 129
// xrand_RandomChoice(unsigned int): defined inline in walle/types.h, emitted at the end of WAD04.cpp

#endif
