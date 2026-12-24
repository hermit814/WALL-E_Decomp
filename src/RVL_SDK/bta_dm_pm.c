// bta_dm_pm.c
// Functions are listed in the order of the original object.

#include "bt/bta_dm_int.h"

void *GKI_getbuf(UINT16 size);
#define BTM_PM_REG_SET 1
#define BTM_PM_REG_NOTIF 2
#define BTM_PM_DEREG 4
#define BTM_PM_MD_ACTIVE 0
#define BTM_PM_MD_SNIFF 2
#define BTM_PM_MD_PARK 3
#define BTM_PM_STS_ACTIVE 0
#define LMP_COMPID_BROADCOM 15
#define HCI_ENABLE_MASTER_SLAVE_SWITCH 0x0001
#define HCI_ENABLE_HOLD_MODE 0x0002
#define HCI_ENABLE_PARK_MODE 0x0008
tBTM_STATUS BTM_PmRegister(UINT8 mask, UINT8 *p_pm_id, tBTM_PM_STATUS_CBACK *p_cb);
tBTM_STATUS BTM_SetPowerMode(UINT8 pm_id, BD_ADDR remote_bda, tBTM_PM_PWR_MD *p_mode);
tBTM_STATUS BTM_ReadPowerMode(BD_ADDR remote_bda, UINT8 *p_mode);
tBTM_STATUS BTM_ReadLocalVersion(tBTM_VERSION_INFO *p_vers);
tBTM_STATUS BTM_SetLinkPolicy(BD_ADDR remote_bda, UINT16 *settings);
static void bta_dm_pm_cback(tBTA_SYS_CONN_STATUS status, UINT8 id, UINT8 app_id, BD_ADDR peer_addr);
static void bta_dm_pm_set_mode(BD_ADDR peer_addr, BOOLEAN timed_out);
static void bta_dm_pm_timer_cback(TIMER_LIST_ENT *p_tle);
static void bta_dm_pm_btm_cback(BD_ADDR bd_addr, UINT8 status, UINT16 value, UINT8 hci_status);
static void bta_dm_pm_park(BD_ADDR peer_addr);
static void bta_dm_pm_sniff(BD_ADDR peer_addr);
static void bta_dm_pm_active(BD_ADDR peer_addr);
tBTA_DM_CONNECTED_SRVCS bta_dm_conn_srvcs;
#define BTA_DM_PM_SNIFF_IDX 0
#define BTA_DM_PM_PARK_IDX 1

// 0x802D2980, size 0x68
void bta_dm_init_pm(void) {
    memset(&bta_dm_conn_srvcs, 0x00, sizeof(bta_dm_conn_srvcs));

    /* if there are no power manger entries, so not register */
    if (p_bta_dm_pm_cfg[0].app_id != 0) {
        bta_sys_pm_register((tBTA_SYS_CONN_CBACK *)bta_dm_pm_cback);

        BTM_PmRegister((BTM_PM_REG_SET | BTM_PM_REG_NOTIF), &bta_dm_cb.pm_id, bta_dm_pm_btm_cback);
    }
}

// 0x802D29E8, size 0x18
void bta_dm_disable_pm(void) {
    BTM_PmRegister(BTM_PM_DEREG, &bta_dm_cb.pm_id, NULL);
}

