// xRand.cpp: written by hand, 5 of 5 functions match the original (REV0).

// Mersenne Twister (mt19937ar-cok)
#define N 624
#define M 397
#define MATRIX_A 0x9908b0dfUL
#define UMASK 0x80000000UL
#define LMASK 0x7fffffffUL
#define MIXBITS(u, v) (((u) & UMASK) | ((v) & LMASK))
#define TWIST(u, v) ((MIXBITS(u, v) >> 1) ^ ((v) & 1UL ? MATRIX_A : 0UL))

static void init_genrand(unsigned int s)
{
    int j;
    state[0] = s & 0xffffffffUL;
    for (j = 1; j < N; j++) {
        state[j] = (1812433253UL * (state[j - 1] ^ (state[j - 1] >> 30)) + j);
        state[j] &= 0xffffffffUL;
    }
    xRandNS::left = 1;
    initf = 1;
}

// 0x80055A30, size 0x268, line 78
void xrand_RandomInit()
{
    init_genrand(System::GetStartupTime().GetTicks());
}

static void next_state()
{
    unsigned int *p = state;
    int j;

    xRandNS::left = N;
    next = state;

    for (j = N - M + 1; --j; p++)
        *p = p[M] ^ TWIST(p[0], p[1]);

    for (j = M; --j; p++)
        *p = p[M - N] ^ TWIST(p[0], p[1]);

    *p = p[M - N] ^ TWIST(p[0], state[0]);
}

// 0x80055CA0, size 0x148, line 161
unsigned int xrand_GenRandInt32()
{
    unsigned int y;

    if (--xRandNS::left == 0) next_state();
    y = *next++;

    y ^= (y >> 11);
    y ^= (y << 7) & 0x9d2c5680UL;
    y ^= (y << 15) & 0xefc60000UL;
    y ^= (y >> 18);

    return y;
}

// 0x80055DF0, size 0x178, line 178
float xrand_GenRandFloat()
{
    unsigned int y;
    float fRandFloat;

    if (--xRandNS::left == 0) next_state();
    y = *next++;

    y ^= (y >> 11);
    y ^= (y << 7) & 0x9d2c5680UL;
    y ^= (y << 15) & 0xefc60000UL;
    y ^= (y >> 18);

    fRandFloat = (1.0f / 4294967296.0f) * y;
    return fRandFloat;
}

// 0x80055F70, size 0x18C, line 201
float xrand_GenRandFloatLessThanOne()
{
    unsigned int y;
    float fRandFloat;

    if (--xRandNS::left == 0) next_state();
    y = *next++;

    y ^= (y >> 11);
    y ^= (y << 7) & 0x9d2c5680UL;
    y ^= (y << 15) & 0xefc60000UL;
    y ^= (y >> 18);

    fRandFloat = (1.0f / 4294967296.0f) * y;
    if (fRandFloat >= 1.0f)
        fRandFloat = 0.99999f;

    return fRandFloat;
}

// 0x80056100, size 0x1B0, line 229
float xrand_GenRandFloatBetweenZeroOne()
{
    unsigned long y;
    float fRandFloat;

    do {
        if (--xRandNS::left == 0) next_state();
        y = *next++;

        y ^= (y >> 11);
        y ^= (y << 7) & 0x9d2c5680UL;
        y ^= (y << 15) & 0xefc60000UL;
        y ^= (y >> 18);

        fRandFloat = (1.0f / 4294967296.0f) * y;
    } while (fRandFloat == 1.0f || fRandFloat == 0.0f);

    return fRandFloat;
}
