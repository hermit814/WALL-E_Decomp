// radmem.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void free(int);
extern int userfree;
extern int usermalloc;
#ifdef NON_MATCHING
int malloc(int);
#endif

// 0x806A8898, size 0xC
void RADSetMemory(int a0, int a1) {
    usermalloc = a0;
    userfree = a1;
}

#ifdef NON_MATCHING
// 0x806A88A4, size 0xC0. Compiles, but does not match the original code.
int radmalloc(int a0) {
    int v6;
    int v1;
    switch (a0) {
    default: {
        if (usermalloc) {
            int t1 = ((int (*)(int))usermalloc)(a0 + 64);
            int v4;
            if (t1) {
                int v2;
                if (t1 == -1) {
                    v2 = 0;
                } else {
                    v1 = 3;
                    *(unsigned char *)((char *)(t1 + (unsigned char)(64 - (t1 & 31))) - 0x1) = 64 - (t1 & 31);
                    *(unsigned char *)((char *)(t1 + (unsigned char)(64 - (t1 & 31))) - 0x2) = v1;
                    if ((unsigned int)v1 == 3) {
                        *(int *)((char *)(t1 + (unsigned char)(64 - (t1 & 31))) - 0xc) = userfree;
                    }
                    v2 = t1 + (unsigned char)(64 - (t1 & 31));
                }
                v4 = v2;
            } else {
                int t2 = malloc(a0 + 64);
                int v3;
                if (!t2) {
                    v3 = 0;
                } else {
                    v1 = 0;
                    *(unsigned char *)((char *)(t2 + (unsigned char)(64 - (t2 & 31))) - 0x1) = 64 - (t2 & 31);
                    *(unsigned char *)((char *)(t2 + (unsigned char)(64 - (t2 & 31))) - 0x2) = v1;
                    if ((unsigned int)v1 == 3) {
                        *(int *)((char *)(t2 + (unsigned char)(64 - (t2 & 31))) - 0xc) = userfree;
                    }
                    v3 = t2 + (unsigned char)(64 - (t2 & 31));
                }
                v4 = v3;
            }
            v6 = v4;
        } else {
            int t3 = malloc(a0 + 64);
            int v5;
            if (!t3) {
                v5 = 0;
            } else {
                v1 = 0;
                *(unsigned char *)((char *)(t3 + (unsigned char)(64 - (t3 & 31))) - 0x1) = 64 - (t3 & 31);
                *(unsigned char *)((char *)(t3 + (unsigned char)(64 - (t3 & 31))) - 0x2) = v1;
                if ((unsigned int)v1 == 3) {
                    *(int *)((char *)(t3 + (unsigned char)(64 - (t3 & 31))) - 0xc) = userfree;
                }
                v5 = t3 + (unsigned char)(64 - (t3 & 31));
            }
            v6 = v5;
        }
        break;
    }
    case -1:
    case 0:
        return a0;
    }
    if ((unsigned int)v6 == 0xffffffff) {
        return 0;
    }
    int v8;
    if (usermalloc) {
        int t4 = ((int (*)(int))usermalloc)(v6 + 64);
        int v7;
        if (t4) {
            if (t4 == -1) {
                return 0;
            }
            v1 = 3;
            v7 = t4;
        } else {
            int t5 = malloc(a0 + 64);
            if (!t5) {
                return 0;
            }
            v1 = 0;
            v7 = t5;
        }
        v8 = v7;
    } else {
        int t6 = malloc(a0 + 64);
        if (!t6) {
            return 0;
        }
        v1 = 0;
        v8 = t6;
    }
    *(unsigned char *)((char *)(v8 + (unsigned char)(64 - (v8 & 31))) - 0x1) = 64 - (v8 & 31);
    *(unsigned char *)((char *)(v8 + (unsigned char)(64 - (v8 & 31))) - 0x2) = v1;
    if ((unsigned int)v1 == 3) {
        *(int *)((char *)(v8 + (unsigned char)(64 - (v8 & 31))) - 0xc) = userfree;
    }
    return v8 + (unsigned char)(64 - (v8 & 31));
}
#endif

// 0x806A8964, size 0x38
void radfree(int a0) {
    if (!a0) {
        return;
    }
    if (*(unsigned char *)((char *)a0 - 0x2) == 3) {
        ((void (*)(int))*(int *)((char *)a0 - 0xc))(a0 - *(unsigned char *)((char *)a0 - 0x1));
        return;
    } else {
        free(a0 - *(unsigned char *)((char *)a0 - 0x1));
        return;
    }
}
