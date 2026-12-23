// fft.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
float cftf081(void *a0, void *a1);
float cftf082(void *a0, void *a1);
float cftf161(void *a0, void *a1);
float cftf162(void *a0, void *a1);
#ifdef NON_MATCHING
void bitrv208(void *a0);
void bitrv208neg(void *a0);
void bitrv216(void *a0);
void bitrv216neg(void *a0);
void cftb040(void *a0);
float cftb1st(int a0, void *a1, void *a2);
void cftbsub(int a0, int a1, int a2, int a3, int a4);
void cftexp1(int a0, int a1, int a2, int a3);
void cftexp2(int a0, int a1, int a2, int a3);
void cftf040(void *a0);
float cftf1st(int a0, void *a1, void *a2);
void cftfsub(int a0, int a1, int a2, int a3, int a4);
void cftfx41(int a0, int a1, int a2, int a3);
void cftfx42(int a0, int a1, int a2, int a3);
int cftmdl1(int a0, void *a1, void *a2);
float cftmdl2(int a0, void *a1, void *a2);
void cftrec1(int a0, int a1, int a2, int a3);
void cftrec2(int a0, int a1, int a2, int a3);
float cftx020(void *a0);
float dctsub(int a0, void *a1, int a2, void *a3);
void makect(int a0, void *a1, void *a2);
void makewt(int a0, void *a1, void *a2);
void rftbsub(int a0, void *a1, int a2, void *a3);
void rftfsub(int a0, void *a1, int a2, void *a3);
typedef struct xE16 { char b[16]; } xE16;
typedef struct xE2 { char b[2]; } xE2;
typedef struct xE4 { char b[4]; } xE4;
typedef struct xE64 { char b[64]; } xE64;
typedef struct xE8 { char b[8]; } xE8;
typedef struct xS16_f6cd { float x0; float x4; float x8; float xc; } xS16_f6cd;
typedef struct xS64_6c5e { float x0; float x4; float x8; float xc; float x10; float x14; float x18; float x1c; float x20; float x24; float x28; float x2c; float x30; float x34; float x38; float x3c; } xS64_6c5e;
typedef struct xS8_152d { float x0; float x4; } xS8_152d;
void bitrv2(int, void *, void *);
void bitrv2conj(int, void *, void *);
double cos(double);
double sin(double);
#endif

