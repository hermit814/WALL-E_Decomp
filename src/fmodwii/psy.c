// psy.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void FMOD_Memory_freeC(int, int, int);
void *memset(void *, int, unsigned long);

// 0x80697D10, size 0x4C
void _vp_global_free(int a0) {
    if (a0) {
        memset((void *)a0, 0, 36);
        FMOD_Memory_freeC(a0, (int)"psy.c", 55);
    }
}

// 0x80697D60, size 0x4C
void _vi_psy_free(int a0) {
    if (a0) {
        memset((void *)a0, 0, 520);
        FMOD_Memory_freeC(a0, (int)"psy.c", 69);
    }
}

// 0x80697DB0, size 0x150
void _vp_psy_clear(void *a0) {
    int v3;
    if (a0) {
        int *t1 = (int *)((char *)a0 + 0x10);
        if (*t1) {
            FMOD_Memory_freeC(*t1, (int)"psy.c", 376);
        }
        t1 = (int *)((char *)a0 + 0x14);
        if (*t1) {
            FMOD_Memory_freeC(*t1, (int)"psy.c", 377);
        }
        t1 = (int *)((char *)a0 + 0x18);
        if (*t1) {
            FMOD_Memory_freeC(*t1, (int)"psy.c", 378);
        }
        t1 = (int *)((char *)a0 + 0x8);
        if (*t1) {
            for (v3 = 0; v3 < 17; v3++) {
                for (int v2 = 0; v2 < 8; v2++) {
                    FMOD_Memory_freeC(((int *)(*(int **)((char *)a0 + 0x8))[v3])[v2], (int)"psy.c", 382);
                }
                FMOD_Memory_freeC((*(int **)((char *)a0 + 0x8))[v3], (int)"psy.c", 384);
            }
            FMOD_Memory_freeC(*t1, (int)"psy.c", 386);
        }
        t1 = (int *)((char *)a0 + 0xc);
        if (*t1) {
            for (v3 = 0; v3 < 3; v3++) {
                FMOD_Memory_freeC((*(int **)((char *)a0 + 12))[v3], (int)"psy.c", 390);
            }
            FMOD_Memory_freeC(*t1, (int)"psy.c", 392);
        }
        memset(a0, 0, 52);
    }
}
