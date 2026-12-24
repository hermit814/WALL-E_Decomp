// btu_init.c
// Functions are listed in the order of the original object.

#include "bt/btu_int.h"

void btm_init(void);
void l2c_init(void);
void sdp_init(void);
void btm_discovery_db_init(void);
#define BTU_DEFAULT_DATA_SIZE 0x2a0
#define HCI_DATA_PREAMBLE_SIZE 4
const BD_ADDR BT_BD_ANY = {0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF};

// 0x802E0E60, size 0x2C
void btu_init_core(void) {
    /* Initialize the mandatory core stack components */
    btm_init();

    l2c_init();

    sdp_init();

    btm_discovery_db_init();
}

// 0x802E0E8C, size 0x4C
void BTE_Init(void) {
    memset(&btu_cb, 0, sizeof(tBTU_CB));
    btu_cb.hcit_acl_pkt_size = BTU_DEFAULT_DATA_SIZE + HCI_DATA_PREAMBLE_SIZE;
    btu_cb.controller_cmd_window = 1;
}
