// mapping0.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void FMOD_Memory_freeC(int, int, int);
void *memset(void *, int, unsigned long);
#ifdef NON_MATCHING
void mapping0_free_info(int a0);
typedef struct xE4 { char b[4]; } xE4;
void *FMOD_Memory_callocC(int, int, int);
int ilog(int);
int oggpack_read(void *, int);
#endif

// 0x806964D0, size 0x50
void mapping0_free_info(int a0) {
    if (a0) {
        memset((void *)a0, 0, 3208);
        FMOD_Memory_freeC(a0, (int)"mapping0.c", 44);
    }
}

// 0x80696520, size 0x2C, TODO: ilog
#ifdef NON_MATCHING
// 0x80696550, size 0x220. Compiles, but does not match the original code.
int mapping0_unpack(void *a0, int a1) {
    void *t1;
    void *t2;
    int t5;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v1;
    int t3;
    int t4;
    int t6;
    int t7;
    int t8;
    int t9;
    int t10;
    int t11;
    int t12;
    int t13;
    int t14;
    int t15;
    int t16;
    int t17;
    int t18;
    t1 = FMOD_Memory_callocC(3208, (int)"mapping0.c", 61);
    t2 = *(void **)((char *)a0 + 0x1c);
    if (t1) {
        memset(t1, 0, 3208);
        if (oggpack_read((void *)a1, 1)) {
            *(int *)t1 = oggpack_read((void *)a1, 4) + 1;
        } else {
            *(int *)t1 = 1;
        }
        if (oggpack_read((void *)a1, 1)) {
            *(int *)((char *)t1 + 0x484) = oggpack_read((void *)a1, 8) + 1;
            v1 = 0;
            while (v1 < *(int *)((char *)t1 + 0x484)) {
                t3 = *(int *)((char *)a0 + 0x4);
                t4 = ilog(t3);
                t5 = oggpack_read((void *)a1, t4);
                *(int *)((char *)&((xE4 *)t1)[v1] + 0x488) = t5;
                t6 = *(int *)((char *)a0 + 0x4);
                t7 = ilog(t6);
                t8 = oggpack_read((void *)a1, t7);
                *(int *)((char *)&((xE4 *)t1)[v1] + 0x888) = t8;
                if (t5 >= 0 && t8 >= 0 && t5 != t8 && t5 < *(int *)((char *)a0 + 0x4) && t8 < *(int *)((char *)a0 + 0x4)) {
                } else {
                    goto lab25_1;
                }
                v1++;
            }
            if (oggpack_read((void *)a1, 2) <= 0) {
                if (*(int *)t1 > 1) {
                    v2 = 0;
                    while (v2 < *(int *)((char *)a0 + 0x4)) {
                        t9 = oggpack_read((void *)a1, 4);
                        *(int *)((char *)&((xE4 *)t1)[v2] + 0x4) = t9;
                        if (t9 < *(int *)t1) {
                        } else {
                            goto lab25_2;
                        }
                        v2++;
                    }
                    v3 = 0;
                    while (v3 < *(int *)t1) {
                        oggpack_read((void *)a1, 8);
                        t10 = oggpack_read((void *)a1, 8);
                        *(int *)((char *)&((xE4 *)t1)[v3] + 0x404) = t10;
                        if (t10 < *(int *)((char *)t2 + 0x10)) {
                            t11 = oggpack_read((void *)a1, 8);
                            *(int *)((char *)&((xE4 *)t1)[v3] + 0x444) = t11;
                            if (t11 >= *(int *)((char *)t2 + 0x14)) {
                                goto lab25_3;
                            }
                        } else {
                            goto lab25_3;
                        }
                        v3++;
                    }
                    return (int)t1;
                    lab25_3:;
                    lab25_2:;
                } else {
                    v4 = 0;
                    while (v4 < *(int *)t1) {
                        oggpack_read((void *)a1, 8);
                        t12 = oggpack_read((void *)a1, 8);
                        *(int *)((char *)&((xE4 *)t1)[v4] + 0x404) = t12;
                        if (t12 < *(int *)((char *)t2 + 0x10)) {
                            t13 = oggpack_read((void *)a1, 8);
                            *(int *)((char *)&((xE4 *)t1)[v4] + 0x444) = t13;
                            if (t13 >= *(int *)((char *)t2 + 0x14)) {
                                goto lab25_4;
                            }
                        } else {
                            goto lab25_4;
                        }
                        v4++;
                    }
                    return (int)t1;
                    lab25_4:;
                }
            }
            lab25_1:;
        } else if (oggpack_read((void *)a1, 2) <= 0) {
            if (*(int *)t1 > 1) {
                v5 = 0;
                while (v5 < *(int *)((char *)a0 + 0x4)) {
                    t14 = oggpack_read((void *)a1, 4);
                    *(int *)((char *)&((xE4 *)t1)[v5] + 0x4) = t14;
                    if (t14 < *(int *)t1) {
                    } else {
                        goto lab25_5;
                    }
                    v5++;
                }
                v6 = 0;
                while (v6 < *(int *)t1) {
                    oggpack_read((void *)a1, 8);
                    t15 = oggpack_read((void *)a1, 8);
                    *(int *)((char *)&((xE4 *)t1)[v6] + 0x404) = t15;
                    if (t15 < *(int *)((char *)t2 + 0x10)) {
                        t16 = oggpack_read((void *)a1, 8);
                        *(int *)((char *)&((xE4 *)t1)[v6] + 0x444) = t16;
                        if (t16 >= *(int *)((char *)t2 + 0x14)) {
                            goto lab25_6;
                        }
                    } else {
                        goto lab25_6;
                    }
                    v6++;
                }
                return (int)t1;
                lab25_6:;
                lab25_5:;
            } else {
                v7 = 0;
                while (v7 < *(int *)t1) {
                    oggpack_read((void *)a1, 8);
                    t17 = oggpack_read((void *)a1, 8);
                    *(int *)((char *)&((xE4 *)t1)[v7] + 0x404) = t17;
                    if (t17 < *(int *)((char *)t2 + 0x10)) {
                        t18 = oggpack_read((void *)a1, 8);
                        *(int *)((char *)&((xE4 *)t1)[v7] + 0x444) = t18;
                        if (t18 >= *(int *)((char *)t2 + 0x14)) {
                            goto lab25_7;
                        }
                    } else {
                        goto lab25_7;
                    }
                    v7++;
                }
                return (int)t1;
                lab25_7:;
            }
        }
    }
    mapping0_free_info((int)t1);
    return 0;
}
#endif

// 0x80696770, size 0x41C, TODO: mapping0_inverse
