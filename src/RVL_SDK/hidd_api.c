// hidd_api.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern int hd_cb[];
void hidd_proc_repage_timeout(void);
void *memset(void *, int, unsigned long);

// 0x802E488C, size 0x68
void HID_DevInit(void) {
    memset(hd_cb, 0, 324);
    *(unsigned char *)((char *)hd_cb + 0xca) = 1;
    *(unsigned short *)((char *)hd_cb + 0xcc) = 64;
    *(unsigned char *)((char *)hd_cb + 0x106) = 1;
    *(unsigned short *)((char *)hd_cb + 0x108) = 64;
    hd_cb[11] = (int)hidd_proc_repage_timeout;
    *(unsigned char *)((char *)hd_cb + 0x141) = 0;
}
