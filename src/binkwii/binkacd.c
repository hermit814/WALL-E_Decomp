// binkacd.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void radfree(void *);
#ifdef NON_MATCHING
typedef struct xE4 { char b[4]; } xE4;
int Unquant(int, int, int, int, int, int, void *, int, float);
extern int invertbins[];
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
extern int rlelens[];
#endif

#ifdef NON_MATCHING
// 0x806A3208, size 0x50. Compiles, but does not match the original code.
float fxptof(int a0) {
    float t1 = (float)((unsigned int)(a0 & 0xefffffff) >> 5) * *(float *)&invertbins[a0 & 31];
    if (!(a0 & 0x10000000)) {
        return t1;
    }
    return -t1;
}
#endif

// 0x806A3258, size 0x70, TODO: quanttos16s
// 0x806A32C8, size 0xBC, TODO: quanttos16chans2
#ifdef NON_MATCHING
// 0x806A3384, size 0x334. Compiles, but does not match the original code.
void read_rle_samples(void *a0, int a1, void *a2, void *a3, void *a4, int a5) {
    float v1 = 0.0f;
    float v2 = v1;
    void *v3 = *(void **)((char *)a2 + 0x4);
    int v4 = *(int *)a2;
    unsigned int v5 = *(int *)((char *)a2 + 0x8);
    int v6 = 0;
    while ((unsigned int)(((int *)a4)[v6] << 1) < 2) {
        v1 = ((float *)a3)[v6];
        v6++;
        v2 = -v1;
    }
    void *v7 = (void *)((char *)a0 + 0x8);
    unsigned int v8 = 2;
    while (v8 < a1) {
        if (!v5) {
            if ((unsigned int)v3 >= (unsigned int)a5) {
                break;
            }
            v4 = *(int *)v3;
            v5 = 32;
            v3 = (void *)((char *)v3 + 0x4);
        }
        int v9 = v4;
        v4 = (unsigned int)v4 >> 1;
        v5--;
        unsigned int v15;
        if (v9 & 1) {
            unsigned int v14;
            if (v5 < 4) {
                if ((unsigned int)v3 >= (unsigned int)a5) {
                    break;
                }
                int v10 = *(int *)v3;
                v3 = (void *)((char *)v3 + 0x4);
                int v11 = 4 - v5;
                unsigned int v12 = v10 << v5;
                v5 += 28;
                unsigned int v13 = v4 | v12;
                v4 = v10 >> v11;
                v14 = v13 & 15;
            } else {
                v14 = v4 & 15;
                v4 = (unsigned int)v4 >> 4;
                v5 -= 4;
            }
            v15 = v8 + (((unsigned char *)rlelens)[v14] << 3);
        } else {
            v15 = v8 + 8;
        }
        if (v15 > a1) {
            v15 = a1;
        }
        unsigned int v20;
        if (v5 < 4) {
            if ((unsigned int)v3 >= (unsigned int)a5) {
                break;
            }
            int v16 = *(int *)v3;
            v3 = (void *)((char *)v3 + 0x4);
            int v17 = 4 - v5;
            unsigned int v18 = v16 << v5;
            v5 += 28;
            unsigned int v19 = v4 | v18;
            v4 = v16 >> v17;
            v20 = v19 & 15;
        } else {
            v20 = v4 & 15;
            v4 = (unsigned int)v4 >> 4;
            v5 -= 4;
        }
        unsigned int v25;
        if (!v20) {
            memset(v7, 0, (v15 - v8) << 2);
            v7 = (void *)((char *)&((xE4 *)v7)[v15 - v8]);
            char *v21 = ((char *)&((xE4 *)a4)[v6]);
            char *v22 = ((char *)&((xE4 *)a3)[v6]);
            while (v15 > *(int *)v21 << 1) {
                v1 = *(float *)v22;
                v21 += 4;
                v6++;
                v2 = -v1;
                v22 += 4;
            }
            v25 = v15;
        } else {
            char *v23 = ((char *)&((xE4 *)a4)[v6]);
            char *v24 = ((char *)&((xE4 *)a3)[v6]);
            v25 = v8;
            unsigned int i;
            int v26;
            unsigned int v27;
            unsigned int v28;
            int v29;
            float v30;
            for (i = 0; i < v15 - v8; i++) {
                if (v25 == *(int *)v23 << 1) {
                    v1 = *(float *)v24;
                    v23 += 4;
                    v24 += 4;
                    v6++;
                    v2 = -v1;
                }
                if (v5 < v20) {
                    if ((unsigned int)v3 >= (unsigned int)a5) {
                        break;
                    }
                    v26 = *(int *)v3;
                    v3 = (void *)((char *)v3 + 0x4);
                    v27 = v4 | (v26 << v5);
                    v4 = v26 >> v20 - v5;
                    v28 = (-1 >> 32 - v20) & v27;
                    v5 = v5 + 32 - v20;
                } else {
                    v28 = v4 & (-1 >> 32 - v20);
                    v4 >>= v20;
                    v5 -= v20;
                }
                if (v28) {
                    if (!v5) {
                        v29 = *(int *)v3;
                        v5 = 31;
                        v3 = (void *)((char *)v3 + 0x4);
                        v4 = (unsigned int)v29 >> 1;
                    } else {
                        v29 = v4;
                        v4 = (unsigned int)v4 >> 1;
                        v5--;
                    }
                    if (v29 & 1) {
                        v30 = v2;
                    } else {
                        v30 = v1;
                    }
                    *(float *)v7 = (float)v28 * v30;
                    v7 = (void *)((char *)v7 + 0x4);
                } else {
                    *(float *)v7 = 0.0f;
                    v7 = (void *)((char *)v7 + 0x4);
                }
                v25++;
            }
        }
        v8 = v25;
    }
    *(int *)a2 = v4;
    *(void **)((char *)a2 + 0x4) = v3;
    *(int *)((char *)a2 + 0x8) = v5;
}
#endif

