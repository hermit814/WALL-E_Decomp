// 0x80064720, size 0x40, line 49
unsigned int xStrHash(const char *a0) {
    unsigned int i;
    i = 0;
    const char *v1 = a0;
    int v2;
    while (*v1) {
        char c = *v1;
        i = (signed char)(c - ((c >> 1) & (*v1 & 32))) + i * 131;
        v2 = (signed char)(c - ((c >> 1) & (*v1 & 32)));
        v1++;
    }
    return i;
}

// 0x80064760, size 0x50, line 75
unsigned int xStrHash(const char *a0, unsigned long a1) {
    unsigned int value = 0;
    unsigned long i = 0;
    char c;
    int v1;
    for (; i < a1 && a0[i]; i++) {
        c = a0[i];
        v1 = a0[i] & 32;
        value = (signed char)(c - ((c >> 1) & v1)) + value * 131;
    }
    return value;
}

// 0x800647B0, size 0x38, line 106
unsigned int xStrHashCat(unsigned int a0, const char *a1) {
    unsigned int i = a0;
    const char *v1 = a1;
    int v2;
    while (*v1) {
        char c = *v1;
        i = (signed char)(c - ((c >> 1) & (*v1 & 32))) + i * 131;
        v2 = c - ((c >> 1) & (*v1 & 32));
        v1++;
    }
    return i;
}

#ifdef NON_MATCHING
// 0x800647F0, size 0x168, line 126. Compiles, but does not match the original code.
char *xStrTok(char *a0, const char *a1, char **a2) {
int d__ __attribute__((aligned(16))); (void)d__;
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

#ifdef NON_MATCHING
// 0x80064AE0, size 0x180, line 246. Compiles, but does not match the original code.
char *xStrTokBuffer(const char *a0, const char *a1, void *a2) {
    char *dest = ((char *)a2 + 0x4);
    unsigned char *str;
    unsigned char map[32];
    int count;
    count = 0;
    map[0] = count;
    map[1] = count;
    map[2] = count;
    map[3] = count;
    map[4] = count;
    map[5] = count;
    map[6] = count;
    map[7] = count;
    map[8] = count;
    map[9] = count;
    map[10] = count;
    map[11] = count;
    map[12] = count;
    map[13] = count;
    map[14] = count;
    map[15] = count;
    map[16] = count;
    map[17] = count;
    map[18] = count;
    map[19] = count;
    map[20] = count;
    map[21] = count;
    map[22] = count;
    map[23] = count;
    map[24] = count;
    map[25] = count;
    map[26] = count;
    map[27] = count;
    map[28] = count;
    map[29] = count;
    map[30] = count;
    map[31] = count;
    unsigned char *ctrl = (unsigned char *)a1;
    do {
        map[*ctrl >> 3] = map[*ctrl >> 3] | (unsigned char)(1 << (*ctrl & 7));
        ctrl++;
    } while (*ctrl);
    if (a0) {
        str = (unsigned char *)a0;
    } else {
        str = (unsigned char *)*(int *)a2;
    }
    for (; map[*str >> 3] & (1 << (*str & 7)) && *str; str++) {
    }
    while (*str) {
        if (map[(*str >> 3) & 31] & (1 << (*str & 7))) {
            unsigned char *v1 = str;
            str++;
            break;
        }
        *dest = *str;
        dest++;
        unsigned char *v2 = str;
        str++;
    }
    *dest = 0;
    *(unsigned char **)a2 = str;
    if (str != str) {
        return ((char *)a2 + 0x4);
    }
    return 0;
}
#endif

// 0x80064C60, size 0x108, line 343
// TODO: int xStricmp(const char *, const char *)
//   locals: int result

// 0x80064D70, size 0x48, line 384
static inline int xStrupr_inl1(char t1) {
    int v1 = 0;
    if ((unsigned char)(t1 - 97) <= 25) {
        v1 = 1;
    }
    return v1;
}
char *xStrupr(char *a0) {
    for (char *p = a0; *p; p++) {
        int v1 = xStrupr_inl1(*p);
        *p = v1 = v1 ? *p - 32 : *p;
    }
    return a0;
}

// 0x80064DC0, size 0x48, line 393
static inline int xStrlwr_inl1(char *t1) {
    int v1 = 0;
    if ((unsigned char)(*t1 - 65) <= 25) {
        v1 = 1;
    }
    return v1;
}
char *xStrlwr(char *a0) {
    for (char *p = a0; *p; p++) {
        int v1 = xStrlwr_inl1(p);
        *p = v1 = v1 ? *p + 32 : *p;
    }
    return a0;
}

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
int d__ __attribute__((aligned(16))); (void)d__;
    if (a2 > 0) {
        char *s1 = (char *)a0;
        char *s2 = (char *)a1;
        for (int i1 = 0; i1 < a2; i1++) {
            int t2 = *s1 | ((*s1 >> 1) & 32);
            int t3 = *s2 | ((*s2 >> 1) & 32);
            if (t2 != t3) {
                return t2 - t3;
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
int d__ __attribute__((aligned(16))); (void)d__;
    unsigned long len;
    int t7;
    int v3;
    int t6;
    char *t4;
    char *v1;
    char *t3;
    char *v2;
    unsigned long t2;
    unsigned long t1;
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

#ifdef NON_MATCHING
// 0x80065110, size 0x120, line 688. Compiles, but does not match the original code.
unsigned int atox(const substr &a0, unsigned long &a1) {
    char *p = a0.text;
    unsigned long size = a0.size;
    if (!p) {
        return 0;
    }
    int t1 = *p | ((*p >> 1) & 32);
    int t2 = "0x"[0] | (("0x"[0] >> 1) & 32);
    int v2;
    if (t1 != t2) {
        v2 = t1 - t2;
    } else {
        int t3 = p[1] | ((p[1] >> 1) & 32);
        int t4 = "0x"[1] | (("0x"[1] >> 1) & 32);
        int v1 = t3 - t4;
        if (t3 == t4) {
            v1 = 0;
        }
        v2 = v1;
    }
    if (!v2) {
        p += 2;
    }
    unsigned int total = 0;
    if (size > 8) {
        size = 8;
    }
    a1 = 0;
    while (a1 < size) {
        char c = *p;
        int t5 = c - 48;
        unsigned int v;
        if ((unsigned char)t5 <= 9) {
            v = t5;
        } else if ((unsigned char)(c - 97) <= 5) {
            v = c - 87;
        } else {
            if ((unsigned char)(c - 65) > 5) {
                return total;
            }
            v = c - 55;
        }
        total = (total << 4) + v;
        p++;
        a1++;
    }
    return total;
}
#endif

// 0x80065230, size 0x730, line 710
// TODO: char * find_char(const substr &, const substr &)
//   locals: char *p; char *d; int i; char c; char *s