// 0x802D2A00, size 0x380
static void bta_dm_pm_cback(tBTA_SYS_CONN_STATUS status, UINT8 id, UINT8 app_id, BD_ADDR peer_addr) {
    UINT8 i, j, k;
    UINT16 policy_setting;
    tBTM_VERSION_INFO vers;

    if (BTM_ReadLocalVersion(&vers) == BTM_SUCCESS && vers.manufacturer == LMP_COMPID_BROADCOM && vers.hci_version < 3) {
        if (status == BTA_SYS_SCO_OPEN) {
            policy_setting = bta_dm_cfg.policy_settings & (HCI_ENABLE_MASTER_SLAVE_SWITCH | HCI_ENABLE_HOLD_MODE | HCI_ENABLE_PARK_MODE);
            BTM_SetLinkPolicy(peer_addr, &policy_setting);
        } else if (status == BTA_SYS_SCO_CLOSE) {
            policy_setting = bta_dm_cfg.policy_settings;
            BTM_SetLinkPolicy(peer_addr, &policy_setting);
        }
    }

    /* find if there is an power mode entry for the service */
    for (i = 1; i <= p_bta_dm_pm_cfg[0].app_id; i++) {
        if ((p_bta_dm_pm_cfg[i].id == id) && ((p_bta_dm_pm_cfg[i].app_id == BTA_ALL_APP_ID) || (p_bta_dm_pm_cfg[i].app_id == app_id))) break;
    }

    /* if no entries are there for the app_id and subsystem in p_bta_dm_pm_spec*/
    if (i > p_bta_dm_pm_cfg[0].app_id) return;

    for (k = 0; k < BTA_DM_NUM_PM_TIMER; k++) {
        if (bta_dm_cb.pm_timer[k].in_use && !bdcmp(bta_dm_cb.pm_timer[k].peer_bdaddr, peer_addr)) {
            bta_sys_stop_timer(&bta_dm_cb.pm_timer[k].timer);
            bta_dm_cb.pm_timer[k].in_use = FALSE;
            break;
        }
    }

    /* if no action for the event */
    if (p_bta_dm_pm_spec[p_bta_dm_pm_cfg[i].spec_idx].actn_tbl[status][0].power_mode == BTA_DM_PM_NO_ACTION) return;

    for (j = 0; j < bta_dm_conn_srvcs.count; j++) {
        /* check if an entry already present */
        if ((bta_dm_conn_srvcs.conn_srvc[j].id == id) && (bta_dm_conn_srvcs.conn_srvc[j].app_id == app_id) && !bdcmp(bta_dm_conn_srvcs.conn_srvc[j].peer_bdaddr, peer_addr)) break;
    }

    /* if subsystem has no more preference on the power mode remove the cb */
    if (p_bta_dm_pm_spec[p_bta_dm_pm_cfg[i].spec_idx].actn_tbl[status][0].power_mode == BTA_DM_PM_NO_PREF) {
        if (j != bta_dm_conn_srvcs.count) {
            for (; j < bta_dm_conn_srvcs.count; j++) {
                memcpy(&bta_dm_conn_srvcs.conn_srvc[j], &bta_dm_conn_srvcs.conn_srvc[j + 1], sizeof(bta_dm_conn_srvcs.conn_srvc[j]));
            }
            bta_dm_conn_srvcs.count--;
        }
    } else if (j == bta_dm_conn_srvcs.count) {
        /* check if we have more connected service that cbs */
        if (bta_dm_conn_srvcs.count == BTA_DM_NUM_CONN_SRVS) {
            APPL_TRACE_WARNING0("bta_dm_act no more connected service cbs");
            return;
        }

        /* fill in a new cb */
        bta_dm_conn_srvcs.conn_srvc[j].id = id;
        bta_dm_conn_srvcs.conn_srvc[j].app_id = app_id;
        bdcpy(bta_dm_conn_srvcs.conn_srvc[j].peer_bdaddr, peer_addr);

        bta_dm_conn_srvcs.count++;
    }

    /* reset the failed modes of this device */
    for (i = 0; i < bta_dm_cb.device_list.count; i++) {
        if (!bdcmp(bta_dm_cb.device_list.peer_device[i].peer_bdaddr, peer_addr)) {
            bta_dm_cb.device_list.peer_device[i].pm_mode_attempted = 0;
            bta_dm_cb.device_list.peer_device[i].pm_mode_failed = 0;
            break;
        }
    }

    bta_dm_conn_srvcs.conn_srvc[j].state = status;

    bta_dm_pm_set_mode(peer_addr, FALSE);
}

