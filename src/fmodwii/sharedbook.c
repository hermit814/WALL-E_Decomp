// sharedbook.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
void vorbis_staticbook_clear(void *a0);
void FMOD_Memory_freeC(int, int, int);
float ldexp(int, float);
void *memset(void *, int, unsigned long);
#ifdef NON_MATCHING
int _book_maptype1_quantvals(void *a0);
float _float32_unpack(int a0);
void *FMOD_Memory_allocC(int, int, int);
void *FMOD_Memory_callocC(int, int, int);
extern 
double floor(double);
double pow(double, double);
#endif

// 0x80698990, size 0x20
int _ilog(int a0) {
    int v1 = a0;
    int v2 = 0;
    while (v1) {
        v1 = (unsigned int)v1 >> 1;
        v2++;
    }
    return v2;
}

// 0x806989B0, size 0x58
float _float32_unpack(int a0) {
    int t1 = a0 >> 21 & 1023;
    float v1 = (float)(a0 & 0x1fffff);
    if (a0 & 0x80000000) {
        v1 = -v1;
    }
    return (double)(float)ldexp(t1 - 788, v1);
}

#ifdef NON_MATCHING
// 0x80698A10, size 0x220. Compiles, but does not match the original code.
int _make_words(int a0, int a1, int a2) {
    int tmp1[37];
    void *t1;
    int v3;
    int v2;
    int v4;
    int t2;
    unsigned int v5;
    int v6;
    int v7;
    int i;
    int t3;
    int t4;
    int v8;
    int v9;
    int i1;
    int v10;
    int v11;
    unsigned int v12;
    int v13;
    int v14;
    v2 = a1;
    v3 = 0;
    if (a2) {
        v2 = a2;
    }
    t1 = FMOD_Memory_allocC(v2 << 2, (int)"sharedbook.c", 76);
    if (!t1) {
        return 0;
    }
    memset(tmp1, 0, 132);
    v4 = 0;
    while (v4 < a1) {
        t2 = ((int *)a0)[v4];
        if (t2 > 0) {
            v5 = tmp1[t2];
            if (t2 < 32 && v5 >> t2) {
                FMOD_Memory_freeC((int)t1, (int)"sharedbook.c", 96);
                return 0;
            }
            *(int *)((char *)t1 + v3) = v5;
            v3 += 4;
            v6 = t2;
            v7 = t2 << 2;
            for (i = 0; i < t2; i++) {
                t3 = *(int *)((char *)tmp1 + v7);
                if (t3 & 1) {
                    if (v6 == 1) {
                        t4 = tmp1[1];
                        tmp1[1]++;
                        v7 = tmp1[1];
                        break;
                    }
                    *(int *)((char *)tmp1 + v7) = *(int *)((char *)tmp1 + v7 - 0x4) << 1;
                    v7 = *(int *)((char *)tmp1 + v7 - 0x4) << 1;
                    break;
                }
                *(int *)((char *)tmp1 + v7) = t3 + 1;
                v6--;
                v7 -= 4;
            }
            if (t2 + 1 < 33) {
                v8 = t2 + 1;
                v9 = (t2 + 1) << 2;
                for (i1 = 0; i1 < 33 - (t2 + 1); i1++) {
                    if (v5 != (unsigned int)*(int *)((char *)tmp1 + v9) >> 1) {
                        goto lab21_3;
                    }
                    v5 = *(int *)((char *)tmp1 + v9);
                    *(int *)((char *)tmp1 + v9) = *(int *)((char *)tmp1 + v9 - 0x4) << 1;
                    v8++;
                    v9 += 4;
                }
                lab21_3:;
            }
        } else if (!a2) {
            v3 += 4;
        }
        v4++;
    }
    v10 = 0;
    for (v11 = 0; v11 < a1; v11++) {
        v12 = 0;
        v13 = 0;
        v14 = v12;
        for (int i5 = 0; i5 < ((int *)a0)[v11]; i5++) {
            v12 = (v14 << 1) | ((*(int *)((char *)t1 + v10) >> v13) & 1);
            v13++;
            v14 = v12;
        }
        if (a2) {
            if (((int *)a0)[v11]) {
                *(int *)((char *)t1 + v10) = v14;
                v10 += 4;
            }
        } else {
            *(int *)((char *)t1 + v10) = v14;
            v10 += 4;
        }
    }
    return (int)t1;
}
#endif