// 0x806A36B8, size 0x304, TODO: Unquant
// 0x806A39BC, size 0x3C4, TODO: BinkAudioDecompressOpen
#ifdef NON_MATCHING
// 0x806A3D80, size 0x304. Compiles, but does not match the original code.
void BinkAudioDecompress(void *a0, void *a1, void *a2, int a3, void *a4, int a5) {
    int t1 = *(int *)a0;
    float t2 = *(float *)((char *)a0 + 0x4);
    int t3 = *(int *)((char *)a0 + 0x10);
    int t4 = *(int *)((char *)a0 + 0x30);
    int t5 = *(int *)((char *)a0 + 0x24);
    int t6 = *(int *)((char *)a0 + 0x28);
    int t7 = *(int *)((char *)a0 + 0x14);
    int t8 = Unquant(t1, t3, t4, t5, t6, t7, (void *)a3, a5, t2);
    if (*(int *)((char *)a0 + 0x18)) {
        *(int *)((char *)a0 + 0x18) = 0;
    } else {
        unsigned int t9 = (unsigned int)*(int *)((char *)a0 + 0xc) >> 1;
        if (t9) {
            unsigned int t10 = t9 - 8;
            unsigned int v3 = 0;
            if (t9 > 8 && t10 > 0) {
                int v1 = 0;
                int v2 = 0;
                for (int i11 = 0; i11 < (t10 + 7) >> 3; i11++) {
                    int t12 = v2 + 1;
                    int t13 = v2 + 2;
                    int t14 = v2 + 3;
                    int t15 = v2 + 4;
                    unsigned int t16 = t9 - t12;
                    unsigned int t17 = t9 - t13;
                    unsigned int t18 = t9 - t14;
                    unsigned int t19 = t9 - t15;
                    int t20 = v2 + 5;
                    int t21 = v2 + 6;
                    unsigned int t22 = t9 - t20;
                    unsigned int t23 = t9 - t21;
                    *(unsigned short *)((char *)*(int *)((char *)a0 + 0x14) + v1) = (v2 * *(short *)((char *)*(int *)((char *)a0 + 0x14) + v1) + *(short *)((char *)*(int *)((char *)a0 + 0x2c) + v1) * (t9 - v2)) / t9;
                    int t24 = *(int *)((char *)a0 + 0x14) + v1;
                    *(unsigned short *)((char *)t24 + 0x2) = (t12 * *(short *)((char *)t24 + 0x2) + *(short *)((char *)(*(int *)((char *)a0 + 0x2c) + v1) + 0x2) * t16) / t9;
                    int t25 = *(int *)((char *)a0 + 0x14) + v1;
                    *(unsigned short *)((char *)t25 + 0x4) = (t13 * *(short *)((char *)t25 + 0x4) + *(short *)((char *)(*(int *)((char *)a0 + 0x2c) + v1) + 0x4) * t17) / t9;
                    int t26 = *(int *)((char *)a0 + 0x14) + v1;
                    *(unsigned short *)((char *)t26 + 0x6) = (t14 * *(short *)((char *)t26 + 0x6) + *(short *)((char *)(*(int *)((char *)a0 + 0x2c) + v1) + 0x6) * t18) / t9;
                    int t27 = *(int *)((char *)a0 + 0x14) + v1;
                    *(unsigned short *)((char *)t27 + 0x8) = (t15 * *(short *)((char *)t27 + 0x8) + *(short *)((char *)(*(int *)((char *)a0 + 0x2c) + v1) + 0x8) * t19) / t9;
                    int t28 = *(int *)((char *)a0 + 0x14) + v1;
                    *(unsigned short *)((char *)t28 + 0xa) = (t20 * *(short *)((char *)t28 + 0xa) + *(short *)((char *)(*(int *)((char *)a0 + 0x2c) + v1) + 0xa) * t22) / t9;
                    int t29 = *(int *)((char *)a0 + 0x14) + v1;
                    *(unsigned short *)((char *)t29 + 0xc) = (t21 * *(short *)((char *)t29 + 0xc) + *(short *)((char *)(*(int *)((char *)a0 + 0x2c) + v1) + 0xc) * t23) / t9;
                    int t30 = v2 + 7;
                    int t31 = *(int *)((char *)a0 + 0x14) + v1;
                    *(unsigned short *)((char *)t31 + 0xe) = (t30 * *(short *)((char *)t31 + 0xe) + *(short *)((char *)(*(int *)((char *)a0 + 0x2c) + v1) + 0xe) * (t9 - t30)) / t9;
                    v1 += 16;
                    v2 += 8;
                }
                v3 = v2;
            }
            unsigned int t32 = t9 - v3;
            if (v3 < t9) {
                unsigned int v4 = v3;
                int v5 = v3 << 1;
                for (int i33 = 0; i33 < t32; i33++) {
                    *(unsigned short *)((char *)*(void **)((char *)a0 + 0x14) + v5) = (v4 * *(short *)((char *)*(void **)((char *)a0 + 0x14) + v5) + *(short *)((char *)*(void **)((char *)a0 + 0x2c) + v5) * (t9 - v4)) / t9;
                    v4++;
                    v5 += 2;
                }
            }
        }
    }
    memcpy((void *)*(int *)((char *)a0 + 0x2c), (const void *)(*(int *)((char *)a0 + 0x14) + (*(int *)((char *)a0 + 0x8) - *(int *)((char *)a0 + 0xc))), *(int *)((char *)a0 + 0xc));
    if (a2) {
        *(int *)a2 = *(int *)((char *)a0 + 0x8) - *(int *)((char *)a0 + 0xc);
    }
    if (a1) {
        *(int *)a1 = *(int *)((char *)a0 + 0x14);
    }
    if (a4) {
        *(int *)a4 = a3 + t8;
    }
}
#endif

// 0x806A4084, size 0x4
void BinkAudioDecompressClose(int a0) {
    radfree((void *)a0);
}
