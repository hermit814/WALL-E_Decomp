// dsp.c
// Functions are listed in the order of the original object.

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;
typedef long long s64;
typedef unsigned long long u64;
typedef int BOOL;
typedef s64 OSTime;
typedef struct OSContext { u32 b[178]; } OSContext;
typedef struct DSPTaskInfo DSPTaskInfo;
typedef void (*DSPCallback)(void *);
struct DSPTaskInfo { volatile u32 state, priority, flags; u16 *iram_mmem_addr; u32 iram_length, iram_addr; u16 *dram_mmem_addr; u32 dram_length, dram_addr; u16 dsp_init_vector, dsp_resume_vector; DSPCallback init_cb, res_cb, done_cb, req_cb; DSPTaskInfo *next, *prev; OSTime t_context, t_task; };

// Functions and globals defined in other units, or later in this one
void OSClearContext(OSContext *);
void OSSetCurrentContext(OSContext *);
void __OSSetInterruptHandler(s16, void (*)(s16, OSContext *));
u32 __OSUnmaskInterrupts(u32);
void OSRegisterVersion(const char *);
void __DSP_debug_printf(const char *, ...);
void __DSPHandler(s16, OSContext *);
void __DSP_exec_task(DSPTaskInfo *, DSPTaskInfo *);
void __DSP_boot_task(DSPTaskInfo *);
void __DSP_insert_task(DSPTaskInfo *);
void __DSP_remove_task(DSPTaskInfo *);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
u32 DSPCheckMailToDSP(void);
u32 DSPCheckMailFromDSP(void);
u32 DSPReadMailFromDSP(void);
void DSPSendMailToDSP(u32 mail);
volatile u16 __DSPRegs[] : 0xCC005000;
extern DSPTaskInfo *__DSP_rude_task;
extern DSPTaskInfo *__DSP_first_task;
extern DSPTaskInfo *__DSP_last_task;
extern DSPTaskInfo *__DSP_curr_task;
extern DSPTaskInfo *__DSP_tmp_task;
extern BOOL __DSP_rude_task_pending;
const char *__DSPVersion = "<< RVL_SDK - DSP \trelease build: Aug  8 2007 01:59:06 (0x4199_60831) >>";
static BOOL __DSP_init_flag;

// 0x802F98C0, size 0x10
u32 DSPCheckMailToDSP(void) {
    return (__DSPRegs[0] & 0x8000) >> 15;
}

// 0x802F98D0, size 0x10
u32 DSPCheckMailFromDSP(void) {
    return (__DSPRegs[2] & 0x8000) >> 15;
}

// 0x802F98E0, size 0x14
u32 DSPReadMailFromDSP(void) {
    return ((u32)__DSPRegs[2] << 16) | __DSPRegs[3];
}

// 0x802F98F4, size 0x14
void DSPSendMailToDSP(u32 mail) {
    __DSPRegs[0] = mail >> 16;
    __DSPRegs[1] = mail & 0xffff;
}

// 0x802F9908, size 0xC0
void DSPInit(void) {
    BOOL e;
    u16 tmp;
    __DSP_debug_printf("DSPInit(): Build Date: %s %s\n", "Aug  8 2007", "01:59:06");
    if (__DSP_init_flag == 1) return;
    OSRegisterVersion(__DSPVersion);
    e = OSDisableInterrupts();
    __OSSetInterruptHandler(7, __DSPHandler);
    __OSUnmaskInterrupts(0x1000000);
    tmp = __DSPRegs[5];
    tmp = (u16)((tmp & ~0xa8) | 0x800);
    __DSPRegs[5] = tmp;
    tmp = __DSPRegs[5];
    tmp = (u16)(tmp & ~0xac);
    __DSPRegs[5] = tmp;
    __DSP_first_task = __DSP_last_task = __DSP_curr_task = __DSP_tmp_task = 0;
    __DSP_init_flag = 1;
    OSRestoreInterrupts(e);
}

// 0x802F99C8, size 0x8
BOOL DSPCheckInit(void) {
    return __DSP_init_flag;
}

// 0x802F99D0, size 0x70
DSPTaskInfo *DSPAddTask(DSPTaskInfo *task) {
    BOOL e;
    e = OSDisableInterrupts();
    __DSP_insert_task(task);
    task->state = 0;
    task->flags = 1;
    OSRestoreInterrupts(e);
    if (task == __DSP_first_task) __DSP_boot_task(task);
    return task;
}

// 0x802F9A40, size 0x40
int DSPCancelTask(int a0) {
    int t1 = OSDisableInterrupts();
    *(int *)((char *)a0 + 0x8) = *(int *)((char *)a0 + 0x8) | 2;
    OSRestoreInterrupts(t1);
    return a0;
}

// 0x802F9A80, size 0xBC
#define __DSP_curr_task (*(int (*))&__DSP_curr_task)
#define __DSP_rude_task (*(int (*))&__DSP_rude_task)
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
#undef __DSP_curr_task
#undef __DSP_rude_task
