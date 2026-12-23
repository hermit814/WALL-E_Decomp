// mdct.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void FMOD_Memory_freeC(int, int, int);
void *memset(void *, int, unsigned long);
#ifdef NON_MATCHING
void mdct_butterfly_16(void *a0);
void mdct_butterfly_8(void *a0);
typedef struct xE2 { char b[2]; } xE2;
typedef struct xE4 { char b[4]; } xE4;
typedef struct xE8 { char b[8]; } xE8;
typedef struct xS8_152d { float x0; float x4; } xS8_152d;
void *FMOD_Memory_allocC(int, int, int);
double cos(double);
double log(double);
float rint(float);
double sin(double);
#endif

#ifdef NON_MATCHING
// 0x80696B90, size 0x380. Compiles, but does not match the original code.
int mdct_init(void *a0, int a1) {
    int t1 = a1 / 4;
    void *t2 = FMOD_Memory_allocC(t1 << 2, (int)"mdct.c", 53);
    void *t3 = FMOD_Memory_allocC((a1 + t1) << 2, (int)"mdct.c", 54);
    int t4 = a1 >> 1;
    float t5 = (float)log(2.0);
    float t6 = (float)log((float)a1) / t5;
    int t7 = (int)(float)rint(t6);
    *(int *)((char *)a0 + 0x4) = t7;
    if (!t2 || !t3) {
        return -139;
    }
    *(int *)a0 = a1;
    *(void **)((char *)a0 + 0x8) = t3;
    *(void **)((char *)a0 + 0xc) = t2;
    for (int v1 = 0; v1 < t1; v1++) {
        ((xS8_152d *)t3)[v1].x0 = (float)cos(3.1415927f / (float)a1 * (float)(v1 * 4));
        int t8 = (int)((char *)&((xE4 *)t3)[t4]) + (v1 * 8);
        ((xS8_152d *)t3)[v1].x4 = -((float)sin(3.1415927f / (float)a1 * (float)(v1 * 4)));
        *(float *)t8 = (float)cos(3.1415927f / (float)(a1 << 1) * (float)(v1 * 2 + 1));
        *(float *)((char *)t8 + 0x4) = (float)sin(3.1415927f / (float)(a1 << 1) * (float)(v1 * 2 + 1));
    }
    for (int v2 = 0; v2 < a1 / 8; v2++) {
        int t9 = (int)((char *)&((xE4 *)t3)[a1]) + (v2 * 8);
        *(float *)t9 = (float)(0.5 * (float)cos(3.1415927f / (float)a1 * (float)(v2 * 4 + 2)));
        *(float *)((char *)t9 + 0x4) = (float)(0.5 * -((float)sin(3.1415927f / (float)a1 * (float)(v2 * 4 + 2))));
    }
    int v3 = 0;
    for (int i10 = 0; i10 < a1 / 8; i10++) {
        int v4 = 0;
        int v5 = 0;
        while ((1 << t7 - 2) >> v5) {
            int v6;
            if (v3 & ((1 << t7 - 2) >> v5)) {
                v6 = v4 | (1 << v5);
            } else {
                v6 = v4;
            }
            v4 = v6;
            v5++;
        }
        *(int *)((char *)&((xE8 *)t2)[v3]) = (((1 << t7 - 1) - 1) & ~v4) - 1;
        *(int *)((char *)&((xE8 *)t2)[v3] + 0x4) = v4;
        v3++;
    }
    *(float *)((char *)a0 + 0x10) = 4.0f / (float)a1;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80696F10, size 0x84. Compiles, but does not match the original code.
void mdct_butterfly_8(void *a0) {
    float t1 = *(float *)((char *)a0 + 0x18);
    float t2 = *(float *)((char *)a0 + 0x10);
    float t3 = *(float *)a0;
    float t4 = *(float *)((char *)a0 + 0x4);
    float t5 = *(float *)((char *)a0 + 0x1c);
    float t6 = *(float *)((char *)a0 + 0xc);
    *(float *)((char *)a0 + 0x18) = t1 + *(float *)((char *)a0 + 0x8) + (t2 + t3);
    *(float *)((char *)a0 + 0x10) = t1 + *(float *)((char *)a0 + 0x8) - (t2 + t3);
    *(float *)a0 = t1 - *(float *)((char *)a0 + 0x8) + (*(float *)((char *)a0 + 0x14) - t4);
    *(float *)((char *)a0 + 0x8) = t1 - *(float *)((char *)a0 + 0x8) - (*(float *)((char *)a0 + 0x14) - t4);
    *(float *)((char *)a0 + 0xc) = t5 - t6 + (t2 - t3);
    *(float *)((char *)a0 + 0x4) = t5 - t6 - (t2 - t3);
    *(float *)((char *)a0 + 0x1c) = t5 + t6 + (*(float *)((char *)a0 + 0x14) + t4);
    *(float *)((char *)a0 + 0x14) = t5 + t6 - (*(float *)((char *)a0 + 0x14) + t4);
}
#endif

#ifdef NON_MATCHING
// 0x80696FA0, size 0x178. Compiles, but does not match the original code.
void mdct_butterfly_16(void *a0) {
    float t1 = *(float *)((char *)a0 + 0x24);
    float t2 = *(float *)a0;
    float t3 = *(float *)((char *)a0 + 0x20);
    float t4 = *(float *)((char *)a0 + 0x30);
    float t5 = *(float *)((char *)a0 + 0x10);
    float t6 = *(float *)((char *)a0 + 0x34);
    float t7 = *(float *)((char *)a0 + 0x28);
    float t8 = *(float *)((char *)a0 + 0x8);
    float t9 = *(float *)((char *)a0 + 0x2c);
    float t10 = *(float *)((char *)a0 + 0x38);
    float t11 = *(float *)((char *)a0 + 0x3c);
    *(float *)((char *)a0 + 0x20) += t2;
    *(float *)((char *)a0 + 0x24) += *(float *)((char *)a0 + 0x4);
    *(float *)a0 = 0.70710677f * (*(float *)((char *)a0 + 0x4) - t1 + (t2 - t3));
    *(float *)((char *)a0 + 0x4) = 0.70710677f * (*(float *)((char *)a0 + 0x4) - t1 - (t2 - t3));
    *(float *)((char *)a0 + 0x28) += t8;
    *(float *)((char *)a0 + 0x2c) += *(float *)((char *)a0 + 0xc);
    *(float *)((char *)a0 + 0x8) = *(float *)((char *)a0 + 0xc) - t9;
    *(float *)((char *)a0 + 0xc) = t7 - t8;
    *(float *)((char *)a0 + 0x30) += t5;
    *(float *)((char *)a0 + 0x34) += *(float *)((char *)a0 + 0x14);
    *(float *)((char *)a0 + 0x10) = 0.70710677f * (t4 - t5 - (t6 - *(float *)((char *)a0 + 0x14)));
    *(float *)((char *)a0 + 0x14) = 0.70710677f * (t4 - t5 + (t6 - *(float *)((char *)a0 + 0x14)));
    *(float *)((char *)a0 + 0x38) += *(float *)((char *)a0 + 0x18);
    *(float *)((char *)a0 + 0x3c) += *(float *)((char *)a0 + 0x1c);
    *(float *)((char *)a0 + 0x18) = t10 - *(float *)((char *)a0 + 0x18);
    *(float *)((char *)a0 + 0x1c) = t11 - *(float *)((char *)a0 + 0x1c);
    mdct_butterfly_8(a0);
    mdct_butterfly_8((void *)((char *)a0 + 0x20));
}
#endif

#ifdef NON_MATCHING
// 0x80697120, size 0x6A8. Compiles, but does not match the original code.
void mdct_butterflies(void *a0, int a1, int a2) {
    void *t1 = *(void **)((char *)a0 + 0x8);
    int v1 = *(int *)((char *)a0 + 0x4) - 6;
    if (*(int *)((char *)a0 + 0x4) - 6 > 0) {
        unsigned int v2 = a1 + ((a2 & 0x7ffffffe) << 1) - 32;
        int v3 = a1 + (a2 << 2) - 32;
        void *v4 = t1;
        do {
            float t2 = *(float *)((char *)v3 + 0x18);
            float t3 = *(float *)((char *)v2 + 0x18);
            float t4 = *(float *)((char *)v3 + 0x1c);
            *(float *)((char *)v3 + 0x18) += t3;
            *(float *)((char *)v3 + 0x1c) += *(float *)((char *)v2 + 0x1c);
            *(float *)((char *)v2 + 0x18) = (t4 - *(float *)((char *)v2 + 0x1c)) * *(float *)((char *)v4 + 0x4) + (t2 - t3) * *(float *)v4;
            *(float *)((char *)v2 + 0x1c) = (t4 - *(float *)((char *)v2 + 0x1c)) * *(float *)v4 - (t2 - t3) * *(float *)((char *)v4 + 0x4);
            float t5 = *(float *)((char *)v3 + 0x10);
            float t6 = *(float *)((char *)v2 + 0x10);
            float t7 = *(float *)((char *)v3 + 0x14);
            *(float *)((char *)v3 + 0x10) += t6;
            *(float *)((char *)v3 + 0x14) += *(float *)((char *)v2 + 0x14);
            *(float *)((char *)v2 + 0x10) = (t7 - *(float *)((char *)v2 + 0x14)) * *(float *)((char *)v4 + 0x14) + (t5 - t6) * *(float *)((char *)v4 + 0x10);
            *(float *)((char *)v2 + 0x14) = (t7 - *(float *)((char *)v2 + 0x14)) * *(float *)((char *)v4 + 0x10) - (t5 - t6) * *(float *)((char *)v4 + 0x14);
            float t8 = *(float *)((char *)v3 + 0x8);
            float t9 = *(float *)((char *)v2 + 0x8);
            float t10 = *(float *)((char *)v3 + 0xc);
            *(float *)((char *)v3 + 0x8) += t9;
            *(float *)((char *)v3 + 0xc) += *(float *)((char *)v2 + 0xc);
            *(float *)((char *)v2 + 0x8) = (t10 - *(float *)((char *)v2 + 0xc)) * *(float *)((char *)v4 + 0x24) + (t8 - t9) * *(float *)((char *)v4 + 0x20);
            *(float *)((char *)v2 + 0xc) = (t10 - *(float *)((char *)v2 + 0xc)) * *(float *)((char *)v4 + 0x20) - (t8 - t9) * *(float *)((char *)v4 + 0x24);
            float t11 = *(float *)v3;
            float t12 = *(float *)v2;
            float t13 = *(float *)((char *)v3 + 0x4);
            *(float *)v3 += t12;
            *(float *)((char *)v3 + 0x4) += *(float *)((char *)v2 + 0x4);
            *(float *)v2 = (t13 - *(float *)((char *)v2 + 0x4)) * *(float *)((char *)v4 + 0x34) + (t11 - t12) * *(float *)((char *)v4 + 0x30);
            *(float *)((char *)v2 + 0x4) = (t13 - *(float *)((char *)v2 + 0x4)) * *(float *)((char *)v4 + 0x30) - (t11 - t12) * *(float *)((char *)v4 + 0x34);
            v2 -= 32;
            v3 -= 32;
            v4 = (void *)((char *)v4 + 0x40);
        } while (v2 >= a1);
    }
    int v5 = 1;
    while ((v1 = v1 - 1) - 1 > 0) {
        int v6 = 0;
        for (int i14 = 0; i14 < 1 << v5; i14++) {
            void *v7 = t1;
            unsigned int v8 = a1 + (v6 * (a2 >> v5) << 2) + (((a2 >> v5) & 0x7ffffffe) << 1) - 32;
            int v9 = a1 + (v6 * (a2 >> v5) << 2) + ((a2 >> v5) << 2) - 32;
            void *v10 = v7;
            do {
                float t15 = *(float *)((char *)v9 + 0x18);
                float t16 = *(float *)((char *)v8 + 0x18);
                float t17 = *(float *)((char *)v9 + 0x1c);
                *(float *)((char *)v9 + 0x18) += t16;
                *(float *)((char *)v9 + 0x1c) += *(float *)((char *)v8 + 0x1c);
                *(float *)((char *)v8 + 0x18) = (t17 - *(float *)((char *)v8 + 0x1c)) * *(float *)((char *)v10 + 0x4) + (t15 - t16) * *(float *)v10;
                *(float *)((char *)v8 + 0x1c) = (t17 - *(float *)((char *)v8 + 0x1c)) * *(float *)v10 - (t15 - t16) * *(float *)((char *)v10 + 0x4);
                float t18 = *(float *)((char *)v9 + 0x10);
                float t19 = *(float *)((char *)v8 + 0x10);
                float t20 = *(float *)((char *)v9 + 0x14);
                *(float *)((char *)v9 + 0x10) += t19;
                *(float *)((char *)v9 + 0x14) += *(float *)((char *)v8 + 0x14);
                *(float *)((char *)v8 + 0x10) = (t20 - *(float *)((char *)v8 + 0x14)) * *(float *)((char *)&((xE4 *)v10)[4 << v5] + 0x4) + (t18 - t19) * ((float *)v10)[4 << v5];
                *(float *)((char *)v8 + 0x14) = (t20 - *(float *)((char *)v8 + 0x14)) * ((float *)v10)[4 << v5] - (t18 - t19) * *(float *)((char *)&((xE4 *)v10)[4 << v5] + 0x4);
                float t21 = *(float *)((char *)v9 + 0x8);
                float t22 = *(float *)((char *)v8 + 0x8);
                float t23 = *(float *)((char *)v9 + 0xc);
                *(float *)((char *)v9 + 0x8) += t22;
                *(float *)((char *)v9 + 0xc) += *(float *)((char *)v8 + 0xc);
                *(float *)((char *)v8 + 0x8) = (t23 - *(float *)((char *)v8 + 0xc)) * *(float *)((char *)((int)((char *)&((xE4 *)v10)[4 << v5]) + ((4 << v5) << 2)) + 0x4) + (t21 - t22) * *(float *)((int)((char *)&((xE4 *)v10)[4 << v5]) + ((4 << v5) << 2));
                *(float *)((char *)v8 + 0xc) = (t23 - *(float *)((char *)v8 + 0xc)) * *(float *)((int)((char *)&((xE4 *)v10)[4 << v5]) + ((4 << v5) << 2)) - (t21 - t22) * *(float *)((char *)((int)((char *)&((xE4 *)v10)[4 << v5]) + ((4 << v5) << 2)) + 0x4);
                float t24 = *(float *)v9;
                float t25 = *(float *)v8;
                float t26 = *(float *)((char *)v9 + 0x4);
                *(float *)v9 += t25;
                *(float *)((char *)v9 + 0x4) += *(float *)((char *)v8 + 0x4);
                *(float *)v8 = (t26 - *(float *)((char *)v8 + 0x4)) * *(float *)((char *)((int)((char *)&((xE4 *)v10)[4 << v5]) + ((4 << v5) << 2) + ((4 << v5) << 2)) + 0x4) + (t24 - t25) * *(float *)((int)((char *)&((xE4 *)v10)[4 << v5]) + ((4 << v5) << 2) + ((4 << v5) << 2));
                float v11 = t24 - t25;
                float v12 = t26 - *(float *)((char *)v8 + 0x4);
                v9 -= 32;
                v7 = (void *)((int)((char *)&((xE4 *)v10)[4 << v5]) + ((4 << v5) << 2) + ((4 << v5) << 2) + ((4 << v5) << 2));
                *(float *)((char *)v8 + 0x4) = v12 * *(float *)((int)((char *)&((xE4 *)v10)[4 << v5]) + ((4 << v5) << 2) + ((4 << v5) << 2)) - v11 * *(float *)((char *)((int)((char *)&((xE4 *)v10)[4 << v5]) + ((4 << v5) << 2) + ((4 << v5) << 2)) + 0x4);
                v8 -= 32;
                v10 = v7;
            } while (v8 >= a1 + (v6 * (a2 >> v5) << 2));
            v6++;
        }
        v5++;
    }
    int v14 = 0;
    for (int v13 = 0; v13 < a2; v13 += 32) {
        float t27 = *(float *)((char *)(a1 + v14) + 0x78);
        float t28 = *(float *)((char *)(a1 + v14) + 0x7c);
        *(float *)((char *)(a1 + v14) + 0x78) += *(float *)((char *)(a1 + v14) + 0x38);
        *(float *)((char *)(a1 + v14) + 0x7c) += *(float *)((char *)(a1 + v14) + 0x3c);
        *(float *)((char *)(a1 + v14) + 0x38) = t27 - *(float *)((char *)(a1 + v14) + 0x38);
        *(float *)((char *)(a1 + v14) + 0x3c) = t28 - *(float *)((char *)(a1 + v14) + 0x3c);
        float t29 = *(float *)((char *)(a1 + v14) + 0x70);
        float t30 = *(float *)((char *)(a1 + v14) + 0x30);
        float t31 = *(float *)((char *)(a1 + v14) + 0x74);
        *(float *)((char *)(a1 + v14) + 0x70) += t30;
        *(float *)((char *)(a1 + v14) + 0x74) += *(float *)((char *)(a1 + v14) + 0x34);
        *(float *)((char *)(a1 + v14) + 0x30) = 0.9238795f * (t29 - t30) - 0.38268343f * (t31 - *(float *)((char *)(a1 + v14) + 0x34));
        *(float *)((char *)(a1 + v14) + 0x34) = 0.38268343f * (t29 - t30) + 0.9238795f * (t31 - *(float *)((char *)(a1 + v14) + 0x34));
        float t32 = *(float *)((char *)(a1 + v14) + 0x68);
        float t33 = *(float *)((char *)(a1 + v14) + 0x28);
        float t34 = *(float *)((char *)(a1 + v14) + 0x6c);
        *(float *)((char *)(a1 + v14) + 0x68) += t33;
        *(float *)((char *)(a1 + v14) + 0x6c) += *(float *)((char *)(a1 + v14) + 0x2c);
        *(float *)((char *)(a1 + v14) + 0x28) = 0.70710677f * (t32 - t33 - (t34 - *(float *)((char *)(a1 + v14) + 0x2c)));
        *(float *)((char *)(a1 + v14) + 0x2c) = 0.70710677f * (t32 - t33 + (t34 - *(float *)((char *)(a1 + v14) + 0x2c)));
        float t35 = *(float *)((char *)(a1 + v14) + 0x60);
        float t36 = *(float *)((char *)(a1 + v14) + 0x20);
        float t37 = *(float *)((char *)(a1 + v14) + 0x64);
        *(float *)((char *)(a1 + v14) + 0x60) += t36;
        *(float *)((char *)(a1 + v14) + 0x64) += *(float *)((char *)(a1 + v14) + 0x24);
        *(float *)((char *)(a1 + v14) + 0x20) = 0.38268343f * (t35 - t36) - 0.9238795f * (t37 - *(float *)((char *)(a1 + v14) + 0x24));
        *(float *)((char *)(a1 + v14) + 0x24) = 0.38268343f * (t37 - *(float *)((char *)(a1 + v14) + 0x24)) + 0.9238795f * (t35 - t36);
        float t38 = *(float *)((char *)(a1 + v14) + 0x58);
        float t39 = *(float *)((char *)(a1 + v14) + 0x18);
        float t40 = *(float *)((char *)(a1 + v14) + 0x5c);
        *(float *)((char *)(a1 + v14) + 0x58) += t39;
        *(float *)((char *)(a1 + v14) + 0x5c) += *(float *)((char *)(a1 + v14) + 0x1c);
        *(float *)((char *)(a1 + v14) + 0x18) = *(float *)((char *)(a1 + v14) + 0x1c) - t40;
        *(float *)((char *)(a1 + v14) + 0x1c) = t38 - t39;
        float t41 = *(float *)((char *)(a1 + v14) + 0x10);
        float t42 = *(float *)((char *)(a1 + v14) + 0x50);
        float t43 = *(float *)((char *)(a1 + v14) + 0x54);
        *(float *)((char *)(a1 + v14) + 0x50) += t41;
        *(float *)((char *)(a1 + v14) + 0x54) += *(float *)((char *)(a1 + v14) + 0x14);
        *(float *)((char *)(a1 + v14) + 0x10) = 0.9238795f * (*(float *)((char *)(a1 + v14) + 0x14) - t43) + 0.38268343f * (t41 - t42);
        *(float *)((char *)(a1 + v14) + 0x14) = 0.38268343f * (*(float *)((char *)(a1 + v14) + 0x14) - t43) - 0.9238795f * (t41 - t42);
        float t44 = *(float *)((char *)(a1 + v14) + 0x8);
        float t45 = *(float *)((char *)(a1 + v14) + 0x48);
        float t46 = *(float *)((char *)(a1 + v14) + 0x4c);
        *(float *)((char *)(a1 + v14) + 0x48) += t44;
        *(float *)((char *)(a1 + v14) + 0x4c) += *(float *)((char *)(a1 + v14) + 0xc);
        *(float *)((char *)(a1 + v14) + 0x8) = 0.70710677f * (*(float *)((char *)(a1 + v14) + 0xc) - t46 + (t44 - t45));
        *(float *)((char *)(a1 + v14) + 0xc) = 0.70710677f * (*(float *)((char *)(a1 + v14) + 0xc) - t46 - (t44 - t45));
        float t47 = *(float *)(a1 + v14);
        float t48 = *(float *)((char *)(a1 + v14) + 0x40);
        float t49 = *(float *)((char *)(a1 + v14) + 0x44);
        *(float *)((char *)(a1 + v14) + 0x40) += t47;
        *(float *)((char *)(a1 + v14) + 0x44) += *(float *)((char *)(a1 + v14) + 0x4);
        *(float *)(a1 + v14) = 0.38268343f * (*(float *)((char *)(a1 + v14) + 0x4) - t49) + 0.9238795f * (t47 - t48);
        *(float *)((char *)(a1 + v14) + 0x4) = 0.9238795f * (*(float *)((char *)(a1 + v14) + 0x4) - t49) - 0.38268343f * (t47 - t48);
        mdct_butterfly_16((void *)(a1 + v14));
        mdct_butterfly_16((void *)(a1 + v14 + 64));
        v14 += 128;
    }
}
#endif

// 0x806977D0, size 0x70
void mdct_clear(int a0) {
    if (a0) {
        if (*(int *)((char *)a0 + 0x8)) {
            FMOD_Memory_freeC(*(int *)((char *)a0 + 0x8), (int)"mdct.c", 348);
        }
        if (*(int *)((char *)a0 + 0xc)) {
            FMOD_Memory_freeC(*(int *)((char *)a0 + 0xc), (int)"mdct.c", 349);
        }
        memset((void *)a0, 0, 20);
    }
}

#ifdef NON_MATCHING
// 0x80697840, size 0x140. Compiles, but does not match the original code.
void mdct_bitreverse(void *a0, void *a1) {
    void *t1 = *(void **)((char *)a0 + 0xc);
    int t2 = *(int *)((char *)a0 + 0x8) + (*(int *)a0 << 2);
    void *v1 = a1;
    void *v2 = t1;
    char *v3 = ((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]);
    int v4 = t2;
    do {
        float t3 = 0.5f * (*(float *)((char *)((int)((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]) + (*(int *)v2 << 2)) + 0x4) + *(float *)((char *)((int)((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]) + (*(int *)((char *)v2 + 0x4) << 2)) + 0x4));
        float t4 = (*(float *)((int)((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]) + (*(int *)v2 << 2)) + ((float *)((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]))[*(int *)((char *)v2 + 0x4)]) * *(float *)v4 + (*(float *)((char *)((int)((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]) + (*(int *)v2 << 2)) + 0x4) - *(float *)((char *)((int)((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]) + (*(int *)((char *)v2 + 0x4) << 2)) + 0x4)) * *(float *)((char *)v4 + 0x4);
        float t5 = 0.5f * (*(float *)((int)((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]) + (*(int *)v2 << 2)) - ((float *)((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]))[*(int *)((char *)v2 + 0x4)]);
        float t6 = (*(float *)((int)((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]) + (*(int *)v2 << 2)) + ((float *)((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]))[*(int *)((char *)v2 + 0x4)]) * *(float *)((char *)v4 + 0x4) - (*(float *)((char *)((int)((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]) + (*(int *)v2 << 2)) + 0x4) - *(float *)((char *)((int)((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]) + (*(int *)((char *)v2 + 0x4) << 2)) + 0x4)) * *(float *)v4;
        *(float *)v1 = t3 + t4;
        *(float *)((char *)v3 - 0x8) = t3 - t4;
        *(float *)((char *)v1 + 0x4) = t5 + t6;
        *(float *)((char *)v3 - 0x4) = t6 - t5;
        float t7 = 0.5f * (*(float *)((char *)((int)((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]) + (*(int *)((char *)v2 + 0x8) << 2)) + 0x4) + *(float *)((char *)((int)((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]) + (*(int *)((char *)v2 + 0xc) << 2)) + 0x4));
        float t8 = (*(float *)((int)((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]) + (*(int *)((char *)v2 + 0x8) << 2)) + ((float *)((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]))[*(int *)((char *)v2 + 0xc)]) * *(float *)((char *)v4 + 0x8) + (*(float *)((char *)((int)((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]) + (*(int *)((char *)v2 + 0x8) << 2)) + 0x4) - *(float *)((char *)((int)((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]) + (*(int *)((char *)v2 + 0xc) << 2)) + 0x4)) * *(float *)((char *)v4 + 0xc);
        float t9 = 0.5f * (*(float *)((int)((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]) + (*(int *)((char *)v2 + 0x8) << 2)) - ((float *)((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]))[*(int *)((char *)v2 + 0xc)]);
        float t10 = (*(float *)((int)((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]) + (*(int *)((char *)v2 + 0x8) << 2)) + ((float *)((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]))[*(int *)((char *)v2 + 0xc)]) * *(float *)((char *)v4 + 0xc) - (*(float *)((char *)((int)((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]) + (*(int *)((char *)v2 + 0x8) << 2)) + 0x4) - *(float *)((char *)((int)((char *)&((xE2 *)a1)[*(int *)a0 & 0x7ffffffe]) + (*(int *)((char *)v2 + 0xc) << 2)) + 0x4)) * *(float *)((char *)v4 + 0x8);
        *(float *)((char *)v1 + 0x8) = t7 + t8;
        *(float *)((char *)v3 - 0x10) = t7 - t8;
        *(float *)((char *)v1 + 0xc) = t9 + t10;
        *(float *)((char *)v3 - 0xc) = t10 - t9;
        v1 = (void *)((char *)v1 + 0x10);
        v2 = (void *)((char *)v2 + 0x10);
        v3 += -16;
        v4 += 16;
    } while (v3 > v1);
}
#endif

// 0x80697980, size 0x38C, TODO: mdct_backward
