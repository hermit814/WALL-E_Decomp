// printf.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef struct __va_list_struct {
    char gpr;
    char fpr;
    char reserved[2];
    char *input_arg_area;
    char *reg_save_area;
} __va_list_struct;


// Functions and globals defined in other units, or later in this one
int __FileWrite(int a0, int a1, int a2);
extern int __files[];
int __pformatter(int, int, void *, int, int);
int fwide(void *, int);
void *memcpy(void *, const void *, unsigned long);
#ifdef NON_MATCHING
int __StringWrite(int a0, int a1, int a2);
void *long2str(int a0, void *a1, void *a2);
int __fwrite(int, int, int, void *);
extern int __lconv[];
void __num2dec(void *, void *, float);
char *strcpy(char *, const char *);
#endif

#ifdef NON_MATCHING
// 0x806B5E30, size 0x238. Compiles, but does not match the original code.
void *long2str(int a0, void *a1, void *a2) {
    int v1 = 0;
    *(unsigned char *)((char *)a1 - 0x1) = v1;
    int v2 = 0;
    int v8;
    int v3;
    if (!a0) {
        v3 = *(int *)((char *)a2 + 0xc);
        if (!v3) {
            if (!*(unsigned char *)((char *)a2 + 0x3)) {
                return (void *)((char *)a1 + -0x1);
            }
            v3 = *(unsigned char *)((char *)a2 + 0x5);
            if ((unsigned int)v3 != 111) {
                return (void *)((char *)a1 + -0x1);
            }
        }
        v8 = v3;
    }
    int v5;
    switch (*(unsigned char *)((char *)a2 + 0x5)) {
    case 100:
    case 105: {
        v3 = 10;
        int v4;
        if (a0 < 0) {
            if ((unsigned int)a0 != 0x80000000) {
                v4 = -a0;
            } else {
                v4 = a0;
            }
            v1 = 1;
        } else {
            v4 = a0;
        }
        v5 = v4;
        break;
    }
    case 111: {
        *(unsigned char *)((char *)a2 + 0x1) = 0;
        v3 = 8;
        v5 = a0;
        break;
    }
    case 117: {
        *(unsigned char *)((char *)a2 + 0x1) = 0;
        v3 = 10;
        v5 = a0;
        break;
    }
    case 88:
    case 120: {
        *(unsigned char *)((char *)a2 + 0x1) = 0;
        v3 = 16;
        v5 = a0;
        break;
    }
    default: {
        v5 = a0;
        break;
    }
    }
    int v6 = v5;
    void *v7 = (void *)((char *)a1 + -0x1);
    do {
        unsigned int v9;
        if ((int)(v6 % v8) < 10) {
            v9 = v6 % v8 + 48;
        } else {
            unsigned int v10 = v6 % v8 + 55;
            if (*(unsigned char *)((char *)a2 + 0x5) == 120) {
                v10 = v6 % v8 + 87;
            }
            v9 = v10;
        }
        *(unsigned char *)((char *)v7 - 0x1) = v9;
        v2++;
        v6 /= v8;
        v7 = (void *)((char *)v7 + -0x1);
    } while (v6);
    if ((unsigned int)v8 == 8 && *(unsigned char *)((char *)a2 + 0x3) && (int)*(unsigned char *)v7 != 48) {
        *(unsigned char *)((char *)v7 - 0x1) = 48;
        v2++;
        v7 = (void *)((char *)v7 + -0x1);
    }
    if (*(unsigned char *)a2 == 2) {
        *(int *)((char *)a2 + 0xc) = *(int *)((char *)a2 + 0x8);
        if (v1 || *(unsigned char *)((char *)a2 + 0x1)) {
            (*(int *)((char *)a2 + 0xc))--;
        }
        if ((unsigned int)v8 == 16 && *(unsigned char *)((char *)a2 + 0x3)) {
            *(int *)((char *)a2 + 0xc) -= 2;
        }
    }
    if (*(int *)((char *)a2 + 0xc) + ((int)a1 - (int)v7) <= 509) {
        while (v2 < *(int *)((char *)a2 + 0xc)) {
            *(unsigned char *)((char *)v7 - 0x1) = 48;
            v2++;
        }
        if ((unsigned int)v8 == 16 && *(unsigned char *)((char *)a2 + 0x3)) {
            *(unsigned char *)((char *)v7 - 0x1) = *(unsigned char *)((char *)a2 + 0x5);
            *(unsigned char *)((char *)v7 - 0x2) = 48;
            v7 = (void *)((char *)v7 + -0x2);
        }
        if (v1) {
            *(unsigned char *)((char *)v7 - 0x1) = 45;
            v7 = (void *)((char *)v7 + -0x1);
        } else if (*(unsigned char *)((char *)a2 + 0x1) == 1) {
            *(unsigned char *)((char *)v7 - 0x1) = 43;
            v7 = (void *)((char *)v7 + -0x1);
        } else if (*(unsigned char *)((char *)a2 + 0x1) == 2) {
            *(unsigned char *)((char *)v7 - 0x1) = 32;
            v7 = (void *)((char *)v7 + -0x1);
        }
        return v7;
    }
    return 0;
}
#endif

