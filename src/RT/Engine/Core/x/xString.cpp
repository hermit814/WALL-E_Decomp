#ifdef NON_MATCHING
// 0x80064720, size 0x40, line 49. Compiles, but does not match the original code.
unsigned int xStrHash(const char *a0) {
    const char *v1 = a0;
    int v2;
    unsigned int i = 0;
    while (*v1) {
        signed char t1 = (signed char)v2;
        signed char t2 = (signed char)(t1 - ((t1 >> 1) & (v2 & 32)));
        v1++;
        i = t2 + i * 131;
        v2 = t2;
    }
    return i;
}
#endif

#ifdef NON_MATCHING
// 0x80064760, size 0x50, line 75. Compiles, but does not match the original code.
unsigned int xStrHash(const char *a0, unsigned long a1) {
    const char *v1 = a0;
    int v2;
    unsigned int value = 0;
    unsigned long i = 0;
    while (i < a1 && *v1) {
        signed char t1 = (signed char)v2;
        signed char t2 = (signed char)(t1 - ((t1 >> 1) & (v2 & 32)));
        v1++;
        value = t2 + value * 131;
        v2 = t2;
        i++;
    }
    return value;
}
#endif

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
        v1++;
        v2 = t2;
    }
    return i;
}
#endif

#ifdef NON_MATCHING
// 0x800647F0, size 0x168, line 126. Compiles, but does not match the original code.
char *xStrTok(char *a0, const char *a1, char **a2) {
    unsigned char map[32];
    unsigned char *ctrl;
    unsigned char t1;
    int t2;
    unsigned char *str;
    unsigned char *v1;
    int count;
    unsigned char *v2;
    int t3;
    char *v3;
    map[0] = 0;
    map[1] = 0;
    map[2] = 0;
    map[3] = 0;
    map[4] = 0;
    map[5] = 0;
    map[6] = 0;
    map[7] = 0;
    map[8] = 0;
    map[9] = 0;
    map[10] = 0;
    map[11] = 0;
    map[12] = 0;
    map[13] = 0;
    map[14] = 0;
    map[15] = 0;
    map[16] = 0;
    map[17] = 0;
    map[18] = 0;
    map[19] = 0;
    map[20] = 0;
    map[21] = 0;
    map[22] = 0;
    map[23] = 0;
    map[24] = 0;
    map[25] = 0;
    map[26] = 0;
    map[27] = 0;
    map[28] = 0;
    map[29] = 0;
    map[30] = 0;
    map[31] = 0;
    ctrl = (unsigned char *)a1;
    do {
        t1 = *ctrl;
        t2 = t1 >> 3;
        map[t2] = map[t2] | (unsigned char)(1 << (t1 & 7));
        ctrl++;
    } while (t1);
    if (a0) {
        str = (unsigned char *)a0;
    } else {
        str = (unsigned char *)*a2;
    }
    v1 = str;
    while (map[*v1 >> 3] & (1 << (*v1 & 7)) && *v1) {
        v1++;
    }
    v2 = v1;
    while (*v2) {
        t3 = map[(count >> 3) & 31] & (1 << (count & 7));
        if (t3) {
            *v2 = 0;
            count = 0;
            v2++;
            break;
        }
        count = t3;
        v2++;
    }
    *a2 = (char *)v2;
    if (v1 == v2) {
        v3 = 0;
    } else {
        v3 = (char *)v1;
    }
    return v3;
}
#endif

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
    char *p;
    int v2;
    int v3;
    p = a0;
    while (*p) {
        if ((unsigned char)(v1 - 97) <= 25) {
            v2 = 1;
        } else {
            v2 = 0;
        }
        if (v2) {
            v3 = (signed char)v1 - 32;
        } else {
            v3 = (signed char)v1;
        }
        *p = v3;
        p++;
    }
    return a0;
}
#endif

#ifdef NON_MATCHING
// 0x80064DC0, size 0x48, line 393. Compiles, but does not match the original code.
char *xStrlwr(char *a0) {
    int v1;
    char *p;
    int v2;
    int v3;
    p = a0;
    while (*p) {
        if ((unsigned char)(v1 - 65) <= 25) {
            v2 = 1;
        } else {
            v2 = 0;
        }
        if (v2) {
            v3 = (signed char)v1 + 32;
        } else {
            v3 = (signed char)v1;
        }
        *p = v3;
        p++;
    }
    return a0;
}
#endif

// 0x80064E10, size 0x1E0, line 407
// TODO: int xStrParseFloatList(float *, const char *, int)
//   locals: char *str; int index; int digits; int negate; char *numstart

// 0x80064FF0, size 0x24, line 473
float xStrParseFloat(const char *a0) {
    return (float)atof(a0);
}

#ifdef NON_MATCHING
// 0x80065020, size 0x50, line 667. Compiles, but does not match the original code.
int imemcmp(const void *a0, const void *a1, unsigned long a2) {
    char *s1;
    char *s2;
    if (a2 > 0) {
        s1 = (char *)a0;
        s2 = (char *)a1;
        for (int i1 = 0; i1 < a2; i1++) {
            if ((*s1 | ((*s1 >> 1) & 32)) != (*s2 | ((*s2 >> 1) & 32))) {
                return (*s1 | ((*s1 >> 1) & 32)) - (*s2 | ((*s2 >> 1) & 32));
            }
            s1++;
            s2++;
        }
        return 0;
    } else {
        return 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80065070, size 0x94, line 678. Compiles, but does not match the original code.
int icompare(const substr &a0, const substr &a1) {
    unsigned long t1;
    unsigned long t2;
    unsigned long len;
    char *t3;
    char *t4;
    int v3;
    char *v1;
    char *v2;
    int t6;
    int t7;
    t1 = a1.size;
    t2 = a0.size;
    if (t2 < t1) {
        len = t2;
    } else {
        len = t1;
    }
    t3 = a0.text;
    t4 = a1.text;
    if (len > 0) {
        v1 = t4;
        v2 = t3;
        for (int i5 = 0; i5 < len; i5++) {
            t6 = *v2 | ((*v2 >> 1) & 32);
            t7 = *v1 | ((*v1 >> 1) & 32);
            if (t6 != t7) {
                v3 = t6 - t7;
                goto lab7_1;
            }
            v1++;
            v2++;
        }
        v3 = 0;
        lab7_1:;
        if (v3) {
            return v3;
        }
        if (t2 == t1) {
            return 0;
        } else {
            if (t2 >= t1) {
                return 1;
            }
            return -1;
        }
    } else {
        if (0) {
            return 0;
        }
        if (t2 == t1) {
            return 0;
        } else {
            if (t2 >= t1) {
                return 1;
            }
            return -1;
        }
    }
}
#endif

// 0x80065110, size 0x120, line 688
// TODO: unsigned int atox(const substr &, unsigned long &)
//   locals: char *p; unsigned long size; unsigned int total; unsigned int v; char c

// 0x80065230, size 0x730, line 710
// TODO: char * find_char(const substr &, const substr &)
//   locals: char *p; char *d; int i; char c; char *s
