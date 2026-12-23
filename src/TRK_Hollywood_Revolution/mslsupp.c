// mslsupp.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int __access_file(int, int, void *, int, int);
#ifdef NON_MATCHING
int __read_file(int a0, int a1, int a2, int a3);
int __write_file(int a0, int a1, int a2, int a3);
int GetUseSerialIO(void);
#endif

#ifdef NON_MATCHING
// 0x806C2CE8, size 0x68. Compiles, but does not match the original code.
void __read_console(int a0, int a1, int a2, int a3) {
    if ((unsigned char)GetUseSerialIO()) {
        __read_file(0, a1, a2, a3);
    }
}
#endif

#ifdef NON_MATCHING
// 0x806C2D50, size 0x68. Compiles, but does not match the original code.
void __TRK_write_console(int a0, int a1, int a2, int a3) {
    if ((unsigned char)GetUseSerialIO()) {
        __write_file(1, a1, a2, a3);
    }
}
#endif

// 0x806C2DB8, size 0x8
int __read_file(int a0, int a1, int a2, int a3) {
    return __access_file(a0, a1, (void *)a2, a3, 209);
}

// 0x806C2DC0, size 0x8
int __write_file(int a0, int a1, int a2, int a3) {
    return __access_file(a0, a1, (void *)a2, a3, 208);
}

// 0x806C2DC8, size 0x9C, TODO: __open_file
// 0x806C2E64, size 0x70, TODO: __close_file
// 0x806C2ED4, size 0xC8, TODO: __position_file
#ifdef NON_MATCHING
// 0x806C2F9C, size 0xB8. Compiles, but does not match the original code.
int convertFileMode(void *a0) {
    int v1 = 0;
    unsigned int t1 = (unsigned int)*(int *)a0 >> 30;
    int t2 = (*(int *)a0 >> 27) & 7;
    int t3 = (*(int *)a0 >> 19) & 1;
    if (t1) {
        switch (t1) {
        case 2:
            v1 |= 2;
            break;
        case 1:
            v1 |= 4;
            break;
        }
    } else {
        v1 |= 1;
    }
    switch (t2) {
    case 1: {
        v1 = (unsigned char)(v1 | 1);
        break;
    }
    case 2: {
        v1 = (unsigned char)(v1 | 2);
        break;
    }
    case 6: {
        v1 = (unsigned char)(v1 | 4);
        break;
    }
    case 3: {
        v1 = (unsigned char)(v1 | 18);
        break;
    }
    case 7: {
        v1 = (unsigned char)(v1 | 7);
        break;
    }
    }
    if ((unsigned int)t3 == 1) {
        return (unsigned char)(v1 | 8);
    }
    return v1;
}
#endif

// 0x806C3054, size 0xAC, TODO: __access_file