#ifdef NON_MATCHING
// 0x806A8D94, size 0x180. Compiles, but does not match the original code.
void rad_rdft(int a0, int a1, void *a2, void *a3, int a4) {
    int t1 = *(int *)a3;
    int v1;
    if (a0 > t1 << 2) {
        int t2 = a0 >> 2;
        makewt(t2, a3, (void *)a4);
        v1 = t2;
    } else {
        v1 = t1;
    }
    int t3 = *(int *)((char *)a3 + 0x4);
    int v2;
    if (a0 > t3 << 2) {
        int t4 = a0 >> 2;
        makect(t4, a3, (void *)(a4 + (v1 << 2)));
        v2 = t4;
    } else {
        v2 = t3;
    }
    if (a1 >= 0) {
        if (a0 > 4) {
            cftfsub(a0, (int)a2, (int)((char *)a3 + 0x8), v1, a4);
            rftfsub(a0, a2, v2, (void *)(a4 + (v1 << 2)));
        } else {
            if (a0 == 4) {
                cftfsub(a0, (int)a2, (int)((char *)a3 + 0x8), v1, a4);
            }
        }
        float t5 = *(float *)a2 + *(float *)((char *)a2 + 0x4);
        *(float *)((char *)a2 + 0x4) = *(float *)a2 - *(float *)((char *)a2 + 0x4);
        *(float *)a2 = t5;
    } else {
        float t6 = 0.5f * (*(float *)a2 - *(float *)((char *)a2 + 0x4));
        float t7 = *(float *)a2 - t6;
        *(float *)a2 = t7;
        *(float *)((char *)a2 + 0x4) = t6;
        if (a0 > 4) {
            rftbsub(a0, a2, v2, (void *)(a4 + (v1 << 2)));
            cftbsub(a0, (int)a2, (int)((char *)a3 + 0x8), v1, a4);
        } else {
            if (a0 == 4) {
                cftbsub(a0, (int)a2, (int)((char *)a3 + 0x8), v1, a4);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x806A8F14, size 0x5F8. Compiles, but does not match the original code.
void rad_ddct(int a0, int a1, void *a2, void *a3, int a4) {
    int v1 = *(int *)a3;
    if (a0 > v1 << 2) {
        v1 = a0 >> 2;
        makewt(v1, a3, (void *)a4);
    }
    int v2 = *(int *)((char *)a3 + 0x4);
    if (a0 > v2) {
        v2 = a0;
        makect(a0, a3, (void *)(a4 + (v1 << 2)));
    }
    if (a1 < 0) {
        int t1 = a0 - 2;
        float t2 = ((float *)a2)[a0 - 1];
        if (t1 >= 2) {
            int v11;
            if (t1 / 2 > 8) {
                int v3 = 0;
                int v4 = 0;
                int v5 = 0;
                if (t1 >= 2 && t1 >= 0x80000002) {
                    v5 = 1;
                }
                if (v5) {
                    int v6 = 1;
                    int t3 = (a0 - 2) & 0x80000000;
                    if ((unsigned int)t3 == 0x80000000 && t3 != ((a0 - 4) & 0x80000000)) {
                        v6 = 0;
                    }
                    if (v6) {
                        v4 = 1;
                    }
                }
                if (v4) {
                    int v7 = 1;
                    if (!((a0 - 4) & 0x80000000) && (a0 - 2) & 0x80000000) {
                        v7 = 0;
                    }
                    if (v7) {
                        v3 = 1;
                    }
                }
                int v10;
                if (v3 && t1 >= 18) {
                    int v8 = t1;
                    char *v9 = ((char *)&((xE4 *)a2)[t1]);
                    int i;
                    for (i = 0; i < (int)((unsigned int)(t1 - 2) >> 4); i++) {
                        *(float *)((char *)v9 + 0x4) = *(float *)v9 - *(float *)((char *)v9 - 0x4);
                        *(float *)v9 += *(float *)((char *)v9 - 0x4);
                        *(float *)((char *)v9 - 0x4) = *(float *)((char *)v9 - 0x8) - *(float *)((char *)v9 - 0xc);
                        *(float *)((char *)v9 - 0x8) += *(float *)((char *)v9 - 0xc);
                        *(float *)((char *)v9 - 0xc) = *(float *)((char *)v9 - 0x10) - *(float *)((char *)v9 - 0x14);
                        *(float *)((char *)v9 - 0x10) += *(float *)((char *)v9 - 0x14);
                        *(float *)((char *)v9 - 0x14) = *(float *)((char *)v9 - 0x18) - *(float *)((char *)v9 - 0x1c);
                        *(float *)((char *)v9 - 0x18) += *(float *)((char *)v9 - 0x1c);
                        *(float *)((char *)v9 - 0x1c) = *(float *)((char *)v9 - 0x20) - *(float *)((char *)v9 - 0x24);
                        *(float *)((char *)v9 - 0x20) += *(float *)((char *)v9 - 0x24);
                        *(float *)((char *)v9 - 0x24) = *(float *)((char *)v9 - 0x28) - *(float *)((char *)v9 - 0x2c);
                        *(float *)((char *)v9 - 0x28) += *(float *)((char *)v9 - 0x2c);
                        *(float *)((char *)v9 - 0x2c) = *(float *)((char *)v9 - 0x30) - *(float *)((char *)v9 - 0x34);
                        *(float *)((char *)v9 - 0x30) += *(float *)((char *)v9 - 0x34);
                        *(float *)((char *)v9 - 0x34) = *(float *)((char *)v9 - 0x38) - *(float *)((char *)v9 - 0x3c);
                        *(float *)((char *)v9 - 0x38) += *(float *)((char *)v9 - 0x3c);
                        v8 -= 16;
                        v9 += -64;
                    }
                    v10 = v8;
                } else {
                    v10 = t1;
                }
                v11 = v10;
            } else {
                v11 = t1;
            }
            char *v12 = ((char *)&((xE4 *)a2)[v11]);
            int i1;
            for (i1 = 0; i1 < (int)((unsigned int)v11 >> 1); i1++) {
                *(float *)((char *)v12 + 0x4) = *(float *)v12 - *(float *)((char *)v12 - 0x4);
                *(float *)v12 += *(float *)((char *)v12 - 0x4);
                v12 += -8;
            }
        }
        *(float *)((char *)a2 + 0x4) = *(float *)a2 - t2;
        *(float *)a2 += t2;
        if (a0 > 4) {
            rftbsub(a0, a2, v2, (void *)(a4 + (v1 << 2)));
            cftbsub(a0, (int)a2, (int)((char *)a3 + 0x8), v1, a4);
        } else if (a0 == 4) {
            cftbsub(a0, (int)a2, (int)((char *)a3 + 0x8), v1, a4);
        }
    }
    int t4 = a4 + (v1 << 2);
    dctsub(a0, a2, v2, (void *)t4);
    if (a1 >= 0) {
        if (a0 > 4) {
            cftfsub(a0, (int)a2, (int)((char *)a3 + 0x8), v1, a4);
            rftfsub(a0, a2, v2, (void *)t4);
        } else if (a0 == 4) {
            cftfsub(a0, (int)a2, (int)((char *)a3 + 0x8), v1, a4);
        }
        float t5 = *(float *)a2;
        float t6 = t5 - *(float *)((char *)a2 + 0x4);
        *(float *)a2 += *(float *)((char *)a2 + 0x4);
        if (a0 > 2) {
            int t7 = a0 - 16;
            int v18;
            if ((a0 - 1) / 2 > 8) {
                int v13 = 0;
                int v14 = 0;
                int v15 = 0;
                if (a0 >= 2 && a0 <= 0x7ffffffd) {
                    v15 = 1;
                }
                if (v15) {
                    int t8 = a0 & 0x80000000;
                    int v16 = 1;
                    if ((unsigned int)t8 == 0x80000000 && t8 != ((a0 - 2) & 0x80000000)) {
                        v16 = 0;
                    }
                    if (v16) {
                        v14 = 1;
                    }
                }
                if (v14) {
                    int v17 = 1;
                    if (!((a0 - 2) & 0x80000000) && (a0 - 1) & 0x80000000) {
                        v17 = 0;
                    }
                    if (v17) {
                        v13 = 1;
                    }
                }
                if (v13 && t7 > 2) {
                    int i2;
                    for (i2 = 0; i2 < (int)((unsigned int)(t7 + 13) >> 4); i2++) {
                        *(float *)((char *)&((xE64 *)((char *)a2 + 0x8))[i2] - 0x4) = ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x0 - ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x4;
                        ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x0 = ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x0 + ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x4;
                        ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x4 = ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x8 - ((xS64_6c5e *)((char *)a2 + 0x8))[i2].xc;
                        ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x8 = ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x8 + ((xS64_6c5e *)((char *)a2 + 0x8))[i2].xc;
                        ((xS64_6c5e *)((char *)a2 + 0x8))[i2].xc = ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x10 - ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x14;
                        ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x10 = ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x10 + ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x14;
                        ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x14 = ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x18 - ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x1c;
                        ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x18 = ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x18 + ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x1c;
                        ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x1c = ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x20 - ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x24;
                        ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x20 = ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x20 + ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x24;
                        ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x24 = ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x28 - ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x2c;
                        ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x28 = ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x28 + ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x2c;
                        ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x2c = ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x30 - ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x34;
                        ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x30 = ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x30 + ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x34;
                        ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x34 = ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x38 - ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x3c;
                        ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x38 = ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x38 + ((xS64_6c5e *)((char *)a2 + 0x8))[i2].x3c;
                    }
                }
            } else {
                v18 = 2;
            }
            int i3;
            for (i3 = 0; i3 < (int)((unsigned int)(a0 + 1 - v18) >> 1); i3++) {
                *(float *)((char *)&((xE8 *)((char *)&((xE4 *)a2)[v18]))[i3] - 0x4) = ((xS8_152d *)((char *)&((xE4 *)a2)[v18]))[i3].x0 - ((xS8_152d *)((char *)&((xE4 *)a2)[v18]))[i3].x4;
                ((xS8_152d *)((char *)&((xE4 *)a2)[v18]))[i3].x0 = ((xS8_152d *)((char *)&((xE4 *)a2)[v18]))[i3].x0 + ((xS8_152d *)((char *)&((xE4 *)a2)[v18]))[i3].x4;
            }
        }
        ((float *)a2)[a0 - 1] = t6;
    }
}
#endif

#ifdef NON_MATCHING
// 0x806A950C, size 0x338. Compiles, but does not match the original code.
void makewt(int a0, void *a1, void *a2) {
    *(int *)a1 = a0;
    *(int *)((char *)a1 + 0x4) = 1;
    if (a0 > 2) {
        int t1 = a0 >> 1;
        float t2 = 0.7853982f / (float)t1;
        float t3 = (float)cos(t2 * (float)t1);
        *(float *)a2 = 1.0f;
        *(float *)((char *)a2 + 0x4) = t3;
        if (t1 >= 4) {
            *(float *)((char *)a2 + 0x8) = 0.5f / (float)cos(2.0f * t2);
            *(float *)((char *)a2 + 0xc) = 0.5f / (float)cos(6.0f * t2);
        }
        void *v2 = (void *)((char *)a2 + 0x10);
        for (int v1 = 4; v1 < t1; v1 += 4) {
            *(float *)v2 = (float)cos(t2 * (float)v1);
            *(float *)((char *)v2 + 0x4) = (float)sin(t2 * (float)v1);
            *(float *)((char *)v2 + 0x8) = (float)cos(3.0f * t2 * (float)v1);
            *(float *)((char *)v2 + 0xc) = (float)sin(3.0f * t2 * (float)v1);
            v2 = (void *)((char *)v2 + 0x10);
        }
        int v3 = 0;
        int v4 = t1;
        int v5 = v3;
        while (v4 > 2) {
            int t4 = v5 + v4;
            int t5 = v4 >> 1;
            ((float *)a2)[t4] = 1.0f;
            *(float *)((char *)&((xE4 *)a2)[t4] + 0x4) = t3;
            if (t5 >= 4) {
                *(float *)((char *)&((xE4 *)a2)[t4] + 0x8) = 0.5f / *(float *)((char *)&((xE4 *)a2)[v5] + 0x10);
                *(float *)((char *)&((xE4 *)a2)[t4] + 0xc) = 0.5f / *(float *)((char *)&((xE4 *)a2)[v5] + 0x18);
            }
            unsigned int t6 = (unsigned int)(t5 - 1) >> 2;
            if (t5 > 4) {
                if (t6 >> 2) {
                    int v6 = 32;
                    int i;
                    for (i = 0; i < (int)(t6 >> 2); i++) {
                        ((xS64_6c5e *)((char *)&((xE4 *)((char *)a2 + 0x10))[t4]))[i].x0 = *(float *)((char *)&((xE4 *)a2)[v5] + v6);
                        ((xS64_6c5e *)((char *)&((xE4 *)((char *)a2 + 0x10))[t4]))[i].x4 = *(float *)((char *)((int)((char *)&((xE4 *)a2)[v5]) + v6) + 0x4);
                        ((xS64_6c5e *)((char *)&((xE4 *)((char *)a2 + 0x10))[t4]))[i].x8 = *(float *)((char *)((int)((char *)&((xE4 *)a2)[v5]) + v6) + 0x8);
                        ((xS64_6c5e *)((char *)&((xE4 *)((char *)a2 + 0x10))[t4]))[i].xc = *(float *)((char *)((int)((char *)&((xE4 *)a2)[v5]) + v6) + 0xc);
                        ((xS64_6c5e *)((char *)&((xE4 *)((char *)a2 + 0x10))[t4]))[i].x10 = *(float *)((char *)&((xE4 *)a2)[v5] + (v6 + 32));
                        ((xS64_6c5e *)((char *)&((xE4 *)((char *)a2 + 0x10))[t4]))[i].x14 = *(float *)((char *)((int)((char *)&((xE4 *)a2)[v5]) + (v6 + 32)) + 0x4);
                        ((xS64_6c5e *)((char *)&((xE4 *)((char *)a2 + 0x10))[t4]))[i].x18 = *(float *)((char *)((int)((char *)&((xE4 *)a2)[v5]) + (v6 + 32)) + 0x8);
                        ((xS64_6c5e *)((char *)&((xE4 *)((char *)a2 + 0x10))[t4]))[i].x1c = *(float *)((char *)((int)((char *)&((xE4 *)a2)[v5]) + (v6 + 32)) + 0xc);
                        ((xS64_6c5e *)((char *)&((xE4 *)((char *)a2 + 0x10))[t4]))[i].x20 = *(float *)((char *)&((xE4 *)a2)[v5] + (v6 + 32 + 32));
                        ((xS64_6c5e *)((char *)&((xE4 *)((char *)a2 + 0x10))[t4]))[i].x24 = *(float *)((char *)((int)((char *)&((xE4 *)a2)[v5]) + (v6 + 32 + 32)) + 0x4);
                        ((xS64_6c5e *)((char *)&((xE4 *)((char *)a2 + 0x10))[t4]))[i].x28 = *(float *)((char *)((int)((char *)&((xE4 *)a2)[v5]) + (v6 + 32 + 32)) + 0x8);
                        ((xS64_6c5e *)((char *)&((xE4 *)((char *)a2 + 0x10))[t4]))[i].x2c = *(float *)((char *)((int)((char *)&((xE4 *)a2)[v5]) + (v6 + 32 + 32)) + 0xc);
                        ((xS64_6c5e *)((char *)&((xE4 *)((char *)a2 + 0x10))[t4]))[i].x30 = *(float *)((char *)&((xE4 *)a2)[v5] + (v6 + 32 + 32 + 32));
                        ((xS64_6c5e *)((char *)&((xE4 *)((char *)a2 + 0x10))[t4]))[i].x34 = *(float *)((char *)((int)((char *)&((xE4 *)a2)[v5]) + (v6 + 32 + 32 + 32)) + 0x4);
                        ((xS64_6c5e *)((char *)&((xE4 *)((char *)a2 + 0x10))[t4]))[i].x38 = *(float *)((char *)((int)((char *)&((xE4 *)a2)[v5]) + (v6 + 32 + 32 + 32)) + 0x8);
                        ((xS64_6c5e *)((char *)&((xE4 *)((char *)a2 + 0x10))[t4]))[i].x3c = *(float *)((char *)((int)((char *)&((xE4 *)a2)[v5]) + (v6 + 32 + 32 + 32)) + 0xc);
                        v6 = v6 + 32 + 32 + 32 + 32;
                    }
                    unsigned int t7 = t6 & 3;
                    if (t7) {
                        int v7 = v6;
                        int v8;
                        int i1;
                        for (i1 = 0; i1 < (int)t7; i1++) {
                            *(float *)v8 = *(float *)((char *)&((xE4 *)a2)[v5] + v7);
                            *(float *)((char *)v8 + 0x4) = *(float *)((char *)((int)((char *)&((xE4 *)a2)[v5]) + v7) + 0x4);
                            *(float *)((char *)v8 + 0x8) = *(float *)((char *)((int)((char *)&((xE4 *)a2)[v5]) + v7) + 0x8);
                            *(float *)((char *)v8 + 0xc) = *(float *)((char *)((int)((char *)&((xE4 *)a2)[v5]) + v7) + 0xc);
                            v7 += 32;
                            v8 += 16;
                        }
                    }
                } else {
                    int i2;
                    for (i2 = 0; i2 < (int)t6; i2++) {
                        ((xS16_f6cd *)((char *)&((xE4 *)((char *)a2 + 0x10))[t4]))[i2].x0 = *(float *)((char *)&((xE4 *)a2)[v5] + (i2 * 32 + 32));
                        ((xS16_f6cd *)((char *)&((xE4 *)((char *)a2 + 0x10))[t4]))[i2].x4 = *(float *)((char *)((int)((char *)&((xE4 *)a2)[v5]) + (i2 * 32 + 32)) + 0x4);
                        ((xS16_f6cd *)((char *)&((xE4 *)((char *)a2 + 0x10))[t4]))[i2].x8 = *(float *)((char *)((int)((char *)&((xE4 *)a2)[v5]) + (i2 * 32 + 32)) + 0x8);
                        ((xS16_f6cd *)((char *)&((xE4 *)((char *)a2 + 0x10))[t4]))[i2].xc = *(float *)((char *)((int)((char *)&((xE4 *)a2)[v5]) + (i2 * 32 + 32)) + 0xc);
                    }
                }
            }
            v3 = t4;
            v4 = t5;
            v5 = v3;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x806A9844, size 0x138. Compiles, but does not match the original code.
void makect(int a0, void *a1, void *a2) {
    *(int *)((char *)a1 + 0x4) = a0;
    if (a0 > 1) {
        int t1 = a0 >> 1;
        float t2 = 0.7853982f / (float)t1;
        float t3 = t2 * (float)t1;
        float t4 = (float)cos(t3);
        float t5 = 0.5f * t4;
        *(float *)a2 = t4;
        *(float *)((char *)a2 + t1 * 4) = t5;
        int v1 = 1;
        void *v2 = ((char *)a2 + 0x4);
        while (v1 < t1) {
            float t6 = t2 * (float)v1;
            *(float *)v2 = 0.5f * (float)cos(t6);
            float t7 = t2 * (float)v1;
            *(float *)((char *)a2 + (a0 - v1) * 4) = 0.5f * (float)sin(t7);
            v1++;
            v2 = ((char *)v2 + 0x4);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x806A997C, size 0x170. Compiles, but does not match the original code.
void cftfsub(int a0, int a1, int a2, int a3, int a4) {
    if (a0 > 32) {
        int t1 = a0 >> 2;
        cftf1st(a0, (void *)a1, (void *)(a4 + ((a3 - t1) << 2)));
        if (a0 > 512) {
            cftrec1(t1, a1, a3, a4);
            cftrec2(t1, a1 + (t1 << 2), a3, a4);
            cftrec1(t1, a1 + (t1 << 3), a3, a4);
            cftrec1(t1, a1 + (((t1 << 2) - t1) << 2), a3, a4);
        } else {
            if (t1 > 32) {
                cftexp1(a0, a1, a3, a4);
            } else {
                cftfx41(a0, a1, a3, a4);
            }
        }
        bitrv2(a0, (void *)a2, (void *)a1);
    } else {
        if (a0 > 8) {
            if (a0 == 32) {
                cftf161((void *)a1, (void *)(a4 + ((a3 - 8) << 2)));
                bitrv216((void *)a1);
            } else {
                cftf081((void *)a1, (void *)a4);
                bitrv208((void *)a1);
            }
        } else {
            if (a0 == 8) {
                cftf040((void *)a1);
            } else {
                if (a0 == 4) {
                    cftx020((void *)a1);
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x806A9AEC, size 0x170. Compiles, but does not match the original code.
void cftbsub(int a0, int a1, int a2, int a3, int a4) {
    if (a0 > 32) {
        int t1 = a0 >> 2;
        cftb1st(a0, (void *)a1, (void *)(a4 + ((a3 - t1) << 2)));
        if (a0 > 512) {
            cftrec1(t1, a1, a3, a4);
            cftrec2(t1, a1 + (t1 << 2), a3, a4);
            cftrec1(t1, a1 + (t1 << 3), a3, a4);
            cftrec1(t1, a1 + (((t1 << 2) - t1) << 2), a3, a4);
        } else {
            if (t1 > 32) {
                cftexp1(a0, a1, a3, a4);
            } else {
                cftfx41(a0, a1, a3, a4);
            }
        }
        bitrv2conj(a0, (void *)a2, (void *)a1);
    } else {
        if (a0 > 8) {
            if (a0 == 32) {
                cftf161((void *)a1, (void *)(a4 + ((a3 - 8) << 2)));
                bitrv216neg((void *)a1);
            } else {
                cftf081((void *)a1, (void *)a4);
                bitrv208neg((void *)a1);
            }
        } else {
            if (a0 == 8) {
                cftb040((void *)a1);
            } else {
                if (a0 == 4) {
                    cftx020((void *)a1);
                }
            }
        }
    }
}
#endif

// 0x806A9C5C, size 0x47C, TODO: bitrv2
// 0x806AA0D8, size 0x448, TODO: bitrv2conj
#ifdef NON_MATCHING
// 0x806AA520, size 0x16C. Compiles, but does not match the original code.
void bitrv216(void *a0) {
    float t1 = *(float *)((char *)a0 + 0x8);
    float t2 = *(float *)((char *)a0 + 0xc);
    float t3 = *(float *)((char *)a0 + 0x44);
    float t4 = *(float *)((char *)a0 + 0x10);
    float t5 = *(float *)((char *)a0 + 0x20);
    float t6 = *(float *)((char *)a0 + 0x14);
    float t7 = *(float *)((char *)a0 + 0x24);
    float t8 = *(float *)((char *)a0 + 0x18);
    float t9 = *(float *)((char *)a0 + 0x60);
    float t10 = *(float *)((char *)a0 + 0x1c);
    float t11 = *(float *)((char *)a0 + 0x64);
    float t12 = *(float *)((char *)a0 + 0x28);
    float t13 = *(float *)((char *)a0 + 0x50);
    float t14 = *(float *)((char *)a0 + 0x2c);
    float t15 = *(float *)((char *)a0 + 0x54);
    float t16 = *(float *)((char *)a0 + 0x38);
    float t17 = *(float *)((char *)a0 + 0x70);
    float t18 = *(float *)((char *)a0 + 0x3c);
    float t19 = *(float *)((char *)a0 + 0x74);
    float t20 = *(float *)((char *)a0 + 0x58);
    float t21 = *(float *)((char *)a0 + 0x68);
    float t22 = *(float *)((char *)a0 + 0x5c);
    float t23 = *(float *)((char *)a0 + 0x6c);
    *(float *)((char *)a0 + 0x8) = *(float *)((char *)a0 + 0x40);
    *(float *)((char *)a0 + 0xc) = t3;
    *(float *)((char *)a0 + 0x10) = t5;
    *(float *)((char *)a0 + 0x14) = t7;
    *(float *)((char *)a0 + 0x18) = t9;
    *(float *)((char *)a0 + 0x1c) = t11;
    *(float *)((char *)a0 + 0x20) = t4;
    *(float *)((char *)a0 + 0x24) = t6;
    *(float *)((char *)a0 + 0x28) = t13;
    *(float *)((char *)a0 + 0x2c) = t15;
    *(float *)((char *)a0 + 0x38) = t17;
    *(float *)((char *)a0 + 0x3c) = t19;
    *(float *)((char *)a0 + 0x40) = t1;
    *(float *)((char *)a0 + 0x44) = t2;
    *(float *)((char *)a0 + 0x50) = t12;
    *(float *)((char *)a0 + 0x54) = t14;
    *(float *)((char *)a0 + 0x58) = t21;
    *(float *)((char *)a0 + 0x5c) = t23;
    *(float *)((char *)a0 + 0x60) = t8;
    *(float *)((char *)a0 + 0x64) = t10;
    *(float *)((char *)a0 + 0x68) = t20;
    *(float *)((char *)a0 + 0x6c) = t22;
    *(float *)((char *)a0 + 0x70) = t16;
    *(float *)((char *)a0 + 0x74) = t18;
}
#endif

#ifdef NON_MATCHING
// 0x806AA68C, size 0x1FC. Compiles, but does not match the original code.
void bitrv216neg(void *a0) {
    float t1 = *(float *)((char *)a0 + 0x8);
    float t2 = *(float *)((char *)a0 + 0x40);
    float t3 = *(float *)((char *)a0 + 0xc);
    float t4 = *(float *)((char *)a0 + 0x44);
    float t5 = *(float *)((char *)a0 + 0x7c);
    float t6 = *(float *)((char *)a0 + 0x10);
    float t7 = *(float *)((char *)a0 + 0x38);
    float t8 = *(float *)((char *)a0 + 0x48);
    float t9 = *(float *)((char *)a0 + 0x60);
    float t10 = *(float *)((char *)a0 + 0x68);
    float t11 = *(float *)((char *)a0 + 0x28);
    float t12 = *(float *)((char *)a0 + 0x30);
    float t13 = *(float *)((char *)a0 + 0x50);
    float t14 = *(float *)((char *)a0 + 0x58);
    float t15 = *(float *)((char *)a0 + 0x18);
    float t16 = *(float *)((char *)a0 + 0x20);
    float t17 = *(float *)((char *)a0 + 0x70);
    float t18 = *(float *)((char *)a0 + 0x14);
    float t19 = *(float *)((char *)a0 + 0x3c);
    float t20 = *(float *)((char *)a0 + 0x4c);
    float t21 = *(float *)((char *)a0 + 0x64);
    float t22 = *(float *)((char *)a0 + 0x6c);
    float t23 = *(float *)((char *)a0 + 0x2c);
    float t24 = *(float *)((char *)a0 + 0x34);
    float t25 = *(float *)((char *)a0 + 0x54);
    float t26 = *(float *)((char *)a0 + 0x5c);
    float t27 = *(float *)((char *)a0 + 0x1c);
    float t28 = *(float *)((char *)a0 + 0x24);
    float t29 = *(float *)((char *)a0 + 0x74);
    *(float *)((char *)a0 + 0x8) = *(float *)((char *)a0 + 0x78);
    *(float *)((char *)a0 + 0xc) = t5;
    *(float *)((char *)a0 + 0x10) = t7;
    *(float *)((char *)a0 + 0x14) = t19;
    *(float *)((char *)a0 + 0x18) = t14;
    *(float *)((char *)a0 + 0x1c) = t26;
    *(float *)((char *)a0 + 0x20) = t15;
    *(float *)((char *)a0 + 0x24) = t27;
    *(float *)((char *)a0 + 0x28) = t10;
    *(float *)((char *)a0 + 0x2c) = t22;
    *(float *)((char *)a0 + 0x30) = t11;
    *(float *)((char *)a0 + 0x34) = t23;
    *(float *)((char *)a0 + 0x38) = t8;
    *(float *)((char *)a0 + 0x3c) = t20;
    *(float *)((char *)a0 + 0x40) = t1;
    *(float *)((char *)a0 + 0x44) = t3;
    *(float *)((char *)a0 + 0x48) = t17;
    *(float *)((char *)a0 + 0x4c) = t29;
    *(float *)((char *)a0 + 0x50) = t12;
    *(float *)((char *)a0 + 0x54) = t24;
    *(float *)((char *)a0 + 0x58) = t13;
    *(float *)((char *)a0 + 0x5c) = t25;
    *(float *)((char *)a0 + 0x60) = t6;
    *(float *)((char *)a0 + 0x64) = t18;
    *(float *)((char *)a0 + 0x68) = t9;
    *(float *)((char *)a0 + 0x6c) = t21;
    *(float *)((char *)a0 + 0x70) = t16;
    *(float *)((char *)a0 + 0x74) = t28;
    *(float *)((char *)a0 + 0x78) = t2;
    *(float *)((char *)a0 + 0x7c) = t4;
}
#endif

#ifdef NON_MATCHING
// 0x806AA888, size 0x44. Compiles, but does not match the original code.
void bitrv208(void *a0) {
    float t1 = *(float *)((char *)a0 + 0x8);
    float t2 = *(float *)((char *)a0 + 0xc);
    float t3 = *(float *)((char *)a0 + 0x24);
    float t4 = *(float *)((char *)a0 + 0x18);
    float t5 = *(float *)((char *)a0 + 0x30);
    float t6 = *(float *)((char *)a0 + 0x1c);
    float t7 = *(float *)((char *)a0 + 0x34);
    *(float *)((char *)a0 + 0x8) = *(float *)((char *)a0 + 0x20);
    *(float *)((char *)a0 + 0xc) = t3;
    *(float *)((char *)a0 + 0x18) = t5;
    *(float *)((char *)a0 + 0x1c) = t7;
    *(float *)((char *)a0 + 0x20) = t1;
    *(float *)((char *)a0 + 0x24) = t2;
    *(float *)((char *)a0 + 0x30) = t4;
    *(float *)((char *)a0 + 0x34) = t6;
}
#endif

#ifdef NON_MATCHING
// 0x806AA8CC, size 0x74. Compiles, but does not match the original code.
void bitrv208neg(void *a0) {
    float t1 = *(float *)((char *)a0 + 0x8);
    float t2 = *(float *)((char *)a0 + 0x20);
    float t3 = *(float *)((char *)a0 + 0xc);
    float t4 = *(float *)((char *)a0 + 0x24);
    float t5 = *(float *)((char *)a0 + 0x3c);
    float t6 = *(float *)((char *)a0 + 0x10);
    float t7 = *(float *)((char *)a0 + 0x18);
    float t8 = *(float *)((char *)a0 + 0x28);
    float t9 = *(float *)((char *)a0 + 0x30);
    float t10 = *(float *)((char *)a0 + 0x14);
    float t11 = *(float *)((char *)a0 + 0x1c);
    float t12 = *(float *)((char *)a0 + 0x2c);
    float t13 = *(float *)((char *)a0 + 0x34);
    *(float *)((char *)a0 + 0x8) = *(float *)((char *)a0 + 0x38);
    *(float *)((char *)a0 + 0xc) = t5;
    *(float *)((char *)a0 + 0x10) = t7;
    *(float *)((char *)a0 + 0x14) = t11;
    *(float *)((char *)a0 + 0x18) = t8;
    *(float *)((char *)a0 + 0x1c) = t12;
    *(float *)((char *)a0 + 0x20) = t1;
    *(float *)((char *)a0 + 0x24) = t3;
    *(float *)((char *)a0 + 0x28) = t9;
    *(float *)((char *)a0 + 0x2c) = t13;
    *(float *)((char *)a0 + 0x30) = t6;
    *(float *)((char *)a0 + 0x34) = t10;
    *(float *)((char *)a0 + 0x38) = t2;
    *(float *)((char *)a0 + 0x3c) = t4;
}
#endif

#ifdef NON_MATCHING
// 0x806AA940, size 0x8B0. Compiles, but does not match the original code.
float cftf1st(int a0, void *a1, void *a2) {
    *(float *)a1 = *(float *)a1 + *(float *)((char *)a1 + (a0 & 0x7ffffff8) * 2) + (*(float *)((char *)a1 + (a0 & 0xfffffff8)) + *(float *)((char *)a1 + (((a0 >> 3) << 2) + ((a0 >> 3) << 1)) * 4));
    *(float *)((char *)a1 + 0x4) = *(float *)((char *)a1 + 0x4) + *(float *)((char *)a1 + (((a0 >> 3) << 2) + 1) * 4) + (*(float *)((char *)a1 + (((a0 >> 3) << 1) + 1) * 4) + *(float *)((char *)a1 + (((a0 >> 3) << 2) + ((a0 >> 3) << 1) + 1) * 4));
    *(float *)((char *)a1 + (a0 & 0xfffffff8)) = *(float *)a1 + *(float *)((char *)a1 + (a0 & 0x7ffffff8) * 2) - (*(float *)((char *)a1 + (a0 & 0xfffffff8)) + *(float *)((char *)a1 + (((a0 >> 3) << 2) + ((a0 >> 3) << 1)) * 4));
    *(float *)((char *)a1 + (((a0 >> 3) << 1) + 1) * 4) = *(float *)((char *)a1 + 0x4) + *(float *)((char *)a1 + (((a0 >> 3) << 2) + 1) * 4) - (*(float *)((char *)a1 + (((a0 >> 3) << 1) + 1) * 4) + *(float *)((char *)a1 + (((a0 >> 3) << 2) + ((a0 >> 3) << 1) + 1) * 4));
    *(float *)((char *)a1 + (a0 & 0x7ffffff8) * 2) = *(float *)a1 - *(float *)((char *)a1 + (a0 & 0x7ffffff8) * 2) - (*(float *)((char *)a1 + (((a0 >> 3) << 1) + 1) * 4) - *(float *)((char *)a1 + (((a0 >> 3) << 2) + ((a0 >> 3) << 1) + 1) * 4));
    *(float *)((char *)a1 + (((a0 >> 3) << 2) + 1) * 4) = *(float *)((char *)a1 + 0x4) - *(float *)((char *)a1 + (((a0 >> 3) << 2) + 1) * 4) + (*(float *)((char *)a1 + (a0 & 0xfffffff8)) - *(float *)((char *)a1 + (((a0 >> 3) << 2) + ((a0 >> 3) << 1)) * 4));
    *(float *)((char *)a1 + (((a0 >> 3) << 2) + ((a0 >> 3) << 1)) * 4) = *(float *)a1 - *(float *)((char *)a1 + (a0 & 0x7ffffff8) * 2) + (*(float *)((char *)a1 + (((a0 >> 3) << 1) + 1) * 4) - *(float *)((char *)a1 + (((a0 >> 3) << 2) + ((a0 >> 3) << 1) + 1) * 4));
    *(float *)((char *)a1 + (((a0 >> 3) << 2) + ((a0 >> 3) << 1) + 1) * 4) = *(float *)((char *)a1 + 0x4) - *(float *)((char *)a1 + (((a0 >> 3) << 2) + 1) * 4) - (*(float *)((char *)a1 + (a0 & 0xfffffff8)) - *(float *)((char *)a1 + (((a0 >> 3) << 2) + ((a0 >> 3) << 1)) * 4));
    float v1 = 0.0f;
    int i;
    for (i = 0; i < (int)((unsigned int)((a0 >> 3) - 2 + 1) >> 2); i++) {
        *(float *)((char *)((char *)a1 + 0x8) + i * 16) = *(float *)((char *)((char *)a1 + 0x8) + i * 16) + *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4) + (*(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4) + *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4));
        *(float *)((char *)((char *)a1 + 0x8) + i * 16 + 0x4) = *(float *)((char *)((char *)a1 + 0x8) + i * 16 + 0x4) + *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4) + (*(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4 + 0x4) + *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4));
        *(float *)((char *)((char *)a1 + 0x8) + i * 16 + 0x8) = *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4 + 0x4) + *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4);
        *(float *)((char *)((char *)a1 + 0x8) + i * 16 + 0xc) = *(float *)((char *)((char *)a1 + 0x8) + i * 16 + 0xc) + *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0xc) + (*(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4 + 0xc) + *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0xc));
        *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4) = *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4 + 0x4) + *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4);
        *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4 + 0x4) = *(float *)((char *)((char *)a1 + 0x8) + i * 16 + 0x4) + *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4) - (*(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4 + 0x4) + *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4));
        *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4 + 0x8) = *(float *)((char *)((char *)a1 + 0x8) + i * 16 + 0x8) + *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x8) - (*(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4 + 0x8) + *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x8));
        *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4 + 0xc) = *(float *)((char *)((char *)a1 + 0x8) + i * 16 + 0xc) + *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0xc) - (*(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4 + 0xc) + *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0xc));
        *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4) = *(float *)((char *)a2 + 0x8) * (1.0f + *(float *)((char *)a2 + i * 16 + 0x10)) * (*(float *)((char *)((char *)a1 + 0x8) + i * 16) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4) - (*(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4 + 0x4) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4))) - *(float *)((char *)a2 + 0x8) * (0.0f + *(float *)((char *)a2 + i * 16 + 0x14)) * (*(float *)((char *)((char *)a1 + 0x8) + i * 16 + 0x4) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4) + (*(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4)));
        *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4) = *(float *)((char *)a2 + 0x8) * (1.0f + *(float *)((char *)a2 + i * 16 + 0x10)) * (*(float *)((char *)((char *)a1 + 0x8) + i * 16 + 0x4) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4) + (*(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4))) + *(float *)((char *)a2 + 0x8) * (0.0f + *(float *)((char *)a2 + i * 16 + 0x14)) * (*(float *)((char *)((char *)a1 + 0x8) + i * 16) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4) - (*(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4 + 0x4) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4)));
        *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x8) = *(float *)((char *)a2 + i * 16 + 0x10) * (*(float *)((char *)((char *)a1 + 0x8) + i * 16 + 0x8) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x8) - (*(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4 + 0xc) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0xc))) - *(float *)((char *)a2 + i * 16 + 0x14) * (*(float *)((char *)((char *)a1 + 0x8) + i * 16 + 0xc) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0xc) + (*(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4 + 0x8) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x8)));
        *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0xc) = *(float *)((char *)a2 + i * 16 + 0x10) * (*(float *)((char *)((char *)a1 + 0x8) + i * 16 + 0xc) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0xc) + (*(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4 + 0x8) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x8))) + *(float *)((char *)a2 + i * 16 + 0x14) * (*(float *)((char *)((char *)a1 + 0x8) + i * 16 + 0x8) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x8) - (*(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4 + 0xc) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0xc)));
        *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4) = *(float *)((char *)a2 + 0xc) * (1.0f + *(float *)((char *)a2 + i * 16 + 0x18)) * (*(float *)((char *)((char *)a1 + 0x8) + i * 16) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4) + (*(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4 + 0x4) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4))) + *(float *)((char *)a2 + 0xc) * (v1 - *(float *)((char *)a2 + i * 16 + 0x1c)) * (*(float *)((char *)((char *)a1 + 0x8) + i * 16 + 0x4) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4) - (*(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4)));
        *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4) = *(float *)((char *)a2 + 0xc) * (1.0f + *(float *)((char *)a2 + i * 16 + 0x18)) * (*(float *)((char *)((char *)a1 + 0x8) + i * 16 + 0x4) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4) - (*(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4))) - *(float *)((char *)a2 + 0xc) * (v1 - *(float *)((char *)a2 + i * 16 + 0x1c)) * (*(float *)((char *)((char *)a1 + 0x8) + i * 16) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4) + (*(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4 + 0x4) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4)));
        *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x8) = *(float *)((char *)a2 + i * 16 + 0x18) * (*(float *)((char *)((char *)a1 + 0x8) + i * 16 + 0x8) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x8) + (*(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4 + 0xc) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0xc))) + -(*(float *)((char *)a2 + i * 16 + 0x1c)) * (*(float *)((char *)((char *)a1 + 0x8) + i * 16 + 0xc) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0xc) - (*(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4 + 0x8) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x8)));
        *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0xc) = *(float *)((char *)a2 + i * 16 + 0x18) * (*(float *)((char *)((char *)a1 + 0x8) + i * 16 + 0xc) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0xc) - (*(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4 + 0x8) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x8))) - -(*(float *)((char *)a2 + i * 16 + 0x1c)) * (*(float *)((char *)((char *)a1 + 0x8) + i * 16 + 0x8) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x8) + (*(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1)) * 4 + 0xc) - *(float *)((char *)a1 + (i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0xc)));
        *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4) = *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4) + *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4) + (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4) + *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4));
        *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4 + 0x4) = *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4 + 0x4) + *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4) + (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4 + 0x4) + *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4));
        *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4 - 0x8) = *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4 - 0x8) + *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x8) + (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4 - 0x8) + *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x8));
        *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4 - 0x4) = *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4 - 0x4) + *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x4) + (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4 - 0x4) + *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x4));
        *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4) = *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4) + *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4) - (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4) + *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4));
        *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4 + 0x4) = *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4 + 0x4) + *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4) - (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4 + 0x4) + *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4));
        *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4 - 0x8) = *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4 - 0x8) + *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x8) - (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4 - 0x8) + *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x8));
        *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4 - 0x4) = *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4 - 0x4) + *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x4) - (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4 - 0x4) + *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x4));
        *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4) = *(float *)((char *)a2 + 0x8) * (0.0f + *(float *)((char *)a2 + i * 16 + 0x14)) * (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4) - (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4 + 0x4) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4))) - *(float *)((char *)a2 + 0x8) * (1.0f + *(float *)((char *)a2 + i * 16 + 0x10)) * (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4 + 0x4) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4) + (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4)));
        *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4) = *(float *)((char *)a2 + 0x8) * (0.0f + *(float *)((char *)a2 + i * 16 + 0x14)) * (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4 + 0x4) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4) + (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4))) + *(float *)((char *)a2 + 0x8) * (1.0f + *(float *)((char *)a2 + i * 16 + 0x10)) * (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4) - (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4 + 0x4) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4)));
        *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x8) = *(float *)((char *)a2 + i * 16 + 0x14) * (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4 - 0x8) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x8) - (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4 - 0x4) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x4))) - *(float *)((char *)a2 + i * 16 + 0x10) * (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4 - 0x4) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x4) + (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4 - 0x8) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x8)));
        *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x4) = *(float *)((char *)a2 + i * 16 + 0x14) * (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4 - 0x4) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x4) + (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4 - 0x8) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x8))) + *(float *)((char *)a2 + i * 16 + 0x10) * (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4 - 0x8) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x8) - (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4 - 0x4) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x4)));
        *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4) = *(float *)((char *)a2 + 0xc) * (v1 - *(float *)((char *)a2 + i * 16 + 0x1c)) * (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4) + (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4 + 0x4) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4))) + *(float *)((char *)a2 + 0xc) * (1.0f + *(float *)((char *)a2 + i * 16 + 0x18)) * (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4 + 0x4) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4) - (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4)));
        *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4) = *(float *)((char *)a2 + 0xc) * (v1 - *(float *)((char *)a2 + i * 16 + 0x1c)) * (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4 + 0x4) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4) - (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4))) - *(float *)((char *)a2 + 0xc) * (1.0f + *(float *)((char *)a2 + i * 16 + 0x18)) * (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4) + (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4 + 0x4) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 + 0x4)));
        *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x8) = -(*(float *)((char *)a2 + i * 16 + 0x1c)) * (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4 - 0x8) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x8) + (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4 - 0x4) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x4))) + *(float *)((char *)a2 + i * 16 + 0x18) * (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4 - 0x4) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x4) - (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4 - 0x8) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x8)));
        *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x4) = -(*(float *)((char *)a2 + i * 16 + 0x1c)) * (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4 - 0x4) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x4) - (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4 - 0x8) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x8))) - *(float *)((char *)a2 + i * 16 + 0x18) * (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2)) * 4 - 0x8) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x8) + (*(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)) * 4 - 0x4) - *(float *)((char *)a1 + (((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4 - 0x4)));
        v1 = -(*(float *)((char *)a2 + i * 16 + 0x1c));
    }
    *(float *)((char *)a1 + ((a0 >> 3) - 2) * 4) = *(float *)((char *)a1 + ((a0 >> 3) - 2) * 4) + *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 2) * 4) + (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) - 2) * 4) + *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 2) * 4));
    *(float *)((char *)a1 + ((a0 >> 3) - 1) * 4) = *(float *)((char *)a1 + ((a0 >> 3) - 1) * 4) + *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 1) * 4) + (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) - 1) * 4) + *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 1) * 4));
    *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) - 2) * 4) = *(float *)((char *)a1 + ((a0 >> 3) - 2) * 4) + *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 2) * 4) - (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) - 2) * 4) + *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 2) * 4));
    *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) - 1) * 4) = *(float *)((char *)a1 + ((a0 >> 3) - 1) * 4) + *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 1) * 4) - (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) - 1) * 4) + *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 1) * 4));
    *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 2) * 4) = *(float *)((char *)a2 + 0x8) * (*(float *)((char *)a2 + i * 16 + 0x10) + *(float *)((char *)a2 + 0x4)) * (*(float *)((char *)a1 + ((a0 >> 3) - 2) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 2) * 4) - (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) - 1) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 1) * 4))) - *(float *)((char *)a2 + 0x8) * (*(float *)((char *)a2 + i * 16 + 0x14) + *(float *)((char *)a2 + 0x4)) * (*(float *)((char *)a1 + ((a0 >> 3) - 1) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 1) * 4) + (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) - 2) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 2) * 4)));
    *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 1) * 4) = *(float *)((char *)a2 + 0x8) * (*(float *)((char *)a2 + i * 16 + 0x10) + *(float *)((char *)a2 + 0x4)) * (*(float *)((char *)a1 + ((a0 >> 3) - 1) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 1) * 4) + (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) - 2) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 2) * 4))) + *(float *)((char *)a2 + 0x8) * (*(float *)((char *)a2 + i * 16 + 0x14) + *(float *)((char *)a2 + 0x4)) * (*(float *)((char *)a1 + ((a0 >> 3) - 2) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 2) * 4) - (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) - 1) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 1) * 4)));
    *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 2) * 4) = *(float *)((char *)a2 + 0xc) * (*(float *)((char *)a2 + i * 16 + 0x18) - *(float *)((char *)a2 + 0x4)) * (*(float *)((char *)a1 + ((a0 >> 3) - 2) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 2) * 4) + (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) - 1) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 1) * 4))) + *(float *)((char *)a2 + 0xc) * (v1 - *(float *)((char *)a2 + 0x4)) * (*(float *)((char *)a1 + ((a0 >> 3) - 1) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 1) * 4) - (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) - 2) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 2) * 4)));
    *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 1) * 4) = *(float *)((char *)a2 + 0xc) * (*(float *)((char *)a2 + i * 16 + 0x18) - *(float *)((char *)a2 + 0x4)) * (*(float *)((char *)a1 + ((a0 >> 3) - 1) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 1) * 4) - (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) - 2) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 2) * 4))) - *(float *)((char *)a2 + 0xc) * (v1 - *(float *)((char *)a2 + 0x4)) * (*(float *)((char *)a1 + ((a0 >> 3) - 2) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 2) * 4) + (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) - 1) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 1) * 4)));
    *(float *)((char *)a1 + (a0 >> 3) * 4) = *(float *)((char *)a1 + (a0 >> 3) * 4) + *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4) + (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1)) * 4) + *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4));
    *(float *)((char *)a1 + ((a0 >> 3) + 1) * 4) = *(float *)((char *)a1 + ((a0 >> 3) + 1) * 4) + *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1) * 4) + (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + 1) * 4) + *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1) * 4));
    *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1)) * 4) = *(float *)((char *)a1 + (a0 >> 3) * 4) + *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4) - (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1)) * 4) + *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4));
    *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + 1) * 4) = *(float *)((char *)a1 + ((a0 >> 3) + 1) * 4) + *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1) * 4) - (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + 1) * 4) + *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1) * 4));
    *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4) = *(float *)((char *)a2 + 0x4) * (*(float *)((char *)a1 + (a0 >> 3) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4) - (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + 1) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1) * 4)) - (*(float *)((char *)a1 + ((a0 >> 3) + 1) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1) * 4) + (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1)) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4))));
    *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1) * 4) = *(float *)((char *)a2 + 0x4) * (*(float *)((char *)a1 + ((a0 >> 3) + 1) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1) * 4) + (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1)) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4)) + (*(float *)((char *)a1 + (a0 >> 3) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4) - (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + 1) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1) * 4))));
    *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4) = -(*(float *)((char *)a2 + 0x4)) * (*(float *)((char *)a1 + (a0 >> 3) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4) + (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + 1) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1) * 4)) + (*(float *)((char *)a1 + ((a0 >> 3) + 1) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1) * 4) - (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1)) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4))));
    *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1) * 4) = -(*(float *)((char *)a2 + 0x4)) * (*(float *)((char *)a1 + ((a0 >> 3) + 1) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1) * 4) - (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1)) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4)) - (*(float *)((char *)a1 + (a0 >> 3) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)) * 4) + (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + 1) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1) * 4))));
    *(float *)((char *)a1 + ((a0 >> 3) + 2) * 4) = *(float *)((char *)a1 + ((a0 >> 3) + 2) * 4) + *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 2) * 4) + (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + 2) * 4) + *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 2) * 4));
    *(float *)((char *)a1 + ((a0 >> 3) + 3) * 4) = *(float *)((char *)a1 + ((a0 >> 3) + 3) * 4) + *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 3) * 4) + (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + 3) * 4) + *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 3) * 4));
    *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + 2) * 4) = *(float *)((char *)a1 + ((a0 >> 3) + 2) * 4) + *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 2) * 4) - (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + 2) * 4) + *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 2) * 4));
    *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + 3) * 4) = *(float *)((char *)a1 + ((a0 >> 3) + 3) * 4) + *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 3) * 4) - (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + 3) * 4) + *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 3) * 4));
    *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 2) * 4) = *(float *)((char *)a2 + 0x8) * (*(float *)((char *)a2 + i * 16 + 0x14) + *(float *)((char *)a2 + 0x4)) * (*(float *)((char *)a1 + ((a0 >> 3) + 2) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 2) * 4) - (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + 3) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 3) * 4))) - *(float *)((char *)a2 + 0x8) * (*(float *)((char *)a2 + i * 16 + 0x10) + *(float *)((char *)a2 + 0x4)) * (*(float *)((char *)a1 + ((a0 >> 3) + 3) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 3) * 4) + (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + 2) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 2) * 4)));
    *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 3) * 4) = *(float *)((char *)a2 + 0x8) * (*(float *)((char *)a2 + i * 16 + 0x14) + *(float *)((char *)a2 + 0x4)) * (*(float *)((char *)a1 + ((a0 >> 3) + 3) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 3) * 4) + (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + 2) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 2) * 4))) + *(float *)((char *)a2 + 0x8) * (*(float *)((char *)a2 + i * 16 + 0x10) + *(float *)((char *)a2 + 0x4)) * (*(float *)((char *)a1 + ((a0 >> 3) + 2) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 2) * 4) - (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + 3) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 3) * 4)));
    *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 2) * 4) = *(float *)((char *)a2 + 0xc) * (v1 - *(float *)((char *)a2 + 0x4)) * (*(float *)((char *)a1 + ((a0 >> 3) + 2) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 2) * 4) + (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + 3) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 3) * 4))) + *(float *)((char *)a2 + 0xc) * (*(float *)((char *)a2 + i * 16 + 0x18) - *(float *)((char *)a2 + 0x4)) * (*(float *)((char *)a1 + ((a0 >> 3) + 3) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 3) * 4) - (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + 2) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 2) * 4)));
    *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 3) * 4) = *(float *)((char *)a2 + 0xc) * (v1 - *(float *)((char *)a2 + 0x4)) * (*(float *)((char *)a1 + ((a0 >> 3) + 3) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 3) * 4) - (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + 2) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 2) * 4))) - *(float *)((char *)a2 + 0xc) * (*(float *)((char *)a2 + i * 16 + 0x18) - *(float *)((char *)a2 + 0x4)) * (*(float *)((char *)a1 + ((a0 >> 3) + 2) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 2) * 4) + (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + 3) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 3) * 4)));
    return *(float *)((char *)a2 + 0xc) * (v1 - *(float *)((char *)a2 + 0x4)) * (*(float *)((char *)a1 + ((a0 >> 3) + 3) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 3) * 4) - (*(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + 2) * 4) - *(float *)((char *)a1 + ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 2) * 4)));
}
#endif

