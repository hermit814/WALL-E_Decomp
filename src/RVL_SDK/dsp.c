// dsp.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
void __DSP_boot_task(void *);
extern int __DSP_curr_task;
extern int __DSP_first_task;
extern int __DSP_init_flag;
void __DSP_insert_task(void *);
extern int __DSP_rude_task;
extern int __DSP_rude_task_pending;
#ifdef NON_MATCHING
void OSRegisterVersion(int);
void __DSPHandler(int, int);
extern int __DSPVersion;
void __DSP_debug_printf(const char *, ...);
extern int __DSP_last_task;
extern int __DSP_tmp_task;
int __OSSetInterruptHandler(int, int);
int __OSUnmaskInterrupts(int);
#endif

// 0x802F98C0, size 0x10
int DSPCheckMailToDSP(void) {
    return (*(unsigned short *)((char *)0xcc000000 + 0x5000) >> 15) & 1;
}

// 0x802F98D0, size 0x10
int DSPCheckMailFromDSP(void) {
    return (*(unsigned short *)((char *)0xcc000000 + 0x5004) >> 15) & 1;
}

// 0x802F98E0, size 0x14
int DSPReadMailFromDSP(void) {
    return (*(unsigned short *)((char *)0xcc000000 + 0x5006) & 0xffff) | ((*(unsigned short *)((char *)0xcc000000 + 0x5004) & 0xffff) << 16);
}

// 0x802F98F4, size 0x14
void DSPSendMailToDSP(int a0) {
    *(volatile unsigned short *)0xcc005000 = (unsigned int)a0 >> 16;
    *(volatile unsigned short *)0xcc005002 = a0;
}

#ifdef NON_MATCHING
// 0x802F9908, size 0xC0. Compiles, but does not match the original code.
void DSPInit(void) {
    __DSP_debug_printf("DSPInit(): Build Date: %s %s\n", "Aug  8 2007", "01:59:06");
    if (__DSP_init_flag != 1) {
        OSRegisterVersion(__DSPVersion);
        int t1 = OSDisableInterrupts();
        __OSSetInterruptHandler(7, (int)__DSPHandler);
        __OSUnmaskInterrupts(0x1000000);
        *(volatile unsigned short *)0xcc00500a = (*(volatile unsigned short *)0xcc00500a & -169) | 2048;
        *(volatile unsigned short *)0xcc00500a = *(volatile unsigned short *)0xcc00500a & -173;
        __DSP_tmp_task = 0;
        __DSP_curr_task = 0;
        __DSP_last_task = 0;
        __DSP_first_task = 0;
        __DSP_init_flag = 1;
        OSRestoreInterrupts(t1);
    }
}
#endif

// 0x802F99C8, size 0x8
int DSPCheckInit(void) {
    return __DSP_init_flag;
}

// 0x802F99D0, size 0x70
int DSPAddTask(void *a0) {
    int t1 = OSDisableInterrupts();
    __DSP_insert_task(a0);
    *(int *)a0 = 0;
    *(int *)((char *)a0 + 0x8) = 1;
    OSRestoreInterrupts(t1);
    if ((unsigned int)a0 == (unsigned int)__DSP_first_task) {
        __DSP_boot_task(a0);
    }
    return (int)a0;
}

// 0x802F9A40, size 0x40
int DSPCancelTask(int a0) {
    int t1 = OSDisableInterrupts();
    *(int *)((char *)a0 + 0x8) = *(int *)((char *)a0 + 0x8) | 2;
    OSRestoreInterrupts(t1);
    return a0;
}

// 0x802F9A80, size 0xBC
int DSPAssertTask(void *a0) {
    int t1 = OSDisableInterrupts();
    int t2 = __DSP_curr_task;
    if ((unsigned int)t2 == (unsigned int)a0) {
        __DSP_rude_task = (int)a0;
        __DSP_rude_task_pending = 1;
        OSRestoreInterrupts(t1);
        return (int)a0;
    }
    if ((unsigned int)*(int *)((char *)a0 + 0x4) < *(int *)((char *)t2 + 0x4)) {
        __DSP_rude_task = (int)a0;
        __DSP_rude_task_pending = 1;
        if ((unsigned int)*(int *)t2 == 1) {
            int t3 = OSDisableInterrupts();
            *(volatile unsigned short *)0xcc00500a = (*(volatile unsigned short *)0xcc00500a & -169) | 2;
            OSRestoreInterrupts(t3);
        }
        OSRestoreInterrupts(t1);
        return (int)a0;
    }
    OSRestoreInterrupts(t1);
    return 0;
}
