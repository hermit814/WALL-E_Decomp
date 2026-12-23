// gki_ppc.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
typedef struct xE2 { char b[2]; } xE2;
int App_MEMalloc(int);
void App_MEMfree(int);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
extern int gki_cb[];
#ifdef NON_MATCHING
int OSEnableInterrupts(void);
void gki_buffer_init(void);
void gki_timers_init(void);
void *memset(void *, int, unsigned long);
#endif

#ifdef NON_MATCHING
// 0x802CDBD4, size 0x90. Compiles, but does not match the original code.
void GKI_init(void) {
    memset(gki_cb, 0, 0x28ae0);
    gki_buffer_init();
    gki_timers_init();
    *(unsigned char *)((char *)gki_cb + 0x4802) = 1;
    gki_cb[4602] = 0;
    gki_cb[4626] = 0;
    *(unsigned char *)gki_cb = 0;
    *(unsigned short *)((char *)gki_cb + 0x480c) = 0;
    (&gki_cb[*(unsigned char *)gki_cb])[1] = OSEnableInterrupts();
    *(unsigned char *)gki_cb = *(unsigned char *)gki_cb + 1;
}
#endif

#ifdef NON_MATCHING
// 0x802CDC64, size 0xA8. Compiles, but does not match the original code.
void GKI_shutdown(void) {
    (&gki_cb[*(unsigned char *)gki_cb])[1] = OSDisableInterrupts();
    (*(unsigned char *)gki_cb)++;
    *(unsigned char *)((char *)gki_cb + 0x4802) = 0;
    unsigned char t1 = *(unsigned char *)gki_cb;
    (*(unsigned char *)gki_cb)--;
    OSRestoreInterrupts((&gki_cb[*(unsigned char *)gki_cb & 255])[1]);
    while (*(unsigned char *)gki_cb) {
        unsigned char t2 = *(unsigned char *)gki_cb;
        (*(unsigned char *)gki_cb)--;
        OSRestoreInterrupts((&gki_cb[*(unsigned char *)gki_cb & 255])[1]);
    }
}
#endif

// 0x802CDD0C, size 0x4
void GKI_run(void) {
}

// 0x802CDD10, size 0x4
void GKI_sched_lock(void) {
}

// 0x802CDD14, size 0x4
void GKI_sched_unlock(void) {
}

// 0x802CDD18, size 0x4
void GKI_delay(void) {
}

// 0x802CDD1C, size 0xA4
int GKI_send_event(int a0, int a1) {
    int v1;
    if ((unsigned int)a0 >= 8) {
        v1 = 1;
    } else {
        *(int *)((char *)&gki_cb[*(unsigned char *)gki_cb] + 0x4) = OSDisableInterrupts();
        (*(unsigned char *)gki_cb)++;
        *(unsigned short *)((char *)&((xE2 *)(gki_cb + 49152))[a0 & 255] - 0x77f8) |= a1;
        (*(unsigned char *)gki_cb)--;
        OSRestoreInterrupts(*(int *)((char *)&gki_cb[*(unsigned char *)gki_cb & 255] + 0x4));
        v1 = 0;
    }
    return v1;
}

// 0x802CDDC0, size 0x8
int GKI_get_taskid(void) {
    return 2;
}

// 0x802CDDC8, size 0x24
int GKI_enable(void) {
    int t1 = *(unsigned char *)gki_cb - 1;
    *(unsigned char *)gki_cb = t1;
    int t2 = (&gki_cb[t1 & 255])[1];
    return OSRestoreInterrupts(t2);
}

// 0x802CDDEC, size 0x44
void GKI_disable(void) {
    (&gki_cb[*(unsigned char *)gki_cb])[1] = OSDisableInterrupts();
    *(unsigned char *)gki_cb = *(unsigned char *)gki_cb + 1;
}

// 0x802CDE30, size 0x4
void GKI_exception(void) {
}

// 0x802CDE34, size 0x2C
int GKI_os_malloc(int a0) {
    int v1 = App_MEMalloc(a0);
    if (!v1) {
        v1 = 0;
    }
    return v1;
}

// 0x802CDE60, size 0x4
void GKI_os_free(int a0) {
    App_MEMfree(a0);
}