// 0x802D2D80, size 0x380
static void bta_dm_pm_set_mode(BD_ADDR peer_addr, BOOLEAN timed_out) {
    tBTA_DM_PM_ACTION pm_action = BTA_DM_PM_NO_ACTION;
    UINT16 timeout = 0;
    UINT8 i, j;
    tBTA_DM_PM_ACTION failed_pm = 0;
    tBTA_DM_PEER_DEVICE *p_peer_device = NULL;
    tBTA_DM_PM_ACTION allowed_modes = 0;
    tBTA_DM_PM_ACTION pref_modes = 0;

    if (!bta_dm_cb.device_list.count) return;

    /* see if any attempt to put device in low power mode failed */
    for (i = 0; i < bta_dm_cb.device_list.count; i++) {
        if (!bdcmp(bta_dm_cb.device_list.peer_device[i].peer_bdaddr, peer_addr)) {
            p_peer_device = &bta_dm_cb.device_list.peer_device[i];
            /* this is the peer device */
            failed_pm = p_peer_device->pm_mode_failed;
            break;
        }
    }

    if (!p_peer_device) return;

    for (i = 0; i < bta_dm_conn_srvcs.count; i++) {
        if (!bdcmp(bta_dm_conn_srvcs.conn_srvc[i].peer_bdaddr, peer_addr)) {
            /* p_bta_dm_pm_cfg[0].app_id is the number of entries */
            for (j = 1; j <= p_bta_dm_pm_cfg[0].app_id; j++) {
                if ((p_bta_dm_pm_cfg[j].id == bta_dm_conn_srvcs.conn_srvc[i].id) && ((p_bta_dm_pm_cfg[j].app_id == BTA_ALL_APP_ID) || (p_bta_dm_pm_cfg[j].app_id == bta_dm_conn_srvcs.conn_srvc[i].app_id))) break;
            }

            allowed_modes |= p_bta_dm_pm_spec[p_bta_dm_pm_cfg[j].spec_idx].allow_mask;

            /* PM actions are in the order of strictness */

            /* first check if the first preference is ok */
            if (!(failed_pm & p_bta_dm_pm_spec[p_bta_dm_pm_cfg[j].spec_idx].actn_tbl[bta_dm_conn_srvcs.conn_srvc[i].state][0].power_mode)) {
                pref_modes |= p_bta_dm_pm_spec[p_bta_dm_pm_cfg[j].spec_idx].actn_tbl[bta_dm_conn_srvcs.conn_srvc[i].state][0].power_mode;

                if (p_bta_dm_pm_spec[p_bta_dm_pm_cfg[j].spec_idx].actn_tbl[bta_dm_conn_srvcs.conn_srvc[i].state][0].power_mode > pm_action) {
                    pm_action = p_bta_dm_pm_spec[p_bta_dm_pm_cfg[j].spec_idx].actn_tbl[bta_dm_conn_srvcs.conn_srvc[i].state][0].power_mode;
                    timeout = p_bta_dm_pm_spec[p_bta_dm_pm_cfg[j].spec_idx].actn_tbl[bta_dm_conn_srvcs.conn_srvc[i].state][0].timeout;
                }
            }
            /* if first preference has already failed, try second preference */
            else if (!(failed_pm & p_bta_dm_pm_spec[p_bta_dm_pm_cfg[j].spec_idx].actn_tbl[bta_dm_conn_srvcs.conn_srvc[i].state][1].power_mode)) {
                pref_modes |= p_bta_dm_pm_spec[p_bta_dm_pm_cfg[j].spec_idx].actn_tbl[bta_dm_conn_srvcs.conn_srvc[i].state][1].power_mode;

                if (p_bta_dm_pm_spec[p_bta_dm_pm_cfg[j].spec_idx].actn_tbl[bta_dm_conn_srvcs.conn_srvc[i].state][1].power_mode > pm_action) {
                    pm_action = p_bta_dm_pm_spec[p_bta_dm_pm_cfg[j].spec_idx].actn_tbl[bta_dm_conn_srvcs.conn_srvc[i].state][1].power_mode;
                    timeout = p_bta_dm_pm_spec[p_bta_dm_pm_cfg[j].spec_idx].actn_tbl[bta_dm_conn_srvcs.conn_srvc[i].state][1].timeout;
                }
            }
        }
    }

    if (pm_action & (BTA_DM_PM_PARK | BTA_DM_PM_SNIFF)) {
        /* some service don't like the mode */
        if (!(allowed_modes & pm_action)) {
            /* select the other mode if its allowed and preferred, otherwise 0 which is BTA_DM_PM_NO_ACTION */
            pm_action = (allowed_modes & (BTA_DM_PM_PARK | BTA_DM_PM_SNIFF) & pref_modes);

            /* no timeout needed if no action is required */
            if (pm_action == BTA_DM_PM_NO_ACTION) timeout = 0;
        }
    }

    /* if need to start a timer */
    if ((!timed_out) && timeout) {
        for (i = 0; i < BTA_DM_NUM_PM_TIMER; i++) {
            if (!bta_dm_cb.pm_timer[i].in_use) {
                bta_dm_cb.pm_timer[i].in_use = TRUE;
                bdcpy(bta_dm_cb.pm_timer[i].peer_bdaddr, peer_addr);
                bta_dm_cb.pm_timer[i].timer.p_cback = bta_dm_pm_timer_cback;
                bta_sys_start_timer(&bta_dm_cb.pm_timer[i].timer, 0, timeout);
                return;
            }
        }

        /* no more timers */
        if (i == BTA_DM_NUM_PM_TIMER) {
            APPL_TRACE_WARNING0("bta_dm_act no more pm timers");
            return;
        }
    }

    if (pm_action == BTA_DM_PM_NO_ACTION) {
        /* do nothing */
    } else if (pm_action == BTA_DM_PM_PARK) {
        p_peer_device->pm_mode_attempted = BTA_DM_PM_PARK;
        bta_dm_pm_park(peer_addr);
    } else if (pm_action == BTA_DM_PM_SNIFF) {
        p_peer_device->pm_mode_attempted = BTA_DM_PM_SNIFF;
        bta_dm_pm_sniff(peer_addr);
    } else if (pm_action == BTA_DM_PM_ACTIVE) {
        bta_dm_pm_active(peer_addr);
    }
}

