// info.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void FMOD_Memory_freeC(int, int, int);
void *memset(void *, int, unsigned long);
#ifdef NON_MATCHING
void _v_readstring(int a0, void *a1, int a2);
void vorbis_comment_clear(int a0);
void vorbis_info_clear(void *a0);
typedef struct xE4 { char b[4]; } xE4;
void *FMOD_Memory_callocC(int, int, int);
extern int _floor_P;
extern int _mapping_P;
extern int _residue_P[];
void _vi_psy_free(int);
int memcmp(const void *, const void *, unsigned long);
int oggpack_read(void *, int);
void oggpack_readinit(void *, int, int);
void vorbis_book_clear(void *);
void vorbis_staticbook_destroy(int);
int vorbis_staticbook_unpack(int, void *);
#endif

#ifdef NON_MATCHING
// 0x806955E0, size 0x5C. Compiles, but does not match the original code.
void _v_readstring(int a0, void *a1, int a2) {
    void *v1 = a1;
    int v2 = a2;
    while (v2) {
        *(unsigned char *)v1 = oggpack_read((void *)a0, 8);
        v1 = ((char *)v1 + 0x1);
    }
}
#endif

// 0x80695640, size 0xC
void vorbis_comment_init(int a0) {
    memset((void *)a0, 0, 16);
}

// 0x80695650, size 0xCC
void vorbis_comment_clear(int a0) {
    if (a0) {
        int v1 = 0;
        while (v1 < *(int *)((char *)a0 + 0x8)) {
            if (*(int *)((char *)*(int *)a0 + v1 * 4)) {
                FMOD_Memory_freeC(*(int *)((char *)*(int *)a0 + v1 * 4), (int)"info.c", 147);
            }
            v1++;
        }
        if (*(int *)a0) {
            FMOD_Memory_freeC(*(int *)a0, (int)"info.c", 148);
        }
        if (*(int *)((char *)a0 + 0x4)) {
            FMOD_Memory_freeC(*(int *)((char *)a0 + 0x4), (int)"info.c", 149);
        }
        if (*(int *)((char *)a0 + 0xc)) {
            FMOD_Memory_freeC(*(int *)((char *)a0 + 0xc), (int)"info.c", 150);
        }
        memset((void *)a0, 0, 16);
    }
}

// 0x80695720, size 0x20
int vorbis_info_blocksize(int a0, int a1) {
    if (*(int *)((char *)a0 + 0x1c)) {
        return *(int *)((char *)*(int *)((char *)a0 + 0x1c) + a1 * 4);
    } else {
        return -1;
    }
}

// 0x80695740, size 0x58, TODO: vorbis_info_init
#ifdef NON_MATCHING
// 0x806957A0, size 0x21C. Compiles, but does not match the original code.
void vorbis_info_clear(void *a0) {
    void *t1 = *(void **)((char *)a0 + 0x1c);
    if (t1) {
        int v1 = 0;
        while (v1 < *(int *)((char *)t1 + 0x8)) {
            if (*(int *)((char *)&((xE4 *)t1)[v1] + 0x20)) {
                FMOD_Memory_freeC(*(int *)((char *)&((xE4 *)t1)[v1] + 0x20), (int)"info.c", 181);
            }
            v1++;
        }
        int v2 = 0;
        while (v2 < *(int *)((char *)t1 + 0xc)) {
            if (*(int *)((char *)&((xE4 *)t1)[v2] + 0x220)) {
                (*(void (**)())((char *)(&_mapping_P)[*(int *)((char *)&((xE4 *)t1)[v2] + 0x120)] + 0x8))();
            }
            v2++;
        }
        int v3 = 0;
        while (v3 < *(int *)((char *)t1 + 0x10)) {
            if (*(int *)((char *)&((xE4 *)t1)[v3] + 0x420)) {
                (*(void (**)())((char *)(&_floor_P)[*(int *)((char *)&((xE4 *)t1)[v3] + 0x320)] + 0xc))();
            }
            v3++;
        }
        int v4 = 0;
        while (v4 < *(int *)((char *)t1 + 0x14)) {
            if (*(int *)((char *)&((xE4 *)t1)[v4] + 0x620)) {
                (*(void (**)())((char *)_residue_P[*(int *)((char *)&((xE4 *)t1)[v4] + 0x520)] + 0xc))();
            }
            v4++;
        }
        int v5 = 0;
        while (v5 < *(int *)((char *)t1 + 0x18)) {
            if (*(int *)((char *)&((xE4 *)t1)[v5] + 0x720)) {
                vorbis_staticbook_destroy(*(int *)((char *)&((xE4 *)t1)[v5] + 0x720));
            }
            if (*(int *)((char *)t1 + 0xb20)) {
                vorbis_book_clear((void *)(*(int *)((char *)t1 + 0xb20) + v5 * 44));
            }
            v5++;
        }
        if (*(int *)((char *)t1 + 0xb20)) {
            FMOD_Memory_freeC(*(int *)((char *)t1 + 0xb20), (int)"info.c", 210);
        }
        int v6 = 0;
        while (v6 < *(int *)((char *)t1 + 0x1c)) {
            _vi_psy_free(*(int *)((char *)&((xE4 *)t1)[v6] + 0xb24));
            v6++;
        }
        FMOD_Memory_freeC((int)t1, (int)"info.c", 215);
    }
    memset(a0, 0, 32);
}
#endif

