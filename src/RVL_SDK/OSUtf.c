// OSUtf.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern int UcsAnsiTable[];
extern int UcsSjisTable[];
#ifdef NON_MATCHING
extern template <int N> struct xBase0 { char b[N]; };
struct xBase1 { int x; };
template <int N> struct xDerived : xBase0<N>, xBase1 {};
#endif

#ifdef NON_MATCHING
// 0x803272FC, size 0x110. Compiles, but does not match the original code.
void OSUTF8to32(void *a0, void *a1) {
    if (*(unsigned char *)a0) {
    }
    unsigned int v2;
    int v3;
    if (!(*(unsigned char *)a0 & 128)) {
        v2 = 0;
        v3 = *(unsigned char *)a0;
    } else if ((unsigned int)(*(unsigned char *)a0 & 224) == 192) {
        v2 = 1;
        v3 = *(unsigned char *)a0 & 31;
    } else if ((unsigned int)(*(unsigned char *)a0 & 240) == 224) {
        v2 = 2;
        v3 = *(unsigned char *)a0 & 15;
    } else {
        if ((unsigned int)(*(unsigned char *)a0 & 248) != 240) {
            return;
        }
        v2 = 3;
        v3 = *(unsigned char *)a0 & 7;
    }
    unsigned int v4 = v3;
    unsigned int i;
    for (i = 0; i < v2; i++) {
        int t1 = v4 << 6;
        if ((unsigned int)(((unsigned char *)(void *)(xBase1 *)(xDerived<1> *)a0)[i] & 192) != 128) {
            return;
        }
        v4 = t1 | (((unsigned char *)(void *)(xBase1 *)(xDerived<1> *)a0)[i] & 63);
    }
    if (v4 <= 127) {
        if (v2) {
            return;
        }
    } else if (v4 <= 2047) {
        if (v2 != 1) {
            return;
        }
    } else if (v4 <= 65535 && v2 != 2) {
        return;
    }
    if (v4 >= 55296 && v4 <= 57343) {
        return;
    }
    *(int *)a1 = v4;
}
#endif

#ifdef NON_MATCHING
// 0x8032740C, size 0x70. Compiles, but does not match the original code.
int OSUTF16to32(void *a0, void *a1) {
    unsigned short v2;
    if (*(unsigned short *)a0) {
        unsigned short v1 = *(unsigned short *)a0;
        a0 = (void *)((char *)a0 + 0x2);
        v2 = v1;
    } else {
        v2 = *(unsigned short *)a0;
    }
    unsigned int v4;
    if (v2 >= 55296 && v2 <= 57343) {
        if (v2 > 56319) {
            return 0;
        }
        unsigned short v3 = *(unsigned short *)a0;
        a0 = (void *)((char *)a0 + 0x2);
        if (v3 < 56320 || v3 > 57343) {
            return 0;
        }
        v4 = (((v3 & 1023) & 0xfff003ff) | ((v2 & 0x3ff) << 10)) + 0x10000;
    } else {
        v4 = v2;
    }
    *(int *)a1 = v4;
    return (int)a0;
}
#endif

// 0x8032747C, size 0x78
int OSUTF32toANSI(unsigned int a0) {
    if (a0 > 255) {
        return 0;
    } else {
        if (!(a0 >= 128 && a0 <= 159)) {
            return (unsigned char)a0;
        }
        if (!(a0 < 338 || a0 > 8482)) {
            int *t1 = UcsAnsiTable;
            for (int v3 = 0; v3 < 32; v3++) {
                if (a0 == *(unsigned short *)t1) {
                    return (unsigned char)(v3 - -128);
                }
                t1 = (int *)((char *)t1 + 2);
            }
        }
        return 0;
    }
}

// 0x803274F4, size 0x40
int OSUTF32toSJIS(int a0) {
    if ((unsigned int)a0 >= 0x10000) {
        return 0;
    } else {
        if (*(int *)((char *)UcsSjisTable + ((a0 >> 6) & 1020))) {
            return *(unsigned short *)((char *)*(int *)((char *)UcsSjisTable + ((a0 >> 6) & 1020)) + (a0 & 255) * 2);
        } else {
            return 0;
        }
    }
}
