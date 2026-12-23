// mbstring.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern int _current_locale[];
#ifdef NON_MATCHING
char *strncpy(char *, const char *, unsigned long);
#endif

// 0x806B52DC, size 0x18
void mbtowc(int a0, int a1, int a2) {
    ((void (*)(int, int, int, int))*(int *)((char *)_current_locale[14] + 0x20))(a0, a1, a2, _current_locale[14]);
}

// 0x806B52F4, size 0x4C
int __mbtowc_noconv(int a0, int a1, int a2) {
    if (!a1) {
        return 0;
    } else {
        if (!a2) {
            return -1;
        } else {
            if (a0) {
                *(unsigned short *)a0 = *(unsigned char *)a1;
            }
            if (!*(char *)a1) {
                return 0;
            } else {
                return 1;
            }
        }
    }
}

// 0x806B5340, size 0x1C
int __wctomb_noconv(int a0, int a1) {
    if (!a0) {
        return 0;
    } else {
        *(unsigned char *)a0 = a1;
        return 1;
    }
}

#ifdef NON_MATCHING
// 0x806B535C, size 0xB8. Compiles, but does not match the original code.
int wcstombs(int a0, void *a1, int a2) {
    char tmp1[16];
    if (!a0 || !a1) {
        return 0;
    }
    void *v2 = a1;
    unsigned int v3;
    int t2;
    for (v3 = 0; v3 <= a2; v3 += t2) {
        unsigned short t1 = *(unsigned short *)v2;
        if (!t1) {
            ((unsigned char *)a0)[v3] = 0;
            break;
        }
        t2 = (*(int (**)(char *, int))((char *)_current_locale[14] + 0x24))(tmp1, t1);
        if (v3 + t2 > a2) {
            v2 = (void *)((char *)v2 + 0x2);
            break;
        }
        strncpy((char *)(a0 + v3), tmp1, t2);
        v2 = (void *)((char *)v2 + 0x2);
    }
    return v3;
}
#endif