static void bta_dm_pm_park(BD_ADDR peer_addr) {
    UINT8 mode;

    BTM_ReadPowerMode(peer_addr, &mode);

    /* if not in park mode, switch to park */
    if (mode != BTM_PM_MD_PARK) {
        BTM_SetPowerMode(bta_dm_cb.pm_id, peer_addr, &p_bta_dm_pm_md[BTA_DM_PM_PARK_IDX]);
    }
}
static void bta_dm_pm_sniff(BD_ADDR peer_addr) {
    UINT8 mode;

    BTM_ReadPowerMode(peer_addr, &mode);

    /* if not in sniff mode, switch to sniff */
    if (mode != BTM_PM_MD_SNIFF) {
        BTM_SetPowerMode(bta_dm_cb.pm_id, peer_addr, &p_bta_dm_pm_md[BTA_DM_PM_SNIFF_IDX]);
    }
}
static void bta_dm_pm_active(BD_ADDR peer_addr) {
    tBTM_PM_PWR_MD pm;

    /* switch to active mode */
    pm.mode = BTM_PM_MD_ACTIVE;
    BTM_SetPowerMode(bta_dm_cb.pm_id, peer_addr, &pm);
}

// 0x802D3100, size 0x78
static void bta_dm_pm_btm_cback(BD_ADDR bd_addr, UINT8 status, UINT16 value, UINT8 hci_status) {
    tBTA_DM_PM_BTM_STATUS *p_buf;

    if ((p_buf = (tBTA_DM_PM_BTM_STATUS *)GKI_getbuf(sizeof(tBTA_DM_PM_BTM_STATUS))) != NULL) {
        p_buf->hdr.event = BTA_DM_PM_BTM_STATUS_EVT;
        p_buf->status = status;
        p_buf->value = value;
        p_buf->hci_status = hci_status;
        bdcpy(p_buf->bd_addr, bd_addr);
        bta_sys_sendmsg(p_buf);
    }
}

// 0x802D3178, size 0xF8
static void bta_dm_pm_timer_cback(TIMER_LIST_ENT *p_tle) {
    tBTA_DM_PM_TIMER *p_buf;
    UINT8 i;

    for (i = 0; i < BTA_DM_NUM_PM_TIMER; i++) {
        if (bta_dm_cb.pm_timer[i].in_use && (&bta_dm_cb.pm_timer[i].timer == (TIMER_LIST_ENT *)p_tle)) {
            bta_dm_cb.pm_timer[i].in_use = FALSE;
            break;
        }
    }

    /* no more timers */
    if (i == BTA_DM_NUM_PM_TIMER) return;

    if ((p_buf = (tBTA_DM_PM_TIMER *)GKI_getbuf(sizeof(tBTA_DM_PM_TIMER))) != NULL) {
        p_buf->hdr.event = BTA_DM_PM_TIMER_EVT;
        bdcpy(p_buf->bd_addr, bta_dm_cb.pm_timer[i].peer_bdaddr);
        bta_sys_sendmsg(p_buf);
    }
}

// 0x802D3270, size 0x120
void bta_dm_pm_btm_status(tBTA_DM_MSG *p_data) {
    UINT8 i;

    for (i = 0; i < BTA_DM_NUM_PM_TIMER; i++) {
        if (bta_dm_cb.pm_timer[i].in_use && !bdcmp(bta_dm_cb.pm_timer[i].peer_bdaddr, p_data->pm_status.bd_addr)) {
            bta_sys_stop_timer(&bta_dm_cb.pm_timer[i].timer);
            bta_dm_cb.pm_timer[i].in_use = FALSE;
            break;
        }
    }

    switch (p_data->pm_status.status) {
    case BTM_PM_STS_ACTIVE:

        /* if our sniff or park attempt failed
        we should not try it again*/
        if (p_data->pm_status.hci_status != 0) {
            for (i = 0; i < bta_dm_cb.device_list.count; i++) {
                if (!bdcmp(bta_dm_cb.device_list.peer_device[i].peer_bdaddr, p_data->pm_status.bd_addr)) {
                    if (bta_dm_cb.device_list.peer_device[i].pm_mode_attempted & (BTA_DM_PM_PARK | BTA_DM_PM_SNIFF)) {
                        bta_dm_cb.device_list.peer_device[i].pm_mode_failed |= ((BTA_DM_PM_PARK | BTA_DM_PM_SNIFF) & bta_dm_cb.device_list.peer_device[i].pm_mode_attempted);

                        bta_dm_pm_set_mode(p_data->pm_status.bd_addr, FALSE);
                    }
                    break;
                }
            }
        } else {
            bta_dm_pm_set_mode(p_data->pm_status.bd_addr, FALSE);
        }
        break;

    default:
        break;
    }
}

// 0x802D3390, size 0xC
void bta_dm_pm_timer(tBTA_DM_MSG *p_data) {
    bta_dm_pm_set_mode(p_data->pm_timer.bd_addr, TRUE);
}
