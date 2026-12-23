// hidd_conn.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int L2CA_ConnectReq(int, void *);
void LogMsg_0(int, int);
extern int hd_cb[];

// 0x802E48F4, size 0xC0
int hidd_conn_initiate(void) {
    void *t1 = (void *)hd_cb;
    if (*(unsigned char *)((char *)t1 + 0x141) >= 4) {
        LogMsg_0(0x1e0003, (int)"HID - Originate started");
    }
    *(unsigned short *)((char *)t1 + 0x14) = 0;
    *(unsigned short *)((char *)t1 + 0x16) = 0;
    *(unsigned char *)((char *)t1 + 0x11) = 1;
    int t2 = L2CA_ConnectReq(17, hd_cb);
    *(unsigned short *)((char *)t1 + 0x14) = t2;
    if (!(unsigned short)t2) {
        if (*(unsigned char *)((char *)hd_cb + 0x141) >= 2) {
            LogMsg_0(0x1e0001, (int)"HID - Originate failed");
        }
        return 14;
    }
    *(unsigned char *)((char *)t1 + 0x10) = 1;
    return 0;
}
