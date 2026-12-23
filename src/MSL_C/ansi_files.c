// ansi_files.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern int __files[];
int fflush(void *);
#ifdef NON_MATCHING
int __close_file(int);
int __position_file(int, int, int);
int __read_file(int, int, int, int);
int __write_file(int, int, int, int);
int fclose(void *);
void free(void *);
void *malloc(int);
void *memset(void *, int, unsigned long);
int setvbuf(void *, int, int, int);
#endif

#ifdef NON_MATCHING
// 0x806B26BC, size 0x94. Compiles, but does not match the original code.
int __find_unopened_file(void) {
    void *v1 = (void *)(__files[59]);
    void *v2;
    while (v1) {
        if (!((*(int *)((char *)v1 + 0x4) >> 22) & 7)) {
            return (int)v1;
        }
        v2 = (void *)v1;
        v1 = (void *)((int)*(void **)((char *)(int)v1 + 0x4c));
    }
    void *t1 = malloc(80);
    if (t1) {
        memset(t1, 0, 80);
        *(unsigned char *)((char *)t1 + 0xc) = 1;
        *(void **)((char *)v2 + 0x4c) = t1;
        return (int)t1;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x806B2750, size 0xD0. Compiles, but does not match the original code.
void __init_file(void *a0, void *a1, int a2, int a3) {
    *(int *)a0 = 0;
    *(int *)((char *)a0 + 0x8) = *(int *)((char *)a0 + 0x8) & 0xfffffff;
    *(int *)((char *)a0 + 0x4) = *(int *)a1;
    *(unsigned char *)((char *)a0 + 0x9) = 0;
    *(unsigned char *)((char *)a0 + 0xa) = 0;
    *(int *)((char *)a0 + 0x18) = 0;
    if (a3) {
        setvbuf(a0, a2, 2, a3);
    } else {
        setvbuf(a0, 0, 0, 0);
    }
    *(int *)((char *)a0 + 0x24) = *(int *)((char *)a0 + 0x1c);
    *(int *)((char *)a0 + 0x28) = 0;
    if ((unsigned int)((*(int *)((char *)a0 + 0x4) >> 22) & 7) == 1) {
        *(int (**)(int, int, int))((char *)a0 + 0x38) = __position_file;
        *(int (**)(int, int, int, int))((char *)a0 + 0x3c) = __read_file;
        *(int (**)(int, int, int, int))((char *)a0 + 0x40) = __write_file;
        *(int (**)(int))((char *)a0 + 0x44) = __close_file;
    }
    *(int *)((char *)a0 + 0x48) = 0;
}
#endif

#ifdef NON_MATCHING
// 0x806B2820, size 0xA4. Compiles, but does not match the original code.
void __close_all(void) {
    int *v1 = __files;
    while (v1) {
        if ((v1[1] >> 22) & 7) {
            fclose(v1);
        }
        int t1 = v1[19];
        if (*(unsigned char *)((char *)v1 + 0xc)) {
            free(v1);
        } else {
            v1[1] = __rlwimi(v1[1], 3, 22, 7, 9);
            if (t1 && *(unsigned char *)((char *)t1 + 0xc)) {
                v1[19] = 0;
            }
        }
        v1 = (int *)t1;
    }
}
#endif

// 0x806B28C4, size 0x84
int __flush_line_buffered_output_files(void) {
    int v1 = 0;
    int *v2 = __files;
    while (v2) {
        if ((v2[1] >> 22) & 7 && (v2[1] >> 25) & 1 && (unsigned int)v2[2] >> 29 == 1) {
            if (fflush(v2)) {
                v1 = -1;
            }
        }
        v2 = (int *)v2[19];
    }
    return v1;
}

// 0x806B2948, size 0x6C
int __flush_all(void) {
    int v1 = 0;
    int *v2 = __files;
    while (v2) {
        if ((v2[1] >> 22) & 7) {
            if (fflush(v2)) {
                v1 = -1;
            }
        }
        v2 = (int *)v2[19];
    }
    return v1;
}