// 0x806B6068, size 0x2B0, TODO: longlong2str
#ifdef NON_MATCHING
// 0x806B6318, size 0x3D0. Compiles, but does not match the original code.
void *double2hex(int a0, void *a1, float a2) {
    unsigned char t1 = *(unsigned char *)__lconv[0];
    void *v5;
    if (*(int *)((char *)a1 + 0xc) > 509) {
        v5 = 0;
        return (void *)v5;
    }
    int tmp2;
    *((unsigned char *)&tmp2) = 0;
    *(unsigned short *)((char *)&tmp2 + 0x2) = 32;
    int tmp4;
    __num2dec(&tmp2, &tmp4, a2);
    char loc_3d[51];
    switch (loc_3d[0]) {
    case 48:
        *(unsigned short *)((char *)&tmp4 + 0x2) = 0;
        break;
    case 73: {
        void *v6;
        if (*((char *)&tmp4)) {
            v6 = (void *)(a0 - 5);
            if (*(unsigned char *)((char *)a1 + 0x5) == 65) {
                strcpy((char *)v6, "-INF\000-inf\000INF\000inf\000-NAN\000-nan\000NAN\000nan\000");
            } else {
                strcpy((char *)v6, "-inf\000INF\000inf\000-NAN\000-nan\000NAN\000nan\000");
            }
        } else {
            v6 = (void *)(a0 - 4);
            if (*(unsigned char *)((char *)a1 + 0x5) == 65) {
                strcpy((char *)v6, "INF\000inf\000-NAN\000-nan\000NAN\000nan\000");
            } else {
                strcpy((char *)v6, "inf\000-NAN\000-nan\000NAN\000nan\000");
            }
        }
        v5 = (void *)((int)v6);
        return (void *)v5;
    }
    case 78: {
        void *v7;
        if (*((char *)&tmp4)) {
            v7 = (void *)(a0 - 5);
            if (*(unsigned char *)((char *)a1 + 0x5) == 65) {
                strcpy((char *)v7, "-NAN\000-nan\000NAN\000nan\000");
            } else {
                strcpy((char *)v7, "-nan\000NAN\000nan\000");
            }
        } else {
            v7 = (void *)(a0 - 4);
            if (*(unsigned char *)((char *)a1 + 0x5) == 65) {
                strcpy((char *)v7, "NAN\000nan\000");
            } else {
                strcpy((char *)v7, "nan");
            }
        }
        v5 = (void *)((int)v7);
        return (void *)v5;
    }
    }
    int tmp3[8];
    *(unsigned char *)((char *)tmp3 + 0x10) = 1;
    *(unsigned char *)((char *)tmp3 + 0x11) = 1;
    *(unsigned char *)((char *)tmp3 + 0x12) = 0;
    *(unsigned char *)((char *)tmp3 + 0x13) = 0;
    *(unsigned char *)((char *)tmp3 + 0x14) = 0;
    *(unsigned char *)((char *)tmp3 + 0x15) = 100;
    tmp3[6] = 0;
    tmp3[7] = 1;
    tmp3[0] = tmp3[4];
    tmp3[1] = tmp3[5];
    tmp3[2] = 0;
    tmp3[3] = 1;
    int tmp1;
    v5 = (void *)((int)long2str((((((*(unsigned char *)((char *)&tmp1 + 0x1) << 17) & 0x1ffffff) | ((*((unsigned char *)&tmp1) & 0x7f) << 25)) >> 21) - 1023) & ((int)(-((((*(unsigned char *)((char *)&tmp1 + 0x1) << 17) & 0x1ffffff) | ((*((unsigned char *)&tmp1) & 0x7f) << 25)) >> 21) | ((((*(unsigned char *)((char *)&tmp1 + 0x1) << 17) & 0x1ffffff) | ((*((unsigned char *)&tmp1) & 0x7f) << 25)) >> 21)) >> 31), (void *)a0, tmp3));
    int v8;
    if (*(unsigned char *)((char *)a1 + 0x5) == 97) {
        *(unsigned char *)((int)v5 - 1) = 112;
        v8 = (int)v5 - 1;
    } else {
        *(unsigned char *)((int)v5 - 1) = 80;
        v8 = (int)v5 - 1;
    }
    int t2 = *(int *)((char *)a1 + 0xc);
    int v9 = (t2 << 2) + 11;
    int i;
    unsigned char v10;
    unsigned char v11;
    for (i = 0; i < t2; i++) {
        if (v9 < 64) {
            v10 = (unsigned char)(((unsigned char *)&tmp1)[v9 >> 3] >> 7 - (v9 & 7));
            if ((v9 & 0xfffffff8) != ((v9 - 4) & 0xfffffff8)) {
                v10 = (unsigned char)(v10 | ((*(unsigned char *)((char *)&tmp1 + (v9 >> 3) - 0x1) << 8) >> 7 - (v9 & 7)));
            }
            if ((unsigned int)(v10 & 15) < 10) {
                v11 = (unsigned char)((v10 & 15) + 48);
            } else if (*(unsigned char *)((char *)a1 + 0x5) == 97) {
                v11 = (unsigned char)((v10 & 15) + 87);
            } else {
                v11 = (unsigned char)((v10 & 15) + 55);
            }
        } else {
            v11 = 48;
        }
        *(unsigned char *)(v8 - 1) = v11;
        v9 -= 4;
    }
    if (!*(int *)((char *)a1 + 0xc) && !*(unsigned char *)((char *)a1 + 0x3)) {
    } else {
        *(unsigned char *)(v8 - 1) = t1;
        v8--;
    }
    int v12;
    if (0.0 != __fabs(a2)) {
        *(unsigned char *)(v8 - 1) = 49;
        v12 = v8 - 1;
    } else {
        *(unsigned char *)(v8 - 1) = 48;
        v12 = v8 - 1;
    }
    int v13;
    if (*(unsigned char *)((char *)a1 + 0x5) == 97) {
        *(unsigned char *)(v12 - 1) = 120;
        v13 = v12 - 1;
    } else {
        *(unsigned char *)(v12 - 1) = 88;
        v13 = v12 - 1;
    }
    *(unsigned char *)(v13 - 1) = 48;
    if (*((char *)&tmp4)) {
        *(unsigned char *)(v13 - 1 - 1) = 45;
        return (void *)(v13 - 1 - 1);
    }
    unsigned char t3 = *(unsigned char *)((char *)a1 + 0x1);
    if (t3 == 1) {
        *(unsigned char *)(v13 - 1 - 1) = 43;
        return (void *)(v13 - 1 - 1);
    }
    if (t3 == 2) {
        *(unsigned char *)(v13 - 1 - 1) = 32;
        return (void *)(v13 - 1 - 1);
    }
    return (void *)(v13 - 1);
}
#endif

