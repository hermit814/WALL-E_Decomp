// FILE_POS.C
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int _fseek(void *a0, int a1, int a2);
int _ftell(void *a0);
#ifdef NON_MATCHING
int __flush_buffer(void *, void *);
extern int errno;
#endif

#ifdef NON_MATCHING
// 0x806B1088, size 0xA8. Compiles, but does not match the original code.
int _ftell(void *a0) {
    unsigned int v1 = 0;
    if ((unsigned char)(((*(int *)((char *)a0 + 0x4) >> 22) & 7) + 255) > 1 || *(unsigned char *)((char *)a0 + 0xa)) {
        errno = 40;
        return -1;
    }
    unsigned int t1 = (unsigned int)*(int *)((char *)a0 + 0x8) >> 29;
    if (!t1) {
        return *(int *)((char *)a0 + 0x18);
    }
    void *t2 = *(void **)((char *)a0 + 0x1c);
    int t3 = *(int *)((char *)a0 + 0x24) - (int)t2;
    int t4 = *(int *)((char *)a0 + 0x34) + t3;
    unsigned int v2;
    if (t1 >= 3) {
        v1 = t1 - 2;
        v2 = t4 - v1;
    } else {
        v2 = t4;
    }
    unsigned int v5;
    if (!((*(int *)((char *)a0 + 0x4) >> 19) & 1) && t3 - v1) {
        unsigned int v3 = v2;
        int i;
        unsigned int v4;
        for (i = 0; i < (int)(t3 - v1); i++) {
            if (((unsigned char *)t2)[i] == 10) {
                v4 = v3 + 1;
            } else {
                v4 = v3;
            }
            v3 = v4;
        }
        v5 = v3;
    } else {
        v5 = v2;
    }
    return v5;
}
#endif

// 0x806B1130, size 0x4
int ftell(int a0) {
    return _ftell((void *)a0);
}

#ifdef NON_MATCHING
// 0x806B1134, size 0x1C4. Compiles, but does not match the original code.
int _fseek(void *a0, int a1, int a2) {
    int v2 = a2;
    int tmp1;
    tmp1 = a1;
    if ((unsigned int)((*(int *)((char *)a0 + 0x4) >> 22) & 7) != 1 || *(unsigned char *)((char *)a0 + 0xa)) {
        errno = 40;
        return -1;
    }
    if ((unsigned int)*(int *)((char *)a0 + 0x8) >> 29 == 1) {
        if (__flush_buffer(a0, 0)) {
            *(unsigned char *)((char *)a0 + 0xa) = 1;
            *(int *)((char *)a0 + 0x28) = 0;
            errno = 40;
            return -1;
        }
    }
    if (v2 == 1) {
        v2 = 0;
        tmp1 += _ftell(a0);
    }
    if (v2 != 2 && (unsigned int)((*(int *)((char *)a0 + 0x4) >> 27) & 7) != 3 && ((unsigned int)*(int *)((char *)a0 + 0x8) >> 29) - 2 <= 1) {
        if ((unsigned int)tmp1 < *(int *)((char *)a0 + 0x18) && (unsigned int)tmp1 >= *(int *)((char *)a0 + 0x34)) {
            *(int *)((char *)a0 + 0x24) = *(int *)((char *)a0 + 0x1c) + (tmp1 - *(int *)((char *)a0 + 0x34));
            *(int *)((char *)a0 + 0x28) = *(int *)((char *)a0 + 0x18) - tmp1;
            *(int *)((char *)a0 + 0x8) = (*(int *)((char *)a0 + 0x8) & 0x1fffffff) | ((2 & 0x7) << 29);
        } else {
            int t1 = *(int *)((char *)a0 + 0x8);
            *(int *)((char *)a0 + 0x8) &= 0x1fffffff;
        }
    } else {
        *(int *)((char *)a0 + 0x8) &= 0x1fffffff;
    }
    if (!((unsigned int)*(int *)((char *)a0 + 0x8) >> 29)) {
        if (*(int (**)(int, int *, int, int))((char *)a0 + 0x38)) {
            int t2 = *(int *)a0;
            int t3 = *(int *)((char *)a0 + 0x48);
            if ((*(int (**)(int, int *, int, int))((char *)a0 + 0x38))(t2, &tmp1, v2, t3)) {
                *(unsigned char *)((char *)a0 + 0xa) = 1;
                *(int *)((char *)a0 + 0x28) = 0;
                errno = 40;
                return -1;
            }
        }
        *(unsigned char *)((char *)a0 + 0x9) = 0;
        *(int *)((char *)a0 + 0x18) = tmp1;
        *(int *)((char *)a0 + 0x28) = 0;
    }
    return 0;
}
#endif

// 0x806B12F8, size 0x4
int fseek(int a0, int a1, int a2) {
    return _fseek((void *)a0, a1, a2);
}

// 0x806B12FC, size 0x48
void rewind(void *a0) {
    *(unsigned char *)((char *)a0 + 0xa) = 0;
    _fseek(a0, 0, 0);
    *(unsigned char *)((char *)a0 + 0xa) = 0;
}