#ifdef NON_MATCHING
// 0x806AB1F0, size 0x8F0. Compiles, but does not match the original code.
float cftb1st(int a0, void *a1, void *a2) {
    float t21;
    float t22;
    float t23;
    float t1 = *(float *)((char *)a1 + 0x4);
    float t2 = ((float *)a1)[((a0 >> 3) << 2) + 1];
    float t3 = *(float *)a1;
    float t4 = *(float *)((char *)&((xE2 *)a1)[a0 & 0x7ffffff8]);
    float t5 = *(float *)((char *)a1 + (a0 & 0xfffffff8));
    float t6 = ((float *)a1)[((a0 >> 3) << 2) + ((a0 >> 3) << 1)];
    float t7 = ((float *)a1)[((a0 >> 3) << 1) + 1];
    float t8 = t7 + ((float *)a1)[((a0 >> 3) << 2) + ((a0 >> 3) << 1) + 1];
    float t9 = t7 - ((float *)a1)[((a0 >> 3) << 2) + ((a0 >> 3) << 1) + 1];
    *(float *)a1 = t3 + t4 + (t5 + t6);
    float v1 = 0.0f;
    *(float *)((char *)a1 + 0x4) = -t1 - t2 - t8;
    *(float *)((char *)a1 + (a0 & 0xfffffff8)) = t3 + t4 - (t5 + t6);
    ((float *)a1)[((a0 >> 3) << 1) + 1] = -t1 - t2 + t8;
    *(float *)((char *)&((xE2 *)a1)[a0 & 0x7ffffff8]) = t3 - t4 + t9;
    ((float *)a1)[((a0 >> 3) << 2) + 1] = -t1 + t2 + (t5 - t6);
    ((float *)a1)[((a0 >> 3) << 2) + ((a0 >> 3) << 1)] = t3 - t4 - t9;
    ((float *)a1)[((a0 >> 3) << 2) + ((a0 >> 3) << 1) + 1] = -t1 + t2 - (t5 - t6);
    float t10 = *(float *)((char *)a2 + 0x4);
    float t11 = *(float *)((char *)a2 + 0x8);
    float t12 = *(float *)((char *)a2 + 0xc);
    float v2 = v1;
    int i;
    for (i = 0; i < (int)((unsigned int)((a0 >> 3) - 2 + 1) >> 2); i++) {
        float t13 = ((xS16_f6cd *)((char *)a1 + 0x8))[i].xc;
        float t14 = -(((xS16_f6cd *)((char *)a1 + 0x8))[i].x4);
        float t15 = ((xS16_f6cd *)((char *)a1 + 0x8))[i].x0;
        float t16 = ((float *)a1)[i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)];
        float t17 = *(float *)((char *)&((xE4 *)a1)[i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4);
        float t18 = ((float *)a1)[i * 4 + 2 + ((a0 >> 3) << 1)];
        float t19 = *(float *)((char *)&((xE16 *)a2)[i] + 0x1c);
        float t20 = *(float *)((char *)&((xE4 *)a1)[i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0xc);
        t21 = *(float *)((char *)&((xE16 *)a2)[i] + 0x10);
        t22 = *(float *)((char *)&((xE16 *)a2)[i] + 0x14);
        t23 = *(float *)((char *)&((xE16 *)a2)[i] + 0x18);
        float t24 = *(float *)((char *)&((xE4 *)a1)[i * 4 + 2 + ((a0 >> 3) << 1)] + 0x4);
        float t25 = t15 + t16 - (t18 + ((float *)a1)[i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)]);
        float t26 = t18 - ((float *)a1)[i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)];
        float t27 = t24 + *(float *)((char *)&((xE4 *)a1)[i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4);
        float t28 = ((xS16_f6cd *)((char *)a1 + 0x8))[i].x8;
        float t29 = *(float *)((char *)&((xE4 *)a1)[i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x8);
        float t30 = t24 - *(float *)((char *)&((xE4 *)a1)[i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4);
        float t31 = *(float *)((char *)&((xE4 *)a1)[i * 4 + 2 + ((a0 >> 3) << 1)] + 0x8);
        float t32 = *(float *)((char *)&((xE4 *)a1)[i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x8);
        float t33 = *(float *)((char *)&((xE4 *)a1)[i * 4 + 2 + ((a0 >> 3) << 1)] + 0xc);
        float t34 = *(float *)((char *)&((xE4 *)a1)[i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0xc);
        ((xVec3 *)((char *)&((xE16 *)((char *)a1 + 0x8))[i]))->assign(t15 + t16 + (t18 + ((float *)a1)[i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)]), t14 - t17 - t27, t28 + t29 + (t31 + t32));
        float t35 = t14 - t17 - t27;
        float t36 = t28 + t29 + (t31 + t32);
        ((xS16_f6cd *)((char *)a1 + 0x8))[i].xc = -t13 - t20 - (t33 + t34);
        ((float *)a1)[i * 4 + 2 + ((a0 >> 3) << 1)] = t25;
        *(float *)((char *)&((xE4 *)a1)[i * 4 + 2 + ((a0 >> 3) << 1)] + 0x4) = t14 - t17 + t27;
        v1 = -t19;
        *(float *)((char *)&((xE4 *)a1)[i * 4 + 2 + ((a0 >> 3) << 1)] + 0x8) = t28 + t29 - (t31 + t32);
        *(float *)((char *)&((xE4 *)a1)[i * 4 + 2 + ((a0 >> 3) << 1)] + 0xc) = -t13 - t20 + (t33 + t34);
        ((xVec3 *)((char *)&((xE4 *)a1)[i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)]))->assign(t11 * (1.0f + t21) * (t15 - t16 + t30) - t11 * (0.0f + t22) * (t14 + t17 + t26), t11 * (1.0f + t21) * (t14 + t17 + t26) + t11 * (0.0f + t22) * (t15 - t16 + t30), t21 * (t28 - t29 + (t33 - t34)) - t22 * (-t13 + t20 + (t31 - t32)));
        float t37 = t11 * (1.0f + t21) * (t14 + t17 + t26) + t11 * (0.0f + t22) * (t15 - t16 + t30);
        float t38 = t21 * (t28 - t29 + (t33 - t34)) - t22 * (-t13 + t20 + (t31 - t32));
        *(float *)((char *)&((xE4 *)a1)[i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0xc) = t21 * (-t13 + t20 + (t31 - t32)) + t22 * (t28 - t29 + (t33 - t34));
        ((xVec3 *)((char *)&((xE4 *)a1)[i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)]))->assign(t12 * (1.0f + t23) * (t15 - t16 - t30) + t12 * (v2 - t19) * (t14 + t17 - t26), t12 * (1.0f + t23) * (t14 + t17 - t26) - t12 * (v2 - t19) * (t15 - t16 - t30), t23 * (t28 - t29 - (t33 - t34)) + v1 * (-t13 + t20 - (t31 - t32)));
        float t39 = t12 * (1.0f + t23) * (t14 + t17 - t26) - t12 * (v2 - t19) * (t15 - t16 - t30);
        float t40 = t23 * (t28 - t29 - (t33 - t34)) + v1 * (-t13 + t20 - (t31 - t32));
        *(float *)((char *)&((xE4 *)a1)[i * 4 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0xc) = t23 * (-t13 + t20 - (t31 - t32)) - v1 * (t28 - t29 - (t33 - t34));
        float t41 = *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2)] + 0x4);
        float t42 = *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2)] - 0x4);
        float t43 = *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4);
        float t44 = *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] - 0x4);
        float t45 = ((float *)a1)[((a0 >> 3) << 1) - (i * 4 + 2)];
        float t46 = ((float *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)];
        float t47 = ((float *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)];
        float t48 = ((float *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)];
        float t49 = *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2)] - 0x8);
        float t50 = *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] - 0x8);
        float t51 = *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)] + 0x4);
        float t52 = t51 + *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4);
        float t53 = t51 - *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4);
        float t54 = *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)] - 0x8);
        float t55 = *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] - 0x8);
        float t56 = *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)] - 0x4);
        float t57 = *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] - 0x4);
        ((float *)a1)[((a0 >> 3) << 1) - (i * 4 + 2)] = t45 + t46 + (t48 + t47);
        *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2)] + 0x4) = -t41 - t43 - t52;
        *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2)] - 0x8) = t49 + t50 + (t54 + t55);
        *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2)] - 0x4) = -t42 - t44 - (t56 + t57);
        ((float *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)] = t45 + t46 - (t48 + t47);
        *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)] + 0x4) = -t41 - t43 + t52;
        *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)] - 0x8) = t49 + t50 - (t54 + t55);
        *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1)] - 0x4) = -t42 - t44 + (t56 + t57);
        ((float *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] = t11 * (0.0f + t22) * (t45 - t46 + t53) - t11 * (1.0f + t21) * (-t41 + t43 + (t48 - t47));
        *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4) = t11 * (0.0f + t22) * (-t41 + t43 + (t48 - t47)) + t11 * (1.0f + t21) * (t45 - t46 + t53);
        *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] - 0x8) = t22 * (t49 - t50 + (t56 - t57)) - t21 * (-t42 + t44 + (t54 - t55));
        *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] - 0x4) = t22 * (-t42 + t44 + (t54 - t55)) + t21 * (t49 - t50 + (t56 - t57));
        ((float *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] = t12 * (v2 - t19) * (t45 - t46 - t53) + t12 * (1.0f + t23) * (-t41 + t43 - (t48 - t47));
        *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4) = t12 * (v2 - t19) * (-t41 + t43 - (t48 - t47)) - t12 * (1.0f + t23) * (t45 - t46 - t53);
        *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] - 0x8) = v1 * (t49 - t50 - (t56 - t57)) + t23 * (-t42 + t44 - (t54 - t55));
        *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 4 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] - 0x4) = v1 * (-t42 + t44 - (t54 - t55)) - t23 * (t49 - t50 - (t56 - t57));
        v2 = v1;
    }
    float t58 = ((float *)a1)[(a0 >> 3) - 1];
    float t59 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 1];
    float t60 = ((float *)a1)[(a0 >> 3) - 2];
    float t61 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 2];
    float t62 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) - 2];
    float t63 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 2];
    float t64 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) - 1];
    float t65 = t64 + ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 1];
    float t66 = t64 - ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 1];
    ((float *)a1)[(a0 >> 3) - 2] = t60 + t61 + (t62 + t63);
    ((float *)a1)[(a0 >> 3) - 1] = -t58 - t59 - t65;
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) - 2] = t60 + t61 - (t62 + t63);
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) - 1] = -t58 - t59 + t65;
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 2] = t11 * (t21 + t10) * (t60 - t61 + t66) - t11 * (t22 + t10) * (-t58 + t59 + (t62 - t63));
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 1] = t11 * (t21 + t10) * (-t58 + t59 + (t62 - t63)) + t11 * (t22 + t10) * (t60 - t61 + t66);
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 2] = t12 * (t23 - t10) * (t60 - t61 - t66) + t12 * (v2 - t10) * (-t58 + t59 - (t62 - t63));
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) - 1] = t12 * (t23 - t10) * (-t58 + t59 - (t62 - t63)) - t12 * (v2 - t10) * (t60 - t61 - t66);
    float t67 = ((float *)a1)[a0 >> 3];
    float t68 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)];
    float t69 = ((float *)a1)[(a0 >> 3) + 1];
    float t70 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1)];
    float t71 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)];
    float t72 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1];
    float t73 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + 1];
    float t74 = t73 - ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1];
    float t75 = t73 + ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1];
    ((float *)a1)[a0 >> 3] = t67 + t68 + (t70 + t71);
    ((float *)a1)[(a0 >> 3) + 1] = -t69 - t72 - t75;
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1)] = t67 + t68 - (t70 + t71);
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + 1] = -t69 - t72 + t75;
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] = t10 * (t67 - t68 + t74 - (-t69 + t72 + (t70 - t71)));
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1] = t10 * (-t69 + t72 + (t70 - t71) + (t67 - t68 + t74));
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] = -t10 * (t67 - t68 - t74 + (-t69 + t72 - (t70 - t71)));
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1] = -t10 * (-t69 + t72 - (t70 - t71) - (t67 - t68 - t74));
    float t76 = ((float *)a1)[(a0 >> 3) + 3];
    float t77 = ((float *)a1)[(a0 >> 3) + 2];
    float t78 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 2];
    float t79 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 3];
    float t80 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + 2];
    float t81 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 2];
    float t82 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + 3];
    float t83 = t82 + ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 3];
    float t84 = t82 - ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 3];
    ((float *)a1)[(a0 >> 3) + 2] = t77 + t78 + (t80 + t81);
    ((float *)a1)[(a0 >> 3) + 3] = -t76 - t79 - t83;
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + 2] = t77 + t78 - (t80 + t81);
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + 3] = -t76 - t79 + t83;
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 2] = t11 * (t22 + t10) * (t77 - t78 + t84) - t11 * (t21 + t10) * (-t76 + t79 + (t80 - t81));
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 3] = t11 * (t22 + t10) * (-t76 + t79 + (t80 - t81)) + t11 * (t21 + t10) * (t77 - t78 + t84);
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 2] = t12 * (v2 - t10) * (t77 - t78 - t84) + t12 * (t23 - t10) * (-t76 + t79 - (t80 - t81));
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 3] = t12 * (v2 - t10) * (-t76 + t79 - (t80 - t81)) - t12 * (t23 - t10) * (t77 - t78 - t84);
    return t12 * (v2 - t10) * (-t76 + t79 - (t80 - t81));
}
#endif

