// bte_logmsg.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef struct __va_list_struct {
    char gpr;
    char fpr;
    char reserved[2];
    char *input_arg_area;
    char *reg_save_area;
} __va_list_struct;


// Functions and globals defined in other units, or later in this one
void LogMsg(int a0, const char *a1, ...);
void OSReport(const char *, ...);
extern int bte_target_mode;
int sprintf(char *, const char *, ...);
int vsprintf(char *, const char *, void *);

// 0x802CF1DC, size 0xBC
void LogMsg(int a0, const char *a1, ...) {
    __va_list_struct ap;
    static int tmp[500];
    __builtin_va_info(&ap);
    vsprintf((char *)tmp, a1, &ap);
    sprintf((char *)tmp, "%s\n", tmp);
    OSReport((const char *)tmp);
}

// 0x802CF298, size 0x18
void LogMsg_0(int a0, int a1) {
    if (*(unsigned char *)&bte_target_mode) {
        return;
    }
    LogMsg(a0, (const char *)a1);
}

// 0x802CF2B0, size 0x18
void LogMsg_1(int a0, int a1) {
    if (*(unsigned char *)&bte_target_mode) {
        return;
    }
    LogMsg(a0, (const char *)a1);
}

// 0x802CF2C8, size 0x18
void LogMsg_2(int a0, int a1) {
    if (*(unsigned char *)&bte_target_mode) {
        return;
    }
    LogMsg(a0, (const char *)a1);
}

// 0x802CF2E0, size 0x18
void LogMsg_3(int a0, int a1) {
    if (*(unsigned char *)&bte_target_mode) {
        return;
    }
    LogMsg(a0, (const char *)a1);
}

// 0x802CF2F8, size 0x18
void LogMsg_4(int a0, int a1) {
    if (*(unsigned char *)&bte_target_mode) {
        return;
    }
    LogMsg(a0, (const char *)a1);
}

// 0x802CF310, size 0x18
void LogMsg_5(int a0, int a1) {
    if (*(unsigned char *)&bte_target_mode) {
        return;
    }
    LogMsg(a0, (const char *)a1);
}

// 0x802CF328, size 0x18
void LogMsg_6(int a0, int a1) {
    if (*(unsigned char *)&bte_target_mode) {
        return;
    }
    LogMsg(a0, (const char *)a1);
}
