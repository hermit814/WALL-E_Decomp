// btu_init.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void btm_discovery_db_init(void);
void btm_init(void);
extern int btu_cb[];
void l2c_init(void);
void *memset(void *, int, unsigned long);
void sdp_init(void);

// 0x802E0E60, size 0x2C
void btu_init_core(void) {
    btm_init();
    l2c_init();
    sdp_init();
    btm_discovery_db_init();
}

// 0x802E0E8C, size 0x4C
void BTE_Init(void) {
    memset(btu_cb, 0, 132);
    *(unsigned short *)((char *)btu_cb + 0x7e) = 676;
    *(unsigned short *)((char *)btu_cb + 0x80) = 1;
}