#ifdef NON_MATCHING
// 0x806ABAE0, size 0xD0. Compiles, but does not match the original code.
void cftrec1(int a0, int a1, int a2, int a3) {
    cftmdl1(a0, (void *)a1, (void *)(a3 + ((a2 - ((a0 >> 2) << 1)) << 2)));
    if (a0 > 512) {
        cftrec1(a0 >> 2, a1, a2, a3);
        cftrec2(a0 >> 2, a1 + ((a0 >> 2) << 2), a2, a3);
        cftrec1(a0 >> 2, a1 + (((a0 >> 2) << 1) << 2), a2, a3);
        cftrec1(a0 >> 2, a1 + ((((a0 >> 2) << 2) - (a0 >> 2)) << 2), a2, a3);
    } else {
        cftexp1(a0, a1, a2, a3);
    }
}
#endif

#ifdef NON_MATCHING
// 0x806ABBB0, size 0xCC. Compiles, but does not match the original code.
void cftrec2(int a0, int a1, int a2, int a3) {
    cftmdl2(a0, (void *)a1, (void *)(a3 + ((a2 - a0) << 2)));
    if (a0 > 512) {
        cftrec1(a0 >> 2, a1, a2, a3);
        cftrec2(a0 >> 2, a1 + ((a0 >> 2) << 2), a2, a3);
        cftrec1(a0 >> 2, a1 + ((a0 >> 2) << 3), a2, a3);
        cftrec2(a0 >> 2, a1 + ((((a0 >> 2) << 2) - (a0 >> 2)) << 2), a2, a3);
    } else {
        cftexp2(a0, a1, a2, a3);
    }
}
#endif

#ifdef NON_MATCHING
// 0x806ABC7C, size 0x214. Compiles, but does not match the original code.
void cftexp1(int a0, int a1, int a2, int a3) {
    int v1 = a0 >> 2;
    while (v1 > 128) {
        int t1 = a3 + ((a2 - (v1 >> 1)) << 2);
        int v2 = v1;
        while (v2 < a0) {
            int t2 = v2 - v1;
            int t3 = v2 << 2;
            int v3 = a1 + (t2 << 2);
            int v4 = t2 + (v2 << 1);
            int v5 = t2;
            while (v5 < a0) {
                cftmdl1(v1, (void *)v3, (void *)t1);
                cftmdl2(v1, (void *)(a1 + ((v2 + v5) << 2)), (void *)(a3 + ((a2 - v1) << 2)));
                cftmdl1(v1, (void *)(a1 + (v4 << 2)), (void *)t1);
                v3 += v2 << 4;
                v4 += t3;
                v5 += t3;
            }
            v2 = v2 << 2;
        }
        cftmdl1(v1, (void *)(a1 + ((a0 - v1) << 2)), (void *)t1);
        v1 = v1 >> 2;
    }
    int t4 = a3 + ((a2 - (v1 >> 1)) << 2);
    int v6 = v1;
    while (v6 < a0) {
        int t5 = v6 - v1;
        int t6 = v6 << 2;
        int v7 = t5 + (v6 << 1);
        int v8 = a1 + (t5 << 2);
        int v9 = t5;
        while (v9 < a0) {
            cftmdl1(v1, (void *)v8, (void *)t4);
            cftfx41(v1, v8, a2, a3);
            int t7 = a1 + ((v6 + v9) << 2);
            cftmdl2(v1, (void *)t7, (void *)(a3 + ((a2 - v1) << 2)));
            cftfx42(v1, t7, a2, a3);
            int t8 = a1 + (v7 << 2);
            cftmdl1(v1, (void *)t8, (void *)t4);
            cftfx41(v1, t8, a2, a3);
            v7 += t6;
            v8 += v6 << 4;
            v9 += t6;
        }
        v6 = v6 << 2;
    }
    int t9 = a1 + ((a0 - v1) << 2);
    cftmdl1(v1, (void *)t9, (void *)t4);
    cftfx41(v1, t9, a2, a3);
}
#endif

#ifdef NON_MATCHING
// 0x806ABE90, size 0x240. Compiles, but does not match the original code.
void cftexp2(int a0, int a1, int a2, int a3) {
    int v1 = a0 >> 2;
    while (v1 > 128) {
        int v2 = v1;
        while (v2 < a0 >> 1) {
            int v3 = v2 - v1;
            int v4 = a1 + ((v2 - v1) << 2);
            while (v3 < a0 >> 1) {
                cftmdl1(v1, (void *)v4, (void *)(a3 + ((a2 - (v1 >> 1)) << 2)));
                cftmdl1(v1, (void *)(a1 + (((a0 >> 1) + v3) << 2)), (void *)(a3 + ((a2 - (v1 >> 1)) << 2)));
                v3 += v2 << 1;
                v4 += v2 << 3;
            }
            int v5 = (v2 << 1) - v1;
            int v6 = a1 + (((v2 << 1) - v1) << 2);
            while (v5 < a0 >> 1) {
                cftmdl2(v1, (void *)v6, (void *)(a3 + ((a2 - v1) << 2)));
                cftmdl2(v1, (void *)(a1 + (((a0 >> 1) + v5) << 2)), (void *)(a3 + ((a2 - v1) << 2)));
                v5 += v2 << 2;
                v6 += v2 << 4;
            }
            v2 <<= 2;
        }
        v1 >>= 2;
    }
    int v7 = v1;
    while (v7 < a0 >> 1) {
        int v8 = v7 - v1;
        int v9 = a1 + ((v7 - v1) << 2);
        while (v8 < a0 >> 1) {
            cftmdl1(v1, (void *)v9, (void *)(a3 + ((a2 - (v1 >> 1)) << 2)));
            cftfx41(v1, v9, a2, a3);
            cftmdl1(v1, (void *)(a1 + (((a0 >> 1) + v8) << 2)), (void *)(a3 + ((a2 - (v1 >> 1)) << 2)));
            cftfx41(v1, a1 + (((a0 >> 1) + v8) << 2), a2, a3);
            v8 += v7 << 1;
            v9 += v7 << 3;
        }
        int v10 = (v7 << 1) - v1;
        int v11 = a1 + (((v7 << 1) - v1) << 2);
        while (v10 < a0 >> 1) {
            cftmdl2(v1, (void *)v11, (void *)(a3 + ((a2 - v1) << 2)));
            cftfx42(v1, v11, a2, a3);
            cftmdl2(v1, (void *)(a1 + (((a0 >> 1) + v10) << 2)), (void *)(a3 + ((a2 - v1) << 2)));
            cftfx42(v1, a1 + (((a0 >> 1) + v10) << 2), a2, a3);
            v10 += v7 << 2;
            v11 += v7 << 4;
        }
        v7 <<= 2;
    }
}
#endif

#ifdef NON_MATCHING
// 0x806AC0D0, size 0x3CC. Compiles, but does not match the original code.
int cftmdl1(int a0, void *a1, void *a2) {
    float t1 = *(float *)a1;
    float t2 = *(float *)((char *)&((xE2 *)a1)[a0 & 0x7ffffff8]);
    float t3 = *(float *)((char *)a1 + 0x4);
    float t4 = ((float *)a1)[((a0 >> 3) << 2) + 1];
    float t5 = *(float *)((char *)a1 + (a0 & 0xfffffff8));
    float t6 = ((float *)a1)[((a0 >> 3) << 2) + ((a0 >> 3) << 1)];
    float t7 = ((float *)a1)[((a0 >> 3) << 1) + 1];
    float t8 = t7 - ((float *)a1)[((a0 >> 3) << 2) + ((a0 >> 3) << 1) + 1];
    float t9 = t7 + ((float *)a1)[((a0 >> 3) << 2) + ((a0 >> 3) << 1) + 1];
    *(float *)a1 = t1 + t2 + (t5 + t6);
    *(float *)((char *)a1 + 0x4) = t3 + t4 + t9;
    *(float *)((char *)a1 + (a0 & 0xfffffff8)) = t1 + t2 - (t5 + t6);
    ((float *)a1)[((a0 >> 3) << 1) + 1] = t3 + t4 - t9;
    *(float *)((char *)&((xE2 *)a1)[a0 & 0x7ffffff8]) = t1 - t2 - t8;
    ((float *)a1)[((a0 >> 3) << 2) + 1] = t3 - t4 + (t5 - t6);
    ((float *)a1)[((a0 >> 3) << 2) + ((a0 >> 3) << 1)] = t1 - t2 + t8;
    ((float *)a1)[((a0 >> 3) << 2) + ((a0 >> 3) << 1) + 1] = t3 - t4 - (t5 - t6);
    float t10 = *(float *)((char *)a2 + 0x4);
    int i;
    for (i = 0; i < (int)((unsigned int)((a0 >> 3) - 1) >> 1); i++) {
        float t11 = ((xS8_152d *)((char *)a1 + 0x8))[i].x0;
        float t12 = ((xS8_152d *)((char *)a1 + 0x8))[i].x4;
        float t13 = *(float *)((char *)&((xE16 *)a2)[i] + 0x1c);
        float t14 = ((float *)a1)[i * 2 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)];
        float t15 = ((float *)a1)[i * 2 + 2 + ((a0 >> 3) << 1)];
        float t16 = ((float *)a1)[i * 2 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)];
        float t17 = *(float *)((char *)&((xE4 *)a1)[i * 2 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4);
        float t18 = *(float *)((char *)&((xE4 *)a1)[i * 2 + 2 + ((a0 >> 3) << 1)] + 0x4);
        float t19 = *(float *)((char *)&((xE16 *)a2)[i] + 0x14);
        float t20 = *(float *)((char *)&((xE16 *)a2)[i] + 0x10);
        float t21 = t18 + *(float *)((char *)&((xE4 *)a1)[i * 2 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4);
        float t22 = t18 - *(float *)((char *)&((xE4 *)a1)[i * 2 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4);
        float t23 = *(float *)((char *)&((xE16 *)a2)[i] + 0x18);
        ((xS8_152d *)((char *)a1 + 0x8))[i].x0 = t11 + t14 + (t15 + t16);
        ((xS8_152d *)((char *)a1 + 0x8))[i].x4 = t12 + t17 + t21;
        ((float *)a1)[i * 2 + 2 + ((a0 >> 3) << 1)] = t11 + t14 - (t15 + t16);
        *(float *)((char *)&((xE4 *)a1)[i * 2 + 2 + ((a0 >> 3) << 1)] + 0x4) = t12 + t17 - t21;
        ((float *)a1)[i * 2 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] = t20 * (t11 - t14 - t22) - t19 * (t12 - t17 + (t15 - t16));
        *(float *)((char *)&((xE4 *)a1)[i * 2 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4) = t20 * (t12 - t17 + (t15 - t16)) + t19 * (t11 - t14 - t22);
        ((float *)a1)[i * 2 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] = t23 * (t11 - t14 + t22) + -t13 * (t12 - t17 - (t15 - t16));
        *(float *)((char *)&((xE4 *)a1)[i * 2 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4) = t23 * (t12 - t17 - (t15 - t16)) - -t13 * (t11 - t14 + t22);
        float t24 = ((float *)a1)[((a0 >> 3) << 1) - (i * 2 + 2)];
        float t25 = ((float *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)];
        float t26 = *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 2 + 2)] + 0x4);
        float t27 = *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4);
        float t28 = ((float *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1)];
        float t29 = ((float *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)];
        float t30 = *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1)] + 0x4);
        float t31 = *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4);
        ((float *)a1)[((a0 >> 3) << 1) - (i * 2 + 2)] = t24 + t25 + (t28 + t29);
        *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 2 + 2)] + 0x4) = t26 + t27 + (t30 + t31);
        ((float *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1)] = t24 + t25 - (t28 + t29);
        *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1)] + 0x4) = t26 + t27 - (t30 + t31);
        ((float *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] = t19 * (t24 - t25 - (t30 - t31)) - t20 * (t26 - t27 + (t28 - t29));
        *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4) = t19 * (t26 - t27 + (t28 - t29)) + t20 * (t24 - t25 - (t30 - t31));
        ((float *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] = -t13 * (t24 - t25 + (t30 - t31)) + t23 * (t26 - t27 - (t28 - t29));
        *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4) = -t13 * (t26 - t27 - (t28 - t29)) - t23 * (t24 - t25 + (t30 - t31));
    }
    float t32 = ((float *)a1)[a0 >> 3];
    float t33 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)];
    float t34 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1)];
    float t35 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)];
    float t36 = ((float *)a1)[(a0 >> 3) + 1];
    float t37 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1];
    float t38 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + 1];
    float t39 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1];
    ((float *)a1)[a0 >> 3] = t32 + t33 + (t34 + t35);
    ((float *)a1)[(a0 >> 3) + 1] = t36 + t37 + (t38 + t39);
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1)] = t32 + t33 - (t34 + t35);
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + 1] = t36 + t37 - (t38 + t39);
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] = t10 * (t32 - t33 - (t38 - t39) - (t36 - t37 + (t34 - t35)));
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1] = t10 * (t36 - t37 + (t34 - t35) + (t32 - t33 - (t38 - t39)));
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] = -t10 * (t32 - t33 + (t38 - t39) + (t36 - t37 - (t34 - t35)));
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1] = -t10 * (t36 - t37 - (t34 - t35) - (t32 - t33 + (t38 - t39)));
    return ((a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1) << 2;
}
#endif