#ifdef NON_MATCHING
// 0x806959C0, size 0xB0. Compiles, but does not match the original code.
int vorbis_synthesis_idheader(void *a0) {
    int tmp1[2];
    int tmp2[7];
    if (a0) {
        oggpack_readinit(tmp2, *(int *)a0, *(int *)((char *)a0 + 0x4));
        if (!*(int *)((char *)a0 + 0x8)) {
            return 0;
        }
        if (oggpack_read(tmp2, 8) != 1) {
            return 0;
        }
        memset(tmp1, 0, 6);
        _v_readstring((int)tmp2, tmp1, 6);
        return memcmp(tmp1, "vorbis", 6) == 0;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80695A70, size 0x6AC. Compiles, but does not match the original code.
int vorbis_synthesis_headerin(void *a0, void *a1, void *a2) {
    int tmp1[2];
    int tmp2[6];
    void *t2;
    int v8;
    int v9;
    void *t22;
    int t1;
    int v3;
    int t4;
    int t12;
    int t20;
    int v4;
    int v5;
    int v6;
    int v7;
    void *t3;
    int t5;
    int t6;
    int t7;
    int t8;
    int t9;
    int t10;
    void *t11;
    int t13;
    void *t14;
    int t15;
    int t16;
    void *t17;
    int t18;
    void *t19;
    int t21;
    int t23;
    if (a2) {
        oggpack_readinit(tmp2, *(int *)a2, *(int *)((char *)a2 + 0x4));
        t1 = oggpack_read(tmp2, 8);
        memset(tmp1, 0, 6);
        _v_readstring((int)tmp2, tmp1, 6);
        if (memcmp(tmp1, "vorbis", 6)) {
            return -132;
        }
        if (t1 != 1) {
            if (t1 != 3) {
                if (t1 != 5) {
                    return -133;
                }
                if (*(int *)((char *)a0 + 0x8) && *(int *)((char *)a1 + 0xc)) {
                    t2 = *(void **)((char *)a0 + 0x1c);
                    if (!t2) {
                        return -129;
                    }
                    *(int *)((char *)t2 + 0x18) = oggpack_read(tmp2, 8) + 1;
                    v3 = 0;
                    while (v3 < *(int *)((char *)t2 + 0x18)) {
                        t3 = FMOD_Memory_callocC(40, (int)"info.c", 306);
                        *(void **)((char *)&((xE4 *)t2)[v3] + 0x720) = t3;
                        if (t3) {
                            if (vorbis_staticbook_unpack((int)tmp2, t3)) {
                                goto lab76_1;
                            }
                        } else {
                            goto lab76_1;
                        }
                        v3++;
                    }
                    t4 = oggpack_read(tmp2, 6) + 1;
                    v4 = 0;
                    while (v4 < t4) {
                        if (!oggpack_read(tmp2, 16)) {
                        } else {
                            goto lab76_2;
                        }
                        v4++;
                    }
                    *(int *)((char *)t2 + 0x10) = oggpack_read(tmp2, 6) + 1;
                    v5 = 0;
                    while (v5 < *(int *)((char *)t2 + 0x10)) {
                        t5 = oggpack_read(tmp2, 16);
                        *(int *)((char *)&((xE4 *)t2)[v5] + 0x320) = t5;
                        if ((unsigned int)t5 <= 1) {
                            t6 = (*(int (**)(void *, int *))((char *)(&_floor_P)[t5] + 0x4))(a0, tmp2);
                            *(int *)((char *)&((xE4 *)t2)[v5] + 0x420) = t6;
                            if (!t6) {
                                goto lab76_3;
                            }
                        } else {
                            goto lab76_3;
                        }
                        v5++;
                    }
                    *(int *)((char *)t2 + 0x14) = oggpack_read(tmp2, 6) + 1;
                    v6 = 0;
                    while (v6 < *(int *)((char *)t2 + 0x14)) {
                        t7 = oggpack_read(tmp2, 16);
                        *(int *)((char *)&((xE4 *)t2)[v6] + 0x520) = t7;
                        if ((unsigned int)t7 <= 2) {
                            t8 = (*(int (**)(void *, int *))((char *)_residue_P[t7] + 0x4))(a0, tmp2);
                            *(int *)((char *)&((xE4 *)t2)[v6] + 0x620) = t8;
                            if (!t8) {
                                goto lab76_4;
                            }
                        } else {
                            goto lab76_4;
                        }
                        v6++;
                    }
                    *(int *)((char *)t2 + 0xc) = oggpack_read(tmp2, 6) + 1;
                    v7 = 0;
                    while (v7 < *(int *)((char *)t2 + 0xc)) {
                        t9 = oggpack_read(tmp2, 16);
                        *(int *)((char *)&((xE4 *)t2)[v7] + 0x120) = t9;
                        if (!t9) {
                            t10 = (*(int (**)(void *, int *))((char *)(&_mapping_P)[*(int *)((char *)&((xE4 *)t2)[v7] + 0x120)] + 0x4))(a0, tmp2);
                            *(int *)((char *)&((xE4 *)t2)[v7] + 0x220) = t10;
                            if (!t10) {
                                goto lab76_5;
                            }
                        } else {
                            goto lab76_5;
                        }
                        v7++;
                    }
                    *(int *)((char *)t2 + 0x8) = oggpack_read(tmp2, 6) + 1;
                    v8 = 0;
                    while (v8 < *(int *)((char *)t2 + 0x8)) {
                        t11 = FMOD_Memory_callocC(16, (int)"info.c", 360);
                        *(void **)((char *)&((xE4 *)t2)[v8] + 0x20) = t11;
                        if (t11) {
                            *(int *)*(void **)((char *)&((xE4 *)t2)[v8] + 0x20) = oggpack_read(tmp2, 1);
                            *(int *)((char *)*(void **)((char *)&((xE4 *)t2)[v8] + 0x20) + 0x4) = oggpack_read(tmp2, 16);
                            *(int *)((char *)*(void **)((char *)&((xE4 *)t2)[v8] + 0x20) + 0x8) = oggpack_read(tmp2, 16);
                            *(int *)((char *)*(void **)((char *)&((xE4 *)t2)[v8] + 0x20) + 0xc) = oggpack_read(tmp2, 8);
                            if ((*(int *)((char *)*(void **)((char *)&((xE4 *)t2)[v8] + 0x20) + 0x4) >= 1 || *(int *)((char *)*(void **)((char *)&((xE4 *)t2)[v8] + 0x20) + 0x8) >= 1) || *(int *)((char *)*(void **)((char *)&((xE4 *)t2)[v8] + 0x20) + 0xc) >= *(int *)((char *)t2 + 0xc)) {
                                goto lab76_6;
                            }
                        } else {
                            goto lab76_6;
                        }
                        v8++;
                    }
                    if (oggpack_read(tmp2, 1) == 1) {
                        return 0;
                    }
                    lab76_6:;
                    lab76_5:;
                    lab76_4:;
                    lab76_3:;
                    lab76_2:;
                    lab76_1:;
                    vorbis_info_clear(a0);
                    return -133;
                }
                return -133;
            }
            if (!*(int *)((char *)a0 + 0x8)) {
                return -133;
            }
            t12 = oggpack_read(tmp2, 32);
            if (t12 >= 0) {
                t13 = t12 + 1;
                t14 = FMOD_Memory_callocC(t13, (int)"info.c", 258);
                *(void **)((char *)a1 + 0xc) = t14;
                if (t14) {
                    _v_readstring((int)tmp2, t14, t12);
                    t15 = oggpack_read(tmp2, 32);
                    *(int *)((char *)a1 + 0x8) = t15;
                    if (t15 >= 0) {
                        t16 = (t15 + 1) << 2;
                        t17 = FMOD_Memory_callocC(t16, (int)"info.c", 266);
                        *(void **)a1 = t17;
                        if (t17) {
                            t18 = (*(int *)((char *)a1 + 0x8) + 1) << 2;
                            t19 = FMOD_Memory_callocC(t18, (int)"info.c", 271);
                            *(void **)((char *)a1 + 0x4) = t19;
                            if (t19) {
                                v9 = 0;
                                while (v9 < *(int *)((char *)a1 + 0x8)) {
                                    t20 = oggpack_read(tmp2, 32);
                                    if (t20 >= 0) {
                                        (*(int **)((char *)a1 + 0x4))[v9] = t20;
                                        t21 = t20 + 1;
                                        (*(int **)a1)[v9] = (int)FMOD_Memory_callocC(t21, (int)"info.c", 280);
                                        if (!*(int *)a1) {
                                            goto lab37_7;
                                        }
                                        _v_readstring((int)tmp2, (void *)(*(int **)a1)[v9], t20);
                                    } else {
                                        goto lab37_7;
                                    }
                                    v9++;
                                }
                                if (oggpack_read(tmp2, 1) == 1) {
                                    return 0;
                                }
                                lab37_7:;
                                vorbis_comment_clear(a1);
                                return -133;
                            }
                            vorbis_comment_clear(a1);
                            return -133;
                        }
                        vorbis_comment_clear(a1);
                        return -133;
                    }
                    vorbis_comment_clear(a1);
                    return -133;
                }
                vorbis_comment_clear(a1);
                return -133;
            }
            vorbis_comment_clear(a1);
            return -133;
        }
        if (!*(int *)((char *)a2 + 0x8)) {
            return -133;
        }
        if (*(int *)((char *)a0 + 0x8)) {
            return -133;
        }
        t22 = *(void **)((char *)a0 + 0x1c);
        if (!t22) {
            return -129;
        }
        t23 = oggpack_read(tmp2, 32);
        *(int *)a0 = t23;
        if (t23) {
            return -134;
        }
        *(int *)((char *)a0 + 0x4) = oggpack_read(tmp2, 8);
        *(int *)((char *)a0 + 0x8) = oggpack_read(tmp2, 32);
        *(int *)((char *)a0 + 0xc) = oggpack_read(tmp2, 32);
        *(int *)((char *)a0 + 0x10) = oggpack_read(tmp2, 32);
        *(int *)((char *)a0 + 0x14) = oggpack_read(tmp2, 32);
        *(int *)t22 = 1 << oggpack_read(tmp2, 4);
        *(int *)((char *)t22 + 0x4) = 1 << oggpack_read(tmp2, 4);
        if (*(int *)((char *)a0 + 0x8) >= 1 && *(int *)((char *)a0 + 0x4) >= 1 && *(int *)t22 >= 64 && *(int *)((char *)t22 + 0x4) >= *(int *)t22 && *(int *)((char *)t22 + 0x4) <= 8192) {
            if (oggpack_read(tmp2, 1) == 1) {
                return 0;
            }
            vorbis_info_clear(a0);
            return -133;
        }
        vorbis_info_clear(a0);
        return -133;
    }
    return -133;
}
#endif
