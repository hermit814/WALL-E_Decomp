// floor1.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void FMOD_Memory_freeC(int, int, int);
void *memset(void *, int, unsigned long);
#ifdef NON_MATCHING
int icomp(int a0, int a1);
typedef struct xE4 { char b[4]; } xE4;
extern int FLOOR1_fromdB_LOOKUP[];
void *FMOD_Memory_callocC(int, int, int);
void qsort(void *, unsigned long, unsigned long, int (*)(const void *, const void *));
#endif

// 0x80694B90, size 0x50
void floor1_free_info(int a0) {
    if (a0) {
        memset((void *)a0, 0, 1120);
        FMOD_Memory_freeC(a0, (int)"floor1.c", 69);
    }
}

// 0x80694BE0, size 0x50
void floor1_free_look(int a0) {
    if (a0) {
        memset((void *)a0, 0, 1312);
        FMOD_Memory_freeC(a0, (int)"floor1.c", 82);
    }
}

// 0x80694C50, size 0x24C, TODO: floor1_unpack
// 0x80694EA0, size 0x18
int icomp(int a0, int a1) {
    return *(int *)*(int *)a0 - *(int *)*(int *)a1;
}

#ifdef NON_MATCHING
// 0x80694EC0, size 0x268. Compiles, but does not match the original code.
int floor1_look(int a0, void *a1) {
    int tmp1[67];
    void *t1 = FMOD_Memory_callocC(1312, (int)"floor1.c", 167);
    int v2 = 0;
    if (!t1) {
        return 0;
    }
    *(void **)((char *)t1 + 0x510) = a1;
    *(int *)((char *)t1 + 0x508) = *(int *)((char *)a1 + 0x348);
    int i;
    for (i = 0; i < *(int *)a1; i++) {
        v2 += *(int *)((char *)&((xE4 *)a1)[*(int *)((char *)&((xE4 *)a1)[i] + 0x4)] + 0x80);
    }
    *(int *)((char *)t1 + 0x504) = v2 + 2;
    int i1;
    for (i1 = 0; i1 < v2 + 2; i1++) {
        tmp1[i1] = (int)((char *)&((xE4 *)((char *)a1 + 0x344))[i1]);
    }
    qsort(tmp1, v2 + 2, 4, (int (*)(const void *, const void *))icomp);
    int i2;
    for (i2 = 0; i2 < v2 + 2; i2++) {
        *(int *)((char *)&((xE4 *)t1)[i2] + 0x104) = (tmp1[i2] - (int)((char *)a1 + 0x344)) / 4;
    }
    int v3 = 0;
    for (int i2 = 0; i2 < v2 + 2; i2++) {
        *(int *)((char *)&((xE4 *)t1)[*(int *)((char *)&((xE4 *)t1)[v3] + 0x104)] + 0x208) = v3;
        v3++;
    }
    int i3;
    for (i3 = 0; i3 < v2 + 2; i3++) {
        ((int *)t1)[i3] = *(int *)((char *)&((xE4 *)a1)[*(int *)((char *)&((xE4 *)t1)[i3] + 0x104)] + 0x344);
    }
    switch (*(int *)((char *)a1 + 0x340)) {
    case 1:
        *(int *)((char *)t1 + 0x50c) = 256;
        break;
    case 2:
        *(int *)((char *)t1 + 0x50c) = 128;
        break;
    case 3:
        *(int *)((char *)t1 + 0x50c) = 86;
        break;
    case 4:
        *(int *)((char *)t1 + 0x50c) = 64;
        break;
    }
    for (int v4 = 0; v4 < v2; v4++) {
        int t3 = *(int *)((char *)&((xE4 *)a1)[v4] + 0x34c);
        int v5 = 0;
        int v6 = *(int *)((char *)t1 + 0x508);
        int v7 = 1;
        int v8 = 0;
        int v9 = 0;
        for (int i4 = 0; i4 < v4 + 2; i4++) {
            if (*(int *)((char *)&((xE4 *)a1)[v9] + 0x344) > v8 && *(int *)((char *)&((xE4 *)a1)[v9] + 0x344) < t3) {
                v5 = v9;
                v8 = *(int *)((char *)&((xE4 *)a1)[v9] + 0x344);
            }
            if (*(int *)((char *)&((xE4 *)a1)[v9] + 0x344) < v6 && *(int *)((char *)&((xE4 *)a1)[v9] + 0x344) > t3) {
                v7 = v9;
                v6 = *(int *)((char *)&((xE4 *)a1)[v9] + 0x344);
            }
            v9++;
        }
        *(int *)((char *)&((xE4 *)t1)[v4] + 0x408) = v5;
        *(int *)((char *)&((xE4 *)t1)[v4] + 0x30c) = v7;
    }
    return (int)t1;
}
#endif

