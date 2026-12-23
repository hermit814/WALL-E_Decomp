// btm_main.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void btm_acl_init(void);
extern int btm_cb[];
void btm_dev_init(void);
void btm_inq_db_init(void);
void btm_sco_init(void);
void btm_sec_init(int);
void *memset(void *, int, unsigned long);

// 0x802DB118, size 0x5C
void btm_init(void) {
    memset(btm_cb, 0, 10180);
    *(unsigned char *)((char *)btm_cb + 0x27c0) = 0;
    btm_inq_db_init();
    btm_acl_init();
    btm_sec_init(2);
    btm_sco_init();
    btm_dev_init();
}
