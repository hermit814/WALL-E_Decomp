// floor0.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void *FMOD_Memory_callocC(int, int, int);
void FMOD_Memory_freeC(int, int, int);
void *memset(void *, int, unsigned long);
#ifdef NON_MATCHING
void floor0_free_info(int a0);
typedef struct xE4 { char b[4]; } xE4;
void *FMOD_Memory_allocC(int, int, int);
double atan(double);
double floor(double);
int oggpack_read(void *, int);
void vorbis_lsp_to_curve(void *, void *, int, int, void *, int, float, float);
#endif

// 0x80694270, size 0x50
void floor0_free_info(int a0) {
    if (a0) {
        memset((void *)a0, 0, 96);
        FMOD_Memory_freeC(a0, (int)"floor0.c", 54);
    }
}

// 0x806942C0, size 0xB0
void floor0_free_look(int a0) {
    if (a0) {
        if (*(int *)((char *)a0 + 0x8)) {
            if (*(int *)*(int *)((char *)a0 + 0x8)) {
                FMOD_Memory_freeC(*(int *)*(int *)((char *)a0 + 0x8), (int)"floor0.c", 64);
            }
            if (*(int *)((char *)*(int *)((char *)a0 + 0x8) + 0x4)) {
                FMOD_Memory_freeC(*(int *)((char *)*(int *)((char *)a0 + 0x8) + 0x4), (int)"floor0.c", 65);
            }
            FMOD_Memory_freeC(*(int *)((char *)a0 + 0x8), (int)"floor0.c", 67);
        }
        memset((void *)a0, 0, 32);
        FMOD_Memory_freeC(a0, (int)"floor0.c", 70);
    }
}

#ifdef NON_MATCHING
// 0x80694370, size 0x144. Compiles, but does not match the original code.
static inline int floor0_unpack_inl1() {
    int v1;
    return v1;
}
static inline int floor0_unpack_inl1_2() {
    int v1_h1;
    return v1_h1;
}
int floor0_unpack(void *a0, int a1) {
    void *t1;
    int v1 = floor0_unpack_inl1_2();
    t1 = *(void **)((char *)a0 + 0x1c);
    int t3;
    void *t2 = FMOD_Memory_allocC(96, (int)"floor0.c", 78);
    if (t2) {
        *(int *)t2 = oggpack_read((void *)a1, 8);
        *(int *)((char *)t2 - -4) = oggpack_read((void *)a1, 16);
        int *t4 = (int *)((char *)t2 + 0x8);
        *t4 = oggpack_read((void *)a1, 16);
        *(int *)((char *)t2 + 0xc) = oggpack_read((void *)a1, 6);
        *(int *)((char *)t2 + 0x10) = oggpack_read((void *)a1, 8);
        int *t5 = (int *)((char *)t2 + 0x14);
        *t5 = oggpack_read((void *)a1, 4) + 1;
        if (*(int *)t2 >= 1 && *(int *)((char *)t2 + 0x4) >= 1 && *t4 >= 1 && *t5 >= 1) {
            for (v1 = 0; v1 < *t5; v1++) {
                *(int *)((char *)&((xE4 *)t2)[v1] + 0x18) = t3 = oggpack_read((void *)a1, 8);
                if (*(int *)((char *)&((xE4 *)t2)[v1] + 0x18) >= 0 && t3 < *(int *)((char *)t1 + 0x18)) {
                } else {
                    goto lab11_1;
                }
            }
            return (int)t2;
        lab11_1:
            ;
        }
    }
    floor0_free_info((int)t2);
    return 0;
}
#endif

// 0x806944C0, size 0x94
int floor0_look(int a0, void *a1) {
    void *t1 = FMOD_Memory_callocC(32, (int)"floor0.c", 157);
    if (!t1) {
        return 0;
    }
    *(int *)((char *)t1 + 0x4) = *(int *)a1;
    *(int *)t1 = *(int *)((char *)a1 + 0x8);
    *(void **)((char *)t1 + 0x14) = a1;
    void *t2 = FMOD_Memory_callocC(8, (int)"floor0.c", 167);
    *(void **)((char *)t1 + 0x8) = t2;
    if (t2) {
        return (int)t1;
    }
    return 0;
}

// 0x80694560, size 0x1EC, TODO: floor0_inverse1
#ifdef NON_MATCHING
// 0x80694750, size 0x434. Compiles, but does not match the original code.
int floor0_inverse2(void *a0, void *a1, void *a2, int a3) {
    int t1 = *(int *)((char *)a0 + 0x1c);
    void *t2 = *(void **)((char *)a1 + 0x14);
    int v1;
    if (!(*(int **)((char *)a1 + 0x8))[t1]) {
        int t3 = *(int *)((char *)t2 + 0x4);
        int t4 = (*(int **)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x40) + 0x4) + 0x1c))[t1] / 2;
        float t5 = 1.85e-08f * ((float)t3 * 0.5f * ((float)t3 * 0.5f));
        float t6 = 2.24f * (float)atan(t5);
        float t7 = 0.00074f * ((float)t3 * 0.5f);
        int t8 = (t4 + 1) << 2;
        float t9 = (float)*(int *)a1 / (0.0001f * ((float)t3 * 0.5f) + (13.1f * (float)atan(t7) + t6));
        (*(int **)((char *)a1 + 0x8))[t1] = (int)FMOD_Memory_allocC(t8, (int)"floor0.c", 136);
        if (!(*(int **)((char *)a1 + 0x8))[t1]) {
            v1 = -139;
        } else {
            int v2;
            for (v2 = 0; v2 < t4; v2++) {
                int t10 = *(int *)((char *)t2 + 0x4);
                float t11 = 1.85e-08f * ((float)v2 * ((float)t10 * 0.5f / (float)t4) * ((float)v2 * ((float)t10 * 0.5f / (float)t4)));
                float t12 = 2.24f * (float)atan(t11);
                float t13 = 0.00074f * ((float)v2 * ((float)t10 * 0.5f / (float)t4));
                float t14 = t9 * (0.0001f * ((float)v2 * ((float)t10 * 0.5f / (float)t4)) + (13.1f * (float)atan(t13) + t12));
                void *v3 = (void *)((int)(float)floor(t14));
                if ((int)v3 >= *(int *)a1) {
                    v3 = (void *)(*(int *)a1 - 1);
                }
                ((int *)(*(int **)((char *)a1 + 0x8))[t1])[v2] = (int)v3;
            }
            ((int *)(*(int **)((char *)a1 + 0x8))[t1])[v2] = -1;
            *(int *)((char *)&((xE4 *)a1)[t1] + 0xc) = t4;
            v1 = 0;
        }
    } else {
        v1 = 0;
    }
    if (v1) {
        return -139;
    }
    if (a2) {
        vorbis_lsp_to_curve((void *)a3, (void *)(*(int **)((char *)a1 + 0x8))[*(int *)((char *)a0 + 0x1c)], *(int *)((char *)&((xE4 *)a1)[*(int *)((char *)a0 + 0x1c)] + 0xc), *(int *)a1, a2, *(int *)((char *)a1 + 0x4), ((float *)a2)[*(int *)((char *)a1 + 0x4)], (float)*(int *)((char *)t2 + 0x10));
        return 1;
    }
    memset((void *)a3, 0, *(int *)((char *)&((xE4 *)a1)[*(int *)((char *)a0 + 0x1c)] + 0xc) << 2);
    return 0;
}
#endif
