#ifdef NON_MATCHING
// 0x801901C0, size 0x20C, line 43. Compiles, but does not match the original code.
float zRandDist_Gamma_Int(unsigned int shapeParam) {
    if (shapeParam < 12) {
        unsigned int i;
        float prod = 1.0f;
        i = 0;
        for (; i < shapeParam; i++) {
            prod *= xrand_GenRandFloatBetweenZeroOne();
        }
        if (0.0f == prod) {
            return 1e+38f;
        }
        return -((float)log(prod));
    }
    float t1 = (2.0f * (float)shapeParam - 1.0f) * xrsqrt(2.0f * (float)shapeParam - 1.0f);
    float v1;
    float t3;
    for (; xrand_GenRandFloat() > ((float)tan(3.1415927f * xrand_GenRandFloat()) * (float)tan(3.1415927f * xrand_GenRandFloat()) + 1.0f) * (float)exp(((float)shapeParam - 1.0f) * (float)log((t1 * (float)tan(3.1415927f * xrand_GenRandFloat()) + (float)shapeParam - 1.0f) / ((float)shapeParam - 1.0f)) - t1 * (float)tan(3.1415927f * xrand_GenRandFloat())); v1 = t3) {
        float t2 = (float)tan(3.1415927f * xrand_GenRandFloat());
        t3 = t1 * t2 + (float)shapeParam - 1.0f;
        if (t3 <= 0.0f) {
            v1 = t3;
            continue;
        }
        float t4 = xrand_GenRandFloat();
    }
    return v1;
}
#endif

// 0x801903D0, size 0x100, line 65
float zRandDist_Gamma_Frac(float shapeParam) {
    float t1 = 2.7182817f / (2.7182817f + shapeParam);
    float x;
    float q;
    do {
        q = xrand_GenRandFloat();
        float t2 = xrand_GenRandFloatBetweenZeroOne();
        if (q < t1) {
            float t3 = 1.0f / shapeParam * (float)log(t2);
            x = (float)exp(t3);
            q = (float)exp(-x);
        } else {
            x = 1.0f - (float)log(t2);
            float t4 = (shapeParam - 1.0f) * (float)log(x);
            q = (float)exp(t4);
        }
    } while (xrand_GenRandFloat() >= q);
    return x;
}
