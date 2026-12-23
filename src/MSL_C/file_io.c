// file_io.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
bool freopen(int a0, int a1, void *a2);
int __find_unopened_file(void);
#ifdef NON_MATCHING
int __get_file_modes(void *a0, void *a1);
int fflush(void *a0);
int __flush_all(void);
int __flush_buffer(void *, void *);
void __init_file(void *, void *, int, int);
int __open_file(int, int, int);
void __stdio_atexit(void);
extern int _current_locale[];
void clearerr(void *);
void free(void *);
int fseek(int, int, int);
int ftell(int);
#endif

#ifdef NON_MATCHING
// 0x806B4C78, size 0xBC. Compiles, but does not match the original code.
int fclose(void *a0) {
    if (!a0) {
        return -1;
    }
    if (!((*(int *)((char *)a0 + 0x4) >> 22) & 7)) {
        return 0;
    }
    int t1 = fflush(a0);
    int t2 = *(int *)a0;
    int t3 = ((int (*)(int))*(int *)((char *)a0 + 0x44))(t2);
    *(int *)a0 = 0;
    *(int *)((char *)a0 + 0x4) &= 0xfe3fffff;
    if ((*(int *)((char *)a0 + 0x8) >> 28) & 1) {
        free((void *)*(int *)((char *)a0 + 0x1c));
    }
    int v1 = 0;
    if (t1 || t3) {
        v1 = 1;
    }
    return -v1;
}
#endif

#ifdef NON_MATCHING
// 0x806B4D34, size 0x134. Compiles, but does not match the original code.
int fflush(void *a0) {
    if (!a0) {
        return __flush_all();
    }
    if (*(unsigned char *)((char *)a0 + 0xa) || !((*(int *)((char *)a0 + 0x4) >> 22) & 7)) {
        return -1;
    }
    if ((unsigned int)((*(int *)((char *)a0 + 0x4) >> 27) & 7) == 1) {
        return 0;
    }
    if ((unsigned int)*(int *)((char *)a0 + 0x8) >> 29 >= 3) {
        *(int *)((char *)a0 + 0x8) = (*(int *)((char *)a0 + 0x8) & 0x1fffffff) | ((2 & 0x7) << 29);
    }
    if ((unsigned int)*(int *)((char *)a0 + 0x8) >> 29 == 2) {
        *(int *)((char *)a0 + 0x28) = 0;
    }
    if ((unsigned int)*(int *)((char *)a0 + 0x8) >> 29 != 1) {
        *(int *)((char *)a0 + 0x8) &= 0x1fffffff;
        return 0;
    }
    int v1;
    if ((unsigned int)((*(int *)((char *)a0 + 0x4) >> 22) & 7) != 1) {
        v1 = 0;
    } else {
        v1 = ftell((int)a0);
    }
    if (!__flush_buffer(a0, 0)) {
        *(int *)((char *)a0 + 0x18) = v1;
        *(int *)((char *)a0 + 0x8) &= 0x1fffffff;
        *(int *)((char *)a0 + 0x28) = 0;
        return 0;
    }
    *(unsigned char *)((char *)a0 + 0xa) = 1;
    *(int *)((char *)a0 + 0x28) = 0;
    return -1;
}
#endif

// 0x806B4E68, size 0x48
void fopen(int a0, int a1) {
    freopen(a0, a1, (void *)__find_unopened_file());
}

#ifdef NON_MATCHING
// 0x806B4EB0, size 0x14C. Compiles, but does not match the original code.
bool freopen(int a0, int a1, void *a2) {
    __stdio_atexit();
    if (a2) {
        if (a2 && (*(int *)((char *)a2 + 0x4) >> 22) & 7) {
            fflush(a2);
            ((void (*)(int))*(int *)((char *)a2 + 0x44))(*(int *)a2);
            *(int *)a2 = 0;
            *(int *)((char *)a2 + 0x4) &= 0xfe3fffff;
            if ((*(int *)((char *)a2 + 0x8) >> 28) & 1) {
                free((void *)*(int *)((char *)a2 + 0x1c));
            }
        }
        clearerr(a2);
        int tmp3;
        if (__get_file_modes((void *)a1, &tmp3)) {
            int tmp2;
            tmp2 = tmp3;
            __init_file(a2, &tmp2, 0, 1024);
            int tmp1;
            tmp1 = tmp3;
            if (__open_file(a0, (int)&tmp1, (int)a2)) {
                *(int *)((char *)a2 + 0x4) &= 0xfe3fffff;
                if ((*(int *)((char *)a2 + 0x8) >> 28) & 1) {
                    free((void *)*(int *)((char *)a2 + 0x1c));
                }
                return false;
            }
            if ((tmp3 >> 27) & 4) {
                fseek((int)a2, 0, 2);
            }
            return (bool)a2;
        }
        return false;
    }
    return false;
}
#endif

