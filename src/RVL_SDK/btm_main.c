// btm_main.c
// Functions are listed in the order of the original object.

#include "bt/btm_int.h"

tBTM_CB btm_cb;
void btm_inq_db_init(void);
void btm_acl_init(void);
void btm_sec_init(UINT8 sec_mode);
void btm_sco_init(void);
void btm_dev_init(void);

// 0x802DB118, size 0x5C
void btm_init(void) {
    /* All fields are cleared; nonzero fields are reinitialized in appropriate function */
    memset(&btm_cb, 0, sizeof(tBTM_CB));

    btm_cb.trace_level = 0;

    /* Initialize BTM component structures */
    btm_inq_db_init();
    btm_acl_init();
    btm_sec_init(2);
    btm_sco_init();
    btm_dev_init();
}
