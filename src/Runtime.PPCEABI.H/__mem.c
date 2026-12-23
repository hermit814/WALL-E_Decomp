// __mem.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void __fill_mem(void *a0, int a1, int a2);

#ifdef NON_MATCHING
// 0x80004338, size 0x50. Compiles, but does not match the original code.
void *memcpy(void *a0, const void *a1, unsigned long a2) {
    if (a1 >= a0) {
        int v1 = a2 + 1;
        while ((v1 = v1 - 1) != 0) {
            *(unsigned char *)a0 = *(unsigned char *)a1;
        }
        return a0;
    }
    int v2 = a2 + 1;
    while ((v2 = v2 - 1) != 0) {
        *(unsigned char *)((char *)a0 + a2 - 0x1) = *(unsigned char *)((char *)a1 + a2 - 0x1);
    }
    return a0;
}
#endif

#ifdef NON_MATCHING
// 0x80004388, size 0xB4. Compiles, but does not match the original code.
void __fill_mem(void *a0, int a1, int a2) {
    unsigned char v1 = (unsigned char)a1;
    void *v2 = (void *)((char *)a0 + -0x1);
    int v8;
    if ((unsigned int)a2 >= 32) {
        int v3 = ~((int)v2 | (int)v2) & 3;
        int v5;
        if (v3) {
            do {
                int v4 = a2 - v3;
                v3--;
                *(unsigned char *)((char *)v2 + 0x1) = v1;
            } while (v3);
            v5 = a2 - v3;
        } else {
            v5 = a2;
        }
        if (v1) {
            v1 = (v1 | (v1 << 8)) | ((v1 << 24) | (v1 << 16));
        }
        unsigned int v6 = (unsigned int)v5 >> 5;
        if (v6) {
            do {
                *(int *)((char *)v2 + 0x1) = v1;
                v6--;
                *(int *)((char *)v2 + 0x5) = v1;
                *(int *)((char *)v2 + 0x9) = v1;
                *(int *)((char *)v2 + 0xd) = v1;
                *(int *)((char *)v2 + 0x11) = v1;
                *(int *)((char *)v2 + 0x15) = v1;
                *(int *)((char *)v2 + 0x19) = v1;
                *(int *)((char *)v2 + 0x1d) = v1;
            } while (v6);
        }
        int v7 = (v5 >> 2) & 7;
        if (v7) {
            do {
                v7--;
                *(int *)((char *)v2 + 0x1) = v1;
            } while (v7);
        }
        v8 = v5 & 3;
    } else {
        v8 = a2;
    }
    if (!v8) {
        return;
    }
    int v9 = v8;
    do {
        *(unsigned char *)((char *)v2 + 0x1) = v1;
        v9--;
    } while (v9);
}
#endif

// 0x8000443C, size 0x30
void *memset(void *a0, int a1, unsigned long a2) {
    __fill_mem(a0, a1, a2);
    return a0;
}

#ifdef NON_MATCHING
// 0x806B0680, size 0x1C. Compiles, but does not match the original code.
unsigned long strlen(const char *a0) {
    int v1 = -1;
    do {
        v1++;
    } while (*a0);
    return v1;
}
#endif
