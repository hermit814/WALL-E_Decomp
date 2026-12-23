// OSThread.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
long OSResumeThread(void *a0);
int SelectThread(int a0);
void *SetEffectivePriority(void *a0, int a1);
int OSDisableInterrupts(void);
int OSGetAlarmUserData(void *);
int OSRestoreInterrupts(int);
extern int Reschedule;
extern int RunQueueBits;
extern int RunQueueHint;
#ifdef NON_MATCHING
void OSWakeupThread(void *a0);
void UnsetRun(void *a0);
typedef struct xE8 { char b[8]; } xE8;
typedef struct xS128_fbfe { int x0; int x4; int x8; int xc; int x10; int x14; int x18; int x1c; int x20; int x24; int x28; int x2c; int x30; int x34; int x38; int x3c; int x40; int x44; int x48; int x4c; int x50; int x54; int x58; int x5c; int x60; int x64; int x68; int x6c; int x70; int x74; int x78; int x7c; } xS128_fbfe;
typedef struct xS8_794b { void *x0; void *x4; } xS8_794b;
extern int DefaultThread[];
extern int IdleContext[];
void OSClearContext(void *);
int OSEnableInterrupts(void);
int OSGetCurrentContext(void);
void *OSGetStackPointer(void);
void OSLoadContext(void *);
int OSSaveContext(void *);
void OSSetCurrentContext(void *);
extern int RunQueue[];
extern int SwitchThreadCallback;
void __OSUnlockAllMutex(void *);
extern int _stack_end;
#endif

// 0x80325104, size 0x4
void DefaultSwitchThreadCallback(void) {
}

#ifdef NON_MATCHING
// 0x80325108, size 0x284. Compiles, but does not match the original code.
void __OSThreadInit(void) {
    *(unsigned short *)((char *)DefaultThread + 0x2c8) = 2;
    *(unsigned short *)((char *)DefaultThread + 0x2ca) = 1;
    DefaultThread[181] = 16;
    DefaultThread[180] = 16;
    DefaultThread[179] = 0;
    DefaultThread[182] = -1;
    DefaultThread[188] = 0;
    DefaultThread[187] = 0;
    DefaultThread[186] = 0;
    DefaultThread[190] = 0;
    DefaultThread[189] = 0;
    *(int *)0x800000d8 = (int)DefaultThread;
    OSClearContext(DefaultThread);
    OSSetCurrentContext(DefaultThread);
    DefaultThread[193] = 0x809211f8;
    DefaultThread[194] = (int)&_stack_end;
    _stack_end = 0xdeadbabe;
    ((void (*)(int, int *))SwitchThreadCallback)(*(int *)0x800000e4, DefaultThread);
    *(int *)0x800000e4 = (int)DefaultThread;
    void *t1 = OSGetStackPointer();
    void *v1 = (void *)((char *)*(void **)((char *)*(void **)0x800000e4 + 0x308) + 0x4);
    if (v1 < t1) {
        if (((int)t1 - (int)v1 + 3) / 4 > 8) {
            int v2 = 0;
            if (v1 <= t1) {
                int v3 = 1;
                if ((((int)t1 - (int)v1) & 0x80000000) == 0 && (((int)t1 - (int)v1 + 3) & 0x80000000) != 0) {
                    v3 = 0;
                }
                if (v3 != 0) {
                    v2 = 1;
                }
            }
            if (v2 != 0 && v1 < (void *)((char *)t1 + -0x20)) {
                int i;
                for (i = 0; i < (int)((unsigned int)((int)((char *)t1 + -0x1) - (int)v1) >> 5); i++) {
                    *(int *)v1 = 0;
                    *(int *)((char *)v1 + 0x4) = 0;
                    *(int *)((char *)v1 + 0x8) = 0;
                    *(int *)((char *)v1 + 0xc) = 0;
                    *(int *)((char *)v1 + 0x10) = 0;
                    *(int *)((char *)v1 + 0x14) = 0;
                    *(int *)((char *)v1 + 0x18) = 0;
                    *(int *)((char *)v1 + 0x1c) = 0;
                    v1 = (void *)((char *)v1 + 0x20);
                }
            }
        }
        unsigned int i1;
        for (i1 = 0; i1 < (unsigned int)((int)((char *)t1 + 0x3) - (int)v1) >> 2; i1++) {
            *(int *)v1 = 0;
            v1 = (void *)((char *)v1 + 0x4);
        }
    }
    RunQueueBits = 0;
    RunQueueHint = 0;
    int i2;
    for (i2 = 0; i2 < 2; i2++) {
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x4 = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x0 = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].xc = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x8 = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x14 = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x10 = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x1c = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x18 = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x24 = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x20 = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x2c = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x28 = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x34 = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x30 = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x3c = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x38 = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x44 = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x40 = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x4c = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x48 = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x54 = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x50 = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x5c = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x58 = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x64 = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x60 = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x6c = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x68 = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x74 = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x70 = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x7c = 0;
        ((xS128_fbfe *)(DefaultThread + 198))[i2].x78 = 0;
    }
    *(int *)0x800000e0 = 0;
    *(int *)0x800000dc = 0;
    *(int *)0x800000dc = (int)DefaultThread;
    DefaultThread[192] = 0;
    DefaultThread[191] = 0;
    *(int *)0x800000e0 = (int)DefaultThread;
    OSClearContext(&IdleContext);
    Reschedule = 0;
}
#endif