#ifdef NON_MATCHING
// 0x806B4FFC, size 0x134. Compiles, but does not match the original code.
int __get_file_modes(void *a0, void *a1) {
    char t1 = *(char *)a0;
    *(int *)a1 = ((*(int *)a1 & 0xfe3fffff) | ((1 & 0x7) << 22)) & 0xffc7ffff;
    if (t1 != 114) {
        if (t1 != 119) {
            if (t1 == 97) {
                char t2 = *(char *)((char *)a0 + 0x1);
                *(int *)a1 = (*(int *)a1 & 0x3fffffff) | ((1 & 0x3) << 30);
                char v3;
                if (t2 != 98) {
                    if (t2 != 43) {
                        v3 = t1;
                    } else {
                        int t3 = (t1 << 8) | 43;
                        if ((int)*(unsigned char *)((char *)a0 + 0x2) == 98) {
                            *(int *)a1 = ((*(int *)a1 & 0x3fffffff) | ((1 & 0x3) << 30)) | 0x80000;
                        }
                        v3 = t3;
                    }
                } else {
                    unsigned char t4 = *(unsigned char *)((char *)a0 + 0x2);
                    *(int *)a1 = ((*(int *)a1 & 0x3fffffff) | ((1 & 0x3) << 30)) | 0x80000;
                    if ((int)t4 == 43) {
                        v3 = (t1 << 8) | 43;
                    } else {
                        v3 = t1;
                    }
                }
                int v9 = 1;
                if (v3 != 114) {
                    if (v3 != 119) {
                        if (v3 != 97) {
                            if (v3 != 29227) {
                                if (v3 != 30507) {
                                    if (v3 == 24875) {
                                        v9 = 7;
                                    }
                                } else {
                                    v9 = 3;
                                }
                            } else {
                                v9 = 3;
                            }
                        } else {
                            v9 = 6;
                        }
                    } else {
                        v9 = 2;
                    }
                }
                *(int *)a1 = (*(int *)a1 & 0xc7ffffff) | ((v9 & 0x7) << 27);
                return 1;
            }
            return 0;
        } else {
            char t5 = *(char *)((char *)a0 + 0x1);
            *(int *)a1 = (*(int *)a1 & 0x3fffffff) | ((2 & 0x3) << 30);
            char v12;
            if (t5 != 98) {
                if (t5 != 43) {
                    v12 = t1;
                } else {
                    int t6 = (t1 << 8) | 43;
                    if ((int)*(unsigned char *)((char *)a0 + 0x2) == 98) {
                        *(int *)a1 = ((*(int *)a1 & 0x3fffffff) | ((2 & 0x3) << 30)) | 0x80000;
                    }
                    v12 = t6;
                }
            } else {
                unsigned char t7 = *(unsigned char *)((char *)a0 + 0x2);
                *(int *)a1 = ((*(int *)a1 & 0x3fffffff) | ((2 & 0x3) << 30)) | 0x80000;
                if ((int)t7 == 43) {
                    v12 = (t1 << 8) | 43;
                } else {
                    v12 = t1;
                }
            }
            int v18 = 1;
            if (v12 != 114) {
                if (v12 != 119) {
                    if (v12 != 97) {
                        if (v12 != 29227) {
                            if (v12 != 30507) {
                                if (v12 != 24875) {
                                    v18 = 2;
                                } else {
                                    v18 = 7;
                                }
                            } else {
                                v18 = 3;
                            }
                        } else {
                            v18 = 3;
                        }
                    } else {
                        v18 = 6;
                    }
                } else {
                    v18 = 2;
                }
            }
            *(int *)a1 = (*(int *)a1 & 0xc7ffffff) | ((v18 & 0x7) << 27);
            return 1;
        }
    } else {
        char t8 = *(char *)((char *)a0 + 0x1);
        *(int *)a1 = (*(int *)a1 & 0x3fffffff) | ((0 & 0x3) << 30);
        char v21;
        if (t8 != 98) {
            if (t8 != 43) {
                v21 = t1;
            } else {
                int t9 = (t1 << 8) | 43;
                if ((int)*(unsigned char *)((char *)a0 + 0x2) == 98) {
                    *(int *)a1 = ((*(int *)a1 & 0x3fffffff) | ((0 & 0x3) << 30)) | 0x80000;
                }
                v21 = t9;
            }
        } else {
            unsigned char t10 = *(unsigned char *)((char *)a0 + 0x2);
            *(int *)a1 = ((*(int *)a1 & 0x3fffffff) | ((0 & 0x3) << 30)) | 0x80000;
            if ((int)t10 == 43) {
                v21 = (t1 << 8) | 43;
            } else {
                v21 = t1;
            }
        }
        int v27 = 1;
        if (v21 != 114) {
            if (v21 != 119) {
                if (v21 != 97) {
                    if (v21 != 29227) {
                        if (v21 != 30507) {
                            if (v21 != 24875) {
                                v27 = 0;
                            } else {
                                v27 = 7;
                            }
                        } else {
                            v27 = 3;
                        }
                    } else {
                        v27 = 3;
                    }
                } else {
                    v27 = 6;
                }
            } else {
                v27 = 2;
            }
        }
        *(int *)a1 = (*(int *)a1 & 0xc7ffffff) | ((v27 & 0x7) << 27);
        return 1;
    }
}
#endif

#ifdef NON_MATCHING
// 0x806B5130, size 0xB8. Compiles, but does not match the original code.
bool __msl_strnicmp(void *a0, void *a1, int a2) {
    int i;
    int v1;
    char v2;
    int v3;
    char v4;
    for (i = 0; i < a2; i++) {
        v1 = 1;
        if (*(char *)((char *)a0 + i) <= 255) {
            v1 = 0;
        }
        if (v1) {
            v2 = *(char *)((char *)a0 + i);
        } else {
            v2 = *(unsigned char *)((char *)*(int *)((char *)_current_locale[14] + 0x10) + *(char *)((char *)a0 + i));
        }
        v3 = 1;
        if (*(char *)((char *)a1 + i) <= 255) {
            v3 = 0;
        }
        if (v3) {
            v4 = *(char *)((char *)a1 + i);
        } else {
            v4 = *(unsigned char *)((char *)*(int *)((char *)_current_locale[14] + 0x10) + *(char *)((char *)a1 + i));
        }
        if (v2 < v4) {
            return -1;
        }
        if (v2 > v4) {
            return true;
        }
        if (!v2) {
            return false;
        }
    }
    return false;
}
#endif
