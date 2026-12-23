// block.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void _vorbis_block_ripcord(void *a0);
void *FMOD_Memory_allocC(int, int, int);
void FMOD_Memory_freeC(int, int, int);
int FMOD_Memory_reallocC(int, int, int, int);
void *memset(void *, int, unsigned long);
#ifdef NON_MATCHING
int ilog2(int a0);
int vorbis_synthesis_restart(void *a0);
typedef struct xE4 { char b[4]; } xE4;
void *FMOD_Memory_callocC(int, int, int);
extern int _floor_P;
extern int _residue_P[];
void _ve_envelope_clear(void *);
void _vp_global_free(int);
void _vp_psy_clear(void *);
void drft_clear(void *);
void mdct_clear(void *);
int mdct_init(void *, int);
int vorbis_book_init_decode(void *, void *);
void vorbis_staticbook_destroy(int);
#endif

// 0x80692580, size 0x2C
int ilog2(int a0) {
    int v2 = 0;
    if (a0) {
        a0--;
    }
    for (int v3 = a0; v3; v3 = (unsigned int)v3 >> 1) {
        v2++;
    }
    return v2;
}

// 0x806925B0, size 0x58
int vorbis_block_init(int a0, void *a1) {
    memset(a1, 0, 112);
    *(int *)((char *)a1 + 0x40) = a0;
    *(int *)((char *)a1 + 0x4c) = 0;
    *(int *)((char *)a1 + 0x44) = 0;
    return 0;
}

// 0x80692610, size 0xE0
void *_vorbis_block_alloc(void *a0, int a1) {
    int *t3 = (int *)((char *)a0 + 0x4c);
    if ((int)((a1 + 7 & 0xfffffff8) + *(const int *)((char *)a0 + 0x48)) <= *t3 == 0) {
        int *t4 = (int *)((char *)a0 + 0x44);
        if (*t4) {
            void *t1 = FMOD_Memory_allocC(8, (int)"block.c", 102);
            if (t1 == 0) {
                return 0;
            } else {
                *(int *)((char *)a0 + 0x50) += *(int *)((char *)a0 + 0x48);
                *(int *)((char *)t1 + 0x4) = *(int *)((char *)a0 + 0x54);
                *(int *)t1 = *t4;
                *(void **)((char *)a0 + 0x54) = t1;
            }
        }
        *t3 = a1 + 7 & 0xfffffff8;
        void *t2 = FMOD_Memory_allocC(*t3, (int)"block.c", 114);
        *(void **)((char *)a0 + 0x44) = t2;
        if (!t2) {
            return 0;
        }
        *(int *)((char *)a0 + 0x48) = 0;
    }
    int t5 = *(int *)((char *)a0 + 0x48);
    unsigned int t6 = *(const int *)((char *)a0 + 0x44);
    *(int *)((char *)a0 + 0x48) += a1 + 7 & 0xfffffff8;
    return (void *)(t6 + t5);
}

// 0x806926F0, size 0xC4
void _vorbis_block_ripcord(void *a0) {
    void *v1 = *(void **)((char *)a0 + 0x54);
    while (v1) {
        void *t1 = *(void **)((char *)v1 + 0x4);
        FMOD_Memory_freeC(*(int *)v1, (int)"block.c", 134);
        memset(v1, 0, 8);
        FMOD_Memory_freeC((int)v1, (int)"block.c", 136);
        v1 = t1;
    }
    if (*(int *)((char *)a0 + 0x50)) {
        int t2 = *(int *)((char *)a0 + 0x44);
        int t3 = *(int *)((char *)a0 + 0x50) + *(int *)((char *)a0 + 0x4c);
        *(int *)((char *)a0 + 0x44) = FMOD_Memory_reallocC(t2, t3, (int)"block.c", 141);
        *(int *)((char *)a0 + 0x4c) += *(int *)((char *)a0 + 0x50);
        *(int *)((char *)a0 + 0x50) = 0;
    }
    *(int *)((char *)a0 + 0x48) = 0;
    *(int *)((char *)a0 + 0x54) = 0;
}

// 0x806927C0, size 0x58
int vorbis_block_clear(void *a0) {
    _vorbis_block_ripcord(a0);
    if (*(int *)((char *)a0 + 0x44)) {
        FMOD_Memory_freeC(*(int *)((char *)a0 + 0x44), (int)"block.c", 153);
    }
    memset(a0, 0, 112);
    return 0;
}

