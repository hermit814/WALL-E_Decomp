// 0x80055A30, size 0x268, line 78
// TODO: void xrand_RandomInit()

#ifdef NON_MATCHING
// 0x80055CA0, size 0x148, line 161. Compiles, but does not match the original code.
unsigned int xrand_GenRandInt32() {
    int t1 = xRandNS::left;
    unsigned int y;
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
    y = *next++;
    y ^= y >> 11;
    y ^= (y << 7) & 0x9d2c5680;
    y ^= (y << 15) & 0xefc60000;
    return y ^ (y >> 18);
}
#endif

#ifdef NON_MATCHING
// 0x80055DF0, size 0x178, line 178. Compiles, but does not match the original code.
float xrand_GenRandFloat() {
    int t1 = xRandNS::left;
    unsigned int y;
    float fRandFloat;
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
    y = *next++;
    y ^= y >> 11;
    y ^= (y << 7) & 0x9d2c5680;
    y ^= (y << 15) & 0xefc60000;
    y ^= y >> 18;
    fRandFloat = 2.3283064e-10f * (float)y;
    return fRandFloat;
}
#endif

#ifdef NON_MATCHING
// 0x80055F70, size 0x18C, line 201. Compiles, but does not match the original code.
float xrand_GenRandFloatLessThanOne() {
    int t1 = xRandNS::left;
    unsigned int y;
    float fRandFloat;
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
    y = *next++;
    y ^= y >> 11;
    y ^= (y << 7) & 0x9d2c5680;
    y ^= (y << 15) & 0xefc60000;
    y ^= y >> 18;
    fRandFloat = 2.3283064e-10f * (float)y;
    if (fRandFloat >= 1.0f) {
        fRandFloat = 0.99999f;
    }
    return fRandFloat;
}
#endif

// 0x80056100, size 0x1B0, line 229
// TODO: float xrand_GenRandFloatBetweenZeroOne()
//   locals: unsigned long y; float fRandFloat
