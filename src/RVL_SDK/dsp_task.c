// dsp_task.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int DSPCheckMailToDSP(void);
void DSPSendMailToDSP(int);
extern int __DSP_curr_task;
extern int __DSP_first_task;
extern int __DSP_last_task;
#ifdef NON_MATCHING
void __DSP_exec_task(int a0, int a1);
void __DSP_remove_task(int a0);
int DSPCheckMailFromDSP(void);
int DSPReadMailFromDSP(void);
void OSClearContext(void *);
void OSSetCurrentContext(void *);
void __DSP_debug_printf(const char *, ...);
extern int __DSP_rude_task;
extern int __DSP_rude_task_pending;
#endif

#ifdef NON_MATCHING
// 0x802F9B8C, size 0x434. Compiles, but does not match the original code.
void __DSPHandler(int a0, int a1) {
    int tmp1[181];
    *(volatile unsigned short *)0xcc00500a = (*(volatile unsigned short *)0xcc00500a & -41) | 128;
    OSClearContext(tmp1);
    OSSetCurrentContext(tmp1);
    do {
    } while (!DSPCheckMailFromDSP());
    int t1 = DSPReadMailFromDSP();
    int t2 = __DSP_curr_task;
    int v2;
    if (*(int *)((char *)t2 + 0x8) & 2 && (unsigned int)t1 == 0xdcd10002) {
        v2 = 0xdcd10003;
    } else {
        v2 = t1;
    }
    switch (v2) {
    case -590282752:
        *(int *)t2 = 1;
        if (*(void (**)(int))((char *)__DSP_curr_task + 0x28)) {
            (*(void (**)(int))((char *)__DSP_curr_task + 0x28))(__DSP_curr_task);
        }
        break;
    case -590282751:
        *(int *)t2 = 1;
        if (*(void (**)(int))((char *)__DSP_curr_task + 0x2c)) {
            (*(void (**)(int))((char *)__DSP_curr_task + 0x2c))(__DSP_curr_task);
        }
        break;
    case -590282750: {
        if (__DSP_rude_task_pending) {
            if ((unsigned int)t2 == (unsigned int)__DSP_rude_task) {
                DSPSendMailToDSP(0xcdd10003);
                do {
                } while (DSPCheckMailToDSP());
                __DSP_rude_task = 0;
                __DSP_rude_task_pending = 0;
                if (*(void (**)(int))((char *)__DSP_curr_task + 0x2c)) {
                    (*(void (**)(int))((char *)__DSP_curr_task + 0x2c))(__DSP_curr_task);
                }
            } else {
                DSPSendMailToDSP(0xcdd10001);
                do {
                } while (DSPCheckMailToDSP());
                __DSP_exec_task((void *)__DSP_curr_task, (void *)__DSP_rude_task);
                *(int *)__DSP_curr_task = 2;
                __DSP_rude_task_pending = 0;
                __DSP_curr_task = __DSP_rude_task;
                __DSP_rude_task = 0;
            }
        } else if (!*(int *)((char *)t2 + 0x38)) {
            if ((unsigned int)t2 == (unsigned int)__DSP_first_task) {
                DSPSendMailToDSP(0xcdd10003);
                do {
                } while (DSPCheckMailToDSP());
                if (*(void (**)(int))((char *)__DSP_curr_task + 0x2c)) {
                    (*(void (**)(int))((char *)__DSP_curr_task + 0x2c))(__DSP_curr_task);
                }
            } else {
                DSPSendMailToDSP(0xcdd10001);
                do {
                } while (DSPCheckMailToDSP());
                __DSP_exec_task((void *)__DSP_curr_task, (void *)__DSP_first_task);
                *(int *)__DSP_curr_task = 2;
                __DSP_curr_task = __DSP_first_task;
            }
        } else {
            DSPSendMailToDSP(0xcdd10001);
            do {
            } while (DSPCheckMailToDSP());
            __DSP_exec_task((void *)__DSP_curr_task, (void *)*(int *)((char *)__DSP_curr_task + 0x38));
            *(int *)__DSP_curr_task = 2;
            __DSP_curr_task = *(int *)((char *)__DSP_curr_task + 0x38);
        }
        break;
    }
    case -590282749: {
        if (__DSP_rude_task_pending) {
            if ((unsigned int)t2 != (unsigned int)__DSP_rude_task) {
                if (*(void (**)(int))((char *)t2 + 0x30)) {
                    (*(void (**)(int))((char *)t2 + 0x30))(t2);
                }
                DSPSendMailToDSP(0xcdd10001);
                do {
                } while (DSPCheckMailToDSP());
                __DSP_exec_task(0, (void *)__DSP_rude_task);
                __DSP_remove_task((void *)__DSP_curr_task);
                __DSP_rude_task_pending = 0;
                __DSP_curr_task = __DSP_rude_task;
                __DSP_rude_task = 0;
            } else {
                __DSP_rude_task = 0;
                __DSP_rude_task_pending = 0;
                if (!*(int *)((char *)t2 + 0x38)) {
                    if ((unsigned int)t2 == (unsigned int)__DSP_first_task) {
                        if (*(void (**)(int))((char *)t2 + 0x30)) {
                            (*(void (**)(int))((char *)t2 + 0x30))(t2);
                        }
                        DSPSendMailToDSP(0xcdd10002);
                        do {
                        } while (DSPCheckMailToDSP());
                        *(int *)__DSP_curr_task = 3;
                        __DSP_remove_task((void *)__DSP_curr_task);
                    } else {
                        if (*(void (**)(int))((char *)t2 + 0x30)) {
                            (*(void (**)(int))((char *)t2 + 0x30))(t2);
                        }
                        DSPSendMailToDSP(0xcdd10001);
                        do {
                        } while (DSPCheckMailToDSP());
                        *(int *)__DSP_curr_task = 3;
                        __DSP_exec_task(0, (void *)__DSP_first_task);
                        __DSP_curr_task = __DSP_first_task;
                        __DSP_remove_task((void *)__DSP_last_task);
                    }
                } else {
                    if (*(void (**)(int))((char *)t2 + 0x30)) {
                        (*(void (**)(int))((char *)t2 + 0x30))(t2);
                    }
                    DSPSendMailToDSP(0xcdd10001);
                    do {
                    } while (DSPCheckMailToDSP());
                    *(int *)__DSP_curr_task = 3;
                    __DSP_exec_task(0, (void *)*(int *)((char *)__DSP_curr_task + 0x38));
                    int t3 = __DSP_curr_task;
                    void *t4 = *(void **)((char *)t3 + 0x38);
                    __DSP_curr_task = (int)t4;
                    __DSP_remove_task((void *)*(int *)((char *)t4 + 0x3c));
                }
            }
        } else if (!*(int *)((char *)t2 + 0x38)) {
            if ((unsigned int)t2 == (unsigned int)__DSP_first_task) {
                if (*(void (**)(int))((char *)t2 + 0x30)) {
                    (*(void (**)(int))((char *)t2 + 0x30))(t2);
                }
                DSPSendMailToDSP(0xcdd10002);
                do {
                } while (DSPCheckMailToDSP());
                int t5 = __DSP_curr_task;
                *(int *)t5 = 3;
                int t6 = __DSP_curr_task;
                __DSP_remove_task((void *)t6);
            } else {
                if (*(void (**)(int))((char *)t2 + 0x30)) {
                    (*(void (**)(int))((char *)t2 + 0x30))(t2);
                }
                DSPSendMailToDSP(0xcdd10001);
                do {
                } while (DSPCheckMailToDSP());
                int t7 = __DSP_curr_task;
                *(int *)t7 = 3;
                __DSP_exec_task(0, (void *)__DSP_first_task);
                __DSP_curr_task = __DSP_first_task;
                __DSP_remove_task((void *)__DSP_last_task);
            }
        } else {
            if (*(void (**)(int))((char *)t2 + 0x30)) {
                (*(void (**)(int))((char *)t2 + 0x30))(t2);
            }
            DSPSendMailToDSP(0xcdd10001);
            do {
            } while (DSPCheckMailToDSP());
            int t8 = __DSP_curr_task;
            *(int *)t8 = 3;
            int t9 = __DSP_curr_task;
            __DSP_exec_task(0, (void *)*(int *)((char *)t9 + 0x38));
            int t10 = __DSP_curr_task;
            void *t11 = *(void **)((char *)t10 + 0x38);
            __DSP_curr_task = (int)t11;
            __DSP_remove_task((void *)*(int *)((char *)t11 + 0x3c));
        }
        break;
    }
    case -590282748:
        if (*(void (**)(int))((char *)t2 + 0x34)) {
            (*(void (**)(int))((char *)t2 + 0x34))(t2);
        }
        break;
    }
    OSClearContext(tmp1);
    OSSetCurrentContext((void *)a1);
}
#endif

