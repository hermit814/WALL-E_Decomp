// btm_discovery.c
// Functions are listed in the order of the original object.

#include "bt/btm_int.h"

extern tBTM_CB btm_cb;
BOOLEAN SDP_InitDiscoveryDb(tSDP_DISCOVERY_DB *p_db, UINT32 len, UINT16 num_uuid, tSDP_UUID *p_uuid_list, UINT16 num_attr, UINT16 *p_attr_list);

// 0x802D954C, size 0x78
void btm_discovery_db_init(void) {
    btm_cb.p_disc_db = (tSDP_DISCOVERY_DB *)btm_cb.disc_vars.db_buf;
    memset(&btm_cb.disc_vars, 0, sizeof(btm_cb.disc_vars));

    btm_cb.disc_vars.num_uuid = 1;
    btm_cb.disc_vars.uuid.len = 2;
    btm_cb.disc_vars.uuid.uu.uuid16 = 0x1002;
    SDP_InitDiscoveryDb(btm_cb.p_disc_db, sizeof(btm_cb.disc_vars.db_buf), 1, &btm_cb.disc_vars.uuid, 0, NULL);
}

// 0x802D95C4, size 0xB8
void btm_discovery_db_reset(void) {
    tBTM_CMPL_CB *p_cb;

    btu_stop_timer(&btm_cb.disc_vars.timer);

    if (btm_cb.disc_vars.active) {
        p_cb = btm_cb.disc_vars.p_cback;
        btm_cb.disc_vars.active = FALSE;
        btm_cb.disc_vars.p_cback = NULL;
        if (p_cb) (*p_cb)(NULL);
    }

    btm_discovery_db_init();
}

// 0x802D967C, size 0x4
void btm_discovery_timeout(TIMER_LIST_ENT *p_tle) {}