#ifdef NON_MATCHING
// 0x806AC49C, size 0x528. Compiles, but does not match the original code.
float cftmdl2(int a0, void *a1, void *a2) {
    float t1 = *(float *)((char *)a1 + (a0 & 0xfffffff8));
    float t2 = ((float *)a1)[((a0 >> 3) << 1) + 1];
    float t3 = ((float *)a1)[((a0 >> 3) << 2) + ((a0 >> 3) << 1)];
    float t4 = *(float *)((char *)a2 + 0x4);
    float t5 = *(float *)a1;
    float t6 = ((float *)a1)[((a0 >> 3) << 2) + 1];
    float t7 = *(float *)((char *)a1 + 0x4);
    float t8 = *(float *)((char *)&((xE2 *)a1)[a0 & 0x7ffffff8]);
    float t9 = t2 - t3 + (t1 + ((float *)a1)[((a0 >> 3) << 2) + ((a0 >> 3) << 1) + 1]);
    float t10 = t1 + ((float *)a1)[((a0 >> 3) << 2) + ((a0 >> 3) << 1) + 1] - (t2 - t3);
    float t11 = t4 * (t1 - ((float *)a1)[((a0 >> 3) << 2) + ((a0 >> 3) << 1) + 1] - (t2 + t3));
    float t12 = t4 * (t2 + t3 + (t1 - ((float *)a1)[((a0 >> 3) << 2) + ((a0 >> 3) << 1) + 1]));
    *(float *)a1 = t5 - t6 + t11;
    *(float *)((char *)a1 + 0x4) = t7 + t8 + t12;
    *(float *)((char *)a1 + (a0 & 0xfffffff8)) = t5 - t6 - t11;
    ((float *)a1)[((a0 >> 3) << 1) + 1] = t7 + t8 - t12;
    *(float *)((char *)&((xE2 *)a1)[a0 & 0x7ffffff8]) = t5 + t6 - t4 * t9;
    ((float *)a1)[((a0 >> 3) << 2) + 1] = t7 - t8 + t4 * t10;
    ((float *)a1)[((a0 >> 3) << 2) + ((a0 >> 3) << 1)] = t5 + t6 + t4 * t9;
    ((float *)a1)[((a0 >> 3) << 2) + ((a0 >> 3) << 1) + 1] = t7 - t8 - t4 * t10;
    char *v1 = ((char *)&((xE2 *)a2)[a0 & 0x7ffffff8]);
    int i;
    for (i = 0; i < (int)((unsigned int)((a0 >> 3) - 1) >> 1); i++) {
        float t13 = ((xS8_152d *)((char *)a1 + 0x8))[i].x4;
        float t14 = ((float *)a1)[i * 2 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)];
        float t15 = ((xS8_152d *)((char *)a1 + 0x8))[i].x0;
        float t16 = *(float *)((char *)&((xE4 *)a1)[i * 2 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4);
        float t17 = ((float *)a1)[i * 2 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)];
        float t18 = *(float *)((char *)&((xE4 *)a1)[i * 2 + 2 + ((a0 >> 3) << 1)] + 0x4);
        float t19 = *(float *)((char *)&((xE16 *)a2)[i] + 0x10);
        float t20 = *(float *)((char *)&((xE16 *)a2)[i] + 0x14);
        float t21 = ((float *)a1)[i * 2 + 2 + ((a0 >> 3) << 1)];
        float t22 = *(float *)((char *)v1 - 0x10);
        float t23 = -(*(float *)((char *)&((xE16 *)a2)[i] + 0x1c));
        float t24 = *(float *)((char *)v1 - 0xc);
        float t25 = t21 + *(float *)((char *)&((xE4 *)a1)[i * 2 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4);
        float t26 = *(float *)((char *)v1 - 0x8);
        float t27 = -(*(float *)((char *)v1 - 0x4));
        float t28 = *(float *)((char *)&((xE16 *)a2)[i] + 0x18);
        float t29 = t24 * (t18 + t17) + t22 * (t21 - *(float *)((char *)&((xE4 *)a1)[i * 2 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4));
        float t30 = t19 * (t15 - t16) - t20 * (t13 + t14) - (t24 * (t21 - *(float *)((char *)&((xE4 *)a1)[i * 2 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4)) - t22 * (t18 + t17));
        ((xS8_152d *)((char *)a1 + 0x8))[i].x0 = t19 * (t15 - t16) - t20 * (t13 + t14) + (t24 * (t21 - *(float *)((char *)&((xE4 *)a1)[i * 2 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4)) - t22 * (t18 + t17));
        ((xS8_152d *)((char *)a1 + 0x8))[i].x4 = t19 * (t13 + t14) + t20 * (t15 - t16) + t29;
        ((float *)a1)[i * 2 + 2 + ((a0 >> 3) << 1)] = t30;
        *(float *)((char *)&((xE4 *)a1)[i * 2 + 2 + ((a0 >> 3) << 1)] + 0x4) = t19 * (t13 + t14) + t20 * (t15 - t16) - t29;
        ((float *)a1)[i * 2 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] = t28 * (t15 + t16) + t23 * (t13 - t14) + (t27 * t25 + t26 * (t18 - t17));
        *(float *)((char *)&((xE4 *)a1)[i * 2 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4) = t28 * (t13 - t14) - t23 * (t15 + t16) + (t27 * (t18 - t17) - t26 * t25);
        ((float *)a1)[i * 2 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] = t28 * (t15 + t16) + t23 * (t13 - t14) - (t27 * t25 + t26 * (t18 - t17));
        *(float *)((char *)&((xE4 *)a1)[i * 2 + 2 + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4) = t28 * (t13 - t14) - t23 * (t15 + t16) - (t27 * (t18 - t17) - t26 * t25);
        float t31 = ((float *)a1)[((a0 >> 3) << 1) - (i * 2 + 2)];
        float t32 = *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4);
        float t33 = *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 2 + 2)] + 0x4);
        float t34 = ((float *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)];
        float t35 = ((float *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1)];
        float t36 = *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1)] + 0x4);
        float t37 = ((float *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)];
        float t38 = t22 * (t31 - t32) - t24 * (t33 + t34) - (t20 * (t35 - *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4)) - t19 * (t36 + t37));
        float t39 = t20 * (t36 + t37) + t19 * (t35 - *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4));
        float t40 = t35 + *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4);
        ((float *)a1)[((a0 >> 3) << 1) - (i * 2 + 2)] = t22 * (t31 - t32) - t24 * (t33 + t34) + (t20 * (t35 - *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4)) - t19 * (t36 + t37));
        *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 2 + 2)] + 0x4) = t22 * (t33 + t34) + t24 * (t31 - t32) + t39;
        ((float *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1)] = t38;
        *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1)] + 0x4) = t22 * (t33 + t34) + t24 * (t31 - t32) - t39;
        ((float *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] = t26 * (t31 + t32) + t27 * (t33 - t34) + (t23 * t40 + t28 * (t36 - t37));
        *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4) = t26 * (t33 - t34) - t27 * (t31 + t32) + (t23 * (t36 - t37) - t28 * t40);
        ((float *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] = t26 * (t31 + t32) + t27 * (t33 - t34) - (t23 * t40 + t28 * (t36 - t37));
        *(float *)((char *)&((xE4 *)a1)[((a0 >> 3) << 1) - (i * 2 + 2) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] + 0x4) = t26 * (t33 - t34) - t27 * (t31 + t32) - (t23 * (t36 - t37) - t28 * t40);
        v1 += -16;
    }
    float t41 = ((float *)a1)[a0 >> 3];
    float t42 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1];
    float t43 = ((float *)a1)[(a0 >> 3) + 1];
    float t44 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)];
    float t45 = *(float *)((char *)a2 + (a0 & 0xfffffff8));
    float t46 = ((float *)a2)[((a0 >> 3) << 1) + 1];
    float t47 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1)];
    float t48 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1];
    float t49 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + 1];
    float t50 = ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)];
    ((float *)a1)[a0 >> 3] = t45 * (t41 - t42) - t46 * (t43 + t44) + (t46 * (t47 - t48) - t45 * (t49 + t50));
    ((float *)a1)[(a0 >> 3) + 1] = t45 * (t43 + t44) + t46 * (t41 - t42) + (t46 * (t49 + t50) + t45 * (t47 - t48));
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1)] = t45 * (t41 - t42) - t46 * (t43 + t44) - (t46 * (t47 - t48) - t45 * (t49 + t50));
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + 1] = t45 * (t43 + t44) + t46 * (t41 - t42) - (t46 * (t49 + t50) + t45 * (t47 - t48));
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] = t46 * (t41 + t42) - t45 * (t43 - t44) - (t45 * (t47 + t48) - t46 * (t49 - t50));
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1] = t46 * (t43 - t44) + t45 * (t41 + t42) - (t45 * (t49 - t50) + t46 * (t47 + t48));
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1)] = t46 * (t41 + t42) - t45 * (t43 - t44) + (t45 * (t47 + t48) - t46 * (t49 - t50));
    ((float *)a1)[(a0 >> 3) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + ((a0 >> 3) << 1) + 1] = t46 * (t43 - t44) + t45 * (t41 + t42) + (t45 * (t49 - t50) + t46 * (t47 + t48));
    return t46 * (t41 + t42) - t45 * (t43 - t44) + (t45 * (t47 + t48) - t46 * (t49 - t50));
}
#endif

// 0x806AC9C4, size 0xD4
void cftfx41(int a0, int a1, int a2, int a3) {
    if (a0 == 128) {
        int t1 = a3 + ((a2 - 8) << 2);
        cftf161((void *)a1, (void *)t1);
        cftf162((void *)(a1 + 128), (void *)(a3 + ((a2 - 32) << 2)));
        cftf161((void *)(a1 + 256), (void *)t1);
        cftf161((void *)(a1 + 384), (void *)t1);
    } else {
        int t2 = a3 + ((a2 - 16) << 2);
        cftf081((void *)a1, (void *)t2);
        cftf082((void *)(a1 + 64), (void *)t2);
        cftf081((void *)(a1 + 128), (void *)t2);
        cftf081((void *)(a1 + 192), (void *)t2);
    }
}

// 0x806ACA98, size 0xD8
void cftfx42(int a0, int a1, int a2, int a3) {
    if (a0 == 128) {
        int t1 = a3 + ((a2 - 8) << 2);
        cftf161((void *)a1, (void *)t1);
        int t2 = a3 + ((a2 - 32) << 2);
        cftf162((void *)(a1 + 128), (void *)t2);
        cftf161((void *)(a1 + 256), (void *)t1);
        cftf162((void *)(a1 + 384), (void *)t2);
    } else {
        int t3 = a3 + ((a2 - 16) << 2);
        cftf081((void *)a1, (void *)t3);
        cftf082((void *)(a1 + 64), (void *)t3);
        cftf081((void *)(a1 + 128), (void *)t3);
        cftf082((void *)(a1 + 192), (void *)t3);
    }
}

#ifdef NON_MATCHING
// 0x806ACB70, size 0x574. Compiles, but does not match the original code.
float cftf161(void *a0, void *a1) {
    float t1 = *(float *)((char *)a1 + 0x4);
    float t2 = *(float *)((char *)a0 + 0x8);
    float t3 = *(float *)((char *)a0 + 0x48);
    float t4 = *(float *)((char *)a0 + 0xc);
    float t5 = *(float *)((char *)a0 + 0x4c);
    float t6 = *(float *)((char *)a0 + 0x28);
    float t7 = *(float *)((char *)a0 + 0x68);
    float t8 = *(float *)((char *)a0 + 0x2c);
    float t9 = *(float *)((char *)a0 + 0x6c);
    float t10 = *(float *)a0;
    float t11 = *(float *)((char *)a0 + 0x40);
    float t12 = *(float *)((char *)a0 + 0x4);
    float t13 = *(float *)((char *)a0 + 0x44);
    float t14 = *(float *)((char *)a0 + 0x20);
    float t15 = *(float *)((char *)a0 + 0x60);
    float t16 = *(float *)((char *)a0 + 0x24);
    float t17 = *(float *)((char *)a0 + 0x64);
    float t18 = *(float *)((char *)a0 + 0x10);
    float t19 = *(float *)((char *)a0 + 0x50);
    float t20 = *(float *)((char *)a0 + 0x30);
    float t21 = *(float *)((char *)a0 + 0x14);
    float t22 = *(float *)((char *)a0 + 0x54);
    float t23 = *(float *)((char *)a0 + 0x70);
    float t24 = *(float *)((char *)a0 + 0x34);
    float t25 = *(float *)((char *)a0 + 0x74);
    float t26 = (t1 * *(float *)((char *)a1 + 0x8) + *(float *)((char *)a1 + 0x8)) * (t4 - t5 + (t6 - t7)) + t1 * *(float *)((char *)a1 + 0x8) * (t2 - t3 - (t8 - t9));
    float t27 = (t1 * *(float *)((char *)a1 + 0x8) + *(float *)((char *)a1 + 0x8)) * (t2 - t3 - (t8 - t9)) - t1 * *(float *)((char *)a1 + 0x8) * (t4 - t5 + (t6 - t7));
    float t28 = t1 * *(float *)((char *)a1 + 0x8) * (t2 - t3 + (t8 - t9)) - (t1 * *(float *)((char *)a1 + 0x8) + *(float *)((char *)a1 + 0x8)) * (t4 - t5 - (t6 - t7));
    float t29 = *(float *)((char *)a0 + 0x5c);
    float t30 = *(float *)((char *)a0 + 0x58);
    float t31 = *(float *)((char *)a0 + 0x18);
    float t32 = *(float *)((char *)a0 + 0x38);
    float t33 = *(float *)((char *)a0 + 0x78);
    float t34 = *(float *)((char *)a0 + 0x3c);
    float t35 = *(float *)((char *)a0 + 0x7c);
    float t36 = t1 * *(float *)((char *)a1 + 0x8) * (t31 - t30 - (t34 - t35)) - (t1 * *(float *)((char *)a1 + 0x8) + *(float *)((char *)a1 + 0x8)) * (*(float *)((char *)a0 + 0x1c) - t29 + (t32 - t33));
    float t37 = t1 * *(float *)((char *)a1 + 0x8) * (*(float *)((char *)a0 + 0x1c) - t29 + (t32 - t33)) + (t1 * *(float *)((char *)a1 + 0x8) + *(float *)((char *)a1 + 0x8)) * (t31 - t30 - (t34 - t35));
    float t38 = (t1 * *(float *)((char *)a1 + 0x8) + *(float *)((char *)a1 + 0x8)) * (t31 - t30 + (t34 - t35)) - t1 * *(float *)((char *)a1 + 0x8) * (*(float *)((char *)a0 + 0x1c) - t29 - (t32 - t33));
    float t39 = t1 * *(float *)((char *)a1 + 0x8) * (t4 - t5 - (t6 - t7)) + (t1 * *(float *)((char *)a1 + 0x8) + *(float *)((char *)a1 + 0x8)) * (t2 - t3 + (t8 - t9)) - ((t1 * *(float *)((char *)a1 + 0x8) + *(float *)((char *)a1 + 0x8)) * (*(float *)((char *)a0 + 0x1c) - t29 - (t32 - t33)) + t1 * *(float *)((char *)a1 + 0x8) * (t31 - t30 + (t34 - t35)));
    float t40 = t1 * *(float *)((char *)a1 + 0x8) * (t4 - t5 - (t6 - t7)) + (t1 * *(float *)((char *)a1 + 0x8) + *(float *)((char *)a1 + 0x8)) * (t2 - t3 + (t8 - t9)) + ((t1 * *(float *)((char *)a1 + 0x8) + *(float *)((char *)a1 + 0x8)) * (*(float *)((char *)a0 + 0x1c) - t29 - (t32 - t33)) + t1 * *(float *)((char *)a1 + 0x8) * (t31 - t30 + (t34 - t35)));
    *(float *)((char *)a0 + 0x40) = t10 - t11 - (t16 - t17) + t1 * (t18 - t19 - (t24 - t25) - (t21 - t22 + (t20 - t23))) + (t27 + t36);
    *(float *)((char *)a0 + 0x44) = t12 - t13 + (t14 - t15) + t1 * (t21 - t22 + (t20 - t23) + (t18 - t19 - (t24 - t25))) + (t26 + t37);
    *(float *)((char *)a0 + 0x48) = t10 - t11 - (t16 - t17) + t1 * (t18 - t19 - (t24 - t25) - (t21 - t22 + (t20 - t23))) - (t27 + t36);
    *(float *)((char *)a0 + 0x4c) = t12 - t13 + (t14 - t15) + t1 * (t21 - t22 + (t20 - t23) + (t18 - t19 - (t24 - t25))) - (t26 + t37);
    *(float *)((char *)a0 + 0x50) = t10 - t11 - (t16 - t17) - t1 * (t18 - t19 - (t24 - t25) - (t21 - t22 + (t20 - t23))) - (t26 - t37);
    *(float *)((char *)a0 + 0x54) = t12 - t13 + (t14 - t15) - t1 * (t21 - t22 + (t20 - t23) + (t18 - t19 - (t24 - t25))) + (t27 - t36);
    *(float *)((char *)a0 + 0x58) = t10 - t11 - (t16 - t17) - t1 * (t18 - t19 - (t24 - t25) - (t21 - t22 + (t20 - t23))) + (t26 - t37);
    *(float *)((char *)a0 + 0x5c) = t12 - t13 + (t14 - t15) - t1 * (t21 - t22 + (t20 - t23) + (t18 - t19 - (t24 - t25))) - (t27 - t36);
    *(float *)((char *)a0 + 0x60) = t10 - t11 + (t16 - t17) - t1 * (t18 - t19 + (t24 - t25) + (t21 - t22 - (t20 - t23))) + (t28 - t38);
    *(float *)((char *)a0 + 0x64) = t12 - t13 - (t14 - t15) - t1 * (t21 - t22 - (t20 - t23) - (t18 - t19 + (t24 - t25))) + t39;
    *(float *)((char *)a0 + 0x68) = t10 - t11 + (t16 - t17) - t1 * (t18 - t19 + (t24 - t25) + (t21 - t22 - (t20 - t23))) - (t28 - t38);
    *(float *)((char *)a0 + 0x6c) = t12 - t13 - (t14 - t15) - t1 * (t21 - t22 - (t20 - t23) - (t18 - t19 + (t24 - t25))) - t39;
    *(float *)((char *)a0 + 0x70) = t10 - t11 + (t16 - t17) + t1 * (t18 - t19 + (t24 - t25) + (t21 - t22 - (t20 - t23))) - t40;
    *(float *)((char *)a0 + 0x74) = t12 - t13 - (t14 - t15) + t1 * (t21 - t22 - (t20 - t23) - (t18 - t19 + (t24 - t25))) + (t28 + t38);
    *(float *)((char *)a0 + 0x78) = t10 - t11 + (t16 - t17) + t1 * (t18 - t19 + (t24 - t25) + (t21 - t22 - (t20 - t23))) + t40;
    *(float *)((char *)a0 + 0x7c) = t12 - t13 - (t14 - t15) + t1 * (t21 - t22 - (t20 - t23) - (t18 - t19 + (t24 - t25))) - (t28 + t38);
    *(float *)((char *)a0 + 0x20) = t10 + t11 - (t14 + t15) - (t21 + t22 - (t24 + t25)) + t1 * (t2 + t3 - (t6 + t7) - (*(float *)((char *)a0 + 0x1c) + t29 - (t34 + t35)) - (t4 + t5 - (t8 + t9) + (t31 + t30 - (t32 + t33))));
    *(float *)((char *)a0 + 0x24) = t12 + t13 - (t16 + t17) + (t18 + t19 - (t20 + t23)) + t1 * (t4 + t5 - (t8 + t9) + (t31 + t30 - (t32 + t33)) + (t2 + t3 - (t6 + t7) - (*(float *)((char *)a0 + 0x1c) + t29 - (t34 + t35))));
    *(float *)((char *)a0 + 0x2c) = t12 + t13 - (t16 + t17) + (t18 + t19 - (t20 + t23)) - t1 * (t4 + t5 - (t8 + t9) + (t31 + t30 - (t32 + t33)) + (t2 + t3 - (t6 + t7) - (*(float *)((char *)a0 + 0x1c) + t29 - (t34 + t35))));
    *(float *)((char *)a0 + 0x28) = t10 + t11 - (t14 + t15) - (t21 + t22 - (t24 + t25)) - t1 * (t2 + t3 - (t6 + t7) - (*(float *)((char *)a0 + 0x1c) + t29 - (t34 + t35)) - (t4 + t5 - (t8 + t9) + (t31 + t30 - (t32 + t33))));
    *(float *)((char *)a0 + 0x30) = t10 + t11 - (t14 + t15) + (t21 + t22 - (t24 + t25)) - t1 * (t4 + t5 - (t8 + t9) - (t31 + t30 - (t32 + t33)) + (t2 + t3 - (t6 + t7) + (*(float *)((char *)a0 + 0x1c) + t29 - (t34 + t35))));
    *(float *)a0 = t10 + t11 + (t14 + t15) + (t18 + t19 + (t20 + t23)) + (t2 + t3 + (t6 + t7) + (t31 + t30 + (t32 + t33)));
    *(float *)((char *)a0 + 0x34) = t12 + t13 - (t16 + t17) - (t18 + t19 - (t20 + t23)) + t1 * (t2 + t3 - (t6 + t7) + (*(float *)((char *)a0 + 0x1c) + t29 - (t34 + t35)) - (t4 + t5 - (t8 + t9) - (t31 + t30 - (t32 + t33))));
    *(float *)((char *)a0 + 0x38) = t10 + t11 - (t14 + t15) + (t21 + t22 - (t24 + t25)) + t1 * (t4 + t5 - (t8 + t9) - (t31 + t30 - (t32 + t33)) + (t2 + t3 - (t6 + t7) + (*(float *)((char *)a0 + 0x1c) + t29 - (t34 + t35))));
    *(float *)((char *)a0 + 0x3c) = t12 + t13 - (t16 + t17) - (t18 + t19 - (t20 + t23)) - t1 * (t2 + t3 - (t6 + t7) + (*(float *)((char *)a0 + 0x1c) + t29 - (t34 + t35)) - (t4 + t5 - (t8 + t9) - (t31 + t30 - (t32 + t33))));
    *(float *)((char *)a0 + 0x8) = t10 + t11 + (t14 + t15) + (t18 + t19 + (t20 + t23)) - (t2 + t3 + (t6 + t7) + (t31 + t30 + (t32 + t33)));
    *(float *)((char *)a0 + 0x4) = t12 + t13 + (t16 + t17) + (t21 + t22 + (t24 + t25)) + (t4 + t5 + (t8 + t9) + (*(float *)((char *)a0 + 0x1c) + t29 + (t34 + t35)));
    *(float *)((char *)a0 + 0xc) = t12 + t13 + (t16 + t17) + (t21 + t22 + (t24 + t25)) - (t4 + t5 + (t8 + t9) + (*(float *)((char *)a0 + 0x1c) + t29 + (t34 + t35)));
    *(float *)((char *)a0 + 0x10) = t10 + t11 + (t14 + t15) - (t18 + t19 + (t20 + t23)) - (t4 + t5 + (t8 + t9) - (*(float *)((char *)a0 + 0x1c) + t29 + (t34 + t35)));
    *(float *)((char *)a0 + 0x14) = t12 + t13 + (t16 + t17) - (t21 + t22 + (t24 + t25)) + (t2 + t3 + (t6 + t7) - (t31 + t30 + (t32 + t33)));
    *(float *)((char *)a0 + 0x18) = t10 + t11 + (t14 + t15) - (t18 + t19 + (t20 + t23)) + (t4 + t5 + (t8 + t9) - (*(float *)((char *)a0 + 0x1c) + t29 + (t34 + t35)));
    *(float *)((char *)a0 + 0x1c) = t12 + t13 + (t16 + t17) - (t21 + t22 + (t24 + t25)) - (t2 + t3 + (t6 + t7) - (t31 + t30 + (t32 + t33)));
    return *(float *)((char *)a0 + 0x18);
}
#endif

