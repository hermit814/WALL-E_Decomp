// string.c
// Functions are listed in the order of the original object.

typedef unsigned long size_t;
#define NULL 0
#define K1 0x80808080
#define K2 0x01010101

// 0x806B941C, size 0xC0
char *strcpy(char *dst, const char *src) {
    register unsigned char *destb;
    register unsigned char *fromb;
    register unsigned long w;
    register unsigned long t;
    register unsigned long align;

    fromb = (unsigned char *)src;
    destb = (unsigned char *)dst;

    if ((align = ((int)fromb & 3)) != ((int)destb & 3)) {
        goto bytecopy;
    }

    if (align) {
        if ((*destb = *fromb) == 0) {
            return dst;
        }
        for (align = 3 - align; align; align--) {
            if ((*(++destb) = *(++fromb)) == 0) {
                return dst;
            }
        }
        ++destb;
        ++fromb;
    }

    w = *((unsigned long *)(fromb));
    t = w - K2;
    t &= ~w;
    if (t & K1) {
        goto bytecopy;
    }
    destb -= 4;

    do {
        *((unsigned long *)(destb += 4)) = w;
        w = *((unsigned long *)(fromb += 4));
        t = w - K2;
        t &= ~w;
    } while ((t & K1) == 0);

    destb += 4;

bytecopy:
    if ((*destb = *fromb) == 0) {
        return dst;
    }

    do {
        if ((*(++destb) = *(++fromb)) == 0) {
            return dst;
        }
    } while (1);

    return dst;
}

// 0x806B94DC, size 0x44
char *strncpy(char *dst, const char *src, size_t n) {
    const unsigned char *p = (const unsigned char *)src - 1;
    unsigned char *q = (unsigned char *)dst - 1;

    n++;

    while (--n) {
        if (!(*++q = *++p)) {
            while (--n) {
                *++q = 0;
            }
            break;
        }
    }

    return dst;
}

// 0x806B9520, size 0x2C
char *strcat(char *dst, const char *src) {
    const unsigned char *p = (unsigned char *)src - 1;
    unsigned char *q = (unsigned char *)dst - 1;

    while (*++q) {
    }

    q--;

    while (*++q = *++p) {
    }

    return dst;
}

// 0x806B954C, size 0x4C
char *strncat(char *dst, const char *src, size_t n) {
    const unsigned char *p = (unsigned char *)src - 1;
    unsigned char *q = (unsigned char *)dst - 1;

    while (*++q) {
    }

    q--;
    n++;

    while (--n) {
        if (!(*++q = *++p)) {
            q--;
            break;
        }
    }

    *++q = 0;

    return dst;
}

// 0x806B9598, size 0x11C
int strcmp(const char *str1, const char *str2) {
    register unsigned char *left = (unsigned char *)str1;
    register unsigned char *right = (unsigned char *)str2;
    unsigned long align;
    unsigned long l1;
    unsigned long r1;
    unsigned long x;

    l1 = *left;
    r1 = *right;
    if (l1 - r1) {
        return l1 - r1;
    }

    if ((align = ((int)left & 3)) != ((int)right & 3)) {
        goto bytecopy;
    }

    if (align) {
        if (l1 == 0) {
            return 0;
        }
        for (align = 3 - align; align; align--) {
            l1 = *(++left);
            r1 = *(++right);
            if (l1 - r1) {
                return l1 - r1;
            }
            if (l1 == 0) {
                return 0;
            }
        }
        left++;
        right++;
    }

    l1 = *(unsigned long *)left;
    r1 = *(unsigned long *)right;
    x = l1 - K2;
    x &= ~l1;
    if (x & K1) {
        goto adjust;
    }

    while (l1 == r1) {
        l1 = *(unsigned long *)(left += 4);
        r1 = *(unsigned long *)(right += 4);
        x = l1 - K2;
        if (x & K1) {
            goto adjust;
        }
    }

adjust:
    l1 = *left;
    r1 = *right;
    if (l1 - r1) {
        return l1 - r1;
    }

bytecopy:
    if (l1 == 0) {
        return 0;
    }

    do {
        l1 = *(++left);
        r1 = *(++right);
        if (l1 - r1) {
            return l1 - r1;
        }
        if (l1 == 0) {
            return 0;
        }
    } while (1);
}

