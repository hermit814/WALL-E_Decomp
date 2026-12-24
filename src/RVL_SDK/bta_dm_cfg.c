// bta_dm_cfg.c
// Functions are listed in the order of the original object.

#include "bt/bta_dm_int.h"

const tBTA_DM_CFG bta_dm_cfg = {
    {0x40, 0x02, 0x04}, /* device class */
    0x000F,             /* link policy settings */
    0x2000,             /* page timeout */
    5000,               /* link supervision timeout */
};
#define BTA_DM_NUM_RM_ENTRY 3
#define BTA_ALL_ID 0xFF
#define BTA_ID_SYS 0
#define BTA_ID_HH 18
const tBTA_DM_RM bta_dm_rm_cfg[] = {
    {BTA_ID_SYS, BTA_DM_NUM_RM_ENTRY - 1, 1}, /* number of entries */
    {14, 1, 2},
    {14, 2, 2},
    {BTA_ID_HH, BTA_ALL_ID, 1},
};
tBTA_DM_RM *p_bta_dm_rm_cfg = (tBTA_DM_RM *)&bta_dm_rm_cfg;
#define BTA_DM_NUM_COMPRESS_ENTRY 5
const tBTA_DM_COMPRESS bta_dm_compress_cfg[] = {
    {BTA_ID_SYS, BTA_DM_NUM_COMPRESS_ENTRY, 0}, /* number of entries */
    {10, BTA_ALL_ID, 1},
    {8, BTA_ALL_ID, 1},
    {6, BTA_ALL_ID, 1},
    {7, BTA_ALL_ID, 1},
    {BTA_ID_HH, BTA_ALL_ID, 2},
};
tBTA_DM_COMPRESS *p_bta_dm_compress_cfg = (tBTA_DM_COMPRESS *)&bta_dm_compress_cfg;
const tBTA_DM_PM_CFG bta_dm_pm_cfg[] = {
    {BTA_ID_SYS, 0, 0}, /* no entries */
};
tBTA_DM_PM_CFG *p_bta_dm_pm_cfg = (tBTA_DM_PM_CFG *)&bta_dm_pm_cfg;
const tBTA_DM_PM_SPEC bta_dm_pm_spec[] = {
    {
        3, /* allow park & sniff */
        {
            {{0x02, 5000}, {0, 0}}, /* conn open */
            {{0x10, 0}, {0, 0}},    /* conn close */
            {{0, 0}, {0, 0}},       /* app open */
            {{0, 0}, {0, 0}},       /* app close */
            {{0, 0}, {0, 0}},       /* sco open */
            {{0x02, 5000}, {0, 0}}, /* sco close */
            {{0, 0}, {0, 0}},       /* idle */
            {{0, 0}, {0, 0}},       /* busy */
            {{0x08, 5000}, {0, 0}}, /* mode change failed */
        },
    },
};
tBTA_DM_PM_SPEC *p_bta_dm_pm_spec = (tBTA_DM_PM_SPEC *)&bta_dm_pm_spec;
const tBTM_PM_PWR_MD bta_dm_pm_md[] = {
    {400, 200, 4, 4, 2}, /* sniff */
    {800, 400, 0, 0, 3}, /* park */
};
tBTM_PM_PWR_MD *p_bta_dm_pm_md = (tBTM_PM_PWR_MD *)&bta_dm_pm_md;
