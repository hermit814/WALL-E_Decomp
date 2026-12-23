// extras.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int __msl_strnicmp(void *, void *, int);
#ifdef NON_MATCHING
extern int _current_locale[];
#endif

#ifdef NON_MATCHING
// 0x806BFFF4, size 0xA0. Compiles, but does not match the original code.
int stricmp(const char *a0, const char *a1) {
    const char *v1 = a0;
    const char *v2 = a1;
    char v4;
    do {
        char t1 = *v1;
        int v3 = 1;
        if (t1 <= 255) {
            v3 = 0;
        }
        if (v3) {
            v4 = t1;
        } else {
            v4 = *(unsigned char *)((char *)*(int *)((char *)_current_locale[14] + 0x10) + t1);
        }
        char t2 = *v2;
        int v5 = 1;
        if (t2 <= 255) {
            v5 = 0;
        }
        char v6;
        if (v5) {
            v6 = t2;
        } else {
            v6 = *(unsigned char *)((char *)*(int *)((char *)_current_locale[14] + 0x10) + t2);
        }
        if (v4 < v6) {
            return -1;
        }
        if (v4 > v6) {
            return 1;
        }
        v1++;
        v2++;
    } while (v4);
    return 0;
}
#endif

// 0x806C0094, size 0x4
int strncasecmp(const char *a0, const char *a1, unsigned long a2) {
    return __msl_strnicmp((void *)a0, (void *)a1, a2);
}

#ifdef NON_MATCHING
// 0x806C0098, size 0xA0. Compiles, but does not match the original code.
int strcasecmp(void *a0, void *a1) {
    void *v1 = a0;
    void *v2 = a1;
    char v4;
    do {
        int v3 = 1;
        if (*(char *)v1 <= 255) {
            v3 = 0;
        }
        if (v3) {
            v4 = *(char *)v1;
        } else {
            v4 = *(unsigned char *)((char *)*(int *)((char *)_current_locale[14] + 0x10) + *(char *)v1);
        }
        int v5 = 1;
        if (*(char *)v2 <= 255) {
            v5 = 0;
        }
        char v6;
        if (v5) {
            v6 = *(char *)v2;
        } else {
            v6 = *(unsigned char *)((char *)*(int *)((char *)_current_locale[14] + 0x10) + *(char *)v2);
        }
        if (v4 < v6) {
            return -1;
        }
        if (v4 > v6) {
            return 1;
        }
        v1 = (void *)((char *)v1 + 0x1);
        v2 = (void *)((char *)v2 + 0x1);
    } while (v4);
    return 0;
}
#endif