// 0x8032538C, size 0x10
void OSInitThreadQueue(int a0) {
    *(int *)((char *)a0 + 0x4) = 0;
    *(int *)a0 = 0;
}

// 0x8032539C, size 0xC
int OSGetCurrentThread(void) {
    return *(int *)((char *)0x80000000 + 0xe4);
}

// 0x803253A8, size 0x3C
int OSDisableScheduler(void) {
    int t1 = OSDisableInterrupts();
    int t2 = Reschedule;
    Reschedule = t2 + 1;
    OSRestoreInterrupts(t1);
    return t2;
}

// 0x803253E4, size 0x3C
int OSEnableScheduler(void) {
    int t1 = OSDisableInterrupts();
    int t2 = Reschedule;
    Reschedule = t2 - 1;
    OSRestoreInterrupts(t1);
    return t2;
}

// 0x80325420, size 0x68
void UnsetRun(void *a0) {
    void *t2;
    void *t1 = *(void **)((char *)a0 + 0x2e0);
    t2 = *(void **)((char *)a0 + 0x2dc);
    void *t3 = *(void **)((char *)a0 + 0x2e4);
    if (t1 == 0) {
        *(void **)((char *)t2 + 0x4) = t3;
    } else {
        *(void **)((char *)t1 + 0x2e4) = t3;
    }
    if (t3 == 0) {
        *(void **)t2 = t1;
    } else {
        *(void **)((char *)t3 + 0x2e0) = t1;
    }
    if (!*(int *)t2) {
        RunQueueBits &= ~(1 << 31 - *(int *)((char *)a0 + 0x2d0));
    }
    *(int *)((char *)a0 + 0x2dc) = 0;
}

