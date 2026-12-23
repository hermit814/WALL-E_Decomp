// radcb.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
void RADCB_suspend_handler(int a0);
int RADCB_try_to_suspend_callback(int a0, void *a1);
int RADCB_try_to_suspend_handler(void *a0);
int RADCB_unregister_callback(void *a0, void *a1, int a2);
void add_sorted(void *a0, void *a1);
void call_callbacks(void *a0);
void free_handler(int a0);
typedef struct xE72 { char b[72]; } xE72;
void OSCancelAlarm(void *);
int OSDisableInterrupts(void);
int OSEnableInterrupts(void);
int OSRestoreInterrupts(int);
void OSYieldThread(void);
extern int alloced[];
extern int handlers[];
#ifdef NON_MATCHING
void RADCB_free_handler(int a0);
void RAD_callback_timer(int a0);
void *get_handler(void);
int remove_cb_from_list(int a0, int a1);
long long OSGetTime(void);
void OSSetPeriodicAlarm(void *, int, int, int, int, int, int);
void *memset(void *, int, unsigned long);
#endif

// 0x806A4088, size 0x60
int remove_cb_from_list(int a0, int a1) {
    if (!a0) {
        return 0;
    }
    unsigned int v1 = *(int *)((char *)a0 + 0x38);
    if (v1 == a1) {
        *(int *)((char *)a0 + 0x38) = *(int *)v1;
        return 1;
    }
    while (*(int *)v1) {
        if ((unsigned int)*(int *)v1 == (unsigned int)a1) {
            *(int *)v1 = *(int *)a1;
            return 1;
        }
        v1 = *(int *)v1;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x806A40E8, size 0x74. Compiles, but does not match the original code.
void add_sorted(void *a0, void *a1) {
    void *t1 = *(void **)a0;
    if (!t1) {
        *(int *)((char *)a1 + 0x4) = 0;
        *(void **)a0 = a1;
        return;
    } else {
        int t2 = *(int *)((char *)a1 + 0x8);
        if ((unsigned int)t2 >= *(int *)((char *)t1 + 0x8)) {
            *(void **)((char *)a1 + 0x4) = t1;
            *(void **)a0 = a1;
            return;
        } else {
            void *v1 = a0;
            void *v2 = t1;
            while (*(void **)((char *)v2 + 0x4)) {
                if ((unsigned int)t2 >= *(int *)((char *)v1 + 0x8)) {
                    *(void **)((char *)a1 + 0x4) = v1;
                    *(void **)((char *)v2 + 0x4) = a1;
                    return;
                }
                v2 = v1;
            }
            *(int *)((char *)a1 + 0x4) = 0;
            *(void **)((char *)v2 + 0x4) = a1;
            return;
        }
    }
}
#endif

// 0x806A415C, size 0x5C
void *get_handler(void) {
    for (int v1 = 0; v1 < 8; v1++) {
        if (!alloced[v1]) {
            alloced[v1] = 1;
            return (void *)((char *)&((xE72 *)handlers)[v1]);
        }
    }
    return 0;
}

// 0x806A41B8, size 0x44
#pragma dont_inline on
void free_handler(int a0) {
    if ((unsigned int)((a0 - (int)handlers) / 72) >= 8) {
        return;
    }
    alloced[(a0 - (int)handlers) / 72] = 0;
}
#pragma dont_inline reset

// 0x806A41FC, size 0xD0
void call_callbacks(void *a0) {
    (*(int *)((char *)a0 + 0x3c))++;
    if (*(int *)a0 == 1) {
        void *t1 = *(void **)((char *)a0 + 0x38);
        int tmp1;
        tmp1 = 0;
        void *v2 = t1;
        while (v2) {
            if (*(int *)a0 != 1) {
                return;
            }
            if (*(int *)((char *)v2 + 0xc) == 1) {
                int t2 = *(int *)((char *)a0 + 0x3c);
                int t3 = (*(int (**)(void *, int))((char *)v2 + 0x14))(v2, t2);
                *(int *)((char *)v2 + 0x8) = t3;
                if (t3) {
                    add_sorted(&tmp1, v2);
                }
            }
            v2 = *(void **)v2;
        }
        int v3 = tmp1;
        while (v3) {
            (*(void (**)(int, int))((char *)v3 + 0x18))(v3, *(int *)((char *)a0 + 0x3c));
            v3 = (int)*(void **)((char *)v3 + 0x4);
        }
    }
}

// 0x806A42CC, size 0x58
void RAD_callback_timer(int a0) {
    int t1 = a0 - 8;
    if (t1 && *(int *)((char *)t1 + 0x38)) {
        int t2 = OSEnableInterrupts();
        call_callbacks((void *)t1);
        OSRestoreInterrupts(t2);
    }
}

#ifdef NON_MATCHING
// 0x806A4324, size 0x7C. Compiles, but does not match the original code.
int RADCB_allocate_handler(int a0) {
    void *t1 = get_handler();
    if (t1) {
        memset(t1, 0, 72);
        int t2 = a0 >> 31;
        *(int *)t1 = 0;
        *(int *)((char *)t1 + 0x4) = 1;
        *(int *)((char *)t1 + 0x38) = 0;
        *(int *)((char *)t1 + 0x3c) = 1;
        *(int *)((char *)t1 + 0x40) = 0;
        *(int *)((char *)t1 + 0x44) = (t2 ^ a0) - t2;
    }
    return (int)t1;
}
#endif

// 0x806A43A0, size 0x84
void RADCB_register_callback(int a0, int a1, int a2, int a3) {
    int t1 = OSDisableInterrupts();
    *(int *)((char *)a1 + 0xc) = 1;
    *(int *)((char *)a1 + 0x14) = a2;
    *(int *)((char *)a1 + 0x18) = a3;
    *(int *)((char *)a1 + 0x10) = 0;
    *(int *)a1 = *(int *)((char *)a0 + 0x38);
    int t2 = *(int *)((char *)a0 + 0x40);
    *(int *)((char *)a0 + 0x38) = a1;
    *(int *)((char *)a0 + 0x40) = t2 + 1;
    OSRestoreInterrupts(t1);
}

#ifdef NON_MATCHING
// 0x806A4424, size 0xB0. Compiles, but does not match the original code.
int RADCB_unregister_callback(void *a0, void *a1, int a2) {
    int v1 = 0;
    if (a0 && a1 && *(int *)((char *)a1 + 0x18) && *(int *)((char *)a1 + 0x14)) {
        int t1 = OSDisableInterrupts();
        if (remove_cb_from_list(a0, a1)) {
            (*(int *)((char *)a0 + 0x40))--;
            if (a2 & 1 && !*(int *)((char *)a0 + 0x38)) {
                RADCB_free_handler((int)a0);
                v1 = 1;
            }
        }
        OSRestoreInterrupts(t1);
    }
    return v1;
}
#endif

// 0x806A44D4, size 0x70
int RADCB_unregister_2_callbacks(int a0, int a1, int a2, int a3, int a4) {
    return RADCB_unregister_callback((void *)a0, (void *)a1, a4) | (RADCB_unregister_callback((void *)a2, (void *)a3, a4) << 1);
}

// 0x806A4544, size 0x74
#pragma dont_inline on
int RADCB_try_to_suspend_handler(void *a0) {
    if (a0) {
        int t1 = OSDisableInterrupts();
        if (*(int *)a0 == 1) {
            *(int *)a0 = 2;
        }
        (*(int *)((char *)a0 + 0x4))++;
        OSRestoreInterrupts(t1);
        bool t2 = *(int *)a0 != 1;
        return t2;
    }
    return 1;
}
#pragma dont_inline reset

// 0x806A45B8, size 0x40
#pragma dont_inline on
void RADCB_suspend_handler(int a0) {
    while (!RADCB_try_to_suspend_handler((void *)a0)) {
        OSYieldThread();
    }
}
#pragma dont_inline reset

#ifdef NON_MATCHING
// 0x806A45F8, size 0xC0. Compiles, but does not match the original code.
void RADCB_resume_handler(void *a0) {
    if (a0) {
        int t1 = OSDisableInterrupts();
        (*(int *)((char *)a0 + 0x4))--;
        if (!*(int *)((char *)a0 + 0x4)) {
            if (!*(int *)a0) {
                long long t2 = OSGetTime();
                OSSetPeriodicAlarm((int)((char *)a0 + 0x8), (unsigned int)t2, (unsigned int)(t2 >> 32), (unsigned int)t2, 0, 1000 / *(int *)((char *)a0 + 0x44) * (((unsigned int)*(int *)0x800000f8 >> 2) / 1000), (int)RAD_callback_timer);
            }
            *(int *)a0 = 1;
        }
        OSRestoreInterrupts(t1);
    }
}
#endif

// 0x806A46B8, size 0x94
#pragma dont_inline on
int RADCB_try_to_suspend_callback(int a0, void *a1) {
    if (a0 && a1 && *(int *)((char *)a1 + 0x18) && *(int *)((char *)a1 + 0x14)) {
        int t1 = OSDisableInterrupts();
        if (*(int *)((char *)a1 + 0xc) == 1) {
            *(int *)((char *)a1 + 0xc) = 2;
        }
        (*(int *)((char *)a1 + 0x10))++;
        OSRestoreInterrupts(t1);
        bool t2 = *(int *)((char *)a1 + 0xc) != 1;
        return t2;
    }
    return 1;
}
#pragma dont_inline reset

// 0x806A474C, size 0x78
void RADCB_suspend_callback(int a0, void *a1) {
    if (a0 && a1 && *(int *)((char *)a1 + 0x18) && *(int *)((char *)a1 + 0x14)) {
        while (!RADCB_try_to_suspend_callback(a0, a1)) {
            OSYieldThread();
        }
    }
}

#ifdef NON_MATCHING
// 0x806A47C4, size 0x78. Compiles, but does not match the original code.
void RADCB_resume_callback(int a0, void *a1) {
    if (a0 && a1 && *(int *)((char *)a1 + 0x18) && *(int *)((char *)a1 + 0x14)) {
        int t1 = OSDisableInterrupts();
        *(int *)((char *)a1 + 0x10) = *(int *)((char *)a1 + 0x10) - 1;
        if (!*(int *)((char *)a1 + 0x10)) {
            *(int *)((char *)a1 + 0xc) = 1;
        }
        OSRestoreInterrupts(t1);
    }
}
#endif

// 0x806A483C, size 0x44
void RADCB_free_handler(int a0) {
    if (a0) {
        RADCB_suspend_handler(a0);
        OSCancelAlarm((void *)(a0 + 8));
        free_handler(a0);
    }
}
