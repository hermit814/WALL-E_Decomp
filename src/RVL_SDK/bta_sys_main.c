// bta_sys_main.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void GKI_freebuf(void *);
int GKI_get_taskid(void);
void GKI_send_msg(int, int, void *);
void LogMsg_1(int, int, int);
extern int appl_trace_level;
void bta_dm_immediate_disable(void);
extern int bta_sys_cb[];
void *memset(void *, int, unsigned long);
extern int p_bta_sys_cfg;
void ptim_init(void *, int, int);
void ptim_start_timer(void *, void *, int, int);
void ptim_stop_timer(void *, int);
void ptim_timer_update(void *);

// 0x802CFC10, size 0x64
void bta_sys_init(void) {
    memset(bta_sys_cb, 0, 140);
    ptim_init(bta_sys_cb + 26, 1000, *(unsigned char *)((char *)p_bta_sys_cfg + 0x3));
    *(unsigned char *)((char *)bta_sys_cb + 0x7d) = GKI_get_taskid();
    *(unsigned char *)&appl_trace_level = *(unsigned char *)((char *)p_bta_sys_cfg + 0x4);
}

// 0x802CFC74, size 0xEC
void bta_sys_event(void *a0) {
    unsigned int v1 = 1;
    if (*(unsigned char *)&appl_trace_level >= 4) {
        LogMsg_1(1283, (int)"BTA got event 0x%x", *(unsigned short *)a0);
    }
    int t1 = *(unsigned short *)a0 >> 8;
    if (*(unsigned char *)((char *)bta_sys_cb + 0x7e)) {
        if (*(unsigned short *)a0 == 257) {
            bta_dm_immediate_disable();
        }
        GKI_freebuf(a0);
        return;
    }
    if ((unsigned char)t1 < 26 && bta_sys_cb[t1 & 255]) {
        v1 = (*(int (**)(void *))bta_sys_cb[t1 & 255])(a0);
    } else if (*(unsigned char *)&appl_trace_level >= 2) {
        LogMsg_1(1281, (int)"BTA got unregistered event id %d", (unsigned char)t1);
    }
    if ((unsigned char)v1) {
        GKI_freebuf(a0);
    }
}

// 0x802CFD60, size 0x20
void bta_sys_timer_update(void) {
    if (*(unsigned char *)((char *)bta_sys_cb + 0x7c)) {
        return;
    }
    ptim_timer_update(bta_sys_cb + 26);
}

// 0x802CFD80, size 0x14
void bta_sys_register(int a0, int a1) {
    bta_sys_cb[a0 & 255] = a1;
}

// 0x802CFD94, size 0x1C
void bta_sys_sendmsg(int a0) {
    GKI_send_msg(*(unsigned char *)((char *)bta_sys_cb + 0x7d), *(unsigned char *)((char *)p_bta_sys_cfg + 0x2), (void *)a0);
}

// 0x802CFDB0, size 0x20
void bta_sys_start_timer(int a0, int a1, int a2) {
    ptim_start_timer(bta_sys_cb + 26, (void *)a0, a1, a2);
}

// 0x802CFDD0, size 0x14
void bta_sys_stop_timer(int a0) {
    ptim_stop_timer(bta_sys_cb + 26, a0);
}

// 0x802CFDE4, size 0x68
void bta_sys_disable(void) {
    int v1 = 0;
    int *v2 = bta_sys_cb;
    do {
        if (*v2 && *(int *)((char *)*v2 + 0x4)) {
            ((void (*)())*(int *)((char *)*v2 + 0x4))();
        }
        int t1 = v1 + 1;
        v1 = t1;
        v2++;
    } while (v1 < 26);
}

// 0x802CFE4C, size 0x8
void bta_sys_set_trace_level(int a0) {
    *(unsigned char *)&appl_trace_level = a0;
}
