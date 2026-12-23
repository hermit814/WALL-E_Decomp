// codebook.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int decode_packed_entry_number(void *, int);
#ifdef NON_MATCHING
void *FMOD_Memory_allocC(int, int, int);
int _book_maptype1_quantvals(void *);
int _ilog(int);
void *memset(void *, int, unsigned long);
int oggpack_read(void *, int);
void vorbis_staticbook_clear(void *);
#endif

#ifdef NON_MATCHING
// 0x806936B0, size 0x358. Compiles, but does not match the original code.
int vorbis_staticbook_unpack(int a0, void *a1) {
    int v2;
    int v3;
    int v6;
    int v8;
    int v9;
    int v10;
    int v5;
    int t6;
    int v1;
    int v7;
    int t1;
    int t2;
    int t3;
    int t4;
    int t5;
    int t7;
    void *t8;
    int t9;
    int t10;
    int t11;
    int v4;
    int t12;
    int t13;
    int t14;
    int t15;
    int t16;
    void *t18;
    int t19;
    int t20;
    int t21;
    void *t22;
    int t23;
    int t24;
    int t25;
    int t26;
    int t27;
    int t28;
    int t29;
    int t30;
    int t31;
    int t32;
    void *t34;
    int t35;
    int t36;
    int t37;
    int t38;
    int t39;
    int t40;
    int t41;
    int t42;
    int t43;
    void *t45;
    int t46;
    int t47;
    memset(a1, 0, 40);
    t1 = oggpack_read((void *)a0, 24);
    if ((unsigned int)t1 == 0x564342) {
        t2 = oggpack_read((void *)a0, 16);
        *(int *)a1 = t2;
        t3 = oggpack_read((void *)a0, 24);
        *(int *)((char *)a1 + 0x4) = t3;
        if (t3 != -1) {
            t4 = oggpack_read((void *)a0, 1);
            if (t4) {
                if (t4 != 1) {
                    return -1;
                }
                t5 = oggpack_read((void *)a0, 5);
                t6 = t5 + 1;
                t7 = *(int *)((char *)a1 + 0x4) << 2;
                t8 = FMOD_Memory_allocC(t7, (int)"codebook.c", 79);
                *(void **)((char *)a1 + 0x8) = t8;
                if (t8) {
                    v1 = t6;
                    v2 = 0;
                    while (v2 < *(int *)((char *)a1 + 0x4)) {
                        t9 = *(int *)((char *)a1 + 0x4) - v2;
                        t10 = _ilog(t9);
                        t11 = oggpack_read((void *)a0, t10);
                        if (t11 == -1) {
                            goto lab46_1;
                        }
                        v3 = v2;
                        v4 = 0;
                        while (v4 < t11 && v3 < *(int *)((char *)a1 + 0x4)) {
                            (*(int **)((char *)a1 + 0x8))[v3] = v1;
                            v3++;
                            v4++;
                        }
                        v1++;
                        v2 = v3;
                    }
                    t12 = oggpack_read((void *)a0, 4);
                    *(int *)((char *)a1 + 0xc) = t12;
                    switch ((unsigned int)t12) {
                    case 1:
                    case 2: {
                        t13 = oggpack_read((void *)a0, 32);
                        *(int *)((char *)a1 + 0x10) = t13;
                        t14 = oggpack_read((void *)a0, 32);
                        *(int *)((char *)a1 + 0x14) = t14;
                        t15 = oggpack_read((void *)a0, 4);
                        *(int *)((char *)a1 + 0x18) = t15 + 1;
                        t16 = oggpack_read((void *)a0, 1);
                        v5 = 0;
                        *(int *)((char *)a1 + 0x1c) = t16;
                        switch (*(int *)((char *)a1 + 0xc)) {
                        case 1: {
                            v5 = _book_maptype1_quantvals(a1);
                            break;
                        }
                        case 2: {
                            v5 = *(int *)((char *)a1 + 0x4) * *(int *)a1;
                            break;
                        }
                        }
                        t18 = FMOD_Memory_allocC(v5 << 2, (int)"codebook.c", 125);
                        *(void **)((char *)a1 + 0x20) = t18;
                        if (t18) {
                            for (v6 = 0; v6 < v5; v6++) {
                                t19 = *(int *)((char *)a1 + 0x18);
                                t20 = oggpack_read((void *)a0, t19);
                                (*(int **)((char *)a1 + 0x20))[v6] = t20;
                            }
                            if (!v5 || (*(int **)((char *)a1 + 0x20))[v5 - 1] != -1) {
                            }
                        }
                        break;
                    }
                    case 0:
                        return 0;
                    }
                    lab46_1:;
                }
            } else {
                t21 = *(int *)((char *)a1 + 0x4) << 2;
                t22 = FMOD_Memory_allocC(t21, (int)"codebook.c", 47);
                *(void **)((char *)a1 + 0x8) = t22;
                if (t22) {
                    t23 = oggpack_read((void *)a0, 1);
                    if (t23) {
                        v7 = 0;
                        while (v7 < *(int *)((char *)a1 + 0x4)) {
                            t24 = oggpack_read((void *)a0, 1);
                            if (t24) {
                                t25 = oggpack_read((void *)a0, 5);
                                if (t25 == -1) {
                                    goto lab46_4;
                                }
                                t26 = *(int *)((char *)a1 + 0x8);
                                ((int *)t26)[v7] = t25 + 1;
                            } else {
                                t27 = *(int *)((char *)a1 + 0x8);
                                ((int *)t27)[v7] = 0;
                            }
                            v7++;
                        }
                        t28 = oggpack_read((void *)a0, 4);
                        *(int *)((char *)a1 + 0xc) = t28;
                        switch ((unsigned int)t28) {
                        case 1:
                        case 2: {
                            t29 = oggpack_read((void *)a0, 32);
                            *(int *)((char *)a1 + 0x10) = t29;
                            t30 = oggpack_read((void *)a0, 32);
                            *(int *)((char *)a1 + 0x14) = t30;
                            t31 = oggpack_read((void *)a0, 4);
                            *(int *)((char *)a1 + 0x18) = t31 + 1;
                            t32 = oggpack_read((void *)a0, 1);
                            v5 = 0;
                            *(int *)((char *)a1 + 0x1c) = t32;
                            switch (*(int *)((char *)a1 + 0xc)) {
                            case 1: {
                                v5 = _book_maptype1_quantvals(a1);
                                break;
                            }
                            case 2: {
                                v5 = *(int *)((char *)a1 + 0x4) * *(int *)a1;
                                break;
                            }
                            }
                            t34 = FMOD_Memory_allocC(v5 << 2, (int)"codebook.c", 125);
                            *(void **)((char *)a1 + 0x20) = t34;
                            if (t34) {
                                for (v8 = 0; v8 < v5; v8++) {
                                    t35 = *(int *)((char *)a1 + 0x18);
                                    t36 = oggpack_read((void *)a0, t35);
                                    (*(int **)((char *)a1 + 0x20))[v8] = t36;
                                }
                                if (!v5 || (*(int **)((char *)a1 + 0x20))[v5 - 1] != -1) {
                                }
                            }
                            break;
                        }
                        case 0:
                            return 0;
                        }
                        lab46_4:;
                    } else {
                        v9 = 0;
                        while (v9 < *(int *)((char *)a1 + 0x4)) {
                            t37 = oggpack_read((void *)a0, 5);
                            if (t37 != -1) {
                                t38 = *(int *)((char *)a1 + 0x8);
                                ((int *)t38)[v9] = t37 + 1;
                            } else {
                                goto lab46_6;
                            }
                            v9++;
                        }
                        t39 = oggpack_read((void *)a0, 4);
                        *(int *)((char *)a1 + 0xc) = t39;
                        switch ((unsigned int)t39) {
                        case 1:
                        case 2: {
                            t40 = oggpack_read((void *)a0, 32);
                            *(int *)((char *)a1 + 0x10) = t40;
                            t41 = oggpack_read((void *)a0, 32);
                            *(int *)((char *)a1 + 0x14) = t41;
                            t42 = oggpack_read((void *)a0, 4);
                            *(int *)((char *)a1 + 0x18) = t42 + 1;
                            t43 = oggpack_read((void *)a0, 1);
                            v5 = 0;
                            *(int *)((char *)a1 + 0x1c) = t43;
                            switch (*(int *)((char *)a1 + 0xc)) {
                            case 1: {
                                v5 = _book_maptype1_quantvals(a1);
                                break;
                            }
                            case 2: {
                                v5 = *(int *)((char *)a1 + 0x4) * *(int *)a1;
                                break;
                            }
                            }
                            t45 = FMOD_Memory_allocC(v5 << 2, (int)"codebook.c", 125);
                            *(void **)((char *)a1 + 0x20) = t45;
                            if (t45) {
                                for (v10 = 0; v10 < v5; v10++) {
                                    t46 = *(int *)((char *)a1 + 0x18);
                                    t47 = oggpack_read((void *)a0, t46);
                                    (*(int **)((char *)a1 + 0x20))[v10] = t47;
                                }
                                if (!v5 || (*(int **)((char *)a1 + 0x20))[v5 - 1] != -1) {
                                }
                            }
                            break;
                        }
                        case 0:
                            return 0;
                        }
                        lab46_6:;
                    }
                }
            }
        }
    }
    vorbis_staticbook_clear(a1);
    return -1;
}
#endif