#ifdef NON_MATCHING
// 0x80692820, size 0x324. Compiles, but does not match the original code.
void vorbis_dsp_clear(void *a0) {
    if (a0) {
        void *t1 = *(void **)((char *)a0 + 0x4);
        void *v1;
        if (t1) {
            v1 = *(void **)((char *)t1 + 0x1c);
        } else {
            v1 = 0;
        }
        void *t2 = *(void **)((char *)a0 + 0x68);
        if (t2) {
            if (*(int *)t2) {
                _ve_envelope_clear((void *)*(int *)t2);
                FMOD_Memory_freeC(*(int *)t2, (int)"block.c", 258);
            }
            if (*(void **)((char *)t2 + 0xc)) {
                mdct_clear((void *)*(int *)*(void **)((char *)t2 + 0xc));
                FMOD_Memory_freeC(*(int *)*(void **)((char *)t2 + 0xc), (int)"block.c", 263);
                FMOD_Memory_freeC(*(int *)((char *)t2 + 0xc), (int)"block.c", 264);
            }
            if (*(void **)((char *)t2 + 0x10)) {
                mdct_clear((void *)*(int *)*(void **)((char *)t2 + 0x10));
                FMOD_Memory_freeC(*(int *)*(void **)((char *)t2 + 0x10), (int)"block.c", 268);
                FMOD_Memory_freeC(*(int *)((char *)t2 + 0x10), (int)"block.c", 269);
            }
            if (*(int *)((char *)t2 + 0x30)) {
                if (v1) {
                    int v2 = 0;
                    while (v2 < *(int *)((char *)v1 + 0x10)) {
                        (*(void (**)(int))((char *)(&_floor_P)[*(int *)((char *)&((xE4 *)v1)[v2] + 0x320)] + 0x10))((*(int **)((char *)t2 + 0x30))[v2]);
                        v2++;
                    }
                }
                FMOD_Memory_freeC(*(int *)((char *)t2 + 0x30), (int)"block.c", 277);
            }
            if (*(int *)((char *)t2 + 0x34)) {
                if (v1) {
                    int v3 = 0;
                    while (v3 < *(int *)((char *)v1 + 0x14)) {
                        (*(void (**)(int))((char *)_residue_P[*(int *)((char *)&((xE4 *)v1)[v3] + 0x520)] + 0x10))((*(int **)((char *)t2 + 0x34))[v3]);
                        v3++;
                    }
                }
                FMOD_Memory_freeC(*(int *)((char *)t2 + 0x34), (int)"block.c", 284);
            }
            if (*(int *)((char *)t2 + 0x38)) {
                if (v1) {
                    int v4 = 0;
                    while (v4 < *(int *)((char *)v1 + 0x1c)) {
                        _vp_psy_clear((void *)(*(int *)((char *)t2 + 0x38) + v4 * 52));
                        v4++;
                    }
                }
                FMOD_Memory_freeC(*(int *)((char *)t2 + 0x38), (int)"block.c", 290);
            }
            if (*(int *)((char *)t2 + 0x3c)) {
                _vp_global_free(*(int *)((char *)t2 + 0x3c));
            }
            drft_clear(((char *)t2 + 0x14));
            drft_clear(((char *)t2 + 0x20));
        }
        if (*(int *)((char *)a0 + 0x8)) {
            if (t1) {
                int v5 = 0;
                while (v5 < *(int *)((char *)t1 + 0x4)) {
                    if ((*(int **)((char *)a0 + 0x8))[v5]) {
                        FMOD_Memory_freeC((*(int **)((char *)a0 + 0x8))[v5], (int)"block.c", 304);
                    }
                    v5++;
                }
            }
            FMOD_Memory_freeC(*(int *)((char *)a0 + 0x8), (int)"block.c", 305);
            if (*(int *)((char *)a0 + 0xc)) {
                FMOD_Memory_freeC(*(int *)((char *)a0 + 0xc), (int)"block.c", 306);
            }
        }
        if (t2) {
            if (*(int *)((char *)t2 + 0x40)) {
                FMOD_Memory_freeC(*(int *)((char *)t2 + 0x40), (int)"block.c", 311);
            }
            if (*(int *)((char *)t2 + 0x44)) {
                FMOD_Memory_freeC(*(int *)((char *)t2 + 0x44), (int)"block.c", 312);
            }
            if (*(int *)((char *)t2 + 0x48)) {
                FMOD_Memory_freeC(*(int *)((char *)t2 + 0x48), (int)"block.c", 313);
            }
            FMOD_Memory_freeC((int)t2, (int)"block.c", 314);
        }
        memset(a0, 0, 112);
    }
}
#endif

