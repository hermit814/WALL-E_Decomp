// port_api.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void *memset(void *, int, unsigned long);
extern int rfc_cb[];
int rfcomm_l2cap_if_init(void);

// 0x802EDCE0, size 0x50
void RFCOMM_Init(void) {
    memset(rfc_cb, 0, 1048);
    *(unsigned char *)((char *)rfc_cb + 0x65) = 1;
    *(unsigned char *)((char *)rfc_cb + 0x414) = 5;
    rfcomm_l2cap_if_init();
}