#ifdef NON_MATCHING
// 0x806AD0E4, size 0x6CC. Compiles, but does not match the original code.
float cftf162(void *a0, void *a1) {
    float t1 = *(float *)((char *)a0 + 0xc);
    float t2 = *(float *)((char *)a1 + 0x4);
    float t3 = *(float *)a0 - *(float *)((char *)a0 + 0x44) + t2 * (*(float *)((char *)a0 + 0x20) - *(float *)((char *)a0 + 0x64) - (*(float *)((char *)a0 + 0x24) + *(float *)((char *)a0 + 0x60)));
    float t4 = *(float *)((char *)a0 + 0x4) + *(float *)((char *)a0 + 0x40) + t2 * (*(float *)((char *)a0 + 0x24) + *(float *)((char *)a0 + 0x60) + (*(float *)((char *)a0 + 0x20) - *(float *)((char *)a0 + 0x64)));
    float t5 = *(float *)a0 - *(float *)((char *)a0 + 0x44) - t2 * (*(float *)((char *)a0 + 0x20) - *(float *)((char *)a0 + 0x64) - (*(float *)((char *)a0 + 0x24) + *(float *)((char *)a0 + 0x60)));
    float t6 = *(float *)((char *)a0 + 0x4) + *(float *)((char *)a0 + 0x40) - t2 * (*(float *)((char *)a0 + 0x24) + *(float *)((char *)a0 + 0x60) + (*(float *)((char *)a0 + 0x20) - *(float *)((char *)a0 + 0x64)));
    float t7 = *(float *)a0 + *(float *)((char *)a0 + 0x44) - t2 * (*(float *)((char *)a0 + 0x24) - *(float *)((char *)a0 + 0x60) + (*(float *)((char *)a0 + 0x20) + *(float *)((char *)a0 + 0x64)));
    float t8 = *(float *)a0 + *(float *)((char *)a0 + 0x44) + t2 * (*(float *)((char *)a0 + 0x24) - *(float *)((char *)a0 + 0x60) + (*(float *)((char *)a0 + 0x20) + *(float *)((char *)a0 + 0x64)));
    float t9 = *(float *)((char *)a0 + 0x4) - *(float *)((char *)a0 + 0x40) + t2 * (*(float *)((char *)a0 + 0x20) + *(float *)((char *)a0 + 0x64) - (*(float *)((char *)a0 + 0x24) - *(float *)((char *)a0 + 0x60)));
    float t10 = *(float *)((char *)a0 + 0x4) - *(float *)((char *)a0 + 0x40) - t2 * (*(float *)((char *)a0 + 0x20) + *(float *)((char *)a0 + 0x64) - (*(float *)((char *)a0 + 0x24) - *(float *)((char *)a0 + 0x60)));
    float t11 = *(float *)((char *)a1 + 0x10) * (*(float *)((char *)a0 + 0x8) - *(float *)((char *)a0 + 0x4c)) - *(float *)((char *)a1 + 0x14) * (t1 + *(float *)((char *)a0 + 0x48)) + (*(float *)((char *)a1 + 0x1c) * (*(float *)((char *)a0 + 0x28) - *(float *)((char *)a0 + 0x6c)) - *(float *)((char *)a1 + 0x18) * (*(float *)((char *)a0 + 0x2c) + *(float *)((char *)a0 + 0x68)));
    float t12 = *(float *)((char *)a1 + 0x10) * (t1 + *(float *)((char *)a0 + 0x48)) + *(float *)((char *)a1 + 0x14) * (*(float *)((char *)a0 + 0x8) - *(float *)((char *)a0 + 0x4c)) + (*(float *)((char *)a1 + 0x1c) * (*(float *)((char *)a0 + 0x2c) + *(float *)((char *)a0 + 0x68)) + *(float *)((char *)a1 + 0x18) * (*(float *)((char *)a0 + 0x28) - *(float *)((char *)a0 + 0x6c)));
    float t13 = *(float *)((char *)a1 + 0x18) * (*(float *)((char *)a0 + 0x8) + *(float *)((char *)a0 + 0x4c)) - *(float *)((char *)a1 + 0x1c) * (t1 - *(float *)((char *)a0 + 0x48)) - (*(float *)((char *)a1 + 0x10) * (*(float *)((char *)a0 + 0x28) + *(float *)((char *)a0 + 0x6c)) + *(float *)((char *)a1 + 0x14) * (*(float *)((char *)a0 + 0x2c) - *(float *)((char *)a0 + 0x68)));
    float t14 = *(float *)((char *)a0 + 0x10);
    float t15 = *(float *)((char *)a1 + 0x18) * (*(float *)((char *)a0 + 0x8) + *(float *)((char *)a0 + 0x4c)) - *(float *)((char *)a1 + 0x1c) * (t1 - *(float *)((char *)a0 + 0x48)) + (*(float *)((char *)a1 + 0x10) * (*(float *)((char *)a0 + 0x28) + *(float *)((char *)a0 + 0x6c)) + *(float *)((char *)a1 + 0x14) * (*(float *)((char *)a0 + 0x2c) - *(float *)((char *)a0 + 0x68)));
    float t16 = *(float *)((char *)a0 + 0x14);
    float t17 = *(float *)((char *)a1 + 0x18) * (t1 - *(float *)((char *)a0 + 0x48)) + *(float *)((char *)a1 + 0x1c) * (*(float *)((char *)a0 + 0x8) + *(float *)((char *)a0 + 0x4c)) - (*(float *)((char *)a1 + 0x10) * (*(float *)((char *)a0 + 0x2c) - *(float *)((char *)a0 + 0x68)) - *(float *)((char *)a1 + 0x14) * (*(float *)((char *)a0 + 0x28) + *(float *)((char *)a0 + 0x6c)));
    float t18 = *(float *)((char *)a0 + 0x78);
    float t19 = *(float *)((char *)a0 + 0x34);
    float t20 = *(float *)((char *)a1 + 0x18) * (t1 - *(float *)((char *)a0 + 0x48)) + *(float *)((char *)a1 + 0x1c) * (*(float *)((char *)a0 + 0x8) + *(float *)((char *)a0 + 0x4c)) + (*(float *)((char *)a1 + 0x10) * (*(float *)((char *)a0 + 0x2c) - *(float *)((char *)a0 + 0x68)) - *(float *)((char *)a1 + 0x14) * (*(float *)((char *)a0 + 0x28) + *(float *)((char *)a0 + 0x6c)));
    float t21 = *(float *)((char *)a0 + 0x18);
    float t22 = *(float *)((char *)a0 + 0x7c);
    float t23 = *(float *)((char *)a0 + 0x38);
    float t24 = *(float *)((char *)a1 + 0x20) * (t14 - *(float *)((char *)a0 + 0x54)) - *(float *)((char *)a1 + 0x24) * (t16 + *(float *)((char *)a0 + 0x50)) + (*(float *)((char *)a1 + 0x24) * (*(float *)((char *)a0 + 0x30) - *(float *)((char *)a0 + 0x74)) - *(float *)((char *)a1 + 0x20) * (t19 + *(float *)((char *)a0 + 0x70)));
    float t25 = *(float *)((char *)a1 + 0x20) * (t16 + *(float *)((char *)a0 + 0x50)) + *(float *)((char *)a1 + 0x24) * (t14 - *(float *)((char *)a0 + 0x54)) + (*(float *)((char *)a1 + 0x24) * (t19 + *(float *)((char *)a0 + 0x70)) + *(float *)((char *)a1 + 0x20) * (*(float *)((char *)a0 + 0x30) - *(float *)((char *)a0 + 0x74)));
    float t26 = *(float *)((char *)a1 + 0x20) * (t14 - *(float *)((char *)a0 + 0x54)) - *(float *)((char *)a1 + 0x24) * (t16 + *(float *)((char *)a0 + 0x50)) - (*(float *)((char *)a1 + 0x24) * (*(float *)((char *)a0 + 0x30) - *(float *)((char *)a0 + 0x74)) - *(float *)((char *)a1 + 0x20) * (t19 + *(float *)((char *)a0 + 0x70)));
    float t27 = *(float *)((char *)a1 + 0x20) * (t16 + *(float *)((char *)a0 + 0x50)) + *(float *)((char *)a1 + 0x24) * (t14 - *(float *)((char *)a0 + 0x54)) - (*(float *)((char *)a1 + 0x24) * (t19 + *(float *)((char *)a0 + 0x70)) + *(float *)((char *)a1 + 0x20) * (*(float *)((char *)a0 + 0x30) - *(float *)((char *)a0 + 0x74)));
    float t28 = *(float *)((char *)a1 + 0x24) * (t14 + *(float *)((char *)a0 + 0x54)) - *(float *)((char *)a1 + 0x20) * (t16 - *(float *)((char *)a0 + 0x50)) - (*(float *)((char *)a1 + 0x20) * (*(float *)((char *)a0 + 0x30) + *(float *)((char *)a0 + 0x74)) - *(float *)((char *)a1 + 0x24) * (t19 - *(float *)((char *)a0 + 0x70)));
    float t29 = *(float *)((char *)a1 + 0x24) * (t16 - *(float *)((char *)a0 + 0x50)) + *(float *)((char *)a1 + 0x20) * (t14 + *(float *)((char *)a0 + 0x54)) - (*(float *)((char *)a1 + 0x20) * (t19 - *(float *)((char *)a0 + 0x70)) + *(float *)((char *)a1 + 0x24) * (*(float *)((char *)a0 + 0x30) + *(float *)((char *)a0 + 0x74)));
    float t30 = *(float *)((char *)a1 + 0x18) * (t21 - *(float *)((char *)a0 + 0x5c)) - *(float *)((char *)a1 + 0x1c) * (*(float *)((char *)a0 + 0x1c) + *(float *)((char *)a0 + 0x58)) + (*(float *)((char *)a1 + 0x14) * (t23 - t22) - *(float *)((char *)a1 + 0x10) * (*(float *)((char *)a0 + 0x3c) + t18));
    float t31 = *(float *)((char *)a1 + 0x18) * (*(float *)((char *)a0 + 0x1c) + *(float *)((char *)a0 + 0x58)) + *(float *)((char *)a1 + 0x1c) * (t21 - *(float *)((char *)a0 + 0x5c)) + (*(float *)((char *)a1 + 0x14) * (*(float *)((char *)a0 + 0x3c) + t18) + *(float *)((char *)a1 + 0x10) * (t23 - t22));
    float t32 = *(float *)((char *)a1 + 0x24) * (t14 + *(float *)((char *)a0 + 0x54)) - *(float *)((char *)a1 + 0x20) * (t16 - *(float *)((char *)a0 + 0x50)) + (*(float *)((char *)a1 + 0x20) * (*(float *)((char *)a0 + 0x30) + *(float *)((char *)a0 + 0x74)) - *(float *)((char *)a1 + 0x24) * (t19 - *(float *)((char *)a0 + 0x70)));
    float t33 = *(float *)((char *)a1 + 0x24) * (t16 - *(float *)((char *)a0 + 0x50)) + *(float *)((char *)a1 + 0x20) * (t14 + *(float *)((char *)a0 + 0x54)) + (*(float *)((char *)a1 + 0x20) * (t19 - *(float *)((char *)a0 + 0x70)) + *(float *)((char *)a1 + 0x24) * (*(float *)((char *)a0 + 0x30) + *(float *)((char *)a0 + 0x74)));
    float t34 = *(float *)((char *)a1 + 0x14) * (t21 + *(float *)((char *)a0 + 0x5c)) + *(float *)((char *)a1 + 0x10) * (*(float *)((char *)a0 + 0x1c) - *(float *)((char *)a0 + 0x58)) - (*(float *)((char *)a1 + 0x1c) * (t23 + t22) - *(float *)((char *)a1 + 0x18) * (*(float *)((char *)a0 + 0x3c) - t18));
    float t35 = *(float *)((char *)a1 + 0x14) * (*(float *)((char *)a0 + 0x1c) - *(float *)((char *)a0 + 0x58)) - *(float *)((char *)a1 + 0x10) * (t21 + *(float *)((char *)a0 + 0x5c)) - (*(float *)((char *)a1 + 0x1c) * (*(float *)((char *)a0 + 0x3c) - t18) + *(float *)((char *)a1 + 0x18) * (t23 + t22));
    float t36 = *(float *)((char *)a1 + 0x14) * (*(float *)((char *)a0 + 0x1c) - *(float *)((char *)a0 + 0x58)) - *(float *)((char *)a1 + 0x10) * (t21 + *(float *)((char *)a0 + 0x5c)) + (*(float *)((char *)a1 + 0x1c) * (*(float *)((char *)a0 + 0x3c) - t18) + *(float *)((char *)a1 + 0x18) * (t23 + t22));
    float t37 = *(float *)((char *)a1 + 0x10) * (*(float *)((char *)a0 + 0x8) - *(float *)((char *)a0 + 0x4c)) - *(float *)((char *)a1 + 0x14) * (t1 + *(float *)((char *)a0 + 0x48)) - (*(float *)((char *)a1 + 0x1c) * (*(float *)((char *)a0 + 0x28) - *(float *)((char *)a0 + 0x6c)) - *(float *)((char *)a1 + 0x18) * (*(float *)((char *)a0 + 0x2c) + *(float *)((char *)a0 + 0x68))) - (*(float *)((char *)a1 + 0x18) * (*(float *)((char *)a0 + 0x1c) + *(float *)((char *)a0 + 0x58)) + *(float *)((char *)a1 + 0x1c) * (t21 - *(float *)((char *)a0 + 0x5c)) - (*(float *)((char *)a1 + 0x14) * (*(float *)((char *)a0 + 0x3c) + t18) + *(float *)((char *)a1 + 0x10) * (t23 - t22))) - (*(float *)((char *)a1 + 0x10) * (t1 + *(float *)((char *)a0 + 0x48)) + *(float *)((char *)a1 + 0x14) * (*(float *)((char *)a0 + 0x8) - *(float *)((char *)a0 + 0x4c)) - (*(float *)((char *)a1 + 0x1c) * (*(float *)((char *)a0 + 0x2c) + *(float *)((char *)a0 + 0x68)) + *(float *)((char *)a1 + 0x18) * (*(float *)((char *)a0 + 0x28) - *(float *)((char *)a0 + 0x6c))) + (*(float *)((char *)a1 + 0x18) * (t21 - *(float *)((char *)a0 + 0x5c)) - *(float *)((char *)a1 + 0x1c) * (*(float *)((char *)a0 + 0x1c) + *(float *)((char *)a0 + 0x58)) - (*(float *)((char *)a1 + 0x14) * (t23 - t22) - *(float *)((char *)a1 + 0x10) * (*(float *)((char *)a0 + 0x3c) + t18))));
    float t38 = *(float *)((char *)a1 + 0x10) * (t1 + *(float *)((char *)a0 + 0x48)) + *(float *)((char *)a1 + 0x14) * (*(float *)((char *)a0 + 0x8) - *(float *)((char *)a0 + 0x4c)) - (*(float *)((char *)a1 + 0x1c) * (*(float *)((char *)a0 + 0x2c) + *(float *)((char *)a0 + 0x68)) + *(float *)((char *)a1 + 0x18) * (*(float *)((char *)a0 + 0x28) - *(float *)((char *)a0 + 0x6c))) + (*(float *)((char *)a1 + 0x18) * (t21 - *(float *)((char *)a0 + 0x5c)) - *(float *)((char *)a1 + 0x1c) * (*(float *)((char *)a0 + 0x1c) + *(float *)((char *)a0 + 0x58)) - (*(float *)((char *)a1 + 0x14) * (t23 - t22) - *(float *)((char *)a1 + 0x10) * (*(float *)((char *)a0 + 0x3c) + t18))) + (*(float *)((char *)a1 + 0x10) * (*(float *)((char *)a0 + 0x8) - *(float *)((char *)a0 + 0x4c)) - *(float *)((char *)a1 + 0x14) * (t1 + *(float *)((char *)a0 + 0x48)) - (*(float *)((char *)a1 + 0x1c) * (*(float *)((char *)a0 + 0x28) - *(float *)((char *)a0 + 0x6c)) - *(float *)((char *)a1 + 0x18) * (*(float *)((char *)a0 + 0x2c) + *(float *)((char *)a0 + 0x68))) - (*(float *)((char *)a1 + 0x18) * (*(float *)((char *)a0 + 0x1c) + *(float *)((char *)a0 + 0x58)) + *(float *)((char *)a1 + 0x1c) * (t21 - *(float *)((char *)a0 + 0x5c)) - (*(float *)((char *)a1 + 0x14) * (*(float *)((char *)a0 + 0x3c) + t18) + *(float *)((char *)a1 + 0x10) * (t23 - t22))));
    float t39 = *(float *)((char *)a1 + 0x10) * (*(float *)((char *)a0 + 0x8) - *(float *)((char *)a0 + 0x4c)) - *(float *)((char *)a1 + 0x14) * (t1 + *(float *)((char *)a0 + 0x48)) - (*(float *)((char *)a1 + 0x1c) * (*(float *)((char *)a0 + 0x28) - *(float *)((char *)a0 + 0x6c)) - *(float *)((char *)a1 + 0x18) * (*(float *)((char *)a0 + 0x2c) + *(float *)((char *)a0 + 0x68))) + (*(float *)((char *)a1 + 0x18) * (*(float *)((char *)a0 + 0x1c) + *(float *)((char *)a0 + 0x58)) + *(float *)((char *)a1 + 0x1c) * (t21 - *(float *)((char *)a0 + 0x5c)) - (*(float *)((char *)a1 + 0x14) * (*(float *)((char *)a0 + 0x3c) + t18) + *(float *)((char *)a1 + 0x10) * (t23 - t22))) - (*(float *)((char *)a1 + 0x10) * (t1 + *(float *)((char *)a0 + 0x48)) + *(float *)((char *)a1 + 0x14) * (*(float *)((char *)a0 + 0x8) - *(float *)((char *)a0 + 0x4c)) - (*(float *)((char *)a1 + 0x1c) * (*(float *)((char *)a0 + 0x2c) + *(float *)((char *)a0 + 0x68)) + *(float *)((char *)a1 + 0x18) * (*(float *)((char *)a0 + 0x28) - *(float *)((char *)a0 + 0x6c))) - (*(float *)((char *)a1 + 0x18) * (t21 - *(float *)((char *)a0 + 0x5c)) - *(float *)((char *)a1 + 0x1c) * (*(float *)((char *)a0 + 0x1c) + *(float *)((char *)a0 + 0x58)) - (*(float *)((char *)a1 + 0x14) * (t23 - t22) - *(float *)((char *)a1 + 0x10) * (*(float *)((char *)a0 + 0x3c) + t18))));
    float t40 = *(float *)((char *)a1 + 0x10) * (t1 + *(float *)((char *)a0 + 0x48)) + *(float *)((char *)a1 + 0x14) * (*(float *)((char *)a0 + 0x8) - *(float *)((char *)a0 + 0x4c)) - (*(float *)((char *)a1 + 0x1c) * (*(float *)((char *)a0 + 0x2c) + *(float *)((char *)a0 + 0x68)) + *(float *)((char *)a1 + 0x18) * (*(float *)((char *)a0 + 0x28) - *(float *)((char *)a0 + 0x6c))) - (*(float *)((char *)a1 + 0x18) * (t21 - *(float *)((char *)a0 + 0x5c)) - *(float *)((char *)a1 + 0x1c) * (*(float *)((char *)a0 + 0x1c) + *(float *)((char *)a0 + 0x58)) - (*(float *)((char *)a1 + 0x14) * (t23 - t22) - *(float *)((char *)a1 + 0x10) * (*(float *)((char *)a0 + 0x3c) + t18))) + (*(float *)((char *)a1 + 0x10) * (*(float *)((char *)a0 + 0x8) - *(float *)((char *)a0 + 0x4c)) - *(float *)((char *)a1 + 0x14) * (t1 + *(float *)((char *)a0 + 0x48)) - (*(float *)((char *)a1 + 0x1c) * (*(float *)((char *)a0 + 0x28) - *(float *)((char *)a0 + 0x6c)) - *(float *)((char *)a1 + 0x18) * (*(float *)((char *)a0 + 0x2c) + *(float *)((char *)a0 + 0x68))) + (*(float *)((char *)a1 + 0x18) * (*(float *)((char *)a0 + 0x1c) + *(float *)((char *)a0 + 0x58)) + *(float *)((char *)a1 + 0x1c) * (t21 - *(float *)((char *)a0 + 0x5c)) - (*(float *)((char *)a1 + 0x14) * (*(float *)((char *)a0 + 0x3c) + t18) + *(float *)((char *)a1 + 0x10) * (t23 - t22))));
    float t41 = *(float *)((char *)a1 + 0x14) * (t21 + *(float *)((char *)a0 + 0x5c)) + *(float *)((char *)a1 + 0x10) * (*(float *)((char *)a0 + 0x1c) - *(float *)((char *)a0 + 0x58)) + (*(float *)((char *)a1 + 0x1c) * (t23 + t22) - *(float *)((char *)a1 + 0x18) * (*(float *)((char *)a0 + 0x3c) - t18));
    ((xVec3 *)a0)->assign(t3 + t24 + (t11 + t30), t4 + t25 + (t12 + t31), t3 + t24 - (t11 + t30));
    *(float *)((char *)a0 + 0xc) = t4 + t25 - (t12 + t31);
    *(float *)((char *)a0 + 0x10) = t3 - t24 - (t12 - t31);
    *(float *)((char *)a0 + 0x14) = t4 - t25 + (t11 - t30);
    *(float *)((char *)a0 + 0x18) = t3 - t24 + (t12 - t31);
    ((xVec3 *)((char *)a0 + 0x1c))->assign(t4 - t25 - (t11 - t30), t5 - t27 + t2 * t37, t6 + t26 + t2 * t38);
    float t42 = t6 + t26 + t2 * t38;
    ((xVec3 *)((char *)a0 + 0x28))->assign(t5 - t27 - t2 * t37, t6 + t26 - t2 * t38, t5 + t27 - t2 * t40);
    float t43 = t5 + t27 - t2 * t40;
    *(float *)((char *)a0 + 0x34) = t6 - t26 + t2 * t39;
    *(float *)((char *)a0 + 0x38) = t5 + t27 + t2 * t40;
    ((xVec3 *)((char *)a0 + 0x3c))->assign(t6 - t26 - t2 * t39, t7 + t28 + (t13 - t41), t9 + t29 + (t17 - t36));
    float t44 = t9 + t29 + (t17 - t36);
    ((xVec3 *)((char *)a0 + 0x48))->assign(t7 + t28 - (t13 - t41), t9 + t29 - (t17 - t36), t7 - t28 - (t17 + t36));
    float t45 = t7 - t28 - (t17 + t36);
    ((xVec3 *)((char *)a0 + 0x54))->assign(t9 - t29 + (t13 + t41), t7 - t28 + (t17 + t36), t9 - t29 - (t13 + t41));
    ((xVec3 *)((char *)a0 + 0x60))->assign(t8 - t33 + t2 * (t15 + t35 - (t20 - t34)), t10 + t32 + t2 * (t20 - t34 + (t15 + t35)), t8 - t33 - t2 * (t15 + t35 - (t20 - t34)));
    float t46 = t8 - t33 - t2 * (t15 + t35 - (t20 - t34));
    ((xVec3 *)((char *)a0 + 0x6c))->assign(t10 + t32 - t2 * (t20 - t34 + (t15 + t35)), t8 + t33 - t2 * (t20 + t34 + (t15 - t35)), t10 - t32 + t2 * (t15 - t35 - (t20 + t34)));
    *(float *)((char *)a0 + 0x78) = t8 + t33 + t2 * (t20 + t34 + (t15 - t35));
    *(float *)((char *)a0 + 0x7c) = t10 - t32 - t2 * (t15 - t35 - (t20 + t34));
    return t8 + t33 + t2 * (t20 + t34 + (t15 - t35));
}
#endif