// 0x806B66E8, size 0x128, TODO: round_decimal
// 0x806B6810, size 0x798, TODO: float2str
// 0x806B6FA8, size 0x8AC, TODO: __pformatter
#ifdef NON_MATCHING
// 0x806B7854, size 0x58. Compiles, but does not match the original code.
int __FileWrite(int a0, int a1, int a2) {
    int v1 = a0;
    if ((unsigned int)a2 != (unsigned int)__fwrite(a1, 1, a2, (void *)v1)) {
        v1 = 0;
    }
    return v1;
}
#endif

// 0x806B78AC, size 0x6C
int __StringWrite(int a0, int a1, int a2) {
    int v1 = *(int *)((char *)a0 + 0x4) - *(int *)((char *)a0 + 0x8);
    if ((unsigned int)(*(int *)((char *)a0 + 0x8) + a2) <= *(int *)((char *)a0 + 0x4)) {
        v1 = a2;
    }
    memcpy((void *)(*(int *)a0 + *(int *)((char *)a0 + 0x8)), (const void *)a1, v1);
    *(int *)((char *)a0 + 0x8) += v1;
    return 1;
}

// 0x806B7918, size 0xCC
int printf(const char *a0, ...) {
    __va_list_struct ap;
    if (fwide(__files + 20, -1) >= 0) {
        return -1;
    }
    __builtin_va_info(&ap);
    int t1 = __pformatter((int)__FileWrite, (int)(__files + 20), (void *)a0, (int)&ap, 0);
    return t1;
}

