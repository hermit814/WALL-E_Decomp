// NANDLogging.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef struct __va_list_struct {
    char gpr;
    char fpr;
    char reserved[2];
    char *input_arg_area;
    char *reg_save_area;
} __va_list_struct;


// Functions and globals defined in other units, or later in this one
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
extern int s_fd;
#ifdef NON_MATCHING
void asyncRoutine(int a0);
int reserveFileDescriptor(void);
int ISFS_CloseAsync(int, int, int);
int ISFS_OpenAsync(int, int, int, int);
int ISFS_ReadAsync(int, int, int, int, int);
int ISFS_SeekAsync(int, int, int, int, int);
int ISFS_WriteAsync(int, int, int, int, int);
long long OSGetTime(void);
void OSTicksToCalendarTime(long long, void *);
int atoi(const char *);
void *memset(void *, int, unsigned long);
int nandGetHomeDir(void);
extern int s_callback;
extern int s_message[];
extern int s_stage;
int snprintf(char *, unsigned long, const char *, ...);
char *strncpy(char *, const char *, unsigned long);
int vsnprintf(char *, unsigned long, const char *, void *);
#endif

// 0x8031B738, size 0x54
int reserveFileDescriptor(void) {
    int t1 = OSDisableInterrupts();
    int v1;
    if (s_fd == -255) {
        s_fd = -254;
        v1 = 0;
    } else {
        v1 = 1;
    }
    OSRestoreInterrupts(t1);
    return v1 == 0;
}

#ifdef NON_MATCHING
// 0x8031B78C, size 0xF8. Compiles, but does not match the original code.
void NANDLoggingAddMessageAsync(int a0, const char *a1, ...) {
    int v2;
    if (!reserveFileDescriptor()) {
        v2 = 0;
        return;
    }
    __va_list_struct tmp1;
    __builtin_va_info(&tmp1);
    vsnprintf((char *)s_message, 256, a1, &tmp1);
    s_callback = a0;
    s_stage = 1;
    if (!ISFS_OpenAsync((int)"/shared2/test2/nanderr.log", 3, (int)asyncRoutine, 0)) {
        v2 = 1;
        return;
    }
    v2 = 0;
}
#endif

#ifdef NON_MATCHING
// 0x8031B884, size 0x484. Compiles, but does not match the original code.
void asyncRoutine(int a0) {
    static int s_rBuf[64];
    static int s_wBuf[64];
    int t1 = s_stage;
    int t2 = t1 + 1;
    s_stage = t2;
    if (t2 == 2) {
        if (a0 >= 0) {
            s_fd = a0;
            int t3 = ISFS_SeekAsync(a0, 0, 0, (int)asyncRoutine, 0);
            if (t3 && s_callback) {
                ((void (*)(int))s_callback)(0);
            }
        } else if (s_callback) {
            ((int (*)(int))s_callback)(0);
        }
    } else if (t2 == 3) {
        if (!a0) {
            int t4 = s_fd;
            int t5 = ISFS_ReadAsync(t4, (int)(s_message + 64), 256, (int)asyncRoutine, 0);
            if (t5 && s_callback) {
                ((void (*)(int))s_callback)(0);
            }
        } else if (s_callback) {
            ((int (*)(int))s_callback)(0);
        }
    } else if (t2 == 4) {
        if (a0 == 256) {
            int t6 = s_fd;
            int t7 = ISFS_SeekAsync(t6, 0, 0, (int)asyncRoutine, 0);
            if (t7 && s_callback) {
                ((void (*)(int))s_callback)(0);
            }
        } else if (s_callback) {
            ((int (*)(int))s_callback)(0);
        }
    } else if (t2 == 5) {
        if (!a0) {
            *(unsigned char *)((char *)s_rBuf + 0x3f) = 0;
            int t8 = atoi((const char *)(s_message + 64));
            memset(&s_wBuf, 32, 254);
            long long t9 = OSGetTime();
            int tmp2[12];
            OSTicksToCalendarTime(t9, tmp2);
            int t10 = nandGetHomeDir();
            int tmp1[16];
            strncpy((char *)tmp1, (const char *)(t10 + 7), 17);
            *(unsigned char *)((char *)tmp1 + 0x8) = 45;
            *(unsigned char *)((char *)tmp1 + 0x11) = 0;
            int t11 = tmp2[5];
            int t12 = tmp2[3];
            int t13 = t8 % 63 + 1;
            int t14 = tmp2[2];
            int t15 = tmp2[4] + 1;
            int t16 = snprintf((char *)&s_wBuf, 256, "%d %04d/%02d/%02d %02d:%02d:%02d %s %s", t13, t11, t15, t12, t14);
            if (t16 < 256) {
                ((unsigned char *)&s_wBuf)[t16] = 32;
            }
            *(unsigned char *)((char *)s_wBuf + 0xfe) = 13;
            int t17 = s_fd;
            *(unsigned char *)((char *)s_wBuf + 0xff) = 10;
            int t18 = ISFS_WriteAsync(t17, (int)&s_wBuf, 256, (int)asyncRoutine, 0);
            if (t18 && s_callback) {
                ((void (*)(int))s_callback)(0);
            }
        } else if (s_callback) {
            ((int (*)(int))s_callback)(0);
        }
    } else if (t2 == 6) {
        if (a0 == 256) {
            int t19 = atoi((const char *)(s_message + 64));
            int t20 = s_fd;
            int t21 = t19 << 8;
            int t22 = ISFS_SeekAsync(t20, t21, 0, (int)asyncRoutine, 0);
            if (t22 && s_callback) {
                ((void (*)(int))s_callback)(0);
            }
        } else if (s_callback) {
            ((void (*)(int))s_callback)(0);
        }
    } else if (t2 == 7) {
        int t23 = atoi((const char *)(s_message + 64));
        if (a0 == t23 << 8) {
            int t24 = s_fd;
            int t25 = ISFS_WriteAsync(t24, (int)&s_wBuf, 256, (int)asyncRoutine, 0);
            if (t25 && s_callback) {
                ((void (*)(int))s_callback)(0);
            }
        } else if (s_callback) {
            ((int (*)(int))s_callback)(0);
        }
    } else if (t2 == 8) {
        if (a0 == 256) {
            int t26 = s_fd;
            int t27 = ISFS_CloseAsync(t26, (int)asyncRoutine, 0);
            if (t27 && s_callback) {
                ((void (*)(int))s_callback)(0);
            }
        } else if (s_callback) {
            ((int (*)(int))s_callback)(0);
        }
    } else if (t2 == 9) {
        if (!a0) {
            s_fd = -255;
            if (s_callback) {
                ((void (*)(int))s_callback)(1);
            }
        } else if (s_callback) {
            ((void (*)(int))s_callback)(0);
        }
    }
}
#endif