// 0x802F9FC0, size 0x1A4
void __DSP_exec_task(int a0, int a1) {
    if (a0) {
        DSPSendMailToDSP(*(int *)((char *)a0 + 0x18));
        do {
        } while (DSPCheckMailToDSP());
        DSPSendMailToDSP(*(int *)((char *)a0 + 0x1c));
        do {
        } while (DSPCheckMailToDSP());
        DSPSendMailToDSP(*(int *)((char *)a0 + 0x20));
        do {
        } while (DSPCheckMailToDSP());
    } else {
        DSPSendMailToDSP(0);
        do {
        } while (DSPCheckMailToDSP());
        DSPSendMailToDSP(0);
        do {
        } while (DSPCheckMailToDSP());
        DSPSendMailToDSP(0);
        do {
        } while (DSPCheckMailToDSP());
    }
    DSPSendMailToDSP(*(int *)((char *)a1 + 0xc));
    do {
    } while (DSPCheckMailToDSP());
    DSPSendMailToDSP(*(int *)((char *)a1 + 0x10));
    do {
    } while (DSPCheckMailToDSP());
    DSPSendMailToDSP(*(int *)((char *)a1 + 0x14));
    do {
    } while (DSPCheckMailToDSP());
    if (!*(int *)a1) {
        DSPSendMailToDSP(*(unsigned short *)((char *)a1 + 0x24));
        do {
        } while (DSPCheckMailToDSP());
        DSPSendMailToDSP(0);
        do {
        } while (DSPCheckMailToDSP());
        DSPSendMailToDSP(0);
        do {
        } while (DSPCheckMailToDSP());
        DSPSendMailToDSP(0);
        do {
        } while (DSPCheckMailToDSP());
    } else {
        DSPSendMailToDSP(*(unsigned short *)((char *)a1 + 0x26));
        do {
        } while (DSPCheckMailToDSP());
        DSPSendMailToDSP(*(int *)((char *)a1 + 0x18));
        do {
        } while (DSPCheckMailToDSP());
        DSPSendMailToDSP(*(int *)((char *)a1 + 0x1c));
        do {
        } while (DSPCheckMailToDSP());
        DSPSendMailToDSP(*(int *)((char *)a1 + 0x20));
        do {
        } while (DSPCheckMailToDSP());
    }
}

