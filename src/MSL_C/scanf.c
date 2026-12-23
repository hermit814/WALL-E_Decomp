// scanf.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef struct __va_list_struct {
    char gpr;
    char fpr;
    char reserved[2];
    char *input_arg_area;
    char *reg_save_area;
} __va_list_struct;


// Functions and globals defined in other units, or later in this one
int __StringRead(void *a0, int a1, int a2);
int __sformatter(int, int, void *, int, int);
#ifdef NON_MATCHING
extern template <int N> struct xBase0 { char b[N]; };
struct xBase1 { int x; };
template <int N> struct xDerived : xBase0<N>, xBase1 {};
extern int _current_locale[];
#endif

#ifdef NON_MATCHING
// 0x806B7F94, size 0x688. Compiles, but does not match the original code.
int parse_format(void *a0, void *a1) {
    int arr_958[10] = { 0, 0x7fffffff };
    int tmp1;
    tmp1 = arr_958[0];
    int tmp2;
    tmp2 = arr_958[2];
    if (*(char *)((char *)a0 + 0x1) == 37) {
        *(unsigned char *)((char *)&tmp1 + 0x3) = *(char *)((char *)a0 + 0x1);
        *(int *)a1 = tmp1;
        *(int *)((char *)a1 + 0x4) = arr_958[1];
        *(int *)((char *)a1 + 0x8) = arr_958[2];
        *(int *)((char *)a1 + 0xc) = arr_958[3];
        *(int *)((char *)a1 + 0x10) = arr_958[4];
        *(int *)((char *)a1 + 0x14) = arr_958[5];
        *(int *)((char *)a1 + 0x18) = arr_958[6];
        *(int *)((char *)a1 + 0x1c) = arr_958[7];
        *(int *)((char *)a1 + 0x20) = arr_958[8];
        *(int *)((char *)a1 + 0x24) = arr_958[9];
        return (int)((char *)a0 + 0x2);
    }
    char v3;
    void *v4;
    if (*(char *)((char *)a0 + 0x1) == 42) {
        *((unsigned char *)&tmp1) = 1;
        v3 = *(char *)((char *)a0 + 0x2);
        v4 = (void *)((char *)a0 + 0x2);
    } else {
        v3 = *(char *)((char *)a0 + 0x1);
        v4 = (void *)((char *)a0 + 0x1);
    }
    int v5 = 1;
    if (v3 <= 255) {
        v5 = 0;
    }
    int v6;
    if (v5) {
        v6 = 0;
    } else {
        v6 = (*(unsigned short **)((char *)_current_locale[14] + 0x8))[v3] & 8;
    }
    char v10;
    if (v6) {
        char v7 = v3;
        int v9;
        do {
            int v8 = 1;
            if (*(char *)((char *)v4 + 0x1) <= 255) {
                v8 = 0;
            }
            if (v8) {
                v9 = 0;
            } else {
                v9 = (*(unsigned short **)((char *)_current_locale[14] + 0x8))[*(char *)((char *)v4 + 0x1)] & 8;
            }
            v7 = *(char *)((char *)v4 + 0x1);
        } while (v9);
        if (!(v7 + 0 * 10 - 48)) {
            *(unsigned char *)((char *)&tmp1 + 0x3) = 255;
            *(int *)a1 = tmp1;
            *(int *)((char *)a1 + 0x4) = v7 + 0 * 10 - 48;
            *(int *)((char *)a1 + 0xc) = arr_958[3];
            *(int *)((char *)a1 + 0x8) = tmp2;
            *(int *)((char *)a1 + 0x14) = arr_958[5];
            *(int *)((char *)a1 + 0x10) = arr_958[4];
            *(int *)((char *)a1 + 0x1c) = arr_958[7];
            *(int *)((char *)a1 + 0x18) = arr_958[6];
            *(int *)((char *)a1 + 0x24) = arr_958[9];
            *(int *)((char *)a1 + 0x20) = arr_958[8];
            return (int)((char *)v4 + 0x1);
        }
        *(unsigned char *)((char *)&tmp1 + 0x1) = 1;
        v10 = v7;
    } else {
        v10 = v3;
    }
    int v11 = 1;
    switch (v10) {
    case 104: {
        char t1 = *(char *)((char *)v4 + 0x1);
        *(unsigned char *)((char *)&tmp1 + 0x2) = 2;
        if (t1 == 104) {
            *(unsigned char *)((char *)&tmp1 + 0x2) = 1;
            if (!v11) {
                *(unsigned char *)((char *)&tmp1 + 0x3) = t1;
                if ((unsigned int)(t1 - 65) > 55) {
                    *(unsigned char *)((char *)&tmp1 + 0x3) = 255;
                    *(int *)((char *)a1 + 0x4) = arr_958[1];
                    *(int *)a1 = tmp1;
                    *(int *)((char *)a1 + 0xc) = arr_958[3];
                    *(int *)((char *)a1 + 0x8) = tmp2;
                    *(int *)((char *)a1 + 0x14) = arr_958[5];
                    *(int *)((char *)a1 + 0x10) = arr_958[4];
                    *(int *)((char *)a1 + 0x1c) = arr_958[7];
                    *(int *)((char *)a1 + 0x18) = arr_958[6];
                    *(int *)((char *)a1 + 0x24) = arr_958[9];
                    *(int *)((char *)a1 + 0x20) = arr_958[8];
                    return (int)((char *)v4 + 0x2);
                }
                int (*t3)(void *, void *, int, int, int) = ((int (**)(void *, void *, int, int, int))"")[t1 - 65];
                return t3((void *)((char *)v4 + 0x1), a1, (int)t3, t1, v11);
            }
            *(unsigned char *)((char *)&tmp1 + 0x3) = *(char *)((char *)v4 + 0x2);
            if ((unsigned int)(*(char *)((char *)v4 + 0x2) - 65) > 55) {
                *(unsigned char *)((char *)&tmp1 + 0x3) = 255;
                *(int *)((char *)a1 + 0x4) = arr_958[1];
                *(int *)a1 = tmp1;
                *(int *)((char *)a1 + 0xc) = arr_958[3];
                *(int *)((char *)a1 + 0x8) = tmp2;
                *(int *)((char *)a1 + 0x14) = arr_958[5];
                *(int *)((char *)a1 + 0x10) = arr_958[4];
                *(int *)((char *)a1 + 0x1c) = arr_958[7];
                *(int *)((char *)a1 + 0x18) = arr_958[6];
                *(int *)((char *)a1 + 0x24) = arr_958[9];
                *(int *)((char *)a1 + 0x20) = arr_958[8];
                return (int)((char *)v4 + 0x3);
            }
            int (*t2)(void *, void *, int, int, int) = ((int (**)(void *, void *, int, int, int))"")[*(char *)((char *)v4 + 0x2) - 65];
            return t2((void *)((char *)v4 + 0x2), a1, (int)t2, t1, v11);
        }
        if (v11) {
            *(unsigned char *)((char *)&tmp1 + 0x3) = *(char *)((char *)v4 + 0x1);
            if ((unsigned int)(*(char *)((char *)v4 + 0x1) - 65) > 55) {
                *(unsigned char *)((char *)&tmp1 + 0x3) = 255;
                *(int *)((char *)a1 + 0x4) = arr_958[1];
                *(int *)a1 = tmp1;
                *(int *)((char *)a1 + 0xc) = arr_958[3];
                *(int *)((char *)a1 + 0x8) = tmp2;
                *(int *)((char *)a1 + 0x14) = arr_958[5];
                *(int *)((char *)a1 + 0x10) = arr_958[4];
                *(int *)((char *)a1 + 0x1c) = arr_958[7];
                *(int *)((char *)a1 + 0x18) = arr_958[6];
                *(int *)((char *)a1 + 0x24) = arr_958[9];
                *(int *)((char *)a1 + 0x20) = arr_958[8];
                return (int)((char *)v4 + 0x2);
            }
            int (*t4)(void *, void *, int, int, int) = ((int (**)(void *, void *, int, int, int))"")[*(char *)((char *)v4 + 0x1) - 65];
            return t4((void *)((char *)v4 + 0x1), a1, (int)t4, t1, v11);
        }
        *(unsigned char *)((char *)&tmp1 + 0x3) = v10;
        if ((unsigned int)(v10 - 65) <= 55) {
            int (*t5)(void *, void *, int, int, int) = ((int (**)(void *, void *, int, int, int))"")[v10 - 65];
            return t5(v4, a1, (int)t5, t1, v11);
        }
        *(unsigned char *)((char *)&tmp1 + 0x3) = 255;
        *(int *)((char *)a1 + 0x4) = arr_958[1];
        *(int *)a1 = tmp1;
        *(int *)((char *)a1 + 0xc) = arr_958[3];
        *(int *)((char *)a1 + 0x8) = tmp2;
        *(int *)((char *)a1 + 0x14) = arr_958[5];
        *(int *)((char *)a1 + 0x10) = arr_958[4];
        *(int *)((char *)a1 + 0x1c) = arr_958[7];
        *(int *)((char *)a1 + 0x18) = arr_958[6];
        *(int *)((char *)a1 + 0x24) = arr_958[9];
        *(int *)((char *)a1 + 0x20) = arr_958[8];
        return (int)((char *)v4 + 0x1);
    }
    case 108: {
        char t6 = *(char *)((char *)v4 + 0x1);
        *(unsigned char *)((char *)&tmp1 + 0x2) = 3;
        if (t6 == 108) {
            *(unsigned char *)((char *)&tmp1 + 0x2) = 7;
            if (!v11) {
                *(unsigned char *)((char *)&tmp1 + 0x3) = t6;
                if ((unsigned int)(t6 - 65) > 55) {
                    *(unsigned char *)((char *)&tmp1 + 0x3) = 255;
                    *(int *)((char *)a1 + 0x4) = arr_958[1];
                    *(int *)a1 = tmp1;
                    *(int *)((char *)a1 + 0xc) = arr_958[3];
                    *(int *)((char *)a1 + 0x8) = tmp2;
                    *(int *)((char *)a1 + 0x14) = arr_958[5];
                    *(int *)((char *)a1 + 0x10) = arr_958[4];
                    *(int *)((char *)a1 + 0x1c) = arr_958[7];
                    *(int *)((char *)a1 + 0x18) = arr_958[6];
                    *(int *)((char *)a1 + 0x24) = arr_958[9];
                    *(int *)((char *)a1 + 0x20) = arr_958[8];
                    return (int)((char *)v4 + 0x2);
                }
                int (*t8)(void *, void *, int, int, int) = ((int (**)(void *, void *, int, int, int))"")[t6 - 65];
                return t8((void *)((char *)v4 + 0x1), a1, (int)t8, t6, v11);
            }
            *(unsigned char *)((char *)&tmp1 + 0x3) = *(char *)((char *)v4 + 0x2);
            if ((unsigned int)(*(char *)((char *)v4 + 0x2) - 65) > 55) {
                *(unsigned char *)((char *)&tmp1 + 0x3) = 255;
                *(int *)((char *)a1 + 0x4) = arr_958[1];
                *(int *)a1 = tmp1;
                *(int *)((char *)a1 + 0xc) = arr_958[3];
                *(int *)((char *)a1 + 0x8) = tmp2;
                *(int *)((char *)a1 + 0x14) = arr_958[5];
                *(int *)((char *)a1 + 0x10) = arr_958[4];
                *(int *)((char *)a1 + 0x1c) = arr_958[7];
                *(int *)((char *)a1 + 0x18) = arr_958[6];
                *(int *)((char *)a1 + 0x24) = arr_958[9];
                *(int *)((char *)a1 + 0x20) = arr_958[8];
                return (int)((char *)v4 + 0x3);
            }
            int (*t7)(void *, void *, int, int, int) = ((int (**)(void *, void *, int, int, int))"")[*(char *)((char *)v4 + 0x2) - 65];
            return t7((void *)((char *)v4 + 0x2), a1, (int)t7, t6, v11);
        }
        if (v11) {
            *(unsigned char *)((char *)&tmp1 + 0x3) = *(char *)((char *)v4 + 0x1);
            if ((unsigned int)(*(char *)((char *)v4 + 0x1) - 65) > 55) {
                *(unsigned char *)((char *)&tmp1 + 0x3) = 255;
                *(int *)((char *)a1 + 0x4) = arr_958[1];
                *(int *)a1 = tmp1;
                *(int *)((char *)a1 + 0xc) = arr_958[3];
                *(int *)((char *)a1 + 0x8) = tmp2;
                *(int *)((char *)a1 + 0x14) = arr_958[5];
                *(int *)((char *)a1 + 0x10) = arr_958[4];
                *(int *)((char *)a1 + 0x1c) = arr_958[7];
                *(int *)((char *)a1 + 0x18) = arr_958[6];
                *(int *)((char *)a1 + 0x24) = arr_958[9];
                *(int *)((char *)a1 + 0x20) = arr_958[8];
                return (int)((char *)v4 + 0x2);
            }
            int (*t9)(void *, void *, int, int, int) = ((int (**)(void *, void *, int, int, int))"")[*(char *)((char *)v4 + 0x1) - 65];
            return t9((void *)((char *)v4 + 0x1), a1, (int)t9, t6, v11);
        }
        *(unsigned char *)((char *)&tmp1 + 0x3) = v10;
        if ((unsigned int)(v10 - 65) <= 55) {
            int (*t10)(void *, void *, int, int, int) = ((int (**)(void *, void *, int, int, int))"")[v10 - 65];
            return t10(v4, a1, (int)t10, t6, v11);
        }
        *(unsigned char *)((char *)&tmp1 + 0x3) = 255;
        *(int *)((char *)a1 + 0x4) = arr_958[1];
        *(int *)a1 = tmp1;
        *(int *)((char *)a1 + 0xc) = arr_958[3];
        *(int *)((char *)a1 + 0x8) = tmp2;
        *(int *)((char *)a1 + 0x14) = arr_958[5];
        *(int *)((char *)a1 + 0x10) = arr_958[4];
        *(int *)((char *)a1 + 0x1c) = arr_958[7];
        *(int *)((char *)a1 + 0x18) = arr_958[6];
        *(int *)((char *)a1 + 0x24) = arr_958[9];
        *(int *)((char *)a1 + 0x20) = arr_958[8];
        return (int)((char *)v4 + 0x1);
    }
    case 76:
        *(unsigned char *)((char *)&tmp1 + 0x2) = 9;
        break;
    case 106:
        *(unsigned char *)((char *)&tmp1 + 0x2) = 4;
        break;
    case 122:
        *(unsigned char *)((char *)&tmp1 + 0x2) = 5;
        break;
    case 116:
        *(unsigned char *)((char *)&tmp1 + 0x2) = 6;
        break;
    default: {
        v11 = 0;
        break;
    }
    }
    char v12;
    void *v13;
    if (v11) {
        v12 = *(char *)((char *)v4 + 0x1);
        v13 = (void *)((char *)v4 + 0x1);
    } else {
        v12 = v10;
        v13 = v4;
    }
    *(unsigned char *)((char *)&tmp1 + 0x3) = v12;
    if ((unsigned int)(v12 - 65) > 55) {
        *(unsigned char *)((char *)&tmp1 + 0x3) = 255;
        *(int *)((char *)a1 + 0x4) = arr_958[1];
        *(int *)a1 = tmp1;
        *(int *)((char *)a1 + 0xc) = arr_958[3];
        *(int *)((char *)a1 + 0x8) = tmp2;
        *(int *)((char *)a1 + 0x14) = arr_958[5];
        *(int *)((char *)a1 + 0x10) = arr_958[4];
        *(int *)((char *)a1 + 0x1c) = arr_958[7];
        *(int *)((char *)a1 + 0x18) = arr_958[6];
        *(int *)((char *)a1 + 0x24) = arr_958[9];
        *(int *)((char *)a1 + 0x20) = arr_958[8];
        return (int)((char *)v13 + 0x1);
    }
    int (*t11)(void *, void *, int) = ((int (**)(void *, void *, int))"")[v12 - 65];
    return t11(v13, a1, (int)t11);
}
#endif

