// 0x80055A30, size 0x268, line 78
// TODO: void xrand_RandomInit()

#ifdef NON_MATCHING
// 0x80055CA0, size 0x148, line 161. Compiles, but does not match the original code.
unsigned int xrand_GenRandInt32() {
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
    unsigned int t4 = *t2 ^ (*t2 >> 11);
    unsigned int t5 = t4 ^ ((t4 << 7) & 0x9d2c5680);
    unsigned int t6 = t5 ^ ((t5 << 15) & 0xefc60000);
    return t6 ^ (t6 >> 18);
}
#endif

#ifdef NON_MATCHING
// 0x80055DF0, size 0x178, line 178. Compiles, but does not match the original code.
float xrand_GenRandFloat() {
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
    unsigned int t4 = *t2 ^ (*t2 >> 11);
    unsigned int t5 = t4 ^ ((t4 << 7) & 0x9d2c5680);
    unsigned int t6 = t5 ^ ((t5 << 15) & 0xefc60000);
    return 2.3283064e-10f * (float)(t6 ^ (t6 >> 18));
}
#endif

#ifdef NON_MATCHING
// 0x80055F70, size 0x18C, line 201. Compiles, but does not match the original code.
float xrand_GenRandFloatLessThanOne() {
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
    unsigned int t4 = *t2 ^ (*t2 >> 11);
    unsigned int t5 = t4 ^ ((t4 << 7) & 0x9d2c5680);
    unsigned int t6 = t5 ^ ((t5 << 15) & 0xefc60000);
    float t8 = 2.3283064e-10f * (float)(t6 ^ (t6 >> 18));
    if (!(t8 >= 1.0f)) {
        return t8;
    }
    return 0.99999f;
}
#endif

// 0x80056100, size 0x1B0, line 229
// TODO: float xrand_GenRandFloatBetweenZeroOne()
//   locals: unsigned long y; float fRandFloat