// 0x80693A10, size 0x1D8, TODO: decode_packed_entry_number
// 0x80693BF0, size 0x54
int vorbis_book_decode(void *a0, int a1) {
    if (*(int *)((char *)a0 + 0x8) > 0) {
        int t1 = decode_packed_entry_number(a0, a1);
        if (t1 >= 0) {
            return ((int *)*(void **)((char *)a0 + 0x18))[t1];
        }
    }
    return -1;
}

// 0x80693C50, size 0x138, TODO: vorbis_book_decodevs_add
#ifdef NON_MATCHING
// 0x80693D90, size 0x23C. Compiles, but does not match the original code.
int vorbis_book_decodev_add(void *a0, void *a1, int a2, int a3) {
    int v2;
    if (*(int *)((char *)a0 + 0x8) > 0) {
        if (*(int *)a0 > 8) {
            int v1 = 0;
            while (v1 < a3) {
                int t1 = decode_packed_entry_number(a0, a2);
                if (t1 == -1) {
                    return -1;
                } else {
                    int t2 = *(int *)((char *)a0 + 0x10) + (t1 * *(int *)a0 << 2);
                    v2 = v1;
                    int v3 = v1 << 2;
                    int v4 = 0;
                    while (v4 < *(int *)a0) {
                        *(float *)((char *)a1 + v3) = *(float *)((char *)a1 + v3) + ((float *)t2)[v4];
                        v2++;
                        v3 += 4;
                        v4++;
                    }
                }
                v1 = v2;
            }
        } else {
            int v5 = 0;
            while (v5 < a3) {
                int t3 = decode_packed_entry_number(a0, a2);
                if (t3 == -1) {
                    return -1;
                } else {
                    int t4 = *(int *)a0;
                    int t5 = *(int *)((char *)a0 + 0x10) + (t3 * t4 << 2);
                    if ((unsigned int)t4 <= 8) {
                        int (*t6)(int, int, int, int) = ((int (**)(int, int, int, int))"")[t4];
                        return t6((int)t6, t5, t4, 0);
                    }
                }
            }
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80693FD0, size 0xF8. Compiles, but does not match the original code.
int vorbis_book_decodev_set(void *a0, void *a1, int a2, int a3) {
    if (*(int *)((char *)a0 + 0x8) > 0) {
        int v1 = 0;
        while (v1 < a3) {
            int t1 = decode_packed_entry_number(a0, a2);
            if (t1 == -1) {
                return -1;
            }
            int v2 = v1;
            for (int v3 = 0; v3 < *(int *)a0; v3++) {
                ((float *)a1)[v2] = ((float *)(*(int *)((char *)a0 + 0x10) + (t1 * *(int *)a0 << 2)))[v3];
                v2++;
            }
            v1 = v2;
        }
    } else {
        int v4 = 0;
        while (v4 < a3) {
            int v5 = v4;
            while (*(int *)a0 > 0) {
                ((float *)a1)[v5] = 0.0f;
                v5++;
            }
            v4 = v5;
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x806940D0, size 0xEC. Compiles, but does not match the original code.
int vorbis_book_decodevv_add(void *a0, void *a1, int a2, int a3, int a4, int a5) {
    if (*(int *)((char *)a0 + 0x8) > 0) {
        int v1 = a2 / a3;
        int v2 = 0;
        while (v1 < (a2 + a5) / a3) {
            int t1 = decode_packed_entry_number(a0, a4);
            if (t1 == -1) {
                return -1;
            }
            int v3 = v1 << 2;
            int v4 = v2;
            for (int v5 = 0; v5 < *(int *)a0; v5++) {
                *(float *)((char *)((int *)a1)[v4] + v3) = *(float *)((char *)((int *)a1)[v4] + v3) + ((float *)(*(int *)((char *)a0 + 0x10) + (t1 * *(int *)a0 << 2)))[v5];
                int v6;
                if (v4 + 1 == a3) {
                    v1++;
                    v3 += 4;
                    v6 = 0;
                } else {
                    v6 = v4 + 1;
                }
                v4 = v6;
            }
            v2 = v4;
        }
    }
    return 0;
}
#endif
