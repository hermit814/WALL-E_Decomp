// bta_sys_cfg.c
// Functions are listed in the order of the original object.

#include "bt/bta_sys.h"

const tBTA_SYS_CFG bta_sys_cfg = {
    0x0004, /* GKI mailbox event */
    2,      /* GKI mailbox id */
    1,      /* GKI timer id */
    0,      /* initial trace level */
};
tBTA_SYS_CFG *p_bta_sys_cfg = (tBTA_SYS_CFG *)&bta_sys_cfg;
