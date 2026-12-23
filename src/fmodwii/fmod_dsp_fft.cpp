// fmod_dsp_fft.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" double cos(double);
#ifdef NON_MATCHING
extern "C" float cosine__Q24FMOD6DSPFFTFf(void *a0, float a1);
extern "C" int process__Q24FMOD6DSPFFTFi(void *a0, int a1);
extern "C" int reverse__Q24FMOD6DSPFFTFUii(void *a0, unsigned int a1, int a2);
typedef struct xE8 { char b[8]; } xE8;
typedef struct xS8_152d { float x0; float x4; } xS8_152d;
extern "C" double sqrt(double);
#endif

// 0x80635FD0, size 0xB8, FMOD::DSPFFT::constructor
extern "C" void *__ct__Q24FMOD6DSPFFTFv(void *a0) {
    for (int v1 = 0; v1 < 8192; v1++) {
        *(float *)((char *)a0 + (v1 * 4 + 0x20000)) = (float)cos(1.5707964f * (float)v1 / 8192.0f);
    }
    return a0;
}

#ifdef NON_MATCHING
// 0x80636090, size 0x1D4, FMOD::DSPFFT::process. Compiles, but does not match the original code.
extern "C" int process__Q24FMOD6DSPFFTFi(void *a0, int a1) {
    int v1 = (1 << a1) / 2;
    int v2 = 1;
    for (int v3 = 0; v3 < a1; v3++) {
        int v4 = v1;
        int v5 = 0;
        for (int v6 = 0; v6 < v2; v6++) {
            int t1 = reverse__Q24FMOD6DSPFFTFUii(a0, v5 / v1, a1);
            float t2 = (float)t1 * (1.0f / (float)(1 << a1));
            float t3 = cosine__Q24FMOD6DSPFFTFf(a0, t2);
            float t4 = -cosine__Q24FMOD6DSPFFTFf(a0, (float)t1 * (1.0f / (float)(1 << a1)) - 0.25f);
            int v7 = v5;
            int i;
            for (i = 0; i < v4 - v5; i++) {
                float t5 = ((xS8_152d *)((char *)&((xE8 *)a0)[v1]))[v7].x0;
                float t6 = ((xS8_152d *)a0)[v7].x0;
                float t7 = ((xS8_152d *)a0)[v7].x4;
                float t8 = t4 * t5 + t3 * *(float *)((char *)((int)((char *)&((xE8 *)a0)[v1]) + (v7 * 8)) + 0x4);
                float t9 = t6 - (t3 * t5 - t4 * *(float *)((char *)((int)((char *)&((xE8 *)a0)[v1]) + (v7 * 8)) + 0x4));
                ((xS8_152d *)a0)[v7].x0 = t6 + (t3 * t5 - t4 * *(float *)((char *)((int)((char *)&((xE8 *)a0)[v1]) + (v7 * 8)) + 0x4));
                ((xS8_152d *)a0)[v7].x4 = t7 + t8;
                ((xS8_152d *)((char *)&((xE8 *)a0)[v1]))[v7].x0 = t9;
                *(float *)((char *)((int)((char *)&((xE8 *)a0)[v1]) + (v7 * 8)) + 0x4) = t7 - t8;
                v7++;
            }
            v4 += v1 << 1;
            v5 += v1 << 1;
        }
        v1 = (unsigned int)v1 >> 1;
        v2 <<= 1;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80636270, size 0x28, FMOD::DSPFFT::reverse. Compiles, but does not match the original code.
extern "C" int reverse__Q24FMOD6DSPFFTFUii(void *a0, unsigned int a1, int a2) {
    unsigned int v1 = 0;
    int v2 = v1;
    int i;
    for (i = 0; i < a2; i++) {
        v1 = (v2 << 1) | (a1 & 1);
        a1 >>= 1;
        v2 = v1;
    }
    return v2;
}
#endif

#ifdef NON_MATCHING
// 0x806362A0, size 0xB4, FMOD::DSPFFT::cosine. Compiles, but does not match the original code.
extern "C" float cosine__Q24FMOD6DSPFFTFf(void *a0, float a1) {
    int t1 = ((((int)(a1 * 32768.0f) >> 31) ^ (int)(a1 * 32768.0f)) - ((int)(a1 * 32768.0f) >> 31)) & 32767;
    int t2 = t1 >> 13;
    if (!t2) {
        return ((float *)((char *)a0 + 0x20000))[t1];
    }
    switch (t2) {
    case 1:
        return -(((float *)((char *)a0 + 0x20000))[8191 - (t1 - 8192)]);
    case 2:
        return -(((float *)((char *)a0 + 0x20000))[t1 - 16384]);
    case 3:
        return ((float *)((char *)a0 + 0x20000))[8191 - (t1 - 24576)];
    default:
        return 0.0f;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80636360, size 0x604, FMOD::DSPFFT::getSpectrum. Compiles, but does not match the original code.
extern "C" int getSpectrum__Q24FMOD6DSPFFTFPfUiUiPfiii19FMOD_DSP_FFT_WINDOW(void *a0, float *a1, unsigned int a2, unsigned int a3, float *a4, int a5, int a6, int a7, int a8) {
    int v1 = a5;
    int v2 = 0;
    while (v1 > 1) {
        v1 = v1 >> 1;
        v2++;
    }
    if (a8 != 1) {
        if (a8 != 2) {
            if (a8 != 3) {
                if (a8 != 4) {
                    if (a8 != 5) {
                        if (a5 > 0) {
                            unsigned int v3 = a2;
                            int v4 = 0;
                            for (int i1 = 0; i1 < a5; i1++) {
                                unsigned int t2 = v3 + 1;
                                *(float *)((char *)a0 + v4) = (float)(&a1[a6])[v3 * a7] / (float)a5;
                                *(float *)((char *)a0 + v4 + 0x4) = 1e-08f;
                                unsigned int v5 = 0;
                                if (t2 < a3) {
                                    v5 = t2;
                                }
                                v3 = v5;
                                v4 += 8;
                            }
                        }
                    } else {
                        int v6 = 0;
                        unsigned int v7 = a2;
                        while (v6 < a5) {
                            float t3 = (float)v6 / (float)a5;
                            float t4 = 3.0f * t3;
                            float t5 = 0.01168f * cosine__Q24FMOD6DSPFFTFf(a0, t4);
                            float t6 = 2.0f * t3;
                            float t7 = 0.14128f * cosine__Q24FMOD6DSPFFTFf(a0, t6);
                            unsigned int t8 = v7 + 1;
                            ((xS8_152d *)a0)[v6].x0 = (float)((0.35875f - 0.48829f * cosine__Q24FMOD6DSPFFTFf(a0, t3) + t7 - t5) * (&a1[a6])[v7 * a7]) / (float)a5;
                            ((xS8_152d *)a0)[v6].x4 = 1e-08f;
                            unsigned int v8 = 0;
                            if (t8 < a3) {
                                v8 = t8;
                            }
                            v6++;
                            v7 = v8;
                        }
                    }
                } else {
                    int v9 = 0;
                    unsigned int v10 = a2;
                    while (v9 < a5) {
                        float t9 = (float)v9 / (float)a5;
                        float t10 = 2.0f * t9;
                        float t11 = 0.08f * cosine__Q24FMOD6DSPFFTFf(a0, t10);
                        unsigned int t12 = v10 + 1;
                        ((xS8_152d *)a0)[v9].x0 = (float)((0.42f - 0.5f * cosine__Q24FMOD6DSPFFTFf(a0, t9) + t11) * (&a1[a6])[v10 * a7]) / (float)a5;
                        ((xS8_152d *)a0)[v9].x4 = 1e-08f;
                        unsigned int v11 = 0;
                        if (t12 < a3) {
                            v11 = t12;
                        }
                        v9++;
                        v10 = v11;
                    }
                }
            } else {
                int v12 = 0;
                unsigned int v13 = a2;
                while (v12 < a5) {
                    float t13 = (float)v12 / (float)a5;
                    unsigned int t14 = v13 + 1;
                    ((xS8_152d *)a0)[v12].x0 = (float)(0.5f * (1.0f - cosine__Q24FMOD6DSPFFTFf(a0, t13)) * (&a1[a6])[v13 * a7]) / (float)a5;
                    ((xS8_152d *)a0)[v12].x4 = 1e-08f;
                    unsigned int v14 = 0;
                    if (t14 < a3) {
                        v14 = t14;
                    }
                    v12++;
                    v13 = v14;
                }
            }
        } else {
            int v15 = 0;
            unsigned int v16 = a2;
            while (v15 < a5) {
                float t15 = (float)v15 / (float)a5;
                unsigned int t16 = v16 + 1;
                ((xS8_152d *)a0)[v15].x0 = (float)((0.54f - 0.46f * cosine__Q24FMOD6DSPFFTFf(a0, t15)) * (&a1[a6])[v16 * a7]) / (float)a5;
                ((xS8_152d *)a0)[v15].x4 = 1e-08f;
                unsigned int v17 = 0;
                if (t16 < a3) {
                    v17 = t16;
                }
                v15++;
                v16 = v17;
            }
        }
    } else {
        if (a5 > 0) {
            unsigned int v18 = a2;
            int v19 = 0;
            for (int i17 = 0; i17 < a5; i17++) {
                float t18 = 2.0f * ((float)v19 / (float)a5) - 1.0f;
                float v20;
                if (t18 < 0.0f) {
                    v20 = -t18;
                } else {
                    v20 = t18;
                }
                unsigned int t19 = v18 + 1;
                ((xS8_152d *)a0)[v19].x0 = (float)((1.0f - v20) * (&a1[a6])[v18 * a7]) / (float)a5;
                ((xS8_152d *)a0)[v19].x4 = 1e-08f;
                unsigned int v21 = 0;
                if (t19 < a3) {
                    v21 = t19;
                }
                v18 = v21;
                v19++;
            }
        }
    }
    process__Q24FMOD6DSPFFTFi(a0, v2);
    int v22 = 0;
    while (v22 < a5 / 2 - 1) {
        int t20 = reverse__Q24FMOD6DSPFFTFUii(a0, v22, v2);
        float t21 = ((xS8_152d *)a0)[t20].x0 * ((xS8_152d *)a0)[t20].x0 + ((xS8_152d *)a0)[t20].x4 * ((xS8_152d *)a0)[t20].x4;
        float t22 = (float)sqrt(t21) * 2.5f;
        float v23 = 1.0f;
        if (t22 <= 1.0f) {
            v23 = t22;
        }
        a4[v22] = v23;
        v22++;
    }
    return 0;
}
#endif
