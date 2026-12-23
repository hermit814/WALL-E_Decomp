// OSAlarm.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern int AlarmQueue;
void DecrementerExceptionCallback(int, int);
void DecrementerExceptionHandler(int, void *);
void OSCancelAlarm(void *);
void OSRegisterShutdownFunction(void *);
extern int ShutdownFunctionInfo[];
int __DVDTestAlarm(int);
int __OSGetExceptionHandler(int);
int __OSSetExceptionHandler(int, int);

// 0x8031D118, size 0x58
void __OSInitAlarm(void) {
    unsigned int t1 = __OSGetExceptionHandler(8);
    if (t1 != (unsigned int)DecrementerExceptionHandler) {
        AlarmQueue = ((int *const)&AlarmQueue)[1] = 0;
        __OSSetExceptionHandler(8, (int)DecrementerExceptionHandler);
        OSRegisterShutdownFunction(ShutdownFunctionInfo);
    }
}

// 0x8031D170, size 0x10
void OSCreateAlarm(int a0) {
    *(int *)a0 = 0;
    *(int *)((char *)a0 + 0x4) = 0;
}

// 0x8031D180, size 0x250, TODO: InsertAlarm
// 0x8031D3D0, size 0x70, TODO: OSSetAlarm
// 0x8031D440, size 0x84, TODO: OSSetPeriodicAlarm
// 0x8031D4C4, size 0x118, TODO: OSCancelAlarm
// 0x8031D5DC, size 0x22C, TODO: DecrementerExceptionCallback
// 0x8031D808, size 0x50
asm void DecrementerExceptionHandler(int a0, void * a1) {
    nofralloc
    stw r0, 0x0(r4)
    stw r1, 0x4(r4)
    stw r2, 0x8(r4)
    stmw r6, 0x18(r4)
    mfspr r0, 913
    stw r0, 0x1a8(r4)
    mfspr r0, 914
    stw r0, 0x1ac(r4)
    mfspr r0, 915
    stw r0, 0x1b0(r4)
    mfspr r0, 916
    stw r0, 0x1b4(r4)
    mfspr r0, 917
    stw r0, 0x1b8(r4)
    mfspr r0, 918
    stw r0, 0x1bc(r4)
    mfspr r0, 919
    stw r0, 0x1c0(r4)
    stwu r1, -0x8(r1)
    b DecrementerExceptionCallback
}

// 0x8031D858, size 0x8
void OSSetAlarmTag(void *a0, int a1) {
    *(int *)((char *)a0 + 0x4) = a1;
}

// 0x8031D860, size 0x8C
int OnReset(int a0) {
    if (a0) {
        int v1 = AlarmQueue;
        void *v2;
        if (v1) {
            v2 = *(void **)((char *)v1 + 0x14);
        } else {
            v2 = 0;
        }
        void *v3 = v2;
        while (v1) {
            if (!__DVDTestAlarm(v1)) {
                OSCancelAlarm((void *)v1);
            }
            v1 = (int)v3;
            void *v4;
            if (v3) {
                v4 = *(void **)((char *)v3 + 0x14);
            } else {
                v4 = 0;
            }
            v3 = v4;
        }
    }
    return 1;
}

// 0x8031D8EC, size 0x8
void OSSetAlarmUserData(void *a0, int a1) {
    *(int *)((char *)a0 + 0x28) = a1;
}

// 0x8031D8F4, size 0x8
int OSGetAlarmUserData(void *a0) {
    return *(int *)((char *)a0 + 0x28);
}