// 0x806B79E4, size 0xC8
int fprintf(void *a0, const char *a1, ...) {
    __va_list_struct ap;
    if (fwide(a0, -1) >= 0) {
        return -1;
    }
    __builtin_va_info(&ap);
    int t1 = __pformatter((int)__FileWrite, (int)a0, (void *)a1, (int)&ap, 0);
    return t1;
}

// 0x806B7AAC, size 0x7C
int vprintf(const char *a0, void *a1) {
    if (fwide(__files + 20, -1) >= 0) {
        return -1;
    }
    int t1 = __pformatter((int)__FileWrite, (int)(__files + 20), (void *)a0, (int)a1, 0);
    return t1;
}

#ifdef NON_MATCHING
// 0x806B7B28, size 0x88. Compiles, but does not match the original code.
int vsnprintf(char *a0, unsigned long a1, const char *a2, void *a3) {
    int tmp1[2];
    tmp1[0] = (int)a0;
    tmp1[1] = a1;
    int t1 = __pformatter((int)__StringWrite, (int)tmp1, (void *)a2, (int)a3, 0);
    if (a0) {
        if ((unsigned int)t1 < a1) {
            a0[t1] = 0;
        } else if ((int)a1) {
            (&a0[a1])[-1] = 0;
        }
    }
    return t1;
}
#endif

#ifdef NON_MATCHING
// 0x806B7BB0, size 0x84. Compiles, but does not match the original code.
int vsprintf(char *a0, const char *a1, void *a2) {
    int tmp1;
    tmp1 = (int)a0;
    int t1 = __pformatter((int)__StringWrite, (int)&tmp1, (void *)a1, (int)a2, 0);
    if (a0) {
        if ((unsigned int)t1 < -1) {
            a0[t1] = 0;
        } else {
            a0[-2] = 0;
        }
    }
    return t1;
}
#endif

#ifdef NON_MATCHING
// 0x806B7C34, size 0xF4. Compiles, but does not match the original code.
int snprintf(char *a0, unsigned long a1, const char *a2, ...) {
    int tmp2[2];
    tmp2[0] = (int)a0;
    tmp2[1] = a1;
    __va_list_struct tmp1;
    __builtin_va_info(&tmp1);
    int t1 = __pformatter((int)__StringWrite, (int)tmp2, (void *)a2, (int)&tmp1, 0);
    if (a0) {
        if ((unsigned int)t1 < a1) {
            a0[t1] = 0;
        } else if ((int)a1) {
            (&a0[a1])[-1] = 0;
        }
    }
    return t1;
}
#endif

#ifdef NON_MATCHING
// 0x806B7D28, size 0xD4. Compiles, but does not match the original code.
int sprintf(char *a0, const char *a1, ...) {
    int tmp2;
    tmp2 = (int)a0;
    __va_list_struct tmp1;
    __builtin_va_info(&tmp1);
    int t1 = __pformatter((int)__StringWrite, (int)&tmp2, (void *)a1, (int)&tmp1, 0);
    if (a0) {
        if ((unsigned int)t1 < -1) {
            a0[t1] = 0;
        } else {
            a0[-2] = 0;
        }
    }
    return t1;
}
#endif

// 0x806B7F94, size 0x5BC, TODO: parse_format