// 0x80692B50, size 0x88
int vorbis_synthesis_restart(void *a0) {
    void *t1 = *(void **)((char *)a0 + 0x68);
    void *t2 = *(void **)((char *)a0 + 0x4);
    if (!t1) {
        return -1;
    }
    if (!t2) {
        return -1;
    }
    void **t4 = (void **)((char *)t2 + 0x1c);
    if (!*t4) {
        return -1;
    }
    int t3 = *(int *)((char *)*t4 + 0xdcc);
    int *t5 = (int *)((char *)a0 + 0x30);
    *t5 = *(int *)((char *)*t4 + 0x4) >> t3 + 1;
    *(int *)((char *)a0 + 0x14) = *t5 >> t3;
    *(int *)((char *)a0 + 0x18) = -1;
    *(int *)((char *)a0 + 0x20) = 0;
    *(int *)((char *)a0 + 0x38) = *(int *)((char *)a0 + 0x3c) = -1;
    *(int *)((char *)a0 + 0x40) = *(int *)((char *)a0 + 0x44) = -1;
    *(int *)((char *)t1 + 0x78) = *(int *)((char *)t1 + 0x7c) = -1;
    return 0;
}

#ifdef NON_MATCHING
// 0x80692BE0, size 0x33C. Compiles, but does not match the original code.
int vorbis_synthesis_init(void *a0, void *a1) {
    void *t1 = *(void **)((char *)a1 + 0x1c);
    int v7;
    if (!t1) {
        v7 = 1;
    } else {
        int t2 = *(int *)((char *)t1 + 0xdcc);
        memset(a0, 0, 112);
        void *t3 = FMOD_Memory_callocC(128, (int)"block.c", 173);
        *(void **)((char *)a0 + 0x68) = t3;
        *(void **)((char *)a0 + 0x4) = a1;
        int t4 = *(int *)((char *)t1 + 0x8);
        *(int *)((char *)t3 + 0x2c) = ilog2(t4);
        *(void **)((char *)t3 + 0xc) = FMOD_Memory_callocC(4, (int)"block.c", 178);
        *(void **)((char *)t3 + 0x10) = FMOD_Memory_callocC(4, (int)"block.c", 179);
        *(void **)*(void **)((char *)t3 + 0xc) = FMOD_Memory_callocC(20, (int)"block.c", 183);
        *(void **)*(void **)((char *)t3 + 0x10) = FMOD_Memory_callocC(20, (int)"block.c", 184);
        int t5 = *(int *)*(void **)((char *)t3 + 0xc);
        int t6 = *(int *)t1 >> t2;
        int v6;
        if (mdct_init((void *)t5, t6)) {
            v6 = -139;
        } else {
            int t7 = *(int *)*(void **)((char *)t3 + 0x10);
            int t8 = *(int *)((char *)t1 + 0x4) >> t2;
            int v5;
            if (mdct_init((void *)t7, t8)) {
                v5 = -139;
            } else {
                int t9 = *(int *)t1;
                *(int *)((char *)t3 + 0x4) = ilog2(t9) - 6;
                int t10 = *(int *)((char *)t1 + 0x4);
                *(int *)((char *)t3 + 0x8) = ilog2(t10) - 6;
                if (!*(int *)((char *)t1 + 0xb20)) {
                    int t11 = *(int *)((char *)t1 + 0x18) * 44;
                    *(void **)((char *)t1 + 0xb20) = FMOD_Memory_callocC(t11, (int)"block.c", 201);
                    int v1 = 0;
                    while (v1 < *(int *)((char *)t1 + 0x18)) {
                        vorbis_book_init_decode((void *)(*(int *)((char *)t1 + 0xb20) + v1 * 44), (void *)*(int *)((char *)&((xE4 *)t1)[v1] + 0x720));
                        vorbis_staticbook_destroy(*(int *)((char *)&((xE4 *)t1)[v1] + 0x720));
                        *(int *)((char *)&((xE4 *)t1)[v1] + 0x720) = 0;
                        v1++;
                    }
                }
                *(int *)((char *)a0 + 0x10) = *(int *)((char *)t1 + 0x4);
                int t12 = *(int *)((char *)a1 + 0x4) << 2;
                *(void **)((char *)a0 + 0x8) = FMOD_Memory_allocC(t12, (int)"block.c", 214);
                int t13 = *(int *)((char *)a1 + 0x4) << 2;
                *(void **)((char *)a0 + 0xc) = FMOD_Memory_allocC(t13, (int)"block.c", 215);
                int v2 = 0;
                while (v2 < *(int *)((char *)a1 + 0x4)) {
                    int t14 = *(int *)((char *)a0 + 0x10) << 2;
                    (*(int **)((char *)a0 + 0x8))[v2] = (int)FMOD_Memory_callocC(t14, (int)"block.c", 219);
                    v2++;
                }
                *(int *)((char *)a0 + 0x24) = 0;
                *(int *)((char *)a0 + 0x28) = 0;
                int t15 = *(int *)((char *)t1 + 0x4) / 2;
                *(int *)((char *)a0 + 0x30) = t15;
                *(int *)((char *)a0 + 0x14) = t15;
                int t16 = *(int *)((char *)t1 + 0x10) << 2;
                *(void **)((char *)t3 + 0x30) = FMOD_Memory_callocC(t16, (int)"block.c", 233);
                int t17 = *(int *)((char *)t1 + 0x14) << 2;
                *(void **)((char *)t3 + 0x34) = FMOD_Memory_callocC(t17, (int)"block.c", 234);
                int v3 = 0;
                while (v3 < *(int *)((char *)t1 + 0x10)) {
                    int t18 = *(int *)((char *)&((xE4 *)t1)[v3] + 0x420);
                    (*(int **)((char *)t3 + 0x30))[v3] = (*(int (**)(void *, int))((char *)(&_floor_P)[*(int *)((char *)&((xE4 *)t1)[v3] + 0x320)] + 0x8))(a0, t18);
                    v3++;
                }
                int v4 = 0;
                while (v4 < *(int *)((char *)t1 + 0x14)) {
                    int t19 = *(int *)((char *)&((xE4 *)t1)[v4] + 0x620);
                    (*(int **)((char *)t3 + 0x34))[v4] = (*(int (**)(void *, int))((char *)_residue_P[*(int *)((char *)&((xE4 *)t1)[v4] + 0x520)] + 0x8))(a0, t19);
                    v4++;
                }
                v5 = 0;
            }
            v6 = v5;
        }
        v7 = v6;
    }
    if (v7) {
        return 1;
    }
    vorbis_synthesis_restart(a0);
    return 0;
}
#endif

// 0x80692F20, size 0x6C4, TODO: vorbis_synthesis_blockin
// 0x806935F0, size 0x80
int vorbis_synthesis_pcmout(void *a0, void *a1) {
    void *t1 = *(void **)((char *)a0 + 0x4);
    int *t2 = (int *)((char *)a0 + 0x18);
    int *t3 = (int *)((char *)a0 + 0x14);
    if (!(*t2 <= -1 || *t2 >= *t3)) {
        if (a1) {
            for (int v1 = 0; v1 < *(int *)((char *)t1 + 0x4); v1++) {
                (*(int **)((char *)a0 + 0xc))[v1] = (*(int **)((char *)a0 + 0x8))[v1] + *t2 * 4;
            }
            *(int *)a1 = *(int *)((char *)a0 + 0xc);
        }
        return *t3 - *t2;
    }
    return 0;
}

// 0x80693670, size 0x38
int vorbis_synthesis_read(int a0, int a1) {
    if (a1 && *(int *)((char *)a0 + 0x18) + a1 > *(int *)((char *)a0 + 0x14)) {
        return -131;
    } else {
        *(int *)((char *)a0 + 0x18) = *(int *)((char *)a0 + 0x18) + a1;
        return 0;
    }
}
