// btm_discovery.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int SDP_InitDiscoveryDb(void *, int, int, void *, int, void *);
extern int btm_cb[];
void btu_stop_timer(int);
void *memset(void *, int, unsigned long);

// 0x802D954C, size 0x78
void btm_discovery_db_init(void) {
    btm_cb[1438] = (int)(btm_cb + 437);
    memset(btm_cb + 406, 0, 4128);
    *(unsigned short *)((char *)btm_cb + 0x670) = 1;
    int t1 = btm_cb[1438];
    *(unsigned short *)((char *)btm_cb + 0x674) = 2;
    *(unsigned short *)((char *)btm_cb + 0x678) = 4098;
    SDP_InitDiscoveryDb((void *)t1, 4000, 1, btm_cb + 413, 0, 0);
}

// 0x802D95C4, size 0xB8
void btm_discovery_db_reset(void) {
    btu_stop_timer((int)(btm_cb + 406));
    if (*(unsigned char *)((char *)btm_cb + 0x1674)) {
        int t1 = btm_cb[436];
        *(unsigned char *)((char *)btm_cb + 0x1674) = 0;
        btm_cb[436] = 0;
        if (t1) {
            ((void (*)(int))t1)(0);
        }
    }
    btm_cb[1438] = (int)(btm_cb + 437);
    memset(btm_cb + 406, 0, 4128);
    *(unsigned short *)((char *)btm_cb + 0x670) = 1;
    int t2 = btm_cb[1438];
    *(unsigned short *)((char *)btm_cb + 0x674) = 2;
    *(unsigned short *)((char *)btm_cb + 0x678) = 4098;
    SDP_InitDiscoveryDb((void *)t2, 4000, 1, btm_cb + 413, 0, 0);
}

// 0x802D967C, size 0x4
void btm_discovery_timeout(void) {
}