// 0x806B96B4, size 0x40
int strncmp(const char *str1, const char *str2, size_t n) {
    const unsigned char *p1 = (unsigned char *)str1 - 1;
    const unsigned char *p2 = (unsigned char *)str2 - 1;
    unsigned long c1;
    unsigned long c2;

    n++;

    while (--n) {
        if ((c1 = *++p1) != (c2 = *++p2)) {
            return c1 - c2;
        } else if (!c1) {
            break;
        }
    }

    return 0;
}

// 0x806B96F4, size 0x30
char *strchr(const char *str, int chr) {
    const unsigned char *p = (unsigned char *)str - 1;
    unsigned long c = (chr & 0xff);
    unsigned long ch;

    while (ch = *++p) {
        if (ch == c) {
            return (char *)p;
        }
    }

    return c ? NULL : (char *)p;
}

// 0x806B9724, size 0x48
char *strrchr(const char *str, int chr) {
    const unsigned char *p = (unsigned char *)str - 1;
    const unsigned char *q = 0;
    unsigned long c = (chr & 0xff);
    unsigned long ch;

    while (ch = *++p) {
        if (ch == c) {
            q = p;
        }
    }

    if (q) {
        return (char *)q;
    }

    return c ? NULL : (char *)p;
}

typedef unsigned char char_map[32];
#define set_char_map(map, ch) map[((ch) & 0xff) >> 3] |= (unsigned char)(1 << (ch & 7))
#define tst_char_map(map, ch) (map[((ch) & 0xff) >> 3] & (unsigned char)(1 << (ch & 7)))

// 0x806B976C, size 0xA4
size_t strspn(const char *str, const char *set) {
    const unsigned char *p;
    char_map map = {0};
    unsigned long ch;

    p = (unsigned char *)set - 1;

    while (ch = *++p) {
        set_char_map(map, ch);
    }

    p = (unsigned char *)str - 1;

    while (ch = *++p) {
        if (!tst_char_map(map, ch)) {
            break;
        }
    }

    return (char *)p - str;
}

// 0x806B9810, size 0xA4
size_t strcspn(const char *str, const char *set) {
    const unsigned char *p;
    char_map map = {0};
    unsigned long ch;

    p = (unsigned char *)set - 1;

    while (ch = *++p) {
        set_char_map(map, ch);
    }

    p = (unsigned char *)str - 1;

    while (ch = *++p) {
        if (tst_char_map(map, ch)) {
            break;
        }
    }

    return (char *)p - str;
}

// 0x806B98B4, size 0x124
char *strtok(char *str, const char *set) {
    static unsigned char *strtok_n = (unsigned char *)"";
    static unsigned char *strtok_s = (unsigned char *)"";
    unsigned char *p;
    unsigned char *q;
    char_map map = {0};
    unsigned long ch;

    if (str) {
        strtok_s = (unsigned char *)str;
    }

    p = (unsigned char *)set - 1;

    while (ch = *++p) {
        set_char_map(map, ch);
    }

    p = strtok_s - 1;

    while (ch = *++p) {
        if (!tst_char_map(map, ch)) {
            break;
        }
    }

    if (!ch) {
        strtok_s = strtok_n;
        return NULL;
    }

    q = p;

    while (ch = *++p) {
        if (tst_char_map(map, ch)) {
            break;
        }
    }

    if (!ch) {
        strtok_s = strtok_n;
    } else {
        strtok_s = p + 1;
        *p = 0;
    }

    return (char *)q;
}

// 0x806B99D8, size 0x6C
char *strstr(const char *str, const char *pat) {
    const unsigned char *s1 = (unsigned char *)str - 1;
    const unsigned char *p1 = (unsigned char *)pat;
    unsigned long firstc;
    unsigned long c1;
    unsigned long c2;

    if ((pat == 0) || (!(firstc = *p1))) {
        return (char *)str;
    }

    while (c1 = *++s1) {
        if (c1 == firstc) {
            const unsigned char *s2 = s1 - 1;
            const unsigned char *p2 = p1 - 1;

            while ((c1 = *++s2) == (c2 = *++p2) && c1) {
            }

            if (!c2) {
                return (char *)s1;
            }
        }
    }

    return NULL;
}