#ifdef NON_MATCHING
// 0x802FA164, size 0x18C. Compiles, but does not match the original code.
void __DSP_boot_task(void *a0) {
    do {
    } while (!DSPCheckMailFromDSP());
    DSPReadMailFromDSP();
    DSPSendMailToDSP(0x80f3a001);
    do {
    } while (DSPCheckMailToDSP());
    DSPSendMailToDSP(*(int *)((char *)a0 + 0xc));
    do {
    } while (DSPCheckMailToDSP());
    DSPSendMailToDSP(0x80f3c002);
    do {
    } while (DSPCheckMailToDSP());
    DSPSendMailToDSP((unsigned short)*(int *)((char *)a0 + 0x14));
    do {
    } while (DSPCheckMailToDSP());
    DSPSendMailToDSP(0x80f3a002);
    do {
    } while (DSPCheckMailToDSP());
    DSPSendMailToDSP(*(int *)((char *)a0 + 0x10));
    do {
    } while (DSPCheckMailToDSP());
    DSPSendMailToDSP(0x80f3b002);
    do {
    } while (DSPCheckMailToDSP());
    DSPSendMailToDSP(0);
    do {
    } while (DSPCheckMailToDSP());
    DSPSendMailToDSP(0x80f3d001);
    do {
    } while (DSPCheckMailToDSP());
    DSPSendMailToDSP(*(unsigned short *)((char *)a0 + 0x24));
    do {
    } while (DSPCheckMailToDSP());
    __DSP_debug_printf("DSP is booting task: 0x%08X\n", a0);
    __DSP_debug_printf("__DSP_boot_task()  : IRAM MMEM ADDR: 0x%08X\n", *(int *)((char *)a0 + 0xc));
    __DSP_debug_printf("__DSP_boot_task()  : IRAM DSP ADDR : 0x%08X\n", *(int *)((char *)a0 + 0x14));
    __DSP_debug_printf("__DSP_boot_task()  : IRAM LENGTH   : 0x%08X\n", *(int *)((char *)a0 + 0x10));
    __DSP_debug_printf("__DSP_boot_task()  : DRAM MMEM ADDR: 0x%08X\n", *(int *)((char *)a0 + 0x1c));
    __DSP_debug_printf("__DSP_boot_task()  : Start Vector  : 0x%08X\n", *(unsigned short *)((char *)a0 + 0x24));
}
#endif

