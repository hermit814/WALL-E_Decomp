// fmod_dsp_connection.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int rampTo__Q24FMOD13DSPConnectionFv(void *a0);
typedef struct xE4 { char b[4]; } xE4;
#ifdef NON_MATCHING
extern "C" int checkUnity__Q24FMOD13DSPConnectionFii(void *a0, int a1, int a2);
extern "C" int mixAndRamp__Q24FMOD13DSPConnectionFPfPfiiUi(void *a0, float *a1, float *a2, int a3, int a4, unsigned int a5);

extern "C" double sqrt(double);
#endif

// 0x80632F30, size 0xB4, FMOD::DSPConnection::init
extern "C" int init__Q24FMOD13DSPConnectionFRPfii(void *a0, float **a1, int a2, int a3) {
    short t1 = (short)a2;
    *(unsigned short *)((char *)a0 + 0x1c) = a2;
    *(unsigned short *)((char *)a0 + 0x1e) = a3;
    if ((short)a3 < t1) {
        *(unsigned short *)((char *)a0 + 0x1e) = t1;
    }
    for (int v1 = 0; v1 < 6; v1++) {
        if (v1 < *(short *)((char *)a0 + 0x1c)) {
            *(int *)((char *)&((xE4 *)a0)[v1] + 0x20) = *(int *)a1;
            int t2 = *(int *)a1 + (*(short *)((char *)a0 + 0x1e) << 2);
            *(int *)a1 = t2;
            *(int *)((char *)&((xE4 *)a0)[v1] + 0x38) = t2;
            int t3 = *(int *)a1 + (*(short *)((char *)a0 + 0x1e) << 2);
            *(int *)a1 = t3;
            *(int *)((char *)&((xE4 *)a0)[v1] + 0x50) = t3;
            *(int *)a1 = *(int *)a1 + (*(short *)((char *)a0 + 0x1e) << 2);
        } else {
            *(int *)((char *)&((xE4 *)a0)[v1] + 0x20) = 0;
            *(int *)((char *)&((xE4 *)a0)[v1] + 0x38) = 0;
            *(int *)((char *)&((xE4 *)a0)[v1] + 0x50) = 0;
        }
    }
    return 0;
}

// 0x80632FF0, size 0x78, FMOD::DSPConnection::reset
extern "C" int reset__Q24FMOD13DSPConnectionFv(void *self) {
    *(float *)((char *)self + 0x74) = 1.0f;
    int v1 = 0;
    while (v1 < *(short *)((char *)self + 0x1c)) {
        int v2 = 0;
        while (v2 < *(short *)((char *)self + 0x1e)) {
            *(float *)((char *)*(int *)((char *)self + v1 * 4 + 0x20) + v2 * 4) = 0.0f;
            *(float *)((char *)*(int *)((char *)self + v1 * 4 + 0x38) + v2 * 4) = 0.0f;
            *(float *)((char *)*(int *)((char *)self + v1 * 4 + 0x50) + v2 * 4) = 0.0f;
            v2++;
        }
        v1++;
    }
    *(unsigned short *)((char *)self + 0x72) = 0;
    return 0;
}

// 0x80633070, size 0x90, FMOD::DSPConnection::setUnity
extern "C" int setUnity__Q24FMOD13DSPConnectionFv(void *self) {
    int v1 = 0;
    while (v1 < *(short *)((char *)self + 0x1c)) {
        int v2 = 0;
        while (v2 < *(short *)((char *)self + 0x1e)) {
            if (v1 == v2) {
                *(float *)((char *)*(int *)((char *)self + v1 * 4 + 0x38) + v2 * 4) = 1.0f;
                *(float *)((char *)*(int *)((char *)self + v1 * 4 + 0x20) + v2 * 4) = 1.0f;
            } else {
                *(float *)((char *)*(int *)((char *)self + v1 * 4 + 0x20) + v2 * 4) = 0.0f;
                *(float *)((char *)*(int *)((char *)self + v1 * 4 + 0x38) + v2 * 4) = 0.0f;
            }
            v2++;
        }
        v1++;
    }
    *(float *)((char *)self + 0x74) = 1.0f;
    *(unsigned short *)((char *)self + 0x70) = 0;
    return 0;
}