// 0x80695130, size 0x2D8, TODO: floor1_inverse1
#ifdef NON_MATCHING
// 0x80695410, size 0x1D0. Compiles, but does not match the original code.
int floor1_inverse2(void *a0, void *a1, void *a2, void *a3) {
    void *t1 = *(void **)((char *)a1 + 0x510);
    int t2 = (*(int **)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x40) + 0x4) + 0x1c))[*(int *)((char *)a0 + 0x1c)] / 2;
    if (!a2) {
        memset(a3, 0, t2 << 2);
        return 0;
    }
    int v1 = *(int *)a2 * *(int *)((char *)t1 + 0x340);
    int v2 = 4;
    int v4 = 0;
    int v5 = 0;
    for (int v3 = 1; v3 < *(int *)((char *)a1 + 0x504); v3++) {
        int t3 = ((int *)a2)[*(int *)((char *)a1 + v2 + 0x104)] & 32767;
        int v14;
        int v15;
        int v16;
        if (t3 == ((int *)a2)[*(int *)((char *)a1 + v2 + 0x104)]) {
            int t4 = *(int *)((char *)&((xE4 *)t1)[*(int *)((char *)a1 + v2 + 0x104)] + 0x344);
            int v6 = t2;
            int t5 = t3 * *(int *)((char *)t1 + 0x340);
            int t6 = t4 - v5;
            int t7 = (t5 - v1) / t6;
            int t8 = (((t5 - v1) >> 31) ^ (t5 - v1)) - ((t5 - v1) >> 31);
            int v7 = t7 + 1;
            if (t5 - v1 < 0) {
                v7 = t7 - 1;
            }
            int t9 = t8 - (((t7 * t6 >> 31) ^ t7 * t6) - (t7 * t6 >> 31));
            if (t2 > t4) {
                v6 = t4;
            }
            if (v5 < v6) {
                ((float *)a3)[v5] = ((float *)a3)[v5] * *(float *)&FLOOR1_fromdB_LOOKUP[v1];
            }
            int v8 = v1;
            int v9 = v5 << 2;
            int v10 = 0;
            int v11 = v5;
            while (v11 + 1 < v6) {
                int t10 = v10 + t9;
                int v12;
                int v13;
                if (t10 >= t6) {
                    v12 = t10 - t6;
                    v13 = v8 + v7;
                } else {
                    v12 = t10;
                    v13 = v8 + t7;
                }
                *(float *)((char *)a3 + (v9 + 4)) = *(float *)((char *)a3 + (v9 + 4)) * *(float *)&FLOOR1_fromdB_LOOKUP[v13];
                v8 = v13;
                v9 += 4;
                v10 = v12;
                v11++;
            }
            v14 = t5;
            v15 = t4;
            v16 = t4;
        } else {
            v14 = v1;
            v15 = v4;
            v16 = v5;
        }
        v1 = v14;
        v2 += 4;
        v4 = v15;
        v5 = v16;
    }
    int v17 = v4 << 2;
    int i;
    for (i = 0; i < t2 - v4; i++) {
        *(float *)((char *)a3 + v17) = *(float *)((char *)a3 + v17) * *(float *)&FLOOR1_fromdB_LOOKUP[v1];
        v17 += 4;
    }
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x80696520, size 0x20. Compiles, but does not match the original code.
int ilog(int a0) {
    if (a0) {
        a0 = a0 - 1;
    }
    int v2 = a0;
    int v3 = 0;
    while (v2) {
        v2 = (unsigned int)v2 >> 1;
        v3++;
    }
    return v3;
}
#endif
