// bta_hh_cfg.c
// Functions are listed in the order of the original object.

#include "bt/bta_hh_int.h"

tBTA_HH_SPT_TOD p_devt_list[] = {
    {0x20, 0x01},
    {0x10, 0x02},
    {0x01, 0x03},
    {0x31, 0x02},
};
const tBTA_HH_CFG bta_hh_cfg = {
    4,           /* number of supported type of devices */
    p_devt_list, /* ToD & AppID list */
    1024,        /* HH SDP discovery database size */
};
tBTA_HH_CFG *p_bta_hh_cfg = (tBTA_HH_CFG *)&bta_hh_cfg;