// 0x802FA2F0, size 0x9C
void __DSP_insert_task(void *a0) {
    if (!__DSP_first_task) {
        __DSP_curr_task = (int)a0;
        __DSP_last_task = (int)a0;
        __DSP_first_task = (int)a0;
        *(int *)((char *)a0 + 0x3c) = 0;
        *(int *)((char *)a0 + 0x38) = 0;
        return;
    }
    int v1 = __DSP_first_task;
    while (v1) {
        if ((unsigned int)*(int *)((char *)a0 + 0x4) < *(int *)((char *)v1 + 0x4)) {
            *(int *)((char *)a0 + 0x3c) = *(int *)((char *)v1 + 0x3c);
            *(void **)((char *)v1 + 0x3c) = a0;
            *(int *)((char *)a0 + 0x38) = v1;
            if (!*(void **)((char *)a0 + 0x3c)) {
                __DSP_first_task = (int)a0;
                break;
            }
            *(void **)((char *)*(void **)((char *)a0 + 0x3c) + 0x38) = a0;
            break;
        }
        v1 = (int)*(void **)((char *)v1 + 0x38);
    }
    if (v1) {
        return;
    }
    *(void **)((char *)__DSP_last_task + 0x38) = a0;
    *(int *)((char *)a0 + 0x38) = 0;
    *(int *)((char *)a0 + 0x3c) = __DSP_last_task;
    __DSP_last_task = (int)a0;
}

// 0x802FA38C, size 0x94
void __DSP_remove_task(int a0) {
    *(int *)((char *)a0 + 0x8) = 0;
    *(int *)a0 = 3;
    if ((unsigned int)__DSP_first_task == a0) {
        if (*(int *)((char *)a0 + 0x38)) {
            __DSP_first_task = *(int *)((char *)a0 + 0x38);
            *(int *)((char *)*(int *)((char *)a0 + 0x38) + 0x3c) = 0;
            return;
        } else {
            __DSP_curr_task = 0;
            __DSP_last_task = 0;
            __DSP_first_task = 0;
            return;
        }
    } else {
        if ((unsigned int)__DSP_last_task == a0) {
            __DSP_last_task = *(int *)((char *)a0 + 0x3c);
            *(int *)((char *)*(int *)((char *)a0 + 0x3c) + 0x38) = 0;
            __DSP_curr_task = __DSP_first_task;
            return;
        } else {
            __DSP_curr_task = *(int *)((char *)a0 + 0x38);
            *(int *)((char *)*(int *)((char *)a0 + 0x3c) + 0x38) = *(int *)((char *)a0 + 0x38);
            *(int *)((char *)*(int *)((char *)a0 + 0x38) + 0x3c) = *(int *)((char *)a0 + 0x3c);
            return;
        }
    }
}
