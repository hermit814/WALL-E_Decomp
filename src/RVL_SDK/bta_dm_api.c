// bta_dm_api.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int BTM_IsDeviceUp(void);
int BTM_SecDeleteDevice(int);
void *GKI_getbuf(int);
void GKI_sched_lock(void);
void GKI_sched_unlock(void);
void bdcpy(void *, void *);
extern int bta_dm_cb[];
extern const int bta_dm_reg;
extern const int bta_dm_search_reg;
void bta_sys_register(int, int);
void bta_sys_sendmsg(int);
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
char *strncpy(char *, const char *, unsigned long);
#ifdef NON_MATCHING
int BTM_SecAddDevice(int, int, void *, int, void *, int);
extern int bta_service_id_to_btm_srv_id_lkup_tbl[];
#endif

// 0x802D23B4, size 0x88
int BTA_EnableBluetooth(int a0) {
    memset(bta_dm_cb, 0, 260);
    GKI_sched_lock();
    bta_sys_register(1, (int)&bta_dm_reg);
    bta_sys_register(2, (int)&bta_dm_search_reg);
    GKI_sched_unlock();
    void *t1 = GKI_getbuf(12);
    if (t1) {
        *(unsigned short *)t1 = 256;
        *(int *)((char *)t1 + 0x8) = a0;
        bta_sys_sendmsg((int)t1);
        return 0;
    }
    return 1;
}

// 0x802D243C, size 0x38
void BTA_DisableBluetooth(void) {
    void *t1 = GKI_getbuf(8);
    if (t1) {
        *(unsigned short *)t1 = 257;
        bta_sys_sendmsg((int)t1);
    }
}

// 0x802D2474, size 0x38
int BTA_DmIsDeviceUp(void) {
    GKI_sched_lock();
    int t1 = BTM_IsDeviceUp();
    GKI_sched_unlock();
    return t1;
}

// 0x802D24AC, size 0x64
void BTA_DmSetDeviceName(int a0) {
    void *t1 = GKI_getbuf(40);
    if (t1) {
        *(unsigned short *)t1 = 258;
        strncpy((char *)((char *)t1 + 0x8), (const char *)a0, 32);
        bta_sys_sendmsg((int)t1);
    }
}

// 0x802D2510, size 0x58
void BTA_DmSetVisibility(int a0, int a1) {
    void *t1 = GKI_getbuf(272);
    if (t1) {
        *(unsigned short *)t1 = 259;
        *(unsigned char *)((char *)t1 + 0x8) = a0;
        *(unsigned char *)((char *)t1 + 0x9) = a1;
        bta_sys_sendmsg((int)t1);
    }
}

// 0x802D2568, size 0x84
void BTA_DmSearch(int a0, int a1, int a2) {
    void *t1 = GKI_getbuf(28);
    if (t1) {
        *(unsigned short *)t1 = 512;
        memcpy(((char *)t1 + 0x8), (const void *)a0, 10);
        *(int *)((char *)t1 + 0x14) = a1;
        *(int *)((char *)t1 + 0x18) = a2;
        bta_sys_sendmsg((int)t1);
    }
}

// 0x802D25EC, size 0x38
void BTA_DmSearchCancel(void) {
    void *t1 = GKI_getbuf(8);
    if (t1) {
        *(unsigned short *)t1 = 513;
        bta_sys_sendmsg((int)t1);
    }
}

// 0x802D2624, size 0x8C
void BTA_DmPinReply(int a0, int a1, int a2, int a3) {
    void *t1 = GKI_getbuf(32);
    if (t1) {
        *(unsigned short *)t1 = 263;
        bdcpy(((char *)t1 + 0x8), (void *)a0);
        *(unsigned char *)((char *)t1 + 0xe) = a1;
        if (a1) {
            *(unsigned char *)((char *)t1 + 0xf) = a2;
            memcpy(((char *)t1 + 0x10), (const void *)a3, a2);
        }
        bta_sys_sendmsg((int)t1);
    }
}

#ifdef NON_MATCHING
// 0x802D26B0, size 0xF0. Compiles, but does not match the original code.
int BTA_DmAddDevice(int a0, int a1, int a2, int a3) {
    int tmp1[5];
    int v2 = a2;
    memset(tmp1, 0, 8);
    if (a3) {
        int v3 = 0;
        while (v2 && (unsigned char)v3 < 23) {
            if (v2 & (1 << (unsigned char)v3)) {
                v2 &= ~(1 << (unsigned char)v3);
                *(int *)((char *)tmp1 + ((bta_service_id_to_btm_srv_id_lkup_tbl[v3 & 255] >> 3) & 1020)) = *(int *)((char *)tmp1 + ((bta_service_id_to_btm_srv_id_lkup_tbl[v3 & 255] >> 3) & 1020)) | (1 << bta_service_id_to_btm_srv_id_lkup_tbl[v3 & 255] - (bta_service_id_to_btm_srv_id_lkup_tbl[v3 & 255] & 8160));
            }
            v3++;
        }
    }
    GKI_sched_lock();
    int t1 = BTM_SecAddDevice(a0, 0, 0, 0, tmp1, a1);
    GKI_sched_unlock();
    return (__cntlzw((unsigned char)t1) >> 5) & 255;
}
#endif

// 0x802D27A0, size 0x48
int BTA_DmRemoveDevice(int a0) {
    GKI_sched_lock();
    int t1 = BTM_SecDeleteDevice(a0);
    GKI_sched_unlock();
    return (__cntlzw((unsigned char)t1) >> 5) & 255;
}

// 0x802D27E8, size 0x38
void BTA_DmSendHciReset(void) {
    void *t1 = GKI_getbuf(8);
    if (t1) {
        *(unsigned short *)t1 = 268;
        bta_sys_sendmsg((int)t1);
    }
}
