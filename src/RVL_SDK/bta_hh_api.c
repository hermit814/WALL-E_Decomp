// bta_hh_api.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void *GKI_getbuf(int);
void GKI_sched_lock(void);
void GKI_sched_unlock(void);
void LogMsg_0(int, int);
extern int appl_trace_level;
void bdcpy(void *, void *);
extern const int bta_hh_reg;
void bta_sys_register(int, int);
void bta_sys_sendmsg(int);
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);

// 0x802D4AE4, size 0x88
void BTA_HhEnable(int a0, int a1) {
    GKI_sched_lock();
    bta_sys_register(23, (int)&bta_hh_reg);
    GKI_sched_unlock();
    void *t1 = GKI_getbuf(52);
    if (t1) {
        memset(t1, 0, 52);
        *(unsigned short *)t1 = 5900;
        *(int *)((char *)t1 + 0x30) = a1;
        *(unsigned char *)((char *)t1 + 0x8) = a0;
        bta_sys_sendmsg((int)t1);
    }
}

// 0x802D4B6C, size 0x38
void BTA_HhDisable(void) {
    void *t1 = GKI_getbuf(8);
    if (t1) {
        *(unsigned short *)t1 = 5901;
        bta_sys_sendmsg((int)t1);
    }
}

// 0x802D4BA4, size 0x64
void BTA_HhClose(int a0) {
    void *t1 = GKI_getbuf(8);
    if (t1) {
        memset(t1, 0, 8);
        *(unsigned short *)t1 = 5889;
        *(unsigned short *)((char *)t1 + 0x6) = a0;
        bta_sys_sendmsg((int)t1);
    }
}

// 0x802D4C08, size 0xB4
void BTA_HhOpen(int a0, int a1, int a2) {
    void *t1 = GKI_getbuf(16);
    if (t1) {
        memset(t1, 0, 16);
        *(unsigned short *)t1 = 5888;
        *(unsigned short *)((char *)t1 + 0x6) = 255;
        *(unsigned char *)((char *)t1 + 0xe) = a2;
        *(unsigned char *)((char *)t1 + 0xf) = a1;
        bdcpy(((char *)t1 + 0x8), (void *)a0);
        bta_sys_sendmsg((int)t1);
    } else {
        if (*(unsigned char *)&appl_trace_level >= 1) {
            LogMsg_0(1280, (int)"No resource to send HID host Connect request.");
        }
    }
}

// 0x802D4CBC, size 0x90
void BTA_HhSendData(int a0, int a1) {
    void *t1 = GKI_getbuf(20);
    if (t1) {
        memset(t1, 0, 20);
        *(unsigned short *)t1 = 5896;
        *(unsigned short *)((char *)t1 + 0x6) = a0;
        *(unsigned char *)((char *)t1 + 0x8) = 10;
        *(unsigned short *)((char *)t1 + 0xc) = 0;
        *(unsigned char *)((char *)t1 + 0x9) = 2;
        *(int *)((char *)t1 + 0x10) = a1;
        *(unsigned char *)((char *)t1 + 0xa) = 0;
        bta_sys_sendmsg((int)t1);
    }
}

// 0x802D4D4C, size 0xA8
void BTA_HhAddDev(int a0, int a1, int a2, int a3, int a4) {
    void *t1 = GKI_getbuf(28);
    if (t1) {
        memset(t1, 0, 28);
        *(unsigned short *)t1 = 5898;
        *(unsigned short *)((char *)t1 + 0x10) = 11;
        *(unsigned short *)((char *)t1 + 0x6) = 255;
        *(unsigned short *)((char *)t1 + 0xe) = a1;
        *(unsigned char *)((char *)t1 + 0x12) = a2;
        *(unsigned char *)((char *)t1 + 0x13) = a3;
        memcpy(((char *)t1 + 0x14), (const void *)a4, 8);
        bdcpy(((char *)t1 + 0x8), (void *)a0);
        bta_sys_sendmsg((int)t1);
    }
}

// 0x802D4DF4, size 0x6C
void BTA_HhRemoveDev(int a0) {
    void *t1 = GKI_getbuf(28);
    if (t1) {
        memset(t1, 0, 28);
        *(unsigned short *)t1 = 5898;
        *(unsigned short *)((char *)t1 + 0x10) = 12;
        *(unsigned short *)((char *)t1 + 0x6) = a0;
        bta_sys_sendmsg((int)t1);
    }
}

// 0x802D4E60, size 0x54
void BTA_HhGetAclQueueInfo(void) {
    void *t1 = GKI_getbuf(8);
    if (t1) {
        memset(t1, 0, 8);
        *(unsigned short *)t1 = 5902;
        bta_sys_sendmsg((int)t1);
    }
}