#ifdef NON_MATCHING
// 0x80633100, size 0x12E8, FMOD::DSPConnection::mix. Compiles, but does not match the original code.
extern "C" int mix__Q24FMOD13DSPConnectionFPfPfiiUi(void *a0, float *a1, float *a2, int a3, int a4, unsigned int a5) {
    float *v1 = a1;
    float *v2 = a2;
    unsigned int v3 = a5;
    if (!a2) {
        return 0;
    }
    short v4 = *(short *)((char *)a0 + 0x70);
    if (v4) {
        if ((unsigned int)v4 > a5) {
            v4 = v3;
        }
        int t1 = mixAndRamp__Q24FMOD13DSPConnectionFPfPfiiUi(a0, v1, v2, a3, a4, v4);
        if (t1) {
            return t1;
        }
        v3 -= v4;
        v1 += v4 * a3;
        v2 += v4 * a4;
    }
    if (!v3) {
        return 0;
    }
    float v5 = 0.0f;
    if (v5 == *(float *)((char *)a0 + 0x74)) {
        return 0;
    }
    if (*(void **)((char *)a0 + 0x38)) {
        v5 = *(float *)*(void **)((char *)a0 + 0x38);
    }
    float v6;
    if (*(void **)((char *)a0 + 0x3c)) {
        v6 = *(float *)*(void **)((char *)a0 + 0x3c);
    } else {
        v6 = 0.0f;
    }
    float v7;
    if (*(void **)((char *)a0 + 0x40)) {
        v7 = *(float *)*(void **)((char *)a0 + 0x40);
    } else {
        v7 = 0.0f;
    }
    float v8;
    if (*(void **)((char *)a0 + 0x44)) {
        v8 = *(float *)*(void **)((char *)a0 + 0x44);
    } else {
        v8 = 0.0f;
    }
    float v9;
    if (*(void **)((char *)a0 + 0x48)) {
        v9 = *(float *)*(void **)((char *)a0 + 0x48);
    } else {
        v9 = 0.0f;
    }
    float v10;
    if (*(void **)((char *)a0 + 0x4c)) {
        v10 = *(float *)*(void **)((char *)a0 + 0x4c);
    } else {
        v10 = 0.0f;
    }
    float v11;
    if (*(void **)((char *)a0 + 0x38)) {
        v11 = *(float *)((char *)*(void **)((char *)a0 + 0x38) + 0x4);
    } else {
        v11 = 0.0f;
    }
    float v12;
    if (*(void **)((char *)a0 + 0x3c)) {
        v12 = *(float *)((char *)*(void **)((char *)a0 + 0x3c) + 0x4);
    } else {
        v12 = 0.0f;
    }
    float v13;
    if (*(void **)((char *)a0 + 0x40)) {
        v13 = *(float *)((char *)*(void **)((char *)a0 + 0x40) + 0x4);
    } else {
        v13 = 0.0f;
    }
    float v14;
    if (*(void **)((char *)a0 + 0x44)) {
        v14 = *(float *)((char *)*(void **)((char *)a0 + 0x44) + 0x4);
    } else {
        v14 = 0.0f;
    }
    float v15;
    if (*(void **)((char *)a0 + 0x48)) {
        v15 = *(float *)((char *)*(void **)((char *)a0 + 0x48) + 0x4);
    } else {
        v15 = 0.0f;
    }
    float v16;
    if (*(void **)((char *)a0 + 0x4c)) {
        v16 = *(float *)((char *)*(void **)((char *)a0 + 0x4c) + 0x4);
    } else {
        v16 = 0.0f;
    }
    float v17;
    if (*(void **)((char *)a0 + 0x40)) {
        v17 = *(float *)((char *)*(void **)((char *)a0 + 0x40) + 0x8);
    } else {
        v17 = 0.0f;
    }
    float v18;
    if (*(void **)((char *)a0 + 0x44)) {
        v18 = *(float *)((char *)*(void **)((char *)a0 + 0x44) + 0xc);
    } else {
        v18 = 0.0f;
    }
    float v19;
    if (*(void **)((char *)a0 + 0x48)) {
        v19 = *(float *)((char *)*(void **)((char *)a0 + 0x48) + 0x10);
    } else {
        v19 = 0.0f;
    }
    float v20;
    if (*(void **)((char *)a0 + 0x4c)) {
        v20 = *(float *)((char *)*(void **)((char *)a0 + 0x4c) + 0x14);
    } else {
        v20 = 0.0f;
    }
    if (a3 == 2 && (unsigned int)(a4 - 1) <= 1) {
        if (a4 == 1) {
            int i;
            float v21;
            for (i = 0; i < (int)(v3 >> 2); i++) {
                *v1 += *v2 * v5;
                v1[1] += *v2 * v6;
                v1[2] += v2[1] * v5;
                v1[3] += v2[1] * v6;
                v1[4] += v2[2] * v5;
                v1[5] += v2[2] * v6;
                v1[6] += v2[3] * v5;
                v21 = v2[3];
                v2 += 4;
                v1[7] += v21 * v6;
                v1 += 8;
            }
            if (v3 & 3) {
                int i1;
                float v22;
                for (i1 = 0; i1 < (int)(v3 & 3); i1++) {
                    *v1 += *v2 * v5;
                    v22 = *v2;
                    v2++;
                    v1[1] += v22 * v6;
                    v1 += 2;
                }
            }
        } else if (a4 == 2) {
            if (v11 < 0.0001f && v6 < 0.0001f) {
                int i2;
                float v23;
                for (i2 = 0; i2 < (int)(v3 >> 2); i2++) {
                    *v1 += *v2 * v5;
                    v1[1] += v2[1] * v12;
                    v1[2] += v2[2] * v5;
                    v1[3] += v2[3] * v12;
                    v1[4] += v2[4] * v5;
                    v1[5] += v2[5] * v12;
                    v1[6] += v2[6] * v5;
                    v23 = v2[7];
                    v2 += 8;
                    v1[7] += v23 * v12;
                    v1 += 8;
                }
                if (v3 & 3) {
                    int i3;
                    float v24;
                    for (i3 = 0; i3 < (int)(v3 & 3); i3++) {
                        *v1 += *v2 * v5;
                        v24 = v2[1];
                        v2 += 2;
                        v1[1] += v24 * v12;
                        v1 += 2;
                    }
                }
            } else {
                int i4;
                float v25;
                float v26;
                for (i4 = 0; i4 < (int)(v3 >> 2); i4++) {
                    float t2 = *v1;
                    *v1 += *v2 * v5;
                    *v1 = *v1 + v2[1] * v11;
                    float t3 = v1[1];
                    v1[1] += *v2 * v6;
                    v1[1] = v1[1] + v2[1] * v12;
                    float t4 = v1[2];
                    v1[2] += v2[2] * v5;
                    v1[2] = v1[2] + v2[3] * v11;
                    float t5 = v1[3];
                    v1[3] += v2[2] * v6;
                    v1[3] = v1[3] + v2[3] * v12;
                    float t6 = v1[4];
                    v1[4] += v2[4] * v5;
                    v1[4] = v1[4] + v2[5] * v11;
                    float t7 = v1[5];
                    v1[5] += v2[4] * v6;
                    v1[5] = v1[5] + v2[5] * v12;
                    float t8 = v1[6];
                    v1[6] += v2[6] * v5;
                    v1[6] = v1[6] + v2[7] * v11;
                    float t9 = v1[7];
                    v1[7] += v2[6] * v6;
                    v25 = v1[7];
                    v26 = v2[7];
                    v2 += 8;
                    v1[7] = v25 + v26 * v12;
                    v1 += 8;
                }
                if (v3 & 3) {
                    int i5;
                    float v27;
                    float v28;
                    for (i5 = 0; i5 < (int)(v3 & 3); i5++) {
                        float t10 = *v1;
                        *v1 += *v2 * v5;
                        *v1 = *v1 + v2[1] * v11;
                        float t11 = v1[1];
                        v1[1] += *v2 * v6;
                        v27 = v1[1];
                        v28 = v2[1];
                        v2 += 2;
                        v1[1] = v27 + v28 * v12;
                        v1 += 2;
                    }
                }
            }
        }
    } else {
        float v45;
        if (a3 == 6) {
            switch (a4) {
            case 1: {
                int i6;
                float v29;
                for (i6 = 0; i6 < (int)(v3 >> 2); i6++) {
                    *v1 += *v2 * v5;
                    v1[1] += *v2 * v6;
                    v1[2] += *v2 * v7;
                    v1[3] += *v2 * v8;
                    v1[4] += *v2 * v9;
                    v1[5] += *v2 * v10;
                    v1[6] += v2[1] * v5;
                    v1[7] += v2[1] * v6;
                    v1[8] += v2[1] * v7;
                    v1[9] += v2[1] * v8;
                    v1[10] += v2[1] * v9;
                    v1[11] += v2[1] * v10;
                    v1[12] += v2[2] * v5;
                    v1[13] += v2[2] * v6;
                    v1[14] += v2[2] * v7;
                    v1[15] += v2[2] * v8;
                    v1[16] += v2[2] * v9;
                    v1[17] += v2[2] * v10;
                    v1[18] += v2[3] * v5;
                    v1[19] += v2[3] * v6;
                    v1[20] += v2[3] * v7;
                    v1[21] += v2[3] * v8;
                    v1[22] += v2[3] * v9;
                    v29 = v2[3];
                    v2 += 4;
                    v1[23] += v29 * v10;
                    v1 += 24;
                }
                if (v3 & 3 && v3 & 3) {
                    int i7;
                    float v30;
                    for (i7 = 0; i7 < (int)(v3 & 3); i7++) {
                        *v1 += *v2 * v5;
                        v1[1] += *v2 * v6;
                        v1[2] += *v2 * v7;
                        v1[3] += *v2 * v8;
                        v1[4] += *v2 * v9;
                        v30 = *v2;
                        v2++;
                        v1[5] += v30 * v10;
                        v1 += 6;
                    }
                    return 0;
                }
                return 0;
            }
            case 2: {
                if (v11 < 0.0001f && v6 < 0.0001f && v7 < 0.0001f && v13 < 0.0001f && v8 < 0.0001f && v14 < 0.0001f && v9 < 0.0001f && v15 < 0.0001f && v10 < 0.0001f && v16 < 0.0001f) {
                    int i8;
                    float v31;
                    for (i8 = 0; i8 < (int)(v3 >> 2); i8++) {
                        *v1 += *v2 * v5;
                        v1[1] += v2[1] * v12;
                        v1[6] += v2[2] * v5;
                        v1[7] += v2[3] * v12;
                        v1[12] += v2[4] * v5;
                        v1[13] += v2[5] * v12;
                        v1[18] += v2[6] * v5;
                        v31 = v2[7];
                        v2 += 8;
                        v1[19] += v31 * v12;
                        v1 += 24;
                    }
                    if (!(v3 & 3) || !(v3 & 3)) {
                        return 0;
                    }
                    int i9;
                    float v32;
                    for (i9 = 0; i9 < (int)(v3 & 3); i9++) {
                        *v1 += *v2 * v5;
                        v32 = v2[1];
                        v2 += 2;
                        v1[1] += v32 * v12;
                        v1 += 6;
                    }
                    return 0;
                }
                int i10;
                float v33;
                float v34;
                for (i10 = 0; i10 < (int)(v3 >> 1); i10++) {
                    float t12 = *v1;
                    *v1 += *v2 * v5;
                    *v1 = *v1 + v2[1] * v11;
                    float t13 = v1[1];
                    v1[1] += *v2 * v6;
                    v1[1] = v1[1] + v2[1] * v12;
                    float t14 = v1[2];
                    v1[2] += *v2 * v7;
                    v1[2] = v1[2] + v2[1] * v13;
                    float t15 = v1[3];
                    v1[3] += *v2 * v8;
                    v1[3] = v1[3] + v2[1] * v14;
                    float t16 = v1[4];
                    v1[4] += *v2 * v9;
                    v1[4] = v1[4] + v2[1] * v15;
                    float t17 = v1[5];
                    v1[5] += *v2 * v10;
                    v1[5] = v1[5] + v2[1] * v16;
                    float t18 = v1[6];
                    v1[6] += v2[2] * v5;
                    v1[6] = v1[6] + v2[3] * v11;
                    float t19 = v1[7];
                    v1[7] += v2[2] * v6;
                    v1[7] = v1[7] + v2[3] * v12;
                    float t20 = v1[8];
                    v1[8] += v2[2] * v7;
                    v1[8] = v1[8] + v2[3] * v13;
                    float t21 = v1[9];
                    v1[9] += v2[2] * v8;
                    v1[9] = v1[9] + v2[3] * v14;
                    v1[10] += v2[2] * v9;
                    v1[10] += v2[3] * v15;
                    float t22 = v1[11];
                    v1[11] += v2[2] * v10;
                    v33 = v1[11];
                    v34 = v2[3];
                    v2 += 4;
                    v1[11] = v33 + v34 * v16;
                    v1 += 12;
                }
                if (v3 & 1) {
                    int i11;
                    float v35;
                    float v36;
                    for (i11 = 0; i11 < (int)(v3 & 1); i11++) {
                        float t23 = *v1;
                        *v1 += *v2 * v5;
                        *v1 = *v1 + v2[1] * v11;
                        float t24 = v1[1];
                        v1[1] += *v2 * v6;
                        v1[1] = v1[1] + v2[1] * v12;
                        float t25 = v1[2];
                        v1[2] += *v2 * v7;
                        v1[2] = v1[2] + v2[1] * v13;
                        float t26 = v1[3];
                        v1[3] += *v2 * v8;
                        v1[3] = v1[3] + v2[1] * v14;
                        float t27 = v1[4];
                        v1[4] += *v2 * v9;
                        v1[4] = v1[4] + v2[1] * v15;
                        float t28 = v1[5];
                        v1[5] += *v2 * v10;
                        v35 = v1[5];
                        v36 = v2[1];
                        v2 += 2;
                        v1[5] = v35 + v36 * v16;
                        v1 += 6;
                    }
                    return 0;
                }
                return 0;
            }
            case 6: {
                if (!checkUnity__Q24FMOD13DSPConnectionFii(a0, a3, a4)) {
                    int i12;
                    float v37;
                    for (i12 = 0; i12 < (int)(v3 >> 2); i12++) {
                        *v1 += *v2 * v5;
                        v1[1] += v2[1] * v12;
                        v1[2] += v2[2] * v17;
                        v1[3] += v2[3] * v18;
                        v1[4] += v2[4] * v19;
                        v1[5] += v2[5] * v20;
                        v1[6] += v2[6] * v5;
                        v1[7] += v2[7] * v12;
                        v1[8] += v2[8] * v17;
                        v1[9] += v2[9] * v18;
                        v1[10] += v2[10] * v19;
                        v1[11] += v2[11] * v20;
                        v1[12] += v2[12] * v5;
                        v1[13] += v2[13] * v12;
                        v1[14] += v2[14] * v17;
                        v1[15] += v2[15] * v18;
                        v1[16] += v2[16] * v19;
                        v1[17] += v2[17] * v20;
                        v1[18] += v2[18] * v5;
                        v1[19] += v2[19] * v12;
                        v1[20] += v2[20] * v17;
                        v1[21] += v2[21] * v18;
                        v1[22] += v2[22] * v19;
                        v37 = v2[23];
                        v2 += 24;
                        v1[23] += v37 * v20;
                        v1 += 24;
                    }
                    if (!(v3 & 3) || !(v3 & 3)) {
                        return 0;
                    }
                    int i13;
                    float v38;
                    for (i13 = 0; i13 < (int)(v3 & 3); i13++) {
                        *v1 += *v2 * v5;
                        v1[1] += v2[1] * v12;
                        v1[2] += v2[2] * v17;
                        v1[3] += v2[3] * v18;
                        v1[4] += v2[4] * v19;
                        v38 = v2[5];
                        v2 += 6;
                        v1[5] += v38 * v20;
                        v1 += 6;
                    }
                    return 0;
                }
                if (v3 > 0) {
                    int i14;
                    float v39;
                    float v40;
                    float v41;
                    float v42;
                    for (i14 = 0; i14 < (int)v3; i14++) {
                        *v1 += *v2 * *(float *)*(void **)((char *)a0 + 0x38) + v2[1] * *(float *)((char *)*(void **)((char *)a0 + 0x38) + 0x4) + v2[2] * *(float *)((char *)*(void **)((char *)a0 + 0x38) + 0x8) + v2[3] * *(float *)((char *)*(void **)((char *)a0 + 0x38) + 0xc) + v2[4] * *(float *)((char *)*(void **)((char *)a0 + 0x38) + 0x10) + v2[5] * *(float *)((char *)*(void **)((char *)a0 + 0x38) + 0x14);
                        v1[1] += *v2 * *(float *)*(void **)((char *)a0 + 0x3c) + v2[1] * *(float *)((char *)*(void **)((char *)a0 + 0x3c) + 0x4) + v2[2] * *(float *)((char *)*(void **)((char *)a0 + 0x3c) + 0x8) + v2[3] * *(float *)((char *)*(void **)((char *)a0 + 0x3c) + 0xc) + v2[4] * *(float *)((char *)*(void **)((char *)a0 + 0x3c) + 0x10) + v2[5] * *(float *)((char *)*(void **)((char *)a0 + 0x3c) + 0x14);
                        v1[2] += *v2 * *(float *)*(void **)((char *)a0 + 0x40) + v2[1] * *(float *)((char *)*(void **)((char *)a0 + 0x40) + 0x4) + v2[2] * *(float *)((char *)*(void **)((char *)a0 + 0x40) + 0x8) + v2[3] * *(float *)((char *)*(void **)((char *)a0 + 0x40) + 0xc) + v2[4] * *(float *)((char *)*(void **)((char *)a0 + 0x40) + 0x10) + v2[5] * *(float *)((char *)*(void **)((char *)a0 + 0x40) + 0x14);
                        v1[3] += *v2 * *(float *)*(void **)((char *)a0 + 0x44) + v2[1] * *(float *)((char *)*(void **)((char *)a0 + 0x44) + 0x4) + v2[2] * *(float *)((char *)*(void **)((char *)a0 + 0x44) + 0x8) + v2[3] * *(float *)((char *)*(void **)((char *)a0 + 0x44) + 0xc) + v2[4] * *(float *)((char *)*(void **)((char *)a0 + 0x44) + 0x10) + v2[5] * *(float *)((char *)*(void **)((char *)a0 + 0x44) + 0x14);
                        v1[4] += *v2 * *(float *)*(void **)((char *)a0 + 0x48) + v2[1] * *(float *)((char *)*(void **)((char *)a0 + 0x48) + 0x4) + v2[2] * *(float *)((char *)*(void **)((char *)a0 + 0x48) + 0x8) + v2[3] * *(float *)((char *)*(void **)((char *)a0 + 0x48) + 0xc) + v2[4] * *(float *)((char *)*(void **)((char *)a0 + 0x48) + 0x10) + v2[5] * *(float *)((char *)*(void **)((char *)a0 + 0x48) + 0x14);
                        v39 = v2[4] * *(float *)((char *)*(void **)((char *)a0 + 0x4c) + 0x10);
                        v40 = v2[5];
                        v41 = *v2 * *(float *)*(void **)((char *)a0 + 0x4c) + v2[1] * *(float *)((char *)*(void **)((char *)a0 + 0x4c) + 0x4) + v2[2] * *(float *)((char *)*(void **)((char *)a0 + 0x4c) + 0x8);
                        v42 = v2[3] * *(float *)((char *)*(void **)((char *)a0 + 0x4c) + 0xc);
                        v2 += 6;
                        v1[5] += v41 + v42 + v39 + v40 * *(float *)((char *)*(void **)((char *)a0 + 0x4c) + 0x14);
                        v1 += 6;
                    }
                    return 0;
                }
                return 0;
            }
            default: {
                for (unsigned int v43 = 0; v43 < v3; v43++) {
                    for (int v44 = 0; v44 < a3; v44++) {
                        v45 = 0.0f;
                        int i15;
                        for (i15 = 0; i15 < a4; i15++) {
                            v45 += v2[i15] * (*(float **)((char *)&((xE4 *)a0)[v44] + 0x38))[i15];
                        }
                        *v1 += v45;
                        v1++;
                    }
                    v2 += a4;
                }
                break;
            }
            }
        } else {
            for (unsigned int v46 = 0; v46 < v3; v46++) {
                for (int v47 = 0; v47 < a3; v47++) {
                    v45 = 0.0f;
                    float t29 = *v1;
                    int i16;
                    for (i16 = 0; i16 < a4; i16++) {
                        v45 += v2[i16] * (*(float **)((char *)&((xE4 *)a0)[v47] + 0x38))[i16];
                    }
                    *v1 += v45;
                    v1++;
                }
                v2 += a4;
            }
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x806343F0, size 0xC0, FMOD::DSPConnection::mixAndRamp. Compiles, but does not match the original code.
extern "C" int mixAndRamp__Q24FMOD13DSPConnectionFPfPfiiUi(void *a0, float *a1, float *a2, int a3, int a4, unsigned int a5) {
    for (unsigned int v1 = 0; v1 < a5; v1++) {
        for (int v2 = 0; v2 < a3; v2++) {
            float v3 = 0.0f;
            int i;
            for (i = 0; i < a4; i++) {
                float t1 = (*(float **)((char *)&((xE4 *)a0)[v2] + 0x38))[i];
                (*(float **)((char *)&((xE4 *)a0)[v2] + 0x38))[i] = t1 + (*(float **)((char *)&((xE4 *)a0)[v2] + 0x50))[i];
                v3 += a2[i] * t1;
            }
            *a1 += v3;
            a1++;
        }
        a2 += a4;
    }
    *(unsigned short *)((char *)a0 + 0x70) = *(short *)((char *)a0 + 0x70) - a5;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x806344B0, size 0x208, FMOD::DSPConnection::rampTo. Compiles, but does not match the original code.
extern "C" int rampTo__Q24FMOD13DSPConnectionFv(void *a0) {
    float v1 = 0.0f;
    float v2;
    if (*(short *)((char *)a0 + 0x1e) == 6) {
        v2 = v1;
        for (int v3 = 0; v3 < *(short *)((char *)a0 + 0x1c); v3++) {
            float t1 = 0.015625f * (*(float *)((char *)a0 + 0x74) * *(float *)*(void **)((char *)&((xE4 *)a0)[v3] + 0x20) - *(float *)*(void **)((char *)&((xE4 *)a0)[v3] + 0x38));
            *(float *)*(void **)((char *)&((xE4 *)a0)[v3] + 0x50) = t1;
            float t2 = 0.015625f * (*(float *)((char *)a0 + 0x74) * *(float *)((char *)*(void **)((char *)&((xE4 *)a0)[v3] + 0x20) + 0x4) - *(float *)((char *)*(void **)((char *)&((xE4 *)a0)[v3] + 0x38) + 0x4));
            *(float *)((char *)*(void **)((char *)&((xE4 *)a0)[v3] + 0x50) + 0x4) = t2;
            float t3 = 0.015625f * (*(float *)((char *)a0 + 0x74) * *(float *)((char *)*(void **)((char *)&((xE4 *)a0)[v3] + 0x20) + 0x8) - *(float *)((char *)*(void **)((char *)&((xE4 *)a0)[v3] + 0x38) + 0x8));
            *(float *)((char *)*(void **)((char *)&((xE4 *)a0)[v3] + 0x50) + 0x8) = t3;
            float t4 = 0.015625f * (*(float *)((char *)a0 + 0x74) * *(float *)((char *)*(void **)((char *)&((xE4 *)a0)[v3] + 0x20) + 0xc) - *(float *)((char *)*(void **)((char *)&((xE4 *)a0)[v3] + 0x38) + 0xc));
            *(float *)((char *)*(void **)((char *)&((xE4 *)a0)[v3] + 0x50) + 0xc) = t4;
            float t5 = 0.015625f * (*(float *)((char *)a0 + 0x74) * *(float *)((char *)*(void **)((char *)&((xE4 *)a0)[v3] + 0x20) + 0x10) - *(float *)((char *)*(void **)((char *)&((xE4 *)a0)[v3] + 0x38) + 0x10));
            *(float *)((char *)*(void **)((char *)&((xE4 *)a0)[v3] + 0x50) + 0x10) = t5;
            float t6 = 0.015625f * (*(float *)((char *)a0 + 0x74) * *(float *)((char *)*(void **)((char *)&((xE4 *)a0)[v3] + 0x20) + 0x14) - *(float *)((char *)*(void **)((char *)&((xE4 *)a0)[v3] + 0x38) + 0x14));
            *(float *)((char *)*(void **)((char *)&((xE4 *)a0)[v3] + 0x50) + 0x14) = t6;
            v1 = v2 + fabsf(t1) + fabsf(t2) + fabsf(t3) + fabsf(t4) + fabsf(t5) + fabsf(t6);
            v2 = v1;
        }
    } else {
        for (int v4 = 0; v4 < *(short *)((char *)a0 + 0x1c); v4++) {
            for (int v5 = 0; v5 < *(short *)((char *)a0 + 0x1e); v5++) {
                float t7 = 0.015625f * (*(float *)((char *)a0 + 0x74) * (*(float **)((char *)&((xE4 *)a0)[v4] + 0x20))[v5] - (*(float **)((char *)&((xE4 *)a0)[v4] + 0x38))[v5]);
                (*(float **)((char *)&((xE4 *)a0)[v4] + 0x50))[v5] = t7;
                v1 += fabsf(t7);
            }
        }
        v2 = v1;
    }
    if (v2 > 1e-06f) {
        *(unsigned short *)((char *)a0 + 0x70) = 64;
    }
    return 0;
}
#endif

// 0x806346C0, size 0xAC, FMOD::DSPConnection::checkUnity
extern "C" int checkUnity__Q24FMOD13DSPConnectionFii(void *a0, int a1, int a2) {
    if (1.0f == *(float *)((char *)a0 + 0x74) && a2 == a1) {
        int v1 = 0;
        while (v1 < a1) {
            int v2 = 0;
            void *v3 = a0;
            for (int i1 = 0; i1 < a2; i1++) {
                if (v1 == v2 && 1.0f != *(float *)((char *)*(int *)((char *)a0 + v1 * 4 + 0x20) + v2 * 4)) {
                    return 63;
                }
                if (v1 != v2 && 0.0f != *(float *)((char *)*(int *)((char *)a0 + v1 * 4 + 0x20) + v2 * 4)) {
                    return 63;
                }
                v2++;
            }
            v1++;
        }
        return 0;
    }
    return 63;
}

#ifdef NON_MATCHING
// 0x80634770, size 0x5EC, FMOD::DSPConnection::setPan. Compiles, but does not match the original code.
extern "C" int setPan__Q24FMOD13DSPConnectionFfii16FMOD_SPEAKERMODE(void *a0, float a1, int a2, int a3, int a4) {
    if (!*(int *)((char *)*(void **)((char *)a0 + 0x68) + 0xc)) {
        return 33;
    }
    for (int v1 = 0; v1 < a2; v1++) {
        int i;
        for (i = 0; i < a3; i++) {
            (*(float **)((char *)&((xE4 *)a0)[v1] + 0x20))[i] = 0.0f;
        }
    }
    switch ((unsigned int)a4) {
    case 0: {
        for (int v2 = 0; v2 < a2; v2++) {
            int v3 = 0;
            for (int i1 = 0; i1 < a3; i1++) {
                if (v2 == v3) {
                    (*(float **)((char *)&((xE4 *)a0)[v2] + 0x20))[v3] = 1.0f;
                }
                v3++;
            }
        }
        break;
    }
    case 1: {
        if (a3 > 0) {
            int i1;
            for (i1 = 0; i1 < a3; i1++) {
                (*(float **)((char *)a0 + 0x20))[i1] = 1.0f;
            }
        }
        break;
    }
    case 2:
    case 1000: {
        float v4 = (1.0f + a1) * 0.5f;
        if (a3 == 1) {
            float v5 = 1.0f - v4;
            if (a4 == 2) {
                v5 = (float)sqrt(v5);
                v4 = (float)sqrt(v4);
            }
            *(float *)*(void **)((char *)a0 + 0x20) = v5;
            *(float *)*(void **)((char *)a0 + 0x24) = v4;
        } else if (a3 != 2 && a3 != 4 && a3 != 6 && a3 != 8) {
            for (int v6 = 0; v6 < a2; v6++) {
                int v7 = 0;
                for (int i2 = 0; i2 < a3; i2++) {
                    if (v6 == v7) {
                        (*(float **)((char *)&((xE4 *)a0)[v6] + 0x20))[v7] = 1.0f;
                    }
                    v7++;
                }
            }
        } else {
            float v9;
            float v8;
            if (v4 <= 0.5f) {
                v8 = 1.0f;
                v9 = 2.0f * v4;
            } else {
                v8 = 2.0f * (1.0f - v4);
                v9 = 1.0f;
            }
            if (a3 == 2) {
                *(float *)*(void **)((char *)a0 + 0x20) = v8;
                *(float *)((char *)*(void **)((char *)a0 + 0x24) + 0x4) = v9;
            } else if (a3 == 4) {
                *(float *)*(void **)((char *)a0 + 0x20) = v8;
                *(float *)((char *)*(void **)((char *)a0 + 0x20) + 0x4) = 0.0f;
                *(float *)((char *)*(void **)((char *)a0 + 0x20) + 0x8) = 0.707f * v8;
                *(float *)((char *)*(void **)((char *)a0 + 0x20) + 0xc) = -0.707f * v8;
                *(float *)*(void **)((char *)a0 + 0x24) = 0.0f;
                *(float *)((char *)*(void **)((char *)a0 + 0x24) + 0x4) = v9;
                *(float *)((char *)*(void **)((char *)a0 + 0x24) + 0x8) = 0.707f * v9;
                *(float *)((char *)*(void **)((char *)a0 + 0x24) + 0xc) = -0.707f * v9;
            } else if (a3 == 6) {
                *(float *)*(void **)((char *)a0 + 0x20) = v8;
                *(float *)((char *)*(void **)((char *)a0 + 0x20) + 0x4) = 0.0f;
                *(float *)((char *)*(void **)((char *)a0 + 0x20) + 0x8) = 0.707f * v8;
                *(float *)((char *)*(void **)((char *)a0 + 0x20) + 0xc) = 0.0f;
                *(float *)((char *)*(void **)((char *)a0 + 0x20) + 0x10) = -0.872f * v8;
                *(float *)((char *)*(void **)((char *)a0 + 0x20) + 0x14) = -0.49f * v8;
                *(float *)*(void **)((char *)a0 + 0x24) = 0.0f;
                *(float *)((char *)*(void **)((char *)a0 + 0x24) + 0x4) = v9;
                *(float *)((char *)*(void **)((char *)a0 + 0x24) + 0x8) = 0.707f * v9;
                *(float *)((char *)*(void **)((char *)a0 + 0x24) + 0xc) = 0.0f;
                *(float *)((char *)*(void **)((char *)a0 + 0x24) + 0x10) = 0.49f * v9;
                *(float *)((char *)*(void **)((char *)a0 + 0x24) + 0x14) = 0.872f * v9;
            } else if (a3 == 8) {
                *(float *)*(void **)((char *)a0 + 0x20) = v8;
                *(float *)((char *)*(void **)((char *)a0 + 0x20) + 0x4) = 0.0f;
                *(float *)((char *)*(void **)((char *)a0 + 0x20) + 0x8) = 0.707f * v8;
                *(float *)((char *)*(void **)((char *)a0 + 0x20) + 0xc) = 0.0f;
                *(float *)((char *)*(void **)((char *)a0 + 0x20) + 0x10) = -0.872f * v8;
                *(float *)((char *)*(void **)((char *)a0 + 0x20) + 0x14) = -0.49f * v8;
                *(float *)((char *)*(void **)((char *)a0 + 0x20) + 0x18) = v8;
                *(float *)((char *)*(void **)((char *)a0 + 0x20) + 0x1c) = 0.0f;
                *(float *)*(void **)((char *)a0 + 0x24) = 0.0f;
                *(float *)((char *)*(void **)((char *)a0 + 0x24) + 0x4) = v9;
                *(float *)((char *)*(void **)((char *)a0 + 0x24) + 0x8) = 0.707f * v9;
                *(float *)((char *)*(void **)((char *)a0 + 0x24) + 0xc) = 0.0f;
                *(float *)((char *)*(void **)((char *)a0 + 0x24) + 0x10) = 0.49f * v9;
                *(float *)((char *)*(void **)((char *)a0 + 0x24) + 0x14) = 0.872f * v9;
                *(float *)((char *)*(void **)((char *)a0 + 0x24) + 0x18) = 0.0f;
                *(float *)((char *)*(void **)((char *)a0 + 0x24) + 0x1c) = v9;
            }
        }
        break;
    }
    case 3:
    case 4:
    case 5:
    case 6: {
        float v10 = 1.0f;
        float t3 = (v10 + a1) * 0.5f;
        if (a3 == 1) {
            float t4 = (float)sqrt(v10 - t3);
            float t5 = (float)sqrt(t3);
            *(float *)*(void **)((char *)a0 + 0x20) = t4;
            *(float *)*(void **)((char *)a0 + 0x24) = t5;
        } else if (a3 == 2) {
            float v11;
            if (t3 <= 0.5f) {
                v11 = 2.0f * t3;
            } else {
                v11 = v10;
                v10 = 2.0f * (v10 - t3);
            }
            *(float *)*(void **)((char *)a0 + 0x20) = v10;
            *(float *)((char *)*(void **)((char *)a0 + 0x24) + 0x4) = v11;
        } else {
            for (int v12 = 0; v12 < a2; v12++) {
                int v13 = 0;
                for (int i6 = 0; i6 < a3; i6++) {
                    if (v12 == v13) {
                        (*(float **)((char *)&((xE4 *)a0)[v12] + 0x20))[v13] = v10;
                    }
                    v13++;
                }
            }
        }
        break;
    }
    case 7: {
        float v14 = 1.0f;
        float t7 = (v14 + a1) * 0.5f;
        if (a3 == 1) {
            float t8 = (float)sqrt(v14 - t7);
            float t9 = (float)sqrt(t7);
            *(float *)*(void **)((char *)a0 + 0x20) = t8;
            *(float *)*(void **)((char *)a0 + 0x24) = t9;
        } else if (a3 == 2) {
            float v15;
            if (t7 < 0.5f) {
                v15 = 2.0f * t7;
            } else {
                v15 = v14;
                v14 = 2.0f * (v14 - t7);
            }
            *(float *)*(void **)((char *)a0 + 0x20) = v14;
            *(float *)((char *)*(void **)((char *)a0 + 0x24) + 0x4) = v15;
        } else {
            for (int v16 = 0; v16 < a2; v16++) {
                int v17 = 0;
                for (int i10 = 0; i10 < a3; i10++) {
                    if (v16 == v17) {
                        (*(float **)((char *)&((xE4 *)a0)[v16] + 0x20))[v17] = v14;
                    }
                    v17++;
                }
            }
        }
        break;
    }
    }
    *(unsigned short *)((char *)a0 + 0x72) = 1;
    return rampTo__Q24FMOD13DSPConnectionFv(a0);
}
#endif

// 0x80634D60, size 0x40, FMOD::DSPConnection::setMix
extern "C" int setMix__Q24FMOD13DSPConnectionFf(void *self, float a1) {
    if (a1 < -1.0f) {
        a1 = -1.0f;
    }
    if (a1 > 1.0f) {
        a1 = 1.0f;
    }
    if (*(float *)((char *)self + 0x74) == a1) {
        return 0;
    } else {
        *(float *)((char *)self + 0x74) = a1;
        return rampTo__Q24FMOD13DSPConnectionFv(self);
    }
}

// 0x80634DA0, size 0x1A0, FMOD::DSPConnection::setLevels
extern "C" int setLevels__Q24FMOD13DSPConnectionFPfi(void *self, float *a1, int a2) {
    if (!a1) {
        return 37;
    } else {
        if (!a2) {
            return 0;
        } else {
            if (*(short *)((char *)self + 0x1c) == 6 && a2 < 3) {
                if (a2 == 1) {
                    *(float *)*(int *)((char *)self + 0x20) = *a1;
                    *(float *)*(int *)((char *)self + 0x24) = a1[1];
                    *(float *)*(int *)((char *)self + 0x28) = a1[2];
                    *(float *)*(int *)((char *)self + 0x2c) = a1[3];
                    *(float *)*(int *)((char *)self + 0x30) = a1[4];
                    *(float *)*(int *)((char *)self + 0x34) = a1[5];
                } else {
                    *(float *)*(int *)((char *)self + 0x20) = *a1;
                    *(float *)((char *)*(int *)((char *)self + 0x20) + 0x4) = a1[1];
                    *(float *)*(int *)((char *)self + 0x24) = a1[2];
                    *(float *)((char *)*(int *)((char *)self + 0x24) + 0x4) = a1[3];
                    *(float *)*(int *)((char *)self + 0x28) = a1[4];
                    *(float *)((char *)*(int *)((char *)self + 0x28) + 0x4) = a1[5];
                    *(float *)*(int *)((char *)self + 0x2c) = a1[6];
                    *(float *)((char *)*(int *)((char *)self + 0x2c) + 0x4) = a1[7];
                    *(float *)*(int *)((char *)self + 0x30) = a1[8];
                    *(float *)((char *)*(int *)((char *)self + 0x30) + 0x4) = a1[9];
                    *(float *)*(int *)((char *)self + 0x34) = a1[10];
                    *(float *)((char *)*(int *)((char *)self + 0x34) + 0x4) = a1[11];
                }
            } else {
                int v1 = 0;
                while (v1 < *(short *)((char *)self + 0x1c)) {
                    int v2 = 0;
                    while (v2 < *(short *)((char *)self + 0x1e)) {
                        if (v2 < a2) {
                            *(float *)((char *)*(int *)((char *)self + v1 * 4 + 0x20) + v2 * 4) = (&a1[v1 * a2])[v2];
                        } else {
                            *(float *)((char *)*(int *)((char *)self + v1 * 4 + 0x20) + v2 * 4) = 0.0f;
                        }
                        v2++;
                    }
                    v1++;
                }
            }
            *(unsigned short *)((char *)self + 0x72) = 1;
            return rampTo__Q24FMOD13DSPConnectionFv(self);
        }
    }
}

// 0x80634F40, size 0x8C, FMOD::DSPConnection::getLevels
extern "C" int getLevels__Q24FMOD13DSPConnectionFPfi(void *a0, float *a1, int a2) {
    if (!a1) {
        return 37;
    }
    int v1 = 0;
    while (v1 < *(short *)((char *)a0 + 0x1c)) {
        int v2 = 0;
        for (int i1 = 0; i1 < a2; i1++) {
            if (v2 < *(short *)((char *)a0 + 0x1e)) {
                (&a1[v1 * a2])[v2] = *(float *)((char *)*(int *)((char *)a0 + v1 * 4 + 0x20) + v2 * 4);
            } else {
                (&a1[v1 * a2])[v2] = 0.0f;
            }
            v2++;
        }
        v1++;
    }
    return 0;
}
