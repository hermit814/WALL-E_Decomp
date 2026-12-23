// gap_api.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void gap_btm_cback0(int, int, int);
void gap_btm_cback1(int, int, int);
extern int gap_cb[];
void gap_conn_init(void);
void *memset(void *, int, unsigned long);

// 0x802E0FB8, size 0x60
void GAP_Init(void) {
    memset(gap_cb, 0, 940);
    gap_cb[8] = (int)gap_btm_cback0;
    gap_cb[9] = (int)gap_btm_cback1;
    *(unsigned char *)((char *)gap_cb + 0x28) = 5;
    gap_conn_init();
}