// 0x806B861C, size 0xC98, TODO: __sformatter
#ifdef NON_MATCHING
// 0x806B92B4, size 0x88. Compiles, but does not match the original code.
int __StringRead(void *a0, int a1, int a2) {
    switch (a2) {
    case 0: {
        void *t1 = *(void **)a0;
        char t2 = *(char *)t1;
        if (!t2) {
            *(int *)((char *)a0 + 0x4) = 1;
            return -1;
        }
        *(void **)a0 = (void *)((char *)t1 + 0x1);
        return t2;
    }
    case 1:
        if (!*(int *)((char *)a0 + 0x4)) {
            (*(int *)a0)--;
        } else {
            *(int *)((char *)a0 + 0x4) = 0;
        }
        return a1;
    case 2:
        return *(int *)((char *)a0 + 0x4);
    default:
        return 0;
    }
}
#endif

// 0x806B933C, size 0xC8
int sscanf(const char *a0, const char *a1, ...) {
    __va_list_struct tmp1;
    __builtin_va_info(&tmp1);
    int tmp2[2];
    tmp2[0] = (int)a0;
    if (!a0 || !*a0) {
        return -1;
    }
    tmp2[1] = 0;
    int t1 = __sformatter((int)__StringRead, (int)tmp2, (void *)a1, (int)&tmp1, 0);
    return t1;
}