#ifdef NON_MATCHING
// 0x806AD7B0, size 0x210. Compiles, but does not match the original code.
float cftf081(void *a0, void *a1) {
    float t1 = *(float *)((char *)a0 + 0x8) - *(float *)((char *)a0 + 0x28);
    float t2 = *(float *)((char *)a0 + 0x8) + *(float *)((char *)a0 + 0x28);
    float t3 = *(float *)((char *)a0 + 0xc) - *(float *)((char *)a0 + 0x2c);
    float t4 = *(float *)((char *)a0 + 0x18) - *(float *)((char *)a0 + 0x38);
    float t5 = *(float *)((char *)a0 + 0x18) + *(float *)((char *)a0 + 0x38);
    float t6 = *(float *)((char *)a0 + 0x1c) - *(float *)((char *)a0 + 0x3c);
    float t7 = t3 + t4;
    float t8 = t3 - t4;
    float t9 = t1 - t6;
    float t10 = t1 + t6;
    float t11 = *(float *)a0 + *(float *)((char *)a0 + 0x20);
    float t12 = *(float *)((char *)a1 + 0x4);
    float t13 = *(float *)a0 - *(float *)((char *)a0 + 0x20);
    float t14 = *(float *)((char *)a0 + 0x1c) + *(float *)((char *)a0 + 0x3c);
    float t15 = *(float *)((char *)a0 + 0x10) + *(float *)((char *)a0 + 0x30);
    float t16 = t2 + t5;
    float t17 = *(float *)((char *)a0 + 0x4) + *(float *)((char *)a0 + 0x24);
    float t18 = t11 + t15;
    float t19 = *(float *)((char *)a0 + 0x14) + *(float *)((char *)a0 + 0x34);
    float t20 = *(float *)((char *)a0 + 0x14) - *(float *)((char *)a0 + 0x34);
    float t21 = *(float *)((char *)a0 + 0x4) - *(float *)((char *)a0 + 0x24);
    float t22 = *(float *)((char *)a0 + 0xc) + *(float *)((char *)a0 + 0x2c);
    float t23 = *(float *)((char *)a0 + 0x10) - *(float *)((char *)a0 + 0x30);
    float t24 = t22 + t14;
    float t25 = t17 + t19;
    *(float *)a0 = t18 + t16;
    float t26 = t11 - t15;
    float t27 = t17 - t19;
    *(float *)((char *)a0 + 0x8) = t18 - t16;
    float t28 = t22 - t14;
    float t29 = t2 - t5;
    *(float *)((char *)a0 + 0x4) = t25 + t24;
    *(float *)((char *)a0 + 0xc) = t25 - t24;
    float t30 = t13 - t20;
    *(float *)((char *)a0 + 0x10) = t26 - t28;
    float t31 = t12 * (t9 - t7);
    *(float *)((char *)a0 + 0x18) = t26 + t28;
    float t32 = t21 + t23;
    float t33 = t12 * (t9 + t7);
    *(float *)((char *)a0 + 0x14) = t27 + t29;
    *(float *)((char *)a0 + 0x1c) = t27 - t29;
    *(float *)((char *)a0 + 0x20) = t30 + t31;
    float t34 = t13 + t20;
    float t35 = t21 - t23;
    float t36 = t12 * (t10 + t8);
    *(float *)((char *)a0 + 0x24) = t32 + t33;
    float t37 = t12 * (t10 - t8);
    *(float *)((char *)a0 + 0x28) = t30 - t31;
    float t38 = t34 + t36;
    *(float *)((char *)a0 + 0x2c) = t32 - t33;
    *(float *)((char *)a0 + 0x30) = t34 - t36;
    *(float *)((char *)a0 + 0x34) = t35 + t37;
    *(float *)((char *)a0 + 0x38) = t38;
    *(float *)((char *)a0 + 0x3c) = t35 - t37;
    return t38;
}
#endif

#ifdef NON_MATCHING
// 0x806AD9C0, size 0x2A8. Compiles, but does not match the original code.
float cftf082(void *a0, void *a1) {
    float t1 = *(float *)((char *)a0 + 0x10) - *(float *)((char *)a0 + 0x34);
    float t2 = *(float *)((char *)a0 + 0x10) + *(float *)((char *)a0 + 0x34);
    float t3 = *(float *)((char *)a0 + 0x14) + *(float *)((char *)a0 + 0x30);
    float t4 = *(float *)((char *)a0 + 0x14) - *(float *)((char *)a0 + 0x30);
    float t5 = *(float *)((char *)a0 + 0x8) - *(float *)((char *)a0 + 0x2c);
    float t6 = *(float *)((char *)a1 + 0x10);
    float t7 = *(float *)((char *)a0 + 0x8) + *(float *)((char *)a0 + 0x2c);
    float t8 = t2 - t4;
    float t9 = *(float *)((char *)a1 + 0x4);
    float t10 = t4 + t2;
    float t11 = *(float *)((char *)a0 + 0xc) + *(float *)((char *)a0 + 0x28);
    float t12 = *(float *)((char *)a1 + 0x14);
    float t13 = *(float *)((char *)a0 + 0xc) - *(float *)((char *)a0 + 0x28);
    float t14 = *(float *)((char *)a0 + 0x18) - *(float *)((char *)a0 + 0x3c);
    float t15 = *(float *)((char *)a0 + 0x18) + *(float *)((char *)a0 + 0x3c);
    float t16 = *(float *)((char *)a0 + 0x1c) + *(float *)((char *)a0 + 0x38);
    float t17 = *(float *)((char *)a0 + 0x1c) - *(float *)((char *)a0 + 0x38);
    float t18 = *(float *)a0 - *(float *)((char *)a0 + 0x24);
    float t19 = *(float *)((char *)a0 + 0x4) + *(float *)((char *)a0 + 0x20);
    float t20 = t9 * (t1 - t3);
    float t21 = t9 * (t3 + t1);
    float t22 = t6 * t11 + t12 * t5;
    float t23 = t12 * t16 + t6 * t14;
    float t24 = t6 * t5 - t12 * t11;
    float t25 = t12 * t14 - t6 * t16;
    float t26 = t22 + t23;
    float t27 = *(float *)((char *)a0 + 0x4) - *(float *)((char *)a0 + 0x20);
    float t28 = t24 + t25;
    float t29 = t18 + t20;
    float t30 = t19 + t21;
    float t31 = *(float *)a0 + *(float *)((char *)a0 + 0x24);
    float t32 = t29 - t28;
    float t33 = t30 + t26;
    float t34 = t30 - t26;
    *(float *)a0 = t29 + t28;
    float t35 = t12 * t7;
    float t36 = t6 * t13;
    *(float *)((char *)a0 + 0x4) = t33;
    float t37 = t12 * t13;
    float t38 = t6 * t7;
    *(float *)((char *)a0 + 0x8) = t32;
    float t39 = t6 * t15;
    float t40 = t12 * t17;
    *(float *)((char *)a0 + 0xc) = t34;
    float t41 = t39 - t40;
    float t42 = t9 * t8;
    float t43 = t6 * t17 + t12 * t15;
    float t44 = t9 * t10;
    float t45 = t35 - t36;
    float t46 = t37 + t38;
    float t47 = t18 - t20;
    float t48 = t19 - t21;
    float t49 = t24 - t25;
    float t50 = t22 - t23;
    float t51 = t31 - t44;
    float t52 = t45 - t41;
    float t53 = t47 + t50;
    float t54 = t51 + t52;
    float t55 = t48 + t49;
    *(float *)((char *)a0 + 0x10) = t47 - t50;
    float t56 = t31 + t44;
    float t57 = t48 - t49;
    *(float *)((char *)a0 + 0x20) = t54;
    float t58 = t46 + t43;
    float t59 = t46 - t43;
    *(float *)((char *)a0 + 0x14) = t55;
    float t60 = t27 + t42;
    float t61 = t51 - t52;
    *(float *)((char *)a0 + 0x18) = t53;
    float t62 = t56 - t58;
    float t63 = t60 + t59;
    *(float *)((char *)a0 + 0x1c) = t57;
    float t64 = t60 - t59;
    float t65 = t56 + t58;
    *(float *)((char *)a0 + 0x28) = t61;
    float t66 = t27 - t42;
    float t67 = t45 + t41;
    *(float *)((char *)a0 + 0x24) = t63;
    *(float *)((char *)a0 + 0x2c) = t64;
    float t68 = t66 + t67;
    float t69 = t66 - t67;
    *(float *)((char *)a0 + 0x30) = t62;
    *(float *)((char *)a0 + 0x34) = t68;
    *(float *)((char *)a0 + 0x38) = t65;
    *(float *)((char *)a0 + 0x3c) = t69;
    return t65;
}
#endif

#ifdef NON_MATCHING
// 0x806ADC68, size 0x84. Compiles, but does not match the original code.
void cftf040(void *a0) {
    float t1 = *(float *)a0;
    float t2 = *(float *)((char *)a0 + 0x10);
    float t3 = *(float *)((char *)a0 + 0x4);
    float t4 = *(float *)((char *)a0 + 0x14);
    float t5 = *(float *)((char *)a0 + 0x8);
    float t6 = *(float *)((char *)a0 + 0x18);
    float t7 = *(float *)((char *)a0 + 0xc);
    *(float *)a0 = t1 + t2 + (t5 + t6);
    *(float *)((char *)a0 + 0x4) = t3 + t4 + (t7 + *(float *)((char *)a0 + 0x1c));
    *(float *)((char *)a0 + 0x10) = t1 + t2 - (t5 + t6);
    *(float *)((char *)a0 + 0x14) = t3 + t4 - (t7 + *(float *)((char *)a0 + 0x1c));
    *(float *)((char *)a0 + 0x8) = t1 - t2 - (t7 - *(float *)((char *)a0 + 0x1c));
    *(float *)((char *)a0 + 0xc) = t3 - t4 + (t5 - t6);
    *(float *)((char *)a0 + 0x18) = t1 - t2 + (t7 - *(float *)((char *)a0 + 0x1c));
    *(float *)((char *)a0 + 0x1c) = t3 - t4 - (t5 - t6);
}
#endif

#ifdef NON_MATCHING
// 0x806ADCEC, size 0x84. Compiles, but does not match the original code.
void cftb040(void *a0) {
    float t1 = *(float *)a0;
    float t2 = *(float *)((char *)a0 + 0x10);
    float t3 = *(float *)((char *)a0 + 0x4);
    float t4 = *(float *)((char *)a0 + 0x14);
    float t5 = *(float *)((char *)a0 + 0x8);
    float t6 = *(float *)((char *)a0 + 0x18);
    float t7 = *(float *)((char *)a0 + 0xc);
    *(float *)a0 = t1 + t2 + (t5 + t6);
    *(float *)((char *)a0 + 0x4) = t3 + t4 + (t7 + *(float *)((char *)a0 + 0x1c));
    *(float *)((char *)a0 + 0x10) = t1 + t2 - (t5 + t6);
    *(float *)((char *)a0 + 0x14) = t3 + t4 - (t7 + *(float *)((char *)a0 + 0x1c));
    *(float *)((char *)a0 + 0x8) = t1 - t2 + (t7 - *(float *)((char *)a0 + 0x1c));
    *(float *)((char *)a0 + 0xc) = t3 - t4 - (t5 - t6);
    *(float *)((char *)a0 + 0x18) = t1 - t2 - (t7 - *(float *)((char *)a0 + 0x1c));
    *(float *)((char *)a0 + 0x1c) = t3 - t4 + (t5 - t6);
}
#endif

#ifdef NON_MATCHING
// 0x806ADD70, size 0x34. Compiles, but does not match the original code.
float cftx020(void *a0) {
    *(float *)((char *)a0 + 0x8) = *(float *)a0 - *(float *)((char *)a0 + 0x8);
    *(float *)a0 += *(float *)((char *)a0 + 0x8);
    *(float *)((char *)a0 + 0x4) += *(float *)((char *)a0 + 0xc);
    *(float *)((char *)a0 + 0xc) = *(float *)((char *)a0 + 0x4) - *(float *)((char *)a0 + 0xc);
    return *(float *)a0;
}
#endif

