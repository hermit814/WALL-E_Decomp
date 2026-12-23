// framing.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int _packetout(void *a0, void *a1, int a2);
int ogg_stream_reset(void *a0);
void *FMOD_Memory_allocC(int, int, int);
void FMOD_Memory_freeC(int, int, int);
int FMOD_Memory_reallocC(int, int, int, int);
extern int crc_lookup[];
void *memmove(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
#ifdef NON_MATCHING
void ogg_page_checksum_set(void *a0);
int ogg_page_granulepos(void *a0);
int ogg_page_pageno(void *a0);
int ogg_page_serialno(void *a0);
typedef struct xS8_7376 { int x0; int x4; } xS8_7376;
int memchr(int, int, int);
int memcmp(const void *, const void *, unsigned long);
void *memcpy(void *, const void *, unsigned long);
#endif

// 0x80691810, size 0x10
int ogg_page_continued(int a0) {
    return *(unsigned char *)((char *)*(int *)a0 + 0x5) & 1;
}

// 0x80691820, size 0x10
int ogg_page_bos(int a0) {
    return *(unsigned char *)((char *)*(int *)a0 + 0x5) & 2;
}

// 0x80691830, size 0x10
int ogg_page_eos(int a0) {
    return *(unsigned char *)((char *)*(int *)a0 + 0x5) & 4;
}

#ifdef NON_MATCHING
// 0x80691840, size 0xB8. Compiles, but does not match the original code.
int ogg_page_granulepos(void *a0) {
    return __rlwimi((__rlwimi((__rlwimi((__rlwimi((__rlwimi((__rlwimi((__rlwimi((*(unsigned char *)((char *)*(void **)a0 + 0xd) >> 31) << 8, *(unsigned char *)((char *)*(void **)a0 + 0xd), 8, 24, 31) | (*(unsigned char *)((char *)*(void **)a0 + 0xc) >> 31)) << 8, (*(unsigned char *)((char *)*(void **)a0 + 0xc) & 0xffff00ff) | ((*(unsigned char *)((char *)*(void **)a0 + 0xd) & 0xff) << 8), 8, 24, 31) | (*(unsigned char *)((char *)*(void **)a0 + 0xb) >> 31)) << 8, (*(unsigned char *)((char *)*(void **)a0 + 0xb) & 0xff0000ff) | ((((*(unsigned char *)((char *)*(void **)a0 + 0xc) & 0xffff00ff) | ((*(unsigned char *)((char *)*(void **)a0 + 0xd) & 0xff) << 8)) & 0xffff) << 8), 8, 24, 31) | (*(unsigned char *)((char *)*(void **)a0 + 0xa) >> 31)) << 8, (*(unsigned char *)((char *)*(void **)a0 + 0xa) & 0xff) | ((((*(unsigned char *)((char *)*(void **)a0 + 0xb) & 0xff0000ff) | ((((*(unsigned char *)((char *)*(void **)a0 + 0xc) & 0xffff00ff) | ((*(unsigned char *)((char *)*(void **)a0 + 0xd) & 0xff) << 8)) & 0xffff) << 8)) & 0xffffff) << 8), 8, 24, 31) | (*(unsigned char *)((char *)*(void **)a0 + 0x9) >> 31)) << 8, (*(unsigned char *)((char *)*(void **)a0 + 0x9) & 0xff) | ((((*(unsigned char *)((char *)*(void **)a0 + 0xa) & 0xff) | ((((*(unsigned char *)((char *)*(void **)a0 + 0xb) & 0xff0000ff) | ((((*(unsigned char *)((char *)*(void **)a0 + 0xc) & 0xffff00ff) | ((*(unsigned char *)((char *)*(void **)a0 + 0xd) & 0xff) << 8)) & 0xffff) << 8)) & 0xffffff) << 8)) & 0xffffff) << 8), 8, 24, 31) | (*(unsigned char *)((char *)*(void **)a0 + 0x8) >> 31)) << 8, (*(unsigned char *)((char *)*(void **)a0 + 0x8) & 0xff) | ((((*(unsigned char *)((char *)*(void **)a0 + 0x9) & 0xff) | ((((*(unsigned char *)((char *)*(void **)a0 + 0xa) & 0xff) | ((((*(unsigned char *)((char *)*(void **)a0 + 0xb) & 0xff0000ff) | ((((*(unsigned char *)((char *)*(void **)a0 + 0xc) & 0xffff00ff) | ((*(unsigned char *)((char *)*(void **)a0 + 0xd) & 0xff) << 8)) & 0xffff) << 8)) & 0xffffff) << 8)) & 0xffffff) << 8)) & 0xffffff) << 8), 8, 24, 31) | (*(unsigned char *)((char *)*(void **)a0 + 0x7) >> 31)) << 8, (*(unsigned char *)((char *)*(void **)a0 + 0x7) & 0xff) | ((((*(unsigned char *)((char *)*(void **)a0 + 0x8) & 0xff) | ((((*(unsigned char *)((char *)*(void **)a0 + 0x9) & 0xff) | ((((*(unsigned char *)((char *)*(void **)a0 + 0xa) & 0xff) | ((((*(unsigned char *)((char *)*(void **)a0 + 0xb) & 0xff0000ff) | ((((*(unsigned char *)((char *)*(void **)a0 + 0xc) & 0xffff00ff) | ((*(unsigned char *)((char *)*(void **)a0 + 0xd) & 0xff) << 8)) & 0xffff) << 8)) & 0xffffff) << 8)) & 0xffffff) << 8)) & 0xffffff) << 8)) & 0xffffff) << 8), 8, 24, 31) | (*(unsigned char *)((char *)*(void **)a0 + 0x6) >> 31);
}
#endif

#ifdef NON_MATCHING
// 0x80691900, size 0x24. Compiles, but does not match the original code.
int ogg_page_serialno(void *a0) {
    return (((((*(unsigned char *)((char *)*(void **)a0 + 0xe) & 0xffff00ff) | ((*(unsigned char *)((char *)*(void **)a0 + 0xf) & 0xff) << 8)) & 0xff00ffff) | ((*(unsigned char *)((char *)*(void **)a0 + 0x10) & 0xff) << 16)) & 0xffffff) | ((*(unsigned char *)((char *)*(void **)a0 + 0x11) & 0xff) << 24);
}
#endif

#ifdef NON_MATCHING
// 0x80691930, size 0x24. Compiles, but does not match the original code.
int ogg_page_pageno(void *a0) {
    return (((((*(unsigned char *)((char *)*(void **)a0 + 0x12) & 0xffff00ff) | ((*(unsigned char *)((char *)*(void **)a0 + 0x13) & 0xff) << 8)) & 0xff00ffff) | ((*(unsigned char *)((char *)*(void **)a0 + 0x14) & 0xff) << 16)) & 0xffffff) | ((*(unsigned char *)((char *)*(void **)a0 + 0x15) & 0xff) << 24);
}
#endif

// 0x80691960, size 0xDC
int ogg_stream_init(void *a0, int a1) {
    if (a0) {
        memset(a0, 0, 360);
        *(int *)((char *)a0 + 0x4) = 4352;
        void *t1 = FMOD_Memory_allocC(4352, (int)"framing.c", 170);
        *(void **)a0 = t1;
        if (!t1) {
            return -1;
        }
        *(int *)((char *)a0 + 0x18) = 64;
        void *t2 = FMOD_Memory_allocC(256, (int)"framing.c", 177);
        *(void **)((char *)a0 + 0x10) = t2;
        if (!t2) {
            return -1;
        }
        int t3 = *(int *)((char *)a0 + 0x18) << 3;
        void *t4 = FMOD_Memory_allocC(t3, (int)"framing.c", 183);
        *(void **)((char *)a0 + 0x14) = t4;
        if (!t4) {
            return -1;
        }
        *(int *)((char *)a0 + 0x150) = a1;
        return 0;
    }
    return -1;
}

// 0x80691A40, size 0x98
int ogg_stream_clear(int a0) {
    if (a0) {
        if (*(int *)a0) {
            FMOD_Memory_freeC(*(int *)a0, (int)"framing.c", 199);
        }
        if (*(int *)((char *)a0 + 0x10)) {
            FMOD_Memory_freeC(*(int *)((char *)a0 + 0x10), (int)"framing.c", 200);
        }
        if (*(int *)((char *)a0 + 0x14)) {
            FMOD_Memory_freeC(*(int *)((char *)a0 + 0x14), (int)"framing.c", 201);
        }
        memset((void *)a0, 0, 360);
    }
    return 0;
}

// 0x80691AE0, size 0xE4
void ogg_page_checksum_set(void *a0) {
    if (a0) {
        int v1 = 0;
        void **t1 = (void **)a0;
        *(unsigned char *)((char *)*t1 + 0x16) = 0;
        *(unsigned char *)((char *)*t1 + 0x18) = *(unsigned char *)((char *)*t1 + 0x17) = 0;
        *(unsigned char *)((char *)*t1 + 0x19) = 0;
        int v2 = 0;
        for (int i1 = 0; i1 < *(int *)((char *)a0 + 0x4); i1++) {
            v1 = v1 << 8 ^ crc_lookup[(unsigned int)v1 >> 24 ^ (*(unsigned char **)a0)[v2]];
            v2++;
        }
        int v3 = v1;
        v2 = 0;
        for (v1 = 0; v1 < *(int *)((char *)a0 + 0xc); v1++) {
            v3 = v3 << 8 ^ crc_lookup[(unsigned int)v3 >> 24 ^ (*(unsigned char **)((char *)a0 + 0x8))[v2]];
            v2++;
        }
        *(unsigned char *)((char *)*t1 + 0x16) = v3;
        *(unsigned char *)((char *)*t1 + 0x17) = v3 >> 8 & 255;
        *(unsigned char *)((char *)*t1 + 0x18) = v3 >> 16 & 255;
        *(unsigned char *)((char *)*t1 + 0x19) = (unsigned int)v3 >> 24;
    }
}

// 0x80691BD0, size 0x34
int ogg_sync_init(int a0) {
    if (a0) {
        memset((void *)a0, 0, 28);
    }
    return 0;
}

// 0x80691C10, size 0x68
int ogg_sync_clear(int a0) {
    if (a0) {
        if (*(int *)a0) {
            FMOD_Memory_freeC(*(int *)a0, (int)"framing.c", 433);
        }
        if (a0) {
            memset((void *)a0, 0, 28);
        }
    }
    return 0;
}

// 0x80691C80, size 0xD0
int ogg_sync_buffer(void *a0, int a1) {
    int t1 = *(int *)((char *)a0 + 0xc);
    if (t1) {
        int t2 = *(int *)((char *)a0 + 0x8) - t1;
        *(int *)((char *)a0 + 0x8) = t2;
        if (t2 > 0) {
            memmove((void *)*(int *)a0, (const void *)(*(int *)a0 + t1), t2);
        }
        *(int *)((char *)a0 + 0xc) = 0;
    }
    if (a1 > *(int *)((char *)a0 + 0x4) - *(int *)((char *)a0 + 0x8)) {
        int t3 = *(int *)a0;
        int t4 = a1 + *(int *)((char *)a0 + 0x8) + 16;
        if (t3) {
            *(int *)a0 = FMOD_Memory_reallocC(t3, t4, (int)"framing.c", 462);
        } else {
            *(void **)a0 = FMOD_Memory_allocC(t4, (int)"framing.c", 464);
        }
        *(int *)((char *)a0 + 0x4) = t4;
    }
    return *(int *)a0 + *(int *)((char *)a0 + 0x8);
}

// 0x80691D50, size 0x28
int ogg_sync_wrote(int a0, int a1) {
    int t1 = *(int *)((char *)a0 + 0x8) + a1;
    if (t1 > *(int *)((char *)a0 + 0x4)) {
        return -1;
    } else {
        *(int *)((char *)a0 + 0x8) = t1;
        return 0;
    }
}

#ifdef NON_MATCHING
// 0x80691D80, size 0x1F8. Compiles, but does not match the original code.
int ogg_sync_pageseek(void *a0, void *a1) {
    int tmp1;
    int tmp2[5];
    int t1 = *(int *)((char *)a0 + 0xc);
    int t2 = *(int *)a0 + t1;
    int t3 = *(int *)((char *)a0 + 0x8) - t1;
    if (!*(int *)((char *)a0 + 0x14)) {
        if (t3 < 27) {
            return 0;
        }
        if (!memcmp((const void *)t2, "OggS", 4)) {
            int t4 = *(unsigned char *)((char *)t2 + 0x1a) + 27;
            if (t3 < t4) {
                return 0;
            }
            for (int v3 = 0; v3 < *(unsigned char *)((char *)t2 + 0x1a); v3++) {
                *(int *)((char *)a0 + 0x18) += *(unsigned char *)((char *)(t2 + v3) + 0x1b);
            }
            *(int *)((char *)a0 + 0x14) = t4;
            if (*(int *)((char *)a0 + 0x18) + *(int *)((char *)a0 + 0x14) > t3) {
                return 0;
            }
            memcpy(&tmp1, (const void *)(t2 + 22), 4);
            memset((void *)(t2 + 22), 0, 4);
            tmp2[0] = t2;
            tmp2[1] = *(int *)((char *)a0 + 0x14);
            tmp2[2] = t2 + *(int *)((char *)a0 + 0x14);
            tmp2[3] = *(int *)((char *)a0 + 0x18);
            ogg_page_checksum_set(tmp2);
            int t5 = t2 + 22;
            if (!memcmp(&tmp1, (const void *)t5, 4)) {
                int t6 = *(int *)a0 + *(int *)((char *)a0 + 0xc);
                if (a1) {
                    *(int *)a1 = t6;
                    *(int *)((char *)a1 + 0x4) = *(int *)((char *)a0 + 0x14);
                    *(int *)((char *)a1 + 0x8) = t6 + *(int *)((char *)a0 + 0x14);
                    *(int *)((char *)a1 + 0xc) = *(int *)((char *)a0 + 0x18);
                    int t7 = *(int *)((char *)a0 + 0x14);
                    int t8 = *(int *)((char *)a0 + 0x18);
                    *(int *)((char *)a0 + 0x10) = 0;
                    *(int *)((char *)a0 + 0xc) += t7 + t8;
                    *(int *)((char *)a0 + 0x14) = 0;
                    *(int *)((char *)a0 + 0x18) = 0;
                    return t7 + t8;
                }
                int t9 = *(int *)((char *)a0 + 0x14);
                int t10 = *(int *)((char *)a0 + 0x18);
                int t11 = *(int *)((char *)a0 + 0xc);
                *(int *)((char *)a0 + 0x10) = 0;
                *(int *)((char *)a0 + 0xc) += t9 + t10;
                *(int *)((char *)a0 + 0x14) = 0;
                *(int *)((char *)a0 + 0x18) = 0;
                return t9 + t10;
            }
            memcpy((void *)(t2 + 22), &tmp1, 4);
        }
    } else {
        int t12 = *(int *)((char *)a0 + 0x18);
        int t13 = *(int *)((char *)a0 + 0x14);
        if (t12 + t13 > t3) {
            return 0;
        }
        memcpy(&tmp1, (const void *)(t2 + 22), 4);
        memset((void *)(t2 + 22), 0, 4);
        tmp2[0] = t2;
        int t14 = *(int *)((char *)a0 + 0x14);
        tmp2[1] = t14;
        tmp2[2] = t2 + t14;
        int t15 = *(int *)((char *)a0 + 0x18);
        tmp2[3] = t15;
        ogg_page_checksum_set(tmp2);
        int t16 = t2 + 22;
        if (!memcmp(&tmp1, (const void *)t16, 4)) {
            int t17 = *(int *)((char *)a0 + 0xc);
            int t18 = *(int *)a0 + t17;
            if (a1) {
                *(int *)a1 = t18;
                int t19 = *(int *)((char *)a0 + 0x14);
                *(int *)((char *)a1 + 0x4) = t19;
                int t20 = *(int *)((char *)a0 + 0x14);
                *(int *)((char *)a1 + 0x8) = t18 + t20;
                int t21 = *(int *)((char *)a0 + 0x18);
                *(int *)((char *)a1 + 0xc) = t21;
                int t22 = *(int *)((char *)a0 + 0x14);
                int t23 = *(int *)((char *)a0 + 0x18);
                int t24 = *(int *)((char *)a0 + 0xc);
                *(int *)((char *)a0 + 0x10) = 0;
                *(int *)((char *)a0 + 0xc) += t22 + t23;
                *(int *)((char *)a0 + 0x14) = 0;
                *(int *)((char *)a0 + 0x18) = 0;
                return t22 + t23;
            }
            int t25 = *(int *)((char *)a0 + 0x14);
            int t26 = *(int *)((char *)a0 + 0x18);
            int t27 = *(int *)((char *)a0 + 0xc);
            *(int *)((char *)a0 + 0x10) = 0;
            *(int *)((char *)a0 + 0xc) += t25 + t26;
            *(int *)((char *)a0 + 0x14) = 0;
            *(int *)((char *)a0 + 0x18) = 0;
            return t25 + t26;
        }
        memcpy((void *)(t2 + 22), &tmp1, 4);
    }
    *(int *)((char *)a0 + 0x14) = 0;
    int t28 = t2 + 1;
    int t29 = t3 - 1;
    *(int *)((char *)a0 + 0x18) = 0;
    int t30 = memchr(t28, 79, t29);
    int v4 = t30;
    if (!t30) {
        v4 = *(int *)a0 + *(int *)((char *)a0 + 0x8);
    }
    *(int *)((char *)a0 + 0xc) = v4 - *(int *)a0;
    return -(v4 - t2);
}
#endif

#ifdef NON_MATCHING
// 0x80691F80, size 0x3D4. Compiles, but does not match the original code.
int ogg_stream_pagein(void *a0, void *a1) {
    void *t1 = *(void **)a1;
    int v1 = *(int *)((char *)a1 + 0x8);
    int v2 = *(int *)((char *)a1 + 0xc);
    int v3 = 0;
    unsigned char t2 = *(unsigned char *)((char *)t1 + 0x4);
    int t3 = *(unsigned char *)((char *)t1 + 0x5) & 1;
    int v4 = *(unsigned char *)((char *)t1 + 0x5) & 2;
    int t4 = *(unsigned char *)((char *)t1 + 0x5) & 4;
    ogg_page_granulepos(a1);
    int t5 = ogg_page_serialno(a1);
    int t6 = ogg_page_pageno(a1);
    unsigned char t7 = *(unsigned char *)((char *)t1 + 0x1a);
    int t8 = *(int *)((char *)a0 + 0x24);
    if (*(int *)((char *)a0 + 0xc)) {
        int t9 = *(int *)((char *)a0 + 0x8);
        *(int *)((char *)a0 + 0x8) -= *(int *)((char *)a0 + 0xc);
        if (*(int *)((char *)a0 + 0x8)) {
            memmove((void *)*(int *)a0, (const void *)(*(int *)a0 + *(int *)((char *)a0 + 0xc)), *(int *)((char *)a0 + 0x8));
        }
        *(int *)((char *)a0 + 0xc) = 0;
    }
    if (t8) {
        int t10 = *(int *)((char *)a0 + 0x1c) - t8;
        if (t10) {
            memmove((void *)*(int *)((char *)a0 + 0x10), (const void *)(*(int *)((char *)a0 + 0x10) + (t8 << 2)), t10 << 2);
            memmove((void *)*(int *)((char *)a0 + 0x14), (const void *)(*(int *)((char *)a0 + 0x14) + (t8 << 3)), (*(int *)((char *)a0 + 0x1c) - t8) << 3);
        }
        *(int *)((char *)a0 + 0x1c) -= t8;
        *(int *)((char *)a0 + 0x20) -= t8;
        *(int *)((char *)a0 + 0x24) = 0;
    }
    if (t5 != *(int *)((char *)a0 + 0x150)) {
        return -1;
    }
    if (t2 > 0) {
        return -1;
    }
    int t11 = *(int *)((char *)a0 + 0x18);
    if (t11 <= t7 + *(int *)((char *)a0 + 0x1c) + 1) {
        *(int *)((char *)a0 + 0x18) = t7 + t11 + 33;
        *(int *)((char *)a0 + 0x10) = FMOD_Memory_reallocC(*(int *)((char *)a0 + 0x10), (t7 + t11 + 33) << 2, (int)"framing.c", 229);
        *(int *)((char *)a0 + 0x14) = FMOD_Memory_reallocC(*(int *)((char *)a0 + 0x14), *(int *)((char *)a0 + 0x18) << 3, (int)"framing.c", 230);
    }
    if (t6 != *(int *)((char *)a0 + 0x154)) {
        for (int v6 = *(int *)((char *)a0 + 0x20); v6 < *(int *)((char *)a0 + 0x1c); v6++) {
            *(int *)((char *)a0 + 0x8) -= (unsigned char)(*(int **)((char *)a0 + 0x10))[v6];
        }
        *(int *)((char *)a0 + 0x1c) = *(int *)((char *)a0 + 0x20);
        if (*(int *)((char *)a0 + 0x154) != -1) {
            int t12 = *(int *)((char *)a0 + 0x20) + 1;
            (*(int **)((char *)a0 + 0x10))[*(int *)((char *)a0 + 0x20)] = 1024;
            *(int *)((char *)a0 + 0x1c) = t12;
            (*(int *)((char *)a0 + 0x20))++;
        }
    }
    if (t3) {
        if (*(int *)((char *)a0 + 0x1c) < 1 || (*(int **)((char *)a0 + 0x10))[*(int *)((char *)a0 + 0x1c) - 1] == 1024) {
            v4 = 0;
            int i;
            for (i = 0; i < t7; i++) {
                v1 += *(unsigned char *)((char *)t1 + v3 + 0x1b);
                v2 -= *(unsigned char *)((char *)t1 + v3 + 0x1b);
                if ((int)*(unsigned char *)((char *)t1 + v3 + 0x1b) < 255) {
                    v3++;
                    break;
                }
                v3++;
            }
        }
    }
    if (v2) {
        int t13 = *(int *)((char *)a0 + 0x4);
        if (t13 <= *(int *)((char *)a0 + 0x8) + v2) {
            *(int *)a0 = FMOD_Memory_reallocC(*(int *)a0, v2 + t13 + 1024, (int)"framing.c", 222);
            *(int *)((char *)a0 + 0x4) = v2 + t13 + 1024;
        }
        memcpy((void *)(*(int *)a0 + *(int *)((char *)a0 + 0x8)), (const void *)v1, v2);
        *(int *)((char *)a0 + 0x8) += v2;
    }
    int v7 = -1;
    int i1;
    for (i1 = 0; i1 < t7 - v3; i1++) {
        unsigned char t14 = *(unsigned char *)((char *)t1 + v3 + 0x1b);
        (*(int **)((char *)a0 + 0x10))[*(int *)((char *)a0 + 0x1c)] = t14;
        int t15 = *(int *)((char *)a0 + 0x14) + (*(int *)((char *)a0 + 0x1c) << 3);
        *(int *)t15 = -1;
        *(int *)((char *)t15 + 0x4) = -1;
        if (v4) {
            v4 = 0;
            (*(int **)((char *)a0 + 0x10))[*(int *)((char *)a0 + 0x1c)] = (*(int **)((char *)a0 + 0x10))[*(int *)((char *)a0 + 0x1c)] | 256;
        }
        if ((int)t14 < 255) {
            v7 = *(int *)((char *)a0 + 0x1c);
        }
        int t16 = *(int *)((char *)a0 + 0x1c);
        v3++;
        (*(int *)((char *)a0 + 0x1c))++;
        if ((int)t14 < 255) {
            *(int *)((char *)a0 + 0x20) = *(int *)((char *)a0 + 0x1c);
        }
    }
    int v5;
    if (v7 != -1) {
        int t17 = *(int *)((char *)a0 + 0x14) + (v7 << 3);
        *(int *)t17 = v5 >> 31;
        *(int *)((char *)t17 + 0x4) = v5;
    }
    if (t4) {
        *(int *)((char *)a0 + 0x148) = 1;
        if (*(int *)((char *)a0 + 0x1c) > 0) {
            (*(int **)((char *)a0 + 0x10))[*(int *)((char *)a0 + 0x1c) - 1] = (*(int **)((char *)a0 + 0x10))[*(int *)((char *)a0 + 0x1c) - 1] | 512;
        }
    }
    *(int *)((char *)a0 + 0x154) = t6 + 1;
    return 0;
}
#endif

// 0x80692360, size 0x20
int ogg_sync_reset(int a0) {
    *(int *)((char *)a0 + 0x8) = 0;
    *(int *)((char *)a0 + 0xc) = 0;
    *(int *)((char *)a0 + 0x10) = 0;
    *(int *)((char *)a0 + 0x14) = 0;
    *(int *)((char *)a0 + 0x18) = 0;
    return 0;
}

// 0x80692380, size 0x44
int ogg_stream_reset(void *a0) {
    *(int *)((char *)a0 + 0x8) = 0;
    *(int *)((char *)a0 + 0xc) = 0;
    *(int *)((char *)a0 + 0x1c) = 0;
    *(int *)((char *)a0 + 0x20) = 0;
    *(int *)((char *)a0 + 0x24) = 0;
    *(int *)((char *)a0 + 0x144) = 0;
    *(int *)((char *)a0 + 0x148) = 0;
    *(int *)((char *)a0 + 0x14c) = 0;
    *(int *)((char *)a0 + 0x154) = -1;
    *(int *)((char *)a0 + 0x15c) = 0;
    *(int *)((char *)a0 + 0x158) = 0;
    *(int *)((char *)a0 + 0x164) = 0;
    *(int *)((char *)a0 + 0x160) = 0;
    return 0;
}

// 0x806923D0, size 0x40
int ogg_stream_reset_serialno(void *a0, int a1) {
    ogg_stream_reset(a0);
    *(int *)((char *)a0 + 0x150) = a1;
    return 0;
}

#ifdef NON_MATCHING
// 0x80692410, size 0x148. Compiles, but does not match the original code.
int _packetout(void *a0, void *a1, int a2) {
    int t1 = *(int *)((char *)a0 + 0x24);
    if (*(int *)((char *)a0 + 0x20) <= t1) {
        return 0;
    }
    void *t2 = *(void **)((char *)a0 + 0x10);
    if (((int *)t2)[t1] & 1024) {
        (*(int *)((char *)a0 + 0x24))++;
        *(int *)((char *)a0 + 0x15c) = (unsigned int)(*(unsigned long long *)((char *)a0 + 0x158) + 0x1ULL);
        *(int *)((char *)a0 + 0x158) = (unsigned int)(*(unsigned long long *)((char *)a0 + 0x158) + 0x1ULL >> 32);
        return -1;
    }
    if (!a1 && !a2) {
        return 1;
    }
    int v1 = ((int *)t2)[t1] & 512;
    unsigned char v2 = (unsigned char)((int *)t2)[t1];
    int v3 = t1;
    int v4 = t1 << 2;
    unsigned char v5 = (unsigned char)((int *)t2)[t1];
    while (v5 == 255) {
        int t3 = v4 + 4;
        int t4 = v3 + 1;
        unsigned char t5 = (unsigned char)*(int *)((char *)t2 + t3);
        if (*(int *)((char *)t2 + t3) & 512) {
            v1 = 512;
        }
        v2 += t5;
        v3 = t4;
        v5 = t5;
        v4 = t3;
    }
    if (a1) {
        *(int *)((char *)a1 + 0xc) = v1;
        *(int *)((char *)a1 + 0x8) = ((int *)t2)[t1] & 256;
        *(int *)a1 = *(int *)a0 + *(int *)((char *)a0 + 0xc);
        *(int *)((char *)a1 + 0x1c) = *(int *)((char *)a0 + 0x15c);
        *(int *)((char *)a1 + 0x18) = *(int *)((char *)a0 + 0x158);
        *(int *)((char *)a1 + 0x14) = (*(xS8_7376 **)((char *)a0 + 0x14))[v3].x4;
        *(int *)((char *)a1 + 0x10) = (*(xS8_7376 **)((char *)a0 + 0x14))[v3].x0;
        *(int *)((char *)a1 + 0x4) = v2;
    }
    if (a2) {
        *(int *)((char *)a0 + 0xc) += v2;
        *(int *)((char *)a0 + 0x24) = v3 + 1;
        *(int *)((char *)a0 + 0x15c) = (unsigned int)(*(unsigned long long *)((char *)a0 + 0x158) + 0x1ULL);
        *(int *)((char *)a0 + 0x158) = (unsigned int)(*(unsigned long long *)((char *)a0 + 0x158) + 0x1ULL >> 32);
    }
    return 1;
}
#endif

// 0x80692560, size 0x8
int ogg_stream_packetout(int a0, int a1) {
    return _packetout((void *)a0, (void *)a1, 1);
}

// 0x80692570, size 0x8
int ogg_stream_packetpeek(int a0, int a1) {
    return _packetout((void *)a0, (void *)a1, 0);
}