#ifdef NON_MATCHING
// 0x80698C30, size 0xE0. Compiles, but does not match the original code.
int _book_maptype1_quantvals(void *a0) {
    int t1 = *(int *)a0;
    float t2 = (float)pow((float)*(int *)((char *)a0 + 0x4), 1.0f / (float)t1);
    double t3 = floor(t2);
    int v1 = (int)(float)t3;
    while (true) {
        int v2 = 1;
        int v3 = 1;
        int i;
        for (i = 0; i < t1; i++) {
            v2 *= v1;
            v3 *= v1 + 1;
        }
        if (v2 <= *(int *)((char *)a0 + 0x4) && v3 > *(int *)((char *)a0 + 0x4)) {
            break;
        }
        if (v2 > *(int *)((char *)a0 + 0x4)) {
            v1--;
            continue;
        }
        v1++;
    }
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x80698D10, size 0x2CC. Compiles, but does not match the original code.
int _book_unquantize(void *a0, int a1, int a2) {
    int v1 = 0;
    int v2 = 0;
    int v3 = 0;
    if ((unsigned int)(*(int *)((char *)a0 + 0xc) - 1) > 1) {
        return 0;
    }
    int t1 = *(int *)((char *)a0 + 0x10);
    float t2 = _float32_unpack(t1);
    int t3 = *(int *)((char *)a0 + 0x14);
    float t4 = _float32_unpack(t3);
    int t5 = a1 * *(int *)a0 << 2;
    void *t6 = FMOD_Memory_callocC(t5, (int)"sharedbook.c", 193);
    if (t6) {
        switch (*(int *)((char *)a0 + 0xc)) {
        case 1: {
            int t7 = _book_maptype1_quantvals(a0);
            for (int v4 = 0; v4 < *(int *)((char *)a0 + 0x4); v4++) {
                float v5;
                int v6;
                if (a2 && (*(int **)((char *)a0 + 0x8))[v4]) {
                    v5 = 0.0f;
                    v6 = 1;
                    for (int v7 = 0; v7 < *(int *)a0; v7++) {
                        float t8 = v5 + (t2 + t4 * fabsf((float)(*(int **)((char *)a0 + 0x20))[v4 / v6 % t7]));
                        float v8;
                        if (*(int *)((char *)a0 + 0x1c)) {
                            v8 = t8;
                            v5 = t8;
                        } else {
                            v8 = t8;
                        }
                        if (a2) {
                            ((float *)t6)[v7 + *(int *)a0 * *(int *)((char *)a2 + v3)] = v8;
                        } else {
                            ((float *)t6)[v7 + v1 * *(int *)a0] = v8;
                        }
                        v6 *= t7;
                    }
                    v1++;
                    v3 += 4;
                } else if (!a2) {
                    v5 = 0.0f;
                    v6 = 1;
                    for (int v9 = 0; v9 < *(int *)a0; v9++) {
                        float t9 = v5 + (t2 + t4 * fabsf((float)(*(int **)((char *)a0 + 0x20))[v4 / v6 % t7]));
                        float v10;
                        if (*(int *)((char *)a0 + 0x1c)) {
                            v10 = t9;
                            v5 = t9;
                        } else {
                            v10 = t9;
                        }
                        if (a2) {
                            ((float *)t6)[v9 + *(int *)a0 * *(int *)((char *)a2 + v3)] = v10;
                        } else {
                            ((float *)t6)[v9 + v1 * *(int *)a0] = v10;
                        }
                        v6 *= t7;
                    }
                    v1++;
                    v3 += 4;
                }
            }
            break;
        }
        case 2: {
            for (int v11 = 0; v11 < *(int *)((char *)a0 + 0x4); v11++) {
                float v12;
                if (a2 && (*(int **)((char *)a0 + 0x8))[v11]) {
                    v12 = 0.0f;
                    for (int v13 = 0; v13 < *(int *)a0; v13++) {
                        float t10 = v12 + (t2 + t4 * fabsf((float)(*(int **)((char *)a0 + 0x20))[v13 + v11 * *(int *)a0]));
                        float v14;
                        if (*(int *)((char *)a0 + 0x1c)) {
                            v14 = t10;
                            v12 = t10;
                        } else {
                            v14 = t10;
                        }
                        if (a2) {
                            ((float *)t6)[v13 + *(int *)a0 * *(int *)((char *)a2 + v2)] = v14;
                        } else {
                            ((float *)t6)[v13 + v1 * *(int *)a0] = v14;
                        }
                    }
                    v1++;
                    v2 += 4;
                } else if (!a2) {
                    v12 = 0.0f;
                    for (int v15 = 0; v15 < *(int *)a0; v15++) {
                        float t11 = v12 + (t2 + t4 * fabsf((float)(*(int **)((char *)a0 + 0x20))[v15 + v11 * *(int *)a0]));
                        float v16;
                        if (*(int *)((char *)a0 + 0x1c)) {
                            v16 = t11;
                            v12 = t11;
                        } else {
                            v16 = t11;
                        }
                        if (a2) {
                            ((float *)t6)[v15 + *(int *)a0 * *(int *)((char *)a2 + v2)] = v16;
                        } else {
                            ((float *)t6)[v15 + v1 * *(int *)a0] = v16;
                        }
                    }
                    v1++;
                    v2 += 4;
                }
            }
            break;
        }
        }
        return (int)t6;
    }
    return 0;
}
#endif

// 0x80698FE0, size 0x74
void vorbis_staticbook_clear(void *a0) {
    if (*(int *)((char *)a0 + 0x20)) {
        FMOD_Memory_freeC(*(int *)((char *)a0 + 0x20), (int)"sharedbook.c", 258);
    }
    if (*(int *)((char *)a0 + 0x8)) {
        FMOD_Memory_freeC(*(int *)((char *)a0 + 0x8), (int)"sharedbook.c", 259);
    }
    memset(a0, 0, 40);
}

// 0x80699060, size 0x40
void vorbis_staticbook_destroy(int a0) {
    vorbis_staticbook_clear((void *)a0);
    FMOD_Memory_freeC(a0, (int)"sharedbook.c", 283);
}

// 0x806990A0, size 0xC8
void vorbis_book_clear(int a0) {
    if (*(int *)((char *)a0 + 0x10)) {
        FMOD_Memory_freeC(*(int *)((char *)a0 + 0x10), (int)"sharedbook.c", 290);
    }
    if (*(int *)((char *)a0 + 0x14)) {
        FMOD_Memory_freeC(*(int *)((char *)a0 + 0x14), (int)"sharedbook.c", 291);
    }
    if (*(int *)((char *)a0 + 0x18)) {
        FMOD_Memory_freeC(*(int *)((char *)a0 + 0x18), (int)"sharedbook.c", 293);
    }
    if (*(int *)((char *)a0 + 0x1c)) {
        FMOD_Memory_freeC(*(int *)((char *)a0 + 0x1c), (int)"sharedbook.c", 294);
    }
    if (*(int *)((char *)a0 + 0x20)) {
        FMOD_Memory_freeC(*(int *)((char *)a0 + 0x20), (int)"sharedbook.c", 295);
    }
    memset((void *)a0, 0, 44);
}

#ifdef NON_MATCHING
// 0x80699170, size 0x84. Compiles, but does not match the original code.
int bitreverse(int a0) {
    int t1 = __rlwimi((a0 & 65280) << 8, a0, 8, 24, 31) | __rlwimi(a0 << 24, a0, 24, 16, 23);
    unsigned int t2 = (((unsigned int)t1 >> 4) & 0xf0f0f0f) | ((t1 << 4) & 0xf0f0f0f0);
    unsigned int t3 = ((t2 >> 2) & 0x33333333) | ((t2 << 2) & 0xcccccccc);
    return ((t3 >> 1) & 0x55555555) | ((t3 << 1) & 0xaaaaaaaa);
}
#endif

// 0x80699200, size 0x30, TODO: sort32a
// 0x80699230, size 0x4B8, TODO: vorbis_book_init_decode
