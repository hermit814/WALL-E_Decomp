// hidd_mgmt.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void LogMsg_0(int, int);
void btu_start_timer(void *, int, int);
extern int hd_cb[];
int hidd_conn_initiate(void);

// 0x802E49B4, size 0xC8
void hidd_proc_repage_timeout(void) {
    if (*(unsigned char *)((char *)hd_cb + 0x141) >= 5) {
        LogMsg_0(0x1e0004, (int)"hidd_proc_repage_timeout");
    }
    *(unsigned char *)((char *)hd_cb + 0x9) = *(unsigned char *)((char *)hd_cb + 0x9) + 1;
    if ((unsigned char)hidd_conn_initiate()) {
        if (*(unsigned char *)((char *)hd_cb + 0x9) > 15) {
            *(unsigned char *)((char *)hd_cb + 0x8) = 0;
            ((void (*)(int, int, int))hd_cb[49])(1, 0, 0);
        } else {
            btu_start_timer(hd_cb + 7, 22, 1);
        }
    } else {
        ((void (*)(int, int, int))hd_cb[49])(2, *(unsigned char *)((char *)hd_cb + 0x9), 0);
    }
}
