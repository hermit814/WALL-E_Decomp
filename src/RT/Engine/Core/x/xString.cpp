#ifdef NON_MATCHING
// 0x80064720, size 0x40, line 49. Compiles, but does not match the original code.
unsigned int xStrHash(const char *a0) {
    const char *v1 = a0;
    int v2;
    unsigned int i = 0;
    while (*v1) {
        signed char t1 = (signed char)v2;
        signed char t2 = (signed char)(t1 - ((t1 >> 1) & (v2 & 32)));
        v1 = v1 + 1;
        i = t2 + i * 131;
        v2 = t2;
    }
    return i;
}
#endif

// 0x80064760, size 0x50, line 75
// TODO: unsigned int xStrHash(const char *, unsigned long)
//   locals: unsigned int value; unsigned long i; char c

#ifdef NON_MATCHING
// 0x800647B0, size 0x38, line 106. Compiles, but does not match the original code.
unsigned int xStrHashCat(unsigned int a0, const char *a1) {
    unsigned int i = a0;
    const char *v1 = a1;
    int v2;
    while (*v1) {
        signed char t1 = (signed char)v2;
        int t2 = t1 - ((t1 >> 1) & (v2 & 32));
        i = (signed char)t2 + i * 131;
        v1 = v1 + 1;
        v2 = t2;
    }
    return i;
}
#endif

// 0x800647F0, size 0x168, line 126
// TODO: char * xStrTok(char *, const char *, char **)
//   locals: unsigned char *str; unsigned char *ctrl; unsigned char map[32]; int count

// 0x80064960, size 0x17C, line 182
// TODO: unsigned int xStrTokCount(const char *, const char *, unsigned int *)
//   locals: unsigned int num; unsigned int max; unsigned int test; unsigned char *str; unsigned char *ctrl; unsigned char 
//           map[32]; int count

// 0x80064AE0, size 0x180, line 246
// TODO: char * xStrTokBuffer(const char *, const char *, void *)
//   locals: char **nextoken; char *dest; unsigned char *str; unsigned char *ctrl; unsigned char map[32]; int count

// 0x80064C60, size 0x108, line 343
// TODO: int xStricmp(const char *, const char *)
//   locals: int result

#ifdef NON_MATCHING
// 0x80064D70, size 0x48, line 384. Compiles, but does not match the original code.
char *xStrupr(char *a0) {
    int v1;
    char *p = a0;
    while (*p) {
        int v2;
        if ((unsigned char)(v1 - 97) <= 25) {
            v2 = 1;
        } else {
            v2 = 0;
        }
        signed char t1 = (signed char)v1;
        int v3;
        if (v2) {
            v3 = t1 - 32;
        } else {
            v3 = t1;
        }
        *p = v3;
        p = p + 1;
    }
    return a0;
}
#endif

#ifdef NON_MATCHING
// 0x80064DC0, size 0x48, line 393. Compiles, but does not match the original code.
char *xStrlwr(char *a0) {
    int v1;
    char *p = a0;
    while (*p) {
        int v2;
        if ((unsigned char)(v1 - 65) <= 25) {
            v2 = 1;
        } else {
            v2 = 0;
        }
        signed char t1 = (signed char)v1;
        int v3;
        if (v2) {
            v3 = t1 + 32;
        } else {
            v3 = t1;
        }
        *p = v3;
        p = p + 1;
    }
    return a0;
}
#endif

// 0x80064E10, size 0x1E0, line 407
// TODO: int xStrParseFloatList(float *, const char *, int)
//   locals: char *str; int index; int digits; int negate; char *numstart

// 0x80064FF0, size 0x24, line 473
// TODO: float xStrParseFloat(const char *)

#ifdef NON_MATCHING
// 0x80065020, size 0x50, line 667. Compiles, but does not match the original code.
int imemcmp(const void *a0, const void *a1, unsigned long a2) {
    if (a2 > 0) {
        char *s1 = (char *)a0;
        char *s2 = (char *)a1;
        for (int i1 = 0; i1 < a2; i1++) {
            int t2 = *s1 | ((*s1 >> 1) & 32);
            int t3 = *s2 | ((*s2 >> 1) & 32);
            if (t2 != t3) {
                return t2 - t3;
            }
            s1 = s1 + 1;
            s2 = s2 + 1;
        }
        return 0;
    } else {
        return 0;
    }
}
#endif

// 0x80065070, size 0x94, line 678
// TODO: int icompare(const substr &, const substr &)
//   locals: unsigned long len

#ifdef NON_MATCHING
// 0x80065110, size 0x120, line 688. Compiles, but does not match the original code.
unsigned int atox(const substr &a0, unsigned long &a1) {
    char *t1 = a0.text;
    unsigned long t2 = a0.size;
    if (!t1) {
        return 0;
    } else {
        int t3 = *t1 | ((*t1 >> 1) & 32);
        int t4 = "{}()<>"[361] | (("{}()<>"[361] >> 1) & 32);
        int v2;
        if (t3 != t4) {
            int t5 = t3 - t4;
            v2 = t5;
        } else {
            int t6 = t1[1] | ((t1[1] >> 1) & 32);
            int t7 = "{}()<>"[362] | (("{}()<>"[362] >> 1) & 32);
            int v1;
            if (t6 != t7) {
                v1 = t6 - t7;
            } else {
                v1 = 0;
            }
            v2 = v1;
        }
        char *p;
        if (!v2) {
            p = t1 + 2;
        } else {
            p = t1;
        }
        unsigned long size;
        if (t2 > 8) {
            size = 8;
        } else {
            size = t2;
        }
        a1 = 0;
        unsigned int total = 0;
        char *v3 = p;
        while (a1 < size) {
            char t8 = *v3;
            int t9 = t8 - 48;
            char *v6;
            unsigned int v7;
            if ((unsigned char)t9 <= 9) {
                unsigned int t10 = (total << 4) + t9;
                a1 = a1 + 1;
                v6 = v3 + 1;
                v7 = t10;
            } else {
                char *v4;
                unsigned int v5;
                if ((unsigned char)(t8 - 97) <= 5) {
                    int t11 = t8 - 87;
                    unsigned int t12 = (total << 4) + t11;
                    a1 = a1 + 1;
                    v4 = v3 + 1;
                    v5 = t12;
                } else {
                    if ((unsigned char)(t8 - 65) > 5) {
                        return total;
                    }
                    int t13 = t8 - 55;
                    unsigned int t14 = (total << 4) + t13;
                    a1 = a1 + 1;
                    v4 = v3 + 1;
                    v5 = t14;
                }
                v6 = v4;
                v7 = v5;
            }
            total = v7;
            v3 = v6;
        }
        return total;
    }
}
#endif

// 0x80065230, size 0x730, line 710
// TODO: char * find_char(const substr &, const substr &)
//   locals: char *p; char *d; int i; char c; char *s
