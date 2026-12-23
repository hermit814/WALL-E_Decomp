// res0.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void FMOD_Memory_freeC(int, int, int);
void *memset(void *, int, unsigned long);
#ifdef NON_MATCHING
void res0_free_info(int a0);
typedef struct xE4 { char b[4]; } xE4;
void *FMOD_Memory_callocC(int, int, int);
int _01inverse(void *, void *, int, int, int);
int oggpack_read(void *, int);
int vorbis_book_decodev_add(void *, void *, int, int);
int vorbis_book_decodevs_add(void *, int, int, int);
#endif

// 0x80697F00, size 0x4C
void res0_free_info(int a0) {
    if (a0) {
        memset((void *)a0, 0, 1812);
        FMOD_Memory_freeC(a0, (int)"res0.c", 69);
    }
}

// 0x80697F50, size 0xE8
void res0_free_look(int a0) {
    if (a0) {
        int v1 = 0;
        while (v1 < *(int *)((char *)a0 + 0x4)) {
            if (*(int *)((char *)*(int *)((char *)a0 + 0x14) + v1 * 4)) {
                FMOD_Memory_freeC(*(int *)((char *)*(int *)((char *)a0 + 0x14) + v1 * 4), (int)"res0.c", 140);
            }
            v1++;
        }
        FMOD_Memory_freeC(*(int *)((char *)a0 + 0x14), (int)"res0.c", 141);
        int v2 = 0;
        while (v2 < *(int *)((char *)a0 + 0x18)) {
            FMOD_Memory_freeC(*(int *)((char *)*(int *)((char *)a0 + 0x1c) + v2 * 4), (int)"res0.c", 143);
            v2++;
        }
        FMOD_Memory_freeC(*(int *)((char *)a0 + 0x1c), (int)"res0.c", 144);
        memset((void *)a0, 0, 44);
        FMOD_Memory_freeC(a0, (int)"res0.c", 147);
    }
}

#ifdef NON_MATCHING
// 0x80698040, size 0x1AC. Compiles, but does not match the original code.
int res0_unpack(void *a0, int a1) {
    void *t1;
    int v2;
    int v6;
    int v1;
    void *t2;
    int t3;
    int v3;
    int v4;
    int v5;
    int i;
    t1 = FMOD_Memory_callocC(1812, (int)"res0.c", 203);
    t2 = *(void **)((char *)a0 + 0x1c);
    if (t1) {
        *(int *)t1 = oggpack_read((void *)a1, 24);
        *(int *)((char *)t1 + 0x4) = oggpack_read((void *)a1, 24);
        *(int *)((char *)t1 + 0x8) = oggpack_read((void *)a1, 24) + 1;
        *(int *)((char *)t1 + 0xc) = oggpack_read((void *)a1, 6) + 1;
        *(int *)((char *)t1 + 0x10) = oggpack_read((void *)a1, 8);
        v1 = 0;
        for (v2 = 0; v2 < *(int *)((char *)t1 + 0xc); v2++) {
            t3 = oggpack_read((void *)a1, 3);
            if (oggpack_read((void *)a1, 1)) {
                v3 = t3 | (oggpack_read((void *)a1, 5) << 3);
            } else {
                v3 = t3;
            }
            *(int *)((char *)&((xE4 *)t1)[v2] + 0x14) = v3;
            v4 = v3;
            v5 = 0;
            while (v4) {
                v5 += v4 & 1;
                v4 = (unsigned int)v4 >> 1;
            }
            v1 += v5;
        }
        for (v6 = 0; v6 < v1; v6++) {
            *(int *)((char *)&((xE4 *)t1)[v6] + 0x114) = oggpack_read((void *)a1, 8);
        }
        if (*(int *)((char *)t1 + 0x10) < *(int *)((char *)t2 + 0x18)) {
            for (i = 0; i < v1; i++) {
                if (*(int *)((char *)&((xE4 *)t1)[i] + 0x114) >= *(int *)((char *)t2 + 0x18)) {
                    goto lab17_4;
                }
            }
            return (int)t1;
            lab17_4:;
        }
    }
    res0_free_info((int)t1);
    return 0;
}
#endif

// 0x806981F0, size 0x2B0, TODO: res0_look
// 0x806984A0, size 0x244, TODO: _01inverse
#ifdef NON_MATCHING
// 0x806986F0, size 0x5C. Compiles, but does not match the original code.
int res0_inverse(int a0, int a1, int a2, int a3, int a4) {
    int v1 = 0;
    int v2 = 0;
    int i;
    for (i = 0; i < a4; i++) {
        if (((int *)a3)[i]) {
            v1++;
            *(int *)((char *)a2 + v2) = ((int *)a2)[i];
            v2 += 4;
        }
    }
    if (!v1) {
        return 0;
    }
    return _01inverse((void *)a0, (void *)a1, a2, v1, (int)vorbis_book_decodevs_add);
}
#endif

#ifdef NON_MATCHING
// 0x80698750, size 0x5C. Compiles, but does not match the original code.
int res1_inverse(int a0, int a1, int a2, int a3, int a4) {
    int v1 = 0;
    int v2 = 0;
    int i;
    for (i = 0; i < a4; i++) {
        if (((int *)a3)[i]) {
            v1++;
            *(int *)((char *)a2 + v2) = ((int *)a2)[i];
            v2 += 4;
        }
    }
    if (!v1) {
        return 0;
    }
    return _01inverse((void *)a0, (void *)a1, a2, v1, (int)vorbis_book_decodev_add);
}
#endif

// 0x806987B0, size 0x1DC, TODO: res2_inverse
