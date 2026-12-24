// gki_ppc.c
// Functions are listed in the order of the original object.

#include "bt/gki_int.h"

tGKI_CB gki_cb;
#define BTU_TASK 2
int OSEnableInterrupts(void);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int level);
void *App_MEMalloc(UINT32 size);
void App_MEMfree(void *p);
void *memset(void *d, int c, UINT32 n);
void gki_buffer_init(void);
void gki_timers_init(void);
void GKI_disable(void);
void GKI_enable(void);

// 0x802CDBD4, size 0x90
void GKI_init(void) {
    memset(&gki_cb, 0, sizeof(gki_cb));

    gki_buffer_init();
    gki_timers_init();

    gki_cb.com.OSRdyTbl[BTU_TASK] = TASK_READY;
    gki_cb.com.OSTName[BTU_TASK] = 0;
    gki_cb.com.OSWaitTmr[BTU_TASK] = 0;
    gki_cb.com.OSWaitEvt[BTU_TASK] = 0;

    gki_cb.os.nesting = 0;
    gki_cb.os.level[gki_cb.os.nesting] = OSEnableInterrupts();
    gki_cb.os.nesting++;
}

// 0x802CDC64, size 0xA8
void GKI_shutdown(void) {
    GKI_disable();
    gki_cb.com.OSRdyTbl[BTU_TASK] = TASK_DEAD;
    GKI_enable();
    while (gki_cb.os.nesting) GKI_enable();
}

// 0x802CDD0C, size 0x4
void GKI_run(void *p_task_id) {}

// 0x802CDD10, size 0x4
void GKI_sched_lock(void) {}

// 0x802CDD14, size 0x4
void GKI_sched_unlock(void) {}

// 0x802CDD18, size 0x4
void GKI_delay(UINT32 timeout) {}

// 0x802CDD1C, size 0xA4
UINT8 GKI_send_event(UINT8 task_id, UINT16 event) {
    if (task_id >= GKI_MAX_TASKS) return GKI_FAILURE;

    GKI_disable();
    gki_cb.com.OSWaitEvt[task_id] |= event;
    GKI_enable();

    return GKI_SUCCESS;
}

// 0x802CDDC0, size 0x8
UINT8 GKI_get_taskid(void) { return BTU_TASK; }

// 0x802CDDC8, size 0x24
void GKI_enable(void) {
    gki_cb.os.nesting--;
    OSRestoreInterrupts(gki_cb.os.level[gki_cb.os.nesting]);
}

// 0x802CDDEC, size 0x44
void GKI_disable(void) {
    gki_cb.os.level[gki_cb.os.nesting] = OSDisableInterrupts();
    gki_cb.os.nesting++;
}

// 0x802CDE30, size 0x4
void GKI_exception(UINT16 code, char *msg) {}

// 0x802CDE34, size 0x2C
void *GKI_os_malloc(UINT32 size) {
    void *p = App_MEMalloc(size);
    if (!p) p = 0;
    return p;
}

// 0x802CDE60, size 0x4
void GKI_os_free(void *p_mem) { App_MEMfree(p_mem); }