#ifdef NON_MATCHING
// 0x806ADDA4, size 0x20C. Compiles, but does not match the original code.
void rftfsub(int a0, void *a1, int a2, void *a3) {
    int t1 = (a2 << 1) / (a0 >> 1) << 2;
    if (a0 >> 1 > 2) {
        if (((unsigned int)((a0 >> 1) - 1) >> 1) >> 1) {
            void *v1 = a3;
            int v2 = 0;
            int v3 = 2;
            int i;
            for (i = 0; i < (int)(((unsigned int)((a0 >> 1) - 1) >> 1) >> 1); i++) {
                float t2 = ((xS16_f6cd *)((char *)a1 + 0x8))[i].x0;
                float t3 = ((float *)a1)[a0 - v3];
                float t4 = ((xS16_f6cd *)((char *)a1 + 0x8))[i].x4;
                float t5 = (0.5f - ((float *)a3)[a2 - (v2 + (a2 << 1) / (a0 >> 1))]) * (t2 - t3) - ((float *)v1)[(a2 << 1) / (a0 >> 1)] * (t4 + *(float *)((char *)&((xE4 *)a1)[a0 - v3] + 0x4));
                float t6 = (0.5f - ((float *)a3)[a2 - (v2 + (a2 << 1) / (a0 >> 1))]) * (t4 + *(float *)((char *)&((xE4 *)a1)[a0 - v3] + 0x4)) + ((float *)v1)[(a2 << 1) / (a0 >> 1)] * (t2 - t3);
                ((xS16_f6cd *)((char *)a1 + 0x8))[i].x0 = t2 - t5;
                ((xS16_f6cd *)((char *)a1 + 0x8))[i].x4 = ((xS16_f6cd *)((char *)a1 + 0x8))[i].x4 - t6;
                ((float *)a1)[a0 - v3] = ((float *)a1)[a0 - v3] + t5;
                *(float *)((char *)&((xE4 *)a1)[a0 - v3] + 0x4) = *(float *)((char *)&((xE4 *)a1)[a0 - v3] + 0x4) - t6;
                float t7 = ((xS16_f6cd *)((char *)a1 + 0x8))[i].x8;
                float t8 = ((float *)a1)[a0 - (v3 + 2)];
                float t9 = ((xS16_f6cd *)((char *)a1 + 0x8))[i].xc;
                float t10 = (0.5f - ((float *)a3)[a2 - (v2 + (a2 << 1) / (a0 >> 1) + (a2 << 1) / (a0 >> 1))]) * (t7 - t8) - *(float *)((int)((char *)&((xE4 *)v1)[(a2 << 1) / (a0 >> 1)]) + t1) * (t9 + *(float *)((char *)&((xE4 *)a1)[a0 - (v3 + 2)] + 0x4));
                float t11 = (0.5f - ((float *)a3)[a2 - (v2 + (a2 << 1) / (a0 >> 1) + (a2 << 1) / (a0 >> 1))]) * (t9 + *(float *)((char *)&((xE4 *)a1)[a0 - (v3 + 2)] + 0x4)) + *(float *)((int)((char *)&((xE4 *)v1)[(a2 << 1) / (a0 >> 1)]) + t1) * (t7 - t8);
                ((xS16_f6cd *)((char *)a1 + 0x8))[i].x8 = t7 - t10;
                ((xS16_f6cd *)((char *)a1 + 0x8))[i].xc = ((xS16_f6cd *)((char *)a1 + 0x8))[i].xc - t11;
                ((float *)a1)[a0 - (v3 + 2)] = ((float *)a1)[a0 - (v3 + 2)] + t10;
                *(float *)((char *)&((xE4 *)a1)[a0 - (v3 + 2)] + 0x4) = *(float *)((char *)&((xE4 *)a1)[a0 - (v3 + 2)] + 0x4) - t11;
                v1 = (void *)((int)((char *)&((xE4 *)v1)[(a2 << 1) / (a0 >> 1)]) + t1);
                v2 = v2 + (a2 << 1) / (a0 >> 1) + (a2 << 1) / (a0 >> 1);
                v3 = v3 + 2 + 2;
            }
            if (((unsigned int)((a0 >> 1) - 1) >> 1) & 1) {
                int v4 = v2;
                int v5 = v3;
                void *v6 = v1;
                int v7;
                int i1;
                for (i1 = 0; i1 < (int)(((unsigned int)((a0 >> 1) - 1) >> 1) & 1); i1++) {
                    float t12 = *(float *)v7;
                    float t13 = ((float *)a1)[a0 - v5];
                    float t14 = *(float *)((char *)v7 + 0x4);
                    float t15 = (0.5f - ((float *)a3)[a2 - (v4 + (a2 << 1) / (a0 >> 1))]) * (t12 - t13) - ((float *)v6)[(a2 << 1) / (a0 >> 1)] * (t14 + *(float *)((char *)&((xE4 *)a1)[a0 - v5] + 0x4));
                    float t16 = (0.5f - ((float *)a3)[a2 - (v4 + (a2 << 1) / (a0 >> 1))]) * (t14 + *(float *)((char *)&((xE4 *)a1)[a0 - v5] + 0x4)) + ((float *)v6)[(a2 << 1) / (a0 >> 1)] * (t12 - t13);
                    *(float *)v7 -= t15;
                    *(float *)((char *)v7 + 0x4) -= t16;
                    ((float *)a1)[a0 - v5] = ((float *)a1)[a0 - v5] + t15;
                    *(float *)((char *)&((xE4 *)a1)[a0 - v5] + 0x4) = *(float *)((char *)&((xE4 *)a1)[a0 - v5] + 0x4) - t16;
                    v4 += (a2 << 1) / (a0 >> 1);
                    v5 += 2;
                    v6 = (void *)((char *)&((xE4 *)v6)[(a2 << 1) / (a0 >> 1)]);
                    v7 += 8;
                }
            }
        } else {
            int v8 = 0;
            void *v9 = a3;
            int i2;
            for (i2 = 0; i2 < (int)((unsigned int)((a0 >> 1) - 1) >> 1); i2++) {
                float t17 = ((xS8_152d *)((char *)a1 + 0x8))[i2].x0;
                float t18 = ((float *)a1)[a0 - (i2 * 2 + 2)];
                float t19 = ((xS8_152d *)((char *)a1 + 0x8))[i2].x4;
                float t20 = (0.5f - ((float *)a3)[a2 - (v8 + (a2 << 1) / (a0 >> 1))]) * (t17 - t18) - ((float *)v9)[(a2 << 1) / (a0 >> 1)] * (t19 + *(float *)((char *)&((xE4 *)a1)[a0 - (i2 * 2 + 2)] + 0x4));
                float t21 = (0.5f - ((float *)a3)[a2 - (v8 + (a2 << 1) / (a0 >> 1))]) * (t19 + *(float *)((char *)&((xE4 *)a1)[a0 - (i2 * 2 + 2)] + 0x4)) + ((float *)v9)[(a2 << 1) / (a0 >> 1)] * (t17 - t18);
                ((xS8_152d *)((char *)a1 + 0x8))[i2].x0 = t17 - t20;
                ((xS8_152d *)((char *)a1 + 0x8))[i2].x4 = ((xS8_152d *)((char *)a1 + 0x8))[i2].x4 - t21;
                ((float *)a1)[a0 - (i2 * 2 + 2)] = ((float *)a1)[a0 - (i2 * 2 + 2)] + t20;
                *(float *)((char *)&((xE4 *)a1)[a0 - (i2 * 2 + 2)] + 0x4) = *(float *)((char *)&((xE4 *)a1)[a0 - (i2 * 2 + 2)] + 0x4) - t21;
                v8 += (a2 << 1) / (a0 >> 1);
                v9 = (void *)((char *)&((xE4 *)v9)[(a2 << 1) / (a0 >> 1)]);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x806ADFB0, size 0x20C. Compiles, but does not match the original code.
void rftbsub(int a0, void *a1, int a2, void *a3) {
    int t1 = (a2 << 1) / (a0 >> 1) << 2;
    if (a0 >> 1 > 2) {
        if (((unsigned int)((a0 >> 1) - 1) >> 1) >> 1) {
            void *v1 = a3;
            int v2 = 0;
            int v3 = 2;
            int i;
            for (i = 0; i < (int)(((unsigned int)((a0 >> 1) - 1) >> 1) >> 1); i++) {
                float t2 = ((xS16_f6cd *)((char *)a1 + 0x8))[i].x0;
                float t3 = ((float *)a1)[a0 - v3];
                float t4 = ((xS16_f6cd *)((char *)a1 + 0x8))[i].x4;
                float t5 = (0.5f - ((float *)a3)[a2 - (v2 + (a2 << 1) / (a0 >> 1))]) * (t2 - t3) + ((float *)v1)[(a2 << 1) / (a0 >> 1)] * (t4 + *(float *)((char *)&((xE4 *)a1)[a0 - v3] + 0x4));
                float t6 = (0.5f - ((float *)a3)[a2 - (v2 + (a2 << 1) / (a0 >> 1))]) * (t4 + *(float *)((char *)&((xE4 *)a1)[a0 - v3] + 0x4)) - ((float *)v1)[(a2 << 1) / (a0 >> 1)] * (t2 - t3);
                ((xS16_f6cd *)((char *)a1 + 0x8))[i].x0 = t2 - t5;
                ((xS16_f6cd *)((char *)a1 + 0x8))[i].x4 = ((xS16_f6cd *)((char *)a1 + 0x8))[i].x4 - t6;
                ((float *)a1)[a0 - v3] = ((float *)a1)[a0 - v3] + t5;
                *(float *)((char *)&((xE4 *)a1)[a0 - v3] + 0x4) = *(float *)((char *)&((xE4 *)a1)[a0 - v3] + 0x4) - t6;
                float t7 = ((xS16_f6cd *)((char *)a1 + 0x8))[i].x8;
                float t8 = ((float *)a1)[a0 - (v3 + 2)];
                float t9 = ((xS16_f6cd *)((char *)a1 + 0x8))[i].xc;
                float t10 = (0.5f - ((float *)a3)[a2 - (v2 + (a2 << 1) / (a0 >> 1) + (a2 << 1) / (a0 >> 1))]) * (t7 - t8) + *(float *)((int)((char *)&((xE4 *)v1)[(a2 << 1) / (a0 >> 1)]) + t1) * (t9 + *(float *)((char *)&((xE4 *)a1)[a0 - (v3 + 2)] + 0x4));
                float t11 = (0.5f - ((float *)a3)[a2 - (v2 + (a2 << 1) / (a0 >> 1) + (a2 << 1) / (a0 >> 1))]) * (t9 + *(float *)((char *)&((xE4 *)a1)[a0 - (v3 + 2)] + 0x4)) - *(float *)((int)((char *)&((xE4 *)v1)[(a2 << 1) / (a0 >> 1)]) + t1) * (t7 - t8);
                ((xS16_f6cd *)((char *)a1 + 0x8))[i].x8 = t7 - t10;
                ((xS16_f6cd *)((char *)a1 + 0x8))[i].xc = ((xS16_f6cd *)((char *)a1 + 0x8))[i].xc - t11;
                ((float *)a1)[a0 - (v3 + 2)] = ((float *)a1)[a0 - (v3 + 2)] + t10;
                *(float *)((char *)&((xE4 *)a1)[a0 - (v3 + 2)] + 0x4) = *(float *)((char *)&((xE4 *)a1)[a0 - (v3 + 2)] + 0x4) - t11;
                v1 = (void *)((int)((char *)&((xE4 *)v1)[(a2 << 1) / (a0 >> 1)]) + t1);
                v2 = v2 + (a2 << 1) / (a0 >> 1) + (a2 << 1) / (a0 >> 1);
                v3 = v3 + 2 + 2;
            }
            if (((unsigned int)((a0 >> 1) - 1) >> 1) & 1) {
                int v4 = v2;
                int v5 = v3;
                void *v6 = v1;
                int v7;
                int i1;
                for (i1 = 0; i1 < (int)(((unsigned int)((a0 >> 1) - 1) >> 1) & 1); i1++) {
                    float t12 = *(float *)v7;
                    float t13 = ((float *)a1)[a0 - v5];
                    float t14 = *(float *)((char *)v7 + 0x4);
                    float t15 = (0.5f - ((float *)a3)[a2 - (v4 + (a2 << 1) / (a0 >> 1))]) * (t12 - t13) + ((float *)v6)[(a2 << 1) / (a0 >> 1)] * (t14 + *(float *)((char *)&((xE4 *)a1)[a0 - v5] + 0x4));
                    float t16 = (0.5f - ((float *)a3)[a2 - (v4 + (a2 << 1) / (a0 >> 1))]) * (t14 + *(float *)((char *)&((xE4 *)a1)[a0 - v5] + 0x4)) - ((float *)v6)[(a2 << 1) / (a0 >> 1)] * (t12 - t13);
                    *(float *)v7 -= t15;
                    *(float *)((char *)v7 + 0x4) -= t16;
                    ((float *)a1)[a0 - v5] = ((float *)a1)[a0 - v5] + t15;
                    *(float *)((char *)&((xE4 *)a1)[a0 - v5] + 0x4) = *(float *)((char *)&((xE4 *)a1)[a0 - v5] + 0x4) - t16;
                    v4 += (a2 << 1) / (a0 >> 1);
                    v5 += 2;
                    v6 = (void *)((char *)&((xE4 *)v6)[(a2 << 1) / (a0 >> 1)]);
                    v7 += 8;
                }
            }
        } else {
            int v8 = 0;
            void *v9 = a3;
            int i2;
            for (i2 = 0; i2 < (int)((unsigned int)((a0 >> 1) - 1) >> 1); i2++) {
                float t17 = ((xS8_152d *)((char *)a1 + 0x8))[i2].x0;
                float t18 = ((float *)a1)[a0 - (i2 * 2 + 2)];
                float t19 = ((xS8_152d *)((char *)a1 + 0x8))[i2].x4;
                float t20 = (0.5f - ((float *)a3)[a2 - (v8 + (a2 << 1) / (a0 >> 1))]) * (t17 - t18) + ((float *)v9)[(a2 << 1) / (a0 >> 1)] * (t19 + *(float *)((char *)&((xE4 *)a1)[a0 - (i2 * 2 + 2)] + 0x4));
                float t21 = (0.5f - ((float *)a3)[a2 - (v8 + (a2 << 1) / (a0 >> 1))]) * (t19 + *(float *)((char *)&((xE4 *)a1)[a0 - (i2 * 2 + 2)] + 0x4)) - ((float *)v9)[(a2 << 1) / (a0 >> 1)] * (t17 - t18);
                ((xS8_152d *)((char *)a1 + 0x8))[i2].x0 = t17 - t20;
                ((xS8_152d *)((char *)a1 + 0x8))[i2].x4 = ((xS8_152d *)((char *)a1 + 0x8))[i2].x4 - t21;
                ((float *)a1)[a0 - (i2 * 2 + 2)] = ((float *)a1)[a0 - (i2 * 2 + 2)] + t20;
                *(float *)((char *)&((xE4 *)a1)[a0 - (i2 * 2 + 2)] + 0x4) = *(float *)((char *)&((xE4 *)a1)[a0 - (i2 * 2 + 2)] + 0x4) - t21;
                v8 += (a2 << 1) / (a0 >> 1);
                v9 = (void *)((char *)&((xE4 *)v9)[(a2 << 1) / (a0 >> 1)]);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x806AE1BC, size 0x180. Compiles, but does not match the original code.
float dctsub(int a0, void *a1, int a2, void *a3) {
    int t1 = a2 / a0 << 2;
    if (a0 >> 1 > 1) {
        if ((unsigned int)((a0 >> 1) - 1) >> 1) {
            void *v1 = a3;
            int v2 = 1;
            int v3 = 0;
            int i;
            for (i = 0; i < (int)((unsigned int)((a0 >> 1) - 1) >> 1); i++) {
                float t2 = ((xS8_152d *)((char *)a1 + 0x4))[i].x0;
                float t3 = (((float *)v1)[a2 / a0] + ((float *)a3)[a2 - (v3 + a2 / a0)]) * t2 - (((float *)v1)[a2 / a0] - ((float *)a3)[a2 - (v3 + a2 / a0)]) * ((float *)a1)[a0 - v2];
                ((xS8_152d *)((char *)a1 + 0x4))[i].x0 = (((float *)v1)[a2 / a0] - ((float *)a3)[a2 - (v3 + a2 / a0)]) * t2 + (((float *)v1)[a2 / a0] + ((float *)a3)[a2 - (v3 + a2 / a0)]) * ((float *)a1)[a0 - v2];
                ((float *)a1)[a0 - v2] = t3;
                float t4 = ((xS8_152d *)((char *)a1 + 0x4))[i].x4;
                float t5 = (*(float *)((int)((char *)&((xE4 *)v1)[a2 / a0]) + t1) + ((float *)a3)[a2 - (v3 + a2 / a0 + a2 / a0)]) * t4 - (*(float *)((int)((char *)&((xE4 *)v1)[a2 / a0]) + t1) - ((float *)a3)[a2 - (v3 + a2 / a0 + a2 / a0)]) * ((float *)a1)[a0 - (v2 + 1)];
                ((xS8_152d *)((char *)a1 + 0x4))[i].x4 = (*(float *)((int)((char *)&((xE4 *)v1)[a2 / a0]) + t1) - ((float *)a3)[a2 - (v3 + a2 / a0 + a2 / a0)]) * t4 + (*(float *)((int)((char *)&((xE4 *)v1)[a2 / a0]) + t1) + ((float *)a3)[a2 - (v3 + a2 / a0 + a2 / a0)]) * ((float *)a1)[a0 - (v2 + 1)];
                ((float *)a1)[a0 - (v2 + 1)] = t5;
                v1 = (void *)((int)((char *)&((xE4 *)v1)[a2 / a0]) + t1);
                v2 = v2 + 1 + 1;
                v3 = v3 + a2 / a0 + a2 / a0;
            }
            if (((a0 >> 1) - 1) & 1) {
                int v4 = v3;
                int v5 = v2;
                void *v6 = v1;
                int v7;
                int i1;
                for (i1 = 0; i1 < (((a0 >> 1) - 1) & 1); i1++) {
                    float t6 = *(float *)v7;
                    float t7 = (((float *)v6)[a2 / a0] + ((float *)a3)[a2 - (v4 + a2 / a0)]) * t6 - (((float *)v6)[a2 / a0] - ((float *)a3)[a2 - (v4 + a2 / a0)]) * ((float *)a1)[a0 - v5];
                    *(float *)v7 = (((float *)v6)[a2 / a0] - ((float *)a3)[a2 - (v4 + a2 / a0)]) * t6 + (((float *)v6)[a2 / a0] + ((float *)a3)[a2 - (v4 + a2 / a0)]) * ((float *)a1)[a0 - v5];
                    ((float *)a1)[a0 - v5] = t7;
                    v4 += a2 / a0;
                    v5++;
                    v6 = (void *)((char *)&((xE4 *)v6)[a2 / a0]);
                    v7 += 4;
                }
            }
        } else {
            int v8 = 0;
            void *v9 = a3;
            int i2;
            for (i2 = 0; i2 < (a0 >> 1) - 1; i2++) {
                float t8 = ((float *)((char *)a1 + 0x4))[i2];
                float t9 = (((float *)v9)[a2 / a0] + ((float *)a3)[a2 - (v8 + a2 / a0)]) * t8 - (((float *)v9)[a2 / a0] - ((float *)a3)[a2 - (v8 + a2 / a0)]) * ((float *)a1)[a0 - (i2 + 1)];
                ((float *)((char *)a1 + 0x4))[i2] = (((float *)v9)[a2 / a0] - ((float *)a3)[a2 - (v8 + a2 / a0)]) * t8 + (((float *)v9)[a2 / a0] + ((float *)a3)[a2 - (v8 + a2 / a0)]) * ((float *)a1)[a0 - (i2 + 1)];
                ((float *)a1)[a0 - (i2 + 1)] = t9;
                v8 += a2 / a0;
                v9 = (void *)((char *)&((xE4 *)v9)[a2 / a0]);
            }
        }
    }
    float t10 = ((float *)a1)[a0 >> 1];
    ((float *)a1)[a0 >> 1] = t10 * *(float *)a3;
    return t10;
}
#endif