// 0x80325488, size 0x3C
int __OSGetEffectivePriority(void *a0) {
    int v1 = *(int *)((char *)a0 + 0x2d4);
    void *v2 = *(void **)((char *)a0 + 0x2f4);
    while (v2) {
        void *t1 = *(void **)v2;
        if (t1 && *(int *)((char *)t1 + 0x2d0) < v1) {
            v1 = *(int *)((char *)t1 + 0x2d0);
        }
        v2 = *(void **)((char *)v2 + 0x10);
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x803254C4, size 0x1B4. Compiles, but does not match the original code.
void *SetEffectivePriority(void *a0, int a1) {
    switch ((int)*(unsigned short *)((char *)a0 + 0x2c8)) {
    case 1: {
        UnsetRun(a0);
        *(int *)((char *)a0 + 0x2d0) = a1;
        *(int *)((char *)a0 + 0x2dc) = (int)((char *)&((xE8 *)RunQueue)[a1]);
        void *t1 = ((xS8_794b *)RunQueue)[a1].x4;
        if (!t1) {
            ((xS8_794b *)RunQueue)[a1].x0 = a0;
        } else {
            *(void **)((char *)t1 + 0x2e0) = a0;
        }
        *(int *)((char *)a0 + 0x2e0) = 0;
        *(void **)((char *)a0 + 0x2e4) = t1;
        *(void **)((char *)*(void **)((char *)a0 + 0x2dc) + 0x4) = a0;
        RunQueueBits |= 1 << 31 - *(int *)((char *)a0 + 0x2d0);
        RunQueueHint = 1;
        break;
    }
    case 4: {
        void *t2 = *(void **)((char *)a0 + 0x2e0);
        void *t3 = *(void **)((char *)a0 + 0x2e4);
        if (!t2) {
            *(void **)((char *)*(void **)((char *)a0 + 0x2dc) + 0x4) = t3;
        } else {
            *(void **)((char *)t2 + 0x2e4) = t3;
        }
        if (!t3) {
            *(void **)*(void **)((char *)a0 + 0x2dc) = t2;
        } else {
            *(void **)((char *)t3 + 0x2e0) = t2;
        }
        *(int *)((char *)a0 + 0x2d0) = a1;
        void *v1 = *(void **)*(void **)((char *)a0 + 0x2dc);
        while (v1 && *(int *)((char *)v1 + 0x2d0) <= *(int *)((char *)a0 + 0x2d0)) {
            v1 = *(void **)((char *)v1 + 0x2e0);
        }
        if (!v1) {
            void *t4 = *(void **)((char *)*(void **)((char *)a0 + 0x2dc) + 0x4);
            if (!t4) {
                *(void **)*(void **)((char *)a0 + 0x2dc) = a0;
            } else {
                *(void **)((char *)t4 + 0x2e0) = a0;
            }
            *(int *)((char *)a0 + 0x2e0) = 0;
            *(void **)((char *)a0 + 0x2e4) = t4;
            *(void **)((char *)*(void **)((char *)a0 + 0x2dc) + 0x4) = a0;
        } else {
            *(void **)((char *)a0 + 0x2e0) = v1;
            void *t5 = *(void **)((char *)v1 + 0x2e4);
            *(void **)((char *)v1 + 0x2e4) = a0;
            *(void **)((char *)a0 + 0x2e4) = t5;
            if (!t5) {
                *(void **)*(void **)((char *)a0 + 0x2dc) = a0;
            } else {
                *(void **)((char *)t5 + 0x2e0) = a0;
            }
        }
        void *t6 = *(void **)((char *)a0 + 0x2f0);
        if (t6) {
            return (void *)*(int *)((char *)t6 + 0x8);
        }
        break;
    }
    case 2: {
        RunQueueHint = 1;
        *(int *)((char *)a0 + 0x2d0) = a1;
        break;
    }
    }
    return 0;
}
#endif

// 0x80325678, size 0x50
void __OSPromoteThread(void *a0, int a1) {
    void *v1 = a0;
    do {
        if (*(int *)((char *)v1 + 0x2cc) > 0 || *(int *)((char *)v1 + 0x2d0) <= a1) {
            break;
        }
        void *t1 = SetEffectivePriority(v1, a1);
        v1 = t1;
    } while (v1);
}

#ifdef NON_MATCHING
// 0x803256C8, size 0x228. Compiles, but does not match the original code.
int SelectThread(int a0) {
    if (Reschedule > 0) {
        return 0;
    }
    int t1 = OSGetCurrentContext();
    void *t2 = *(void **)0x800000e4;
    if ((unsigned int)t1 != (unsigned int)t2) {
        return 0;
    }
    if (t2) {
        if (*(unsigned short *)((char *)t2 + 0x2c8) == 2) {
            if (!a0 && *(int *)((char *)t2 + 0x2d0) <= __cntlzw(RunQueueBits)) {
                return 0;
            }
            *(unsigned short *)((char *)t2 + 0x2c8) = 1;
            *(int *)((char *)t2 + 0x2dc) = (int)((char *)&((xE8 *)RunQueue)[*(int *)((char *)t2 + 0x2d0)]);
            void *t3 = ((xS8_794b *)RunQueue)[*(int *)((char *)t2 + 0x2d0)].x4;
            if (!t3) {
                ((xS8_794b *)RunQueue)[*(int *)((char *)t2 + 0x2d0)].x0 = t2;
            } else {
                *(void **)((char *)t3 + 0x2e0) = t2;
            }
            *(int *)((char *)t2 + 0x2e0) = 0;
            *(void **)((char *)t2 + 0x2e4) = t3;
            *(void **)((char *)*(void **)((char *)t2 + 0x2dc) + 0x4) = t2;
            RunQueueBits |= 1 << 31 - *(int *)((char *)t2 + 0x2d0);
            RunQueueHint = 1;
        }
        if (!(*(unsigned short *)((char *)t2 + 0x1a2) & 2)) {
            int t4 = OSSaveContext(t2);
            if (t4) {
                return 0;
            }
        }
    }
    if (!RunQueueBits) {
        ((void (*)(int, int))SwitchThreadCallback)(*(int *)0x800000e4, 0);
        *(int *)0x800000e4 = 0;
        OSSetCurrentContext(IdleContext);
        do {
            OSEnableInterrupts();
            do {
            } while (!RunQueueBits);
            OSDisableInterrupts();
        } while (!RunQueueBits);
        OSClearContext(IdleContext);
    }
    RunQueueHint = 0;
    int t5 = RunQueueBits;
    int t6 = *(int *)((char *)&((xE8 *)RunQueue)[__cntlzw(t5)]);
    void *t7 = *(void **)((char *)t6 + 0x2e0);
    if (!t7) {
        *(int *)((char *)&((xE8 *)RunQueue)[__cntlzw(t5)] + 0x4) = 0;
    } else {
        *(int *)((char *)t7 + 0x2e4) = 0;
    }
    ((xS8_794b *)RunQueue)[__cntlzw(t5)].x0 = t7;
    if (!t7) {
        RunQueueBits &= ~(1 << 31 - __cntlzw(t5));
    }
    *(unsigned short *)((char *)t6 + 0x2c8) = 2;
    *(int *)((char *)t6 + 0x2dc) = 0;
    ((void (*)(int, int))SwitchThreadCallback)(*(int *)0x800000e4, t6);
    *(int *)0x800000e4 = t6;
    OSSetCurrentContext((void *)t6);
    OSLoadContext((void *)t6);
    return t6;
}
#endif

// 0x803258F0, size 0x18
void __OSReschedule(void) {
    if (!RunQueueHint) {
        return;
    }
    SelectThread(0);
}

// 0x80325908, size 0x3C
void OSYieldThread(void) {
    int t1 = OSDisableInterrupts();
    SelectThread(1);
    OSRestoreInterrupts(t1);
}

// 0x80325944, size 0x26C, TODO: OSCreateThread
#ifdef NON_MATCHING
// 0x80325BB0, size 0xE4. Compiles, but does not match the original code.
void OSExitThread(int a0) {
    int t1 = OSDisableInterrupts();
    void *t2 = *(void **)0x800000e4;
    OSClearContext(t2);
    if (*(unsigned short *)((char *)t2 + 0x2ca) & 1) {
        void *t3 = *(void **)((char *)t2 + 0x2fc);
        void *t4 = *(void **)((char *)t2 + 0x300);
        if (!t3) {
            *(void **)0x800000e0 = t4;
        } else {
            *(void **)((char *)t3 + 0x300) = t4;
        }
        if (!t4) {
            *(void **)0x800000dc = t3;
        } else {
            *(void **)((char *)t4 + 0x2fc) = t3;
        }
        *(unsigned short *)((char *)t2 + 0x2c8) = 0;
    } else {
        *(unsigned short *)((char *)t2 + 0x2c8) = 8;
        *(int *)((char *)t2 + 0x2d8) = a0;
    }
    __OSUnlockAllMutex(t2);
    OSWakeupThread(((char *)t2 + 0x2e8));
    RunQueueHint = 1;
    if (RunQueueHint) {
        SelectThread(0);
    }
    OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x80325C94, size 0x1D8. Compiles, but does not match the original code.
void OSCancelThread(void *a0) {
    int t1;
    unsigned short t2;
    void *t3;
    void *t4;
    void *t5;
    void *t6;
    void *t7;
    void *t8;
    int t9;
    void *v1;
    int t11;
    int v2;
    void *v3;
    int v4;
    void *t14;
    void *t15;
    void *t16;
    void *t17;
    t1 = OSDisableInterrupts();
    t2 = *(unsigned short *)((char *)a0 + 0x2c8);
    if ((int)t2 != 3) {
        if ((int)t2 < 3) {
            if ((int)t2 != 1) {
                if ((int)t2 < 1) {
                    OSRestoreInterrupts(t1);
                } else {
                    RunQueueHint = 1;
                    OSClearContext(a0);
                    if (*(unsigned short *)((char *)a0 + 0x2ca) & 1) {
                        t3 = *(void **)((char *)a0 + 0x2fc);
                        t4 = *(void **)((char *)a0 + 0x300);
                        if (!t3) {
                            *(void **)0x800000e0 = t4;
                        } else {
                            *(void **)((char *)t3 + 0x300) = t4;
                        }
                        if (!t4) {
                            *(void **)0x800000dc = t3;
                        } else {
                            *(void **)((char *)t4 + 0x2fc) = t3;
                        }
                        *(unsigned short *)((char *)a0 + 0x2c8) = 0;
                    } else {
                        *(unsigned short *)((char *)a0 + 0x2c8) = 8;
                    }
                    __OSUnlockAllMutex(a0);
                    OSWakeupThread(((char *)a0 + 0x2e8));
                    if (RunQueueHint) {
                        SelectThread(0);
                    }
                    OSRestoreInterrupts(t1);
                }
            } else {
                if (*(int *)((char *)a0 + 0x2cc) <= 0) {
                    UnsetRun(a0);
                }
                OSClearContext(a0);
                if (*(unsigned short *)((char *)a0 + 0x2ca) & 1) {
                    t5 = *(void **)((char *)a0 + 0x2fc);
                    t6 = *(void **)((char *)a0 + 0x300);
                    if (!t5) {
                        *(void **)0x800000e0 = t6;
                    } else {
                        *(void **)((char *)t5 + 0x300) = t6;
                    }
                    if (!t6) {
                        *(void **)0x800000dc = t5;
                    } else {
                        *(void **)((char *)t6 + 0x2fc) = t5;
                    }
                    *(unsigned short *)((char *)a0 + 0x2c8) = 0;
                } else {
                    *(unsigned short *)((char *)a0 + 0x2c8) = 8;
                }
                __OSUnlockAllMutex(a0);
                OSWakeupThread(((char *)a0 + 0x2e8));
                if (RunQueueHint) {
                    SelectThread(0);
                }
                OSRestoreInterrupts(t1);
            }
            return;
        } else {
            if ((int)t2 < 5) {
                t7 = *(void **)((char *)a0 + 0x2e0);
                t8 = *(void **)((char *)a0 + 0x2e4);
                if (!t7) {
                    *(void **)((char *)*(void **)((char *)a0 + 0x2dc) + 0x4) = t8;
                } else {
                    *(void **)((char *)t7 + 0x2e4) = t8;
                }
                if (!t8) {
                    *(void **)*(void **)((char *)a0 + 0x2dc) = t7;
                } else {
                    *(void **)((char *)t8 + 0x2e0) = t7;
                }
                t9 = *(int *)((char *)a0 + 0x2cc);
                *(int *)((char *)a0 + 0x2dc) = 0;
                if (t9 > 0 || !*(void **)((char *)a0 + 0x2f0)) {
                    OSClearContext(a0);
                    if (*(unsigned short *)((char *)a0 + 0x2ca) & 1) {
                        t16 = *(void **)((char *)a0 + 0x2fc);
                        t17 = *(void **)((char *)a0 + 0x300);
                        if (!t16) {
                            *(void **)0x800000e0 = t17;
                        } else {
                            *(void **)((char *)t16 + 0x300) = t17;
                        }
                        if (!t17) {
                            *(void **)0x800000dc = t16;
                        } else {
                            *(void **)((char *)t17 + 0x2fc) = t16;
                        }
                        *(unsigned short *)((char *)a0 + 0x2c8) = 0;
                    } else {
                        *(unsigned short *)((char *)a0 + 0x2c8) = 8;
                    }
                    __OSUnlockAllMutex(a0);
                    OSWakeupThread(((char *)a0 + 0x2e8));
                    if (RunQueueHint) {
                        SelectThread(0);
                    }
                    OSRestoreInterrupts(t1);
                    return;
                }
                v1 = *(void **)((char *)*(void **)((char *)a0 + 0x2f0) + 0x8);
                do {
                    if (*(int *)((char *)v1 + 0x2cc) <= 0) {
                        t11 = *(int *)((char *)v1 + 0x2d4);
                        v2 = t11;
                        v3 = *(void **)((char *)v1 + 0x2f4);
                        while (v3) {
                            if (*(void **)v3 && *(int *)((char *)*(void **)v3 + 0x2d0) < v2) {
                                v4 = *(int *)((char *)*(void **)v3 + 0x2d0);
                            } else {
                                v4 = v2;
                            }
                            v2 = v4;
                            v3 = *(void **)((char *)v3 + 0x10);
                        }
                        if (*(int *)((char *)v1 + 0x2d0) == v2) {
                            goto lab30_1;
                        }
                    } else {
                        goto lab30_1;
                    }
                    v1 = SetEffectivePriority(v1, v2);
                } while (v1);
                lab30_1:;
                OSClearContext(a0);
                if (*(unsigned short *)((char *)a0 + 0x2ca) & 1) {
                    t14 = *(void **)((char *)a0 + 0x2fc);
                    t15 = *(void **)((char *)a0 + 0x300);
                    if (!t14) {
                        *(void **)0x800000e0 = t15;
                    } else {
                        *(void **)((char *)t14 + 0x300) = t15;
                    }
                    if (!t15) {
                        *(void **)0x800000dc = t14;
                    } else {
                        *(void **)((char *)t15 + 0x2fc) = t14;
                    }
                    *(unsigned short *)((char *)a0 + 0x2c8) = 0;
                } else {
                    *(unsigned short *)((char *)a0 + 0x2c8) = 8;
                }
                __OSUnlockAllMutex(a0);
                OSWakeupThread(((char *)a0 + 0x2e8));
                if (RunQueueHint) {
                    SelectThread(0);
                }
                OSRestoreInterrupts(t1);
                return;
            } else {
                OSRestoreInterrupts(t1);
                return;
            }
        }
    } else {
        OSRestoreInterrupts(t1);
        return;
    }
}
#endif

// 0x80325E6C, size 0x140, TODO: OSJoinThread
#ifdef NON_MATCHING
// 0x80325FAC, size 0x298. Compiles, but does not match the original code.
long OSResumeThread(void *a0) {
    int t1 = OSDisableInterrupts();
    int t2 = *(int *)((char *)a0 + 0x2cc);
    (*(int *)((char *)a0 + 0x2cc))--;
    if (*(int *)((char *)a0 + 0x2cc) < 0) {
        *(int *)((char *)a0 + 0x2cc) = 0;
    } else if (!*(int *)((char *)a0 + 0x2cc)) {
        switch ((int)*(unsigned short *)((char *)a0 + 0x2c8)) {
        case 1: {
            int v1 = *(int *)((char *)a0 + 0x2d4);
            void *v2 = *(void **)((char *)a0 + 0x2f4);
            while (v2) {
                void *t3 = *(void **)v2;
                if (t3 && *(int *)((char *)t3 + 0x2d0) < v1) {
                    v1 = *(int *)((char *)t3 + 0x2d0);
                }
                v2 = *(void **)((char *)v2 + 0x10);
            }
            *(int *)((char *)a0 + 0x2d0) = v1;
            *(int *)((char *)a0 + 0x2dc) = (int)((char *)&((xE8 *)RunQueue)[v1]);
            void *t4 = ((xS8_794b *)RunQueue)[v1].x4;
            if (!t4) {
                ((xS8_794b *)RunQueue)[v1].x0 = a0;
            } else {
                *(void **)((char *)t4 + 0x2e0) = a0;
            }
            *(int *)((char *)a0 + 0x2e0) = 0;
            *(void **)((char *)a0 + 0x2e4) = t4;
            *(void **)((char *)*(void **)((char *)a0 + 0x2dc) + 0x4) = a0;
            RunQueueBits |= 1 << 31 - *(int *)((char *)a0 + 0x2d0);
            RunQueueHint = 1;
            break;
        }
        case 4: {
            void *t5 = *(void **)((char *)a0 + 0x2e0);
            void *t6 = *(void **)((char *)a0 + 0x2e4);
            if (!t5) {
                *(void **)((char *)*(void **)((char *)a0 + 0x2dc) + 0x4) = t6;
            } else {
                *(void **)((char *)t5 + 0x2e4) = t6;
            }
            if (!t6) {
                *(void **)*(void **)((char *)a0 + 0x2dc) = t5;
            } else {
                *(void **)((char *)t6 + 0x2e0) = t5;
            }
            int v3 = *(int *)((char *)a0 + 0x2d4);
            void *v4 = *(void **)((char *)a0 + 0x2f4);
            while (v4) {
                void *t7 = *(void **)v4;
                if (t7 && *(int *)((char *)t7 + 0x2d0) < v3) {
                    v3 = *(int *)((char *)t7 + 0x2d0);
                }
                v4 = *(void **)((char *)v4 + 0x10);
            }
            *(int *)((char *)a0 + 0x2d0) = v3;
            void *v5 = *(void **)*(void **)((char *)a0 + 0x2dc);
            while (v5 && *(int *)((char *)v5 + 0x2d0) <= *(int *)((char *)a0 + 0x2d0)) {
                v5 = *(void **)((char *)v5 + 0x2e0);
            }
            if (!v5) {
                void *t8 = *(void **)((char *)*(void **)((char *)a0 + 0x2dc) + 0x4);
                if (!t8) {
                    *(void **)*(void **)((char *)a0 + 0x2dc) = a0;
                } else {
                    *(void **)((char *)t8 + 0x2e0) = a0;
                }
                *(int *)((char *)a0 + 0x2e0) = 0;
                *(void **)((char *)a0 + 0x2e4) = t8;
                *(void **)((char *)*(void **)((char *)a0 + 0x2dc) + 0x4) = a0;
            } else {
                *(void **)((char *)a0 + 0x2e0) = v5;
                void *t9 = *(void **)((char *)v5 + 0x2e4);
                *(void **)((char *)v5 + 0x2e4) = a0;
                *(void **)((char *)a0 + 0x2e4) = t9;
                if (!t9) {
                    *(void **)*(void **)((char *)a0 + 0x2dc) = a0;
                } else {
                    *(void **)((char *)t9 + 0x2e0) = a0;
                }
            }
            void *t10 = *(void **)((char *)a0 + 0x2f0);
            if (t10) {
                void *v6 = *(void **)((char *)t10 + 0x8);
                do {
                    if (*(int *)((char *)v6 + 0x2cc) > 0) {
                    }
                    int v7 = *(int *)((char *)v6 + 0x2d4);
                    void *v8 = *(void **)((char *)v6 + 0x2f4);
                    while (v8) {
                        void *t12 = *(void **)v8;
                        if (t12 && *(int *)((char *)t12 + 0x2d0) < v7) {
                            v7 = *(int *)((char *)t12 + 0x2d0);
                        }
                        v8 = *(void **)((char *)v8 + 0x10);
                    }
                    if (*(int *)((char *)v6 + 0x2d0) == v7) {
                    }
                    v6 = SetEffectivePriority(v6, v7);
                } while (v6);
            }
            break;
        }
        }
        if (RunQueueHint) {
            SelectThread(0);
        }
    }
    OSRestoreInterrupts(t1);
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x80326244, size 0x194. Compiles, but does not match the original code.
int OSSuspendThread(void *a0) {
    int t1 = OSDisableInterrupts();
    int t2 = *(int *)((char *)a0 + 0x2cc);
    (*(int *)((char *)a0 + 0x2cc))++;
    if (!t2) {
        switch ((int)*(unsigned short *)((char *)a0 + 0x2c8)) {
        case 2: {
            RunQueueHint = 1;
            *(unsigned short *)((char *)a0 + 0x2c8) = 1;
            break;
        }
        case 1:
            UnsetRun(a0);
            break;
        case 4: {
            void *t3 = *(void **)((char *)a0 + 0x2e0);
            void *t4 = *(void **)((char *)a0 + 0x2e4);
            if (!t3) {
                *(void **)((char *)*(void **)((char *)a0 + 0x2dc) + 0x4) = t4;
            } else {
                *(void **)((char *)t3 + 0x2e4) = t4;
            }
            if (!t4) {
                *(void **)*(void **)((char *)a0 + 0x2dc) = t3;
            } else {
                *(void **)((char *)t4 + 0x2e0) = t3;
            }
            void *t5 = *(void **)((char *)a0 + 0x2dc);
            *(int *)((char *)a0 + 0x2d0) = 32;
            void *t6 = *(void **)((char *)t5 + 0x4);
            if (!t6) {
                *(void **)t5 = a0;
            } else {
                *(void **)((char *)t6 + 0x2e0) = a0;
            }
            *(int *)((char *)a0 + 0x2e0) = 0;
            *(void **)((char *)a0 + 0x2e4) = t6;
            *(void **)((char *)*(void **)((char *)a0 + 0x2dc) + 0x4) = a0;
            void *t7 = *(void **)((char *)a0 + 0x2f0);
            if (t7) {
                void *v1 = *(void **)((char *)t7 + 0x8);
                do {
                    if (*(int *)((char *)v1 + 0x2cc) > 0) {
                    }
                    int v2 = *(int *)((char *)v1 + 0x2d4);
                    void *v3 = *(void **)((char *)v1 + 0x2f4);
                    while (v3) {
                        void *t9 = *(void **)v3;
                        if (t9 && *(int *)((char *)t9 + 0x2d0) < v2) {
                            v2 = *(int *)((char *)t9 + 0x2d0);
                        }
                        v3 = *(void **)((char *)v3 + 0x10);
                    }
                    if (*(int *)((char *)v1 + 0x2d0) == v2) {
                    }
                    v1 = SetEffectivePriority(v1, v2);
                } while (v1);
            }
            break;
        }
        }
        if (RunQueueHint) {
            SelectThread(0);
        }
    }
    OSRestoreInterrupts(t1);
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x803263D8, size 0xEC. Compiles, but does not match the original code.
int OSSleepThread(void *a0) {
    int t1 = OSDisableInterrupts();
    void *t2 = *(void **)0x800000e4;
    *(unsigned short *)((char *)t2 + 0x2c8) = 4;
    *(void **)((char *)t2 + 0x2dc) = a0;
    void *v1 = *(void **)a0;
    while (v1 && *(int *)((char *)v1 + 0x2d0) <= *(int *)((char *)t2 + 0x2d0)) {
        v1 = *(void **)((char *)v1 + 0x2e0);
    }
    if (!v1) {
        void *t3 = *(void **)((char *)a0 + 0x4);
        if (!t3) {
            *(void **)a0 = t2;
        } else {
            *(void **)((char *)t3 + 0x2e0) = t2;
        }
        *(void **)((char *)t2 + 0x2e4) = t3;
        *(int *)((char *)t2 + 0x2e0) = 0;
        *(void **)((char *)a0 + 0x4) = t2;
    } else {
        *(void **)((char *)t2 + 0x2e0) = v1;
        void *t4 = *(void **)((char *)v1 + 0x2e4);
        *(void **)((char *)v1 + 0x2e4) = t2;
        *(void **)((char *)t2 + 0x2e4) = t4;
        if (!t4) {
            *(void **)a0 = t2;
        } else {
            *(void **)((char *)t4 + 0x2e0) = t2;
        }
    }
    RunQueueHint = 1;
    if (RunQueueHint) {
        SelectThread(0);
    }
    return OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x803264C4, size 0xF4. Compiles, but does not match the original code.
void OSWakeupThread(void *a0) {
    int t1 = OSDisableInterrupts();
    while (*(void **)a0) {
        void *t2 = *(void **)((char *)*(void **)a0 + 0x2e0);
        if (!t2) {
            *(int *)((char *)a0 + 0x4) = 0;
        } else {
            *(int *)((char *)t2 + 0x2e4) = 0;
        }
        *(void **)a0 = t2;
        *(unsigned short *)((char *)*(void **)a0 + 0x2c8) = 1;
        if (*(int *)((char *)*(void **)a0 + 0x2cc) <= 0) {
            *(int *)((char *)*(void **)a0 + 0x2dc) = (int)((char *)&((xE8 *)RunQueue)[*(int *)((char *)*(void **)a0 + 0x2d0)]);
            void *t3 = *(void **)((char *)*(int *)((char *)*(void **)a0 + 0x2dc) + 0x4);
            if (!t3) {
                *(void **)*(int *)((char *)*(void **)a0 + 0x2dc) = *(void **)a0;
            } else {
                *(void **)((char *)t3 + 0x2e0) = *(void **)a0;
            }
            *(void **)((char *)*(void **)a0 + 0x2e4) = t3;
            *(int *)((char *)*(void **)a0 + 0x2e0) = 0;
            *(void **)((char *)*(void **)((char *)*(void **)a0 + 0x2dc) + 0x4) = *(void **)a0;
            RunQueueBits |= 1 << 31 - *(int *)((char *)*(void **)a0 + 0x2d0);
            RunQueueHint = 1;
        }
    }
    if (RunQueueHint) {
        SelectThread(0);
    }
    OSRestoreInterrupts(t1);
}
#endif

// 0x803265B8, size 0x98
int CheckThreadQueue(int a0) {
    int t1 = *(int *)a0;
    if (t1 && *(int *)((char *)t1 + 0x2e4)) {
        return 0;
    } else {
        if (*(int *)((char *)a0 + 0x4) && *(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x2e0)) {
            return 0;
        } else {
            unsigned int v1 = t1;
            while (v1) {
                if (*(int *)((char *)v1 + 0x2e0) && v1 != *(int *)((char *)*(int *)((char *)v1 + 0x2e0) + 0x2e4)) {
                    return 0;
                } else {
                    if (*(int *)((char *)v1 + 0x2e4) && v1 != *(int *)((char *)*(int *)((char *)v1 + 0x2e4) + 0x2e0)) {
                        return 0;
                    }
                }
                v1 = *(int *)((char *)v1 + 0x2e0);
            }
            return 1;
        }
    }
}

// 0x80326650, size 0x758, TODO: OSCheckActiveThreads
// 0x80326DA8, size 0x30
void OSSetThreadSpecific(long a0, void *a1) {
    if (!*(int *)((char *)0x80000000 + 0xe4)) {
        return;
    }
    if (a0 < 0) {
        return;
    }
    if (a0 >= 2) {
        return;
    }
    *(void **)((char *)(*(int *)((char *)0x80000000 + 0xe4) + (a0 << 2)) + 0x310) = a1;
}

// 0x80326DD8, size 0x38
void *OSGetThreadSpecific(long a0) {
    if (*(int *)((char *)0x80000000 + 0xe4) && a0 >= 0 && a0 < 2) {
        return (void *)*(int *)((char *)(*(int *)((char *)0x80000000 + 0xe4) + (a0 << 2)) + 0x310);
    } else {
        return 0;
    }
}

// 0x80326E10, size 0x24
void SleepAlarmHandler(int a0) {
    OSResumeThread((void *)OSGetAlarmUserData((void *)a0));
}

// 0x80326E34, size 0xB4, TODO: OSSleepTicks
