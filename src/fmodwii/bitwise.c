// bitwise.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern int mask[];
void *memset(void *, int, unsigned long);

// 0x806915C0, size 0x50
void oggpack_readinit(int a0, int a1, int a2) {
    memset((void *)a0, 0, 20);
    *(int *)((char *)a0 + 0xc) = a1;
    *(int *)((char *)a0 + 0x8) = a1;
    *(int *)((char *)a0 + 0x10) = a2;
}

// 0x80691610, size 0xC4
int oggpack_look(void *a0, int a1) {
    int v1;
    int t1 = mask[a1];
    int *t3 = (int *)((char *)a0 + 0x4);
    int t2 = a1 + *t3;
    int *t4 = (int *)((char *)a0 + 0x10);
    if (*(int *)a0 + 4 >= *t4) {
        if (t2 + (*(int *)a0 << 3) > *t4 * 8) {
            return -1;
        }
    }
    void **t5 = (void **)((char *)a0 + 0xc);
    v1 = *(unsigned char *)*t5 >> *t3;
    if (t2 > 8) {
        v1 |= *(unsigned char *)((char *)*(void **)((char *)a0 + 0xc) + 0x1) << 8 - *t3;
        if (t2 > 16) {
            v1 |= *(unsigned char *)((char *)*t5 + 0x2) << 16 - *t3;
            if (t2 > 24) {
                v1 |= *(unsigned char *)((char *)*t5 + 0x3) << 24 - *t3;
                if (t2 > 32 && *t3) {
                    v1 |= *(unsigned char *)((char *)*t5 + 0x4) << 32 - *t3;
                }
            }
        }
    }
    return t1 & v1;
}

#ifdef NON_MATCHING
// 0x806916E0, size 0x34. Compiles, but does not match the original code.
void oggpack_adv(void *a0, int a1) {
    int t1 = *(int *)((char *)a0 + 0xc);
    int t2 = a1 + *(int *)((char *)a0 + 0x4);
    int t3 = *(int *)a0;
    int t4 = t2 / 8;
    *(int *)((char *)a0 + 0x4) = t2 & 7;
    int t5 = t3 + t4;
    *(int *)a0 = t5;
    *(int *)((char *)a0 + 0xc) = t1 + t4;
}
#endif

#ifdef NON_MATCHING
// 0x80691720, size 0xEC. Compiles, but does not match the original code.
int oggpack_read(void *a0, int a1) {
    int t1 = *(int *)a0;
    int t2 = *(int *)((char *)a0 + 0x10);
    int t3 = *(int *)((char *)a0 + 0x4);
    int t4 = mask[a1];
    int t5 = a1 + t3;
    int v2;
    if (t1 + 4 >= t2 && t5 + (t1 << 3) > t2 << 3) {
        v2 = -1;
    } else {
        void *t6 = *(void **)((char *)a0 + 0xc);
        int t7 = *(unsigned char *)t6 >> t3;
        int v1;
        if (t5 > 8) {
            int t8 = t7 | (*(unsigned char *)((char *)t6 + 0x1) << 8 - t3);
            if (t5 > 16) {
                int t9 = t8 | (*(unsigned char *)((char *)t6 + 0x2) << 16 - t3);
                if (t5 > 24) {
                    int t10 = t9 | (*(unsigned char *)((char *)t6 + 0x3) << 24 - t3);
                    if (t5 > 32 && t3) {
                        v1 = t10 | (*(unsigned char *)((char *)t6 + 0x4) << 32 - t3);
                    } else {
                        v1 = t10;
                    }
                } else {
                    v1 = t9;
                }
            } else {
                v1 = t8;
            }
        } else {
            v1 = t7;
        }
        v2 = v1 & t4;
    }
    *(int *)((char *)a0 + 0xc) += t5 / 8;
    *(int *)a0 += t5 / 8;
    *(int *)((char *)a0 + 0x4) = t5 & 7;
    return v2;
}
#endif
