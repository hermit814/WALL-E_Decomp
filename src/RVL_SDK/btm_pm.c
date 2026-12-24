// btm_pm.c
// Functions are listed in the order of the original object.

#include "bt/btm_int.h"

extern tBTM_CB btm_cb;
#define BTM_PM_REC_NOT_USED 0
#define BTM_PM_REG_SET 1
#define BTM_PM_REG_NOTIF 2
#define BTM_PM_DEREG 4
#define BTM_PM_MD_FORCE 0x10
#define BTM_PM_NUM_SET_MODES 3
#define BTM_PM_GET_MD1 1
#define BTM_PM_GET_MD2 2
#define BTM_PM_GET_COMP 3
#define BTM_PM_ST_ACTIVE 0
#define BTM_PM_ST_HOLD 1
#define BTM_PM_ST_PENDING 4
#define BTM_PM_STS_PENDING 4
#define BTM_PM_STS_ERROR 5
UINT8 *BTM_ReadLocalFeatures(void);
UINT8 btm_handle_to_acl_index(UINT16 hci_handle);
UINT8 btm_num_sco_links_active(void);
tBTM_SEC_DEV_REC *btm_find_dev(BD_ADDR bd_addr);
void btsnd_hcic_hold_mode(void *buffer, UINT16 handle, UINT16 max_hold_period, UINT16 min_hold_period);
void btsnd_hcic_sniff_mode(void *buffer, UINT16 handle, UINT16 max_sniff_period, UINT16 min_sniff_period, UINT16 sniff_attempt, UINT16 sniff_timeout);
void btsnd_hcic_exit_sniff_mode(void *buffer, UINT16 handle);
void btsnd_hcic_park_mode(void *buffer, UINT16 handle, UINT16 beacon_max_interval, UINT16 beacon_min_interval);
void btsnd_hcic_exit_park_mode(void *buffer, UINT16 handle);
BOOLEAN btsnd_hcic_change_conn_type(UINT16 handle, UINT16 packet_types);
BOOLEAN btsnd_hcic_set_conn_encrypt(UINT16 handle, BOOLEAN enable);
BOOLEAN btsnd_hcic_switch_role(BD_ADDR bd_addr, UINT8 role);
static tBTM_STATUS btm_pm_snd_md_req(UINT8 pm_id, UINT8 link_ind, tBTM_PM_PWR_MD *p_mode);
const UINT8 btm_pm_mode_off[BTM_PM_NUM_SET_MODES] = {0, 0, 1};
const UINT8 btm_pm_mode_msk[BTM_PM_NUM_SET_MODES] = {0x40, 0x80, 0x01};
const UINT8 btm_pm_md_comp_matrix[BTM_PM_NUM_SET_MODES * BTM_PM_NUM_SET_MODES] = {
    BTM_PM_GET_COMP, BTM_PM_GET_MD2, BTM_PM_GET_MD2,
    BTM_PM_GET_MD1, BTM_PM_GET_COMP, BTM_PM_GET_MD1,
    BTM_PM_GET_MD1, BTM_PM_GET_MD2, BTM_PM_GET_COMP};

// 0x802DB174, size 0xBC
tBTM_STATUS BTM_PmRegister(UINT8 mask, UINT8 *p_pm_id, tBTM_PM_STATUS_CBACK *p_cb) {
    int xx;

    /* de-register */
    if (mask & BTM_PM_DEREG) {
        if (*p_pm_id >= BTM_MAX_PM_RECORDS) return BTM_ILLEGAL_VALUE;
        btm_cb.pm_reg_db[*p_pm_id].mask = BTM_PM_REC_NOT_USED;
        return BTM_SUCCESS;
    }

    for (xx = 0; xx < BTM_MAX_PM_RECORDS; xx++) {
        /* find an unused entry */
        if (btm_cb.pm_reg_db[xx].mask == BTM_PM_REC_NOT_USED) {
            /* if register for notification, should provide callback routine */
            if (mask & BTM_PM_REG_NOTIF) {
                if (p_cb == NULL) return BTM_ILLEGAL_VALUE;
                btm_cb.pm_reg_db[xx].cback = p_cb;
            }
            btm_cb.pm_reg_db[xx].mask = mask;
            *p_pm_id = xx;
            return BTM_SUCCESS;
        }
    }

    return BTM_NO_RESOURCES;
}

static int btm_pm_find_acl_ind(BD_ADDR remote_bda) {
    tACL_CONN *p = &btm_cb.acl_db[0];
    UINT8 xx;

    for (xx = 0; xx < MAX_L2CAP_LINKS; xx++, p++) {
        if ((p->in_use) && (!memcmp(p->remote_addr, remote_bda, BD_ADDR_LEN))) break;
    }
    return xx;
}

// 0x802DB230, size 0x1D0
tBTM_STATUS BTM_SetPowerMode(UINT8 pm_id, BD_ADDR remote_bda, tBTM_PM_PWR_MD *p_mode) {
    UINT8 *p_features;
    int ind, acl_ind;
    tBTM_PM_MCB *p_cb = NULL; /* per ACL link */
    tBTM_PM_MODE mode;

    if (pm_id >= BTM_MAX_PM_RECORDS) pm_id = BTM_PM_SET_ONLY_ID;

    if (p_mode == NULL) return BTM_ILLEGAL_VALUE;

    /* take out the force bit */
    mode = p_mode->mode & ~BTM_PM_MD_FORCE;

    acl_ind = btm_pm_find_acl_ind(remote_bda);
    if (acl_ind == MAX_L2CAP_LINKS) return BTM_UNKNOWN_ADDR;

    p_cb = &(btm_cb.pm_mode_db[acl_ind]);

    if (mode != BTM_PM_MD_ACTIVE) {
        /* check if the requested mode is supported */
        ind = mode - BTM_PM_MD_HOLD; /* make it base 0 */
        p_features = BTM_ReadLocalFeatures();
        if (!(p_features[btm_pm_mode_off[ind]] & btm_pm_mode_msk[ind])) return BTM_MODE_UNSUPPORTED;
    }

    if (mode == p_cb->state) { /* the requested mode is current mode */
        /* already in the requested mode and the current interval has less latency than the max */
        if ((mode == BTM_PM_MD_ACTIVE) || ((p_mode->max >= p_cb->interval) && (p_mode->min <= p_cb->interval))) return BTM_SUCCESS;
    }

    /* update mode database */
    if ((pm_id != BTM_PM_SET_ONLY_ID) && (btm_cb.pm_reg_db[pm_id].mask & BTM_PM_REG_SET)) {
        *(&p_cb->req_mode[pm_id]) = *((tBTM_PM_PWR_MD *)p_mode);
        p_cb->chg_ind = TRUE;
    }

    /* if mode == hold or pending, return */
    if ((p_cb->state == BTM_PM_ST_HOLD) || (p_cb->state == BTM_PM_ST_PENDING) || (btm_cb.pm_pend_link != MAX_L2CAP_LINKS)) return BTM_CMD_STORED;

    return btm_pm_snd_md_req(pm_id, acl_ind, p_mode);
}

// 0x802DB400, size 0xB8
tBTM_STATUS BTM_ReadPowerMode(BD_ADDR remote_bda, tBTM_PM_MODE *p_mode) {
    int acl_ind;

    if ((acl_ind = btm_pm_find_acl_ind(remote_bda)) == MAX_L2CAP_LINKS) return BTM_UNKNOWN_ADDR;

    *p_mode = btm_cb.pm_mode_db[acl_ind].state;
    return BTM_SUCCESS;
}

// 0x802DB4B8, size 0x78
void btm_pm_reset(void) {
    int xx;
    tBTM_PM_STATUS_CBACK *cb = NULL;

    /* clear the pending request for application */
    if ((btm_cb.pm_pend_id != BTM_PM_SET_ONLY_ID) && (btm_cb.pm_reg_db[btm_cb.pm_pend_id].mask & BTM_PM_REG_NOTIF)) cb = btm_cb.pm_reg_db[btm_cb.pm_pend_id].cback;

    /* no command pending */
    btm_cb.pm_pend_link = MAX_L2CAP_LINKS;

    /* clear the register record */
    for (xx = 0; xx < BTM_MAX_PM_RECORDS; xx++) btm_cb.pm_reg_db[xx].mask = BTM_PM_REC_NOT_USED;

    if (cb != NULL) (*cb)(btm_cb.acl_db[btm_cb.pm_pend_link].remote_addr, BTM_PM_STS_ERROR, BTM_DEV_RESET, 0);
}

// 0x802DB530, size 0x50
void btm_pm_sm_alloc(UINT8 ind) {
    tBTM_PM_MCB *p_db = &btm_cb.pm_mode_db[ind]; /* per ACL link */
    memset(p_db, 0, sizeof(tBTM_PM_MCB));
    p_db->state = BTM_PM_ST_ACTIVE;
}

// 0x802DB580, size 0x21C
static tBTM_PM_PWR_MD *btm_pm_compare_modes(tBTM_PM_PWR_MD *p_md1, tBTM_PM_PWR_MD *p_md2, tBTM_PM_PWR_MD *p_res) {
    UINT8 res;

    if (p_md1 == NULL) {
        *p_res = *p_md2;
        return p_md2;
    }

    if (p_md2->mode == BTM_PM_MD_ACTIVE || p_md1->mode == BTM_PM_MD_ACTIVE) return NULL;

    /* check if force bit is involved */
    if (p_md1->mode & BTM_PM_MD_FORCE) {
        *p_res = *p_md1;
        p_res->mode &= ~BTM_PM_MD_FORCE;
        return p_res;
    }

    if (p_md2->mode & BTM_PM_MD_FORCE) {
        *p_res = *p_md2;
        p_res->mode &= ~BTM_PM_MD_FORCE;
        return p_res;
    }

    res = (p_md1->mode - 1) * BTM_PM_NUM_SET_MODES + (p_md2->mode - 1);
    res = btm_pm_md_comp_matrix[res];
    switch (res) {
    case BTM_PM_GET_MD1:
        *p_res = *p_md1;
        return p_md1;

    case BTM_PM_GET_MD2:
        *p_res = *p_md2;
        return p_md2;

    case BTM_PM_GET_COMP:
        p_res->mode = p_md1->mode;
        /* min of the two */
        p_res->max = (p_md1->max < p_md2->max) ? (p_md1->max) : (p_md2->max);
        /* max of the two */
        p_res->min = (p_md1->min > p_md2->min) ? (p_md1->min) : (p_md2->min);

        /* the intersection is NULL */
        if (p_res->max < p_res->min) return NULL;

        if (p_res->mode == BTM_PM_MD_SNIFF) {
            /* max of the two */
            p_res->attempt = (p_md1->attempt > p_md2->attempt) ? (p_md1->attempt) : (p_md2->attempt);
            p_res->timeout = (p_md1->timeout > p_md2->timeout) ? (p_md1->timeout) : (p_md2->timeout);
        }
        return p_res;
    }
    return NULL;
}

// 0x802DB79C, size 0x160
static tBTM_PM_MODE btm_pm_get_set_mode(UINT8 pm_id, tBTM_PM_MCB *p_cb, tBTM_PM_PWR_MD *p_mode, tBTM_PM_PWR_MD *p_res) {
    int xx;
    tBTM_PM_PWR_MD *p_md = NULL;

    if (p_mode != NULL && p_mode->mode & BTM_PM_MD_FORCE) {
        *p_res = *p_mode;
        p_res->mode &= ~BTM_PM_MD_FORCE;
        return p_res->mode;
    }

    for (xx = 0; xx < BTM_MAX_PM_RECORDS; xx++) {
        /* g through all the registered "set" parties */
        if (btm_cb.pm_reg_db[xx].mask & BTM_PM_REG_SET) {
            if (p_cb->req_mode[xx].mode == BTM_PM_MD_ACTIVE) {
                /* if at least one registered (SET) party says ACTIVE, stay active */
                return BTM_PM_MD_ACTIVE;
            } else {
                /* if registered parties give conflicting information, stay active */
                if ((btm_pm_compare_modes(p_md, &p_cb->req_mode[xx], p_res)) == NULL) return BTM_PM_MD_ACTIVE;
                p_md = p_res;
            }
        }
    }

    /* if the resulting mode is NULL(nobody registers SET), use the requested mode */
    if (p_md == NULL) {
        if (p_mode) *p_res = *((tBTM_PM_PWR_MD *)p_mode);
        else return BTM_PM_MD_ACTIVE; /* p_mode is NULL when btm_pm_snd_md_req is called from btm_pm_proc_mode_change */
    } else {
        /* if the command is from BTM_PM_SET_ONLY_ID,
           see if the requested mode matches the registered parties */
        if (pm_id == BTM_PM_SET_ONLY_ID) {
            if (btm_pm_compare_modes(p_mode, p_md, p_res) == NULL) return BTM_PM_MD_ACTIVE;
        }
    }

    return p_res->mode;
}

// 0x802DB8FC, size 0x234
static tBTM_STATUS btm_pm_snd_md_req(UINT8 pm_id, UINT8 link_ind, tBTM_PM_PWR_MD *p_mode) {
    tBTM_PM_PWR_MD md_res;
    tBTM_PM_MODE mode;
    tBTM_PM_MCB *p_cb = &btm_cb.pm_mode_db[link_ind];
    BOOLEAN chg_ind = FALSE;
    void *p;

    mode = btm_pm_get_set_mode(pm_id, p_cb, p_mode, &md_res);
    md_res.mode = mode;

    if (p_cb->state == mode) {
        /* already in the resulting mode */
        if ((mode == BTM_PM_MD_ACTIVE) || ((md_res.max >= p_cb->interval) && (md_res.min <= p_cb->interval))) return BTM_CMD_STORED;
        /* Otherwise, needs to wake, then sleep */
        chg_ind = TRUE;
    }
    p_cb->chg_ind = chg_ind;

    /* cannot go directly from current mode to resulting mode. */
    if (mode != BTM_PM_MD_ACTIVE && p_cb->state != BTM_PM_MD_ACTIVE) p_cb->chg_ind = TRUE; /* needs to wake, then sleep */

    if ((p = HCI_GET_CMD_BUF()) == NULL) return BTM_NO_RESOURCES;

    if (p_cb->chg_ind == TRUE) md_res.mode = BTM_PM_MD_ACTIVE; /* needs to wake first */

    btm_cb.pm_pend_link = link_ind;
    btm_cb.pm_pend_id = pm_id;

    switch (md_res.mode) {
    case BTM_PM_MD_ACTIVE:
        switch (p_cb->state) {
        case BTM_PM_MD_SNIFF:
            btsnd_hcic_exit_sniff_mode(p, btm_cb.acl_db[link_ind].hci_handle);
            break;
        case BTM_PM_MD_PARK:
            btsnd_hcic_exit_park_mode(p, btm_cb.acl_db[link_ind].hci_handle);
            break;
        default:
            /* Failure btm_cb.pm_pend_link = MAX_L2CAP_LINKS */
            btm_cb.pm_pend_link = MAX_L2CAP_LINKS;
            break;
        }
        break;

    case BTM_PM_MD_HOLD:
        btsnd_hcic_hold_mode(p, btm_cb.acl_db[link_ind].hci_handle, md_res.max, md_res.min);
        break;

    case BTM_PM_MD_SNIFF:
        btsnd_hcic_sniff_mode(p, btm_cb.acl_db[link_ind].hci_handle, md_res.max, md_res.min, md_res.attempt, md_res.timeout);
        break;

    case BTM_PM_MD_PARK:
        btsnd_hcic_park_mode(p, btm_cb.acl_db[link_ind].hci_handle, md_res.max, md_res.min);
        break;

    default:
        /* Failure btm_cb.pm_pend_link = MAX_L2CAP_LINKS */
        btm_cb.pm_pend_link = MAX_L2CAP_LINKS;
        break;
    }

    if (btm_cb.pm_pend_link == MAX_L2CAP_LINKS) {
        /* the command was not sent */
        GKI_freebuf(p);
    }

    return BTM_CMD_STARTED;
}

// 0x802DBB30, size 0xB0
void btm_pm_proc_cmd_status(UINT8 status) {
    tBTM_PM_MCB *p_cb;
    UINT8 pm_status;

    if (btm_cb.pm_pend_link >= MAX_L2CAP_LINKS) return;

    p_cb = &btm_cb.pm_mode_db[btm_cb.pm_pend_link];

    if (status == HCI_SUCCESS) {
        p_cb->state = BTM_PM_ST_PENDING;
        pm_status = BTM_PM_STS_PENDING;
    } else { /* the command was not successfull. Stay in the same state */
        pm_status = BTM_PM_STS_ERROR;
    }

    /* notify the caller is appropriate */
    if ((btm_cb.pm_pend_id != BTM_PM_SET_ONLY_ID) && (btm_cb.pm_reg_db[btm_cb.pm_pend_id].mask & BTM_PM_REG_NOTIF))
        (*btm_cb.pm_reg_db[btm_cb.pm_pend_id].cback)(btm_cb.acl_db[btm_cb.pm_pend_link].remote_addr, pm_status, 0, status);

    /* no pending cmd now */
    btm_cb.pm_pend_link = MAX_L2CAP_LINKS;
}

// 0x802DBBE0, size 0x228
void btm_pm_proc_mode_change(UINT8 hci_status, UINT16 hci_handle, UINT8 mode, UINT16 interval) {
    tACL_CONN *p;
    tBTM_PM_MCB *p_cb = NULL;
    tBTM_SEC_DEV_REC *p_dev_rec;
    int xx, yy;

    /* get the index to acl_db */
    if ((xx = btm_handle_to_acl_index(hci_handle)) >= MAX_L2CAP_LINKS) return;

    p = &btm_cb.acl_db[xx];

    if (mode == BTM_PM_MD_ACTIVE && p->restore_pkt_types) {
        if (btm_num_sco_links_active() == 0) {
            p->restore_pkt_types = 0;
            BTM_TRACE_DEBUG2("btm mode change AFTER unsniffing; hci hdl 0x%x, types 0x%02x", hci_handle, p->pkt_types_mask);
            btsnd_hcic_change_conn_type(p->hci_handle, p->pkt_types_mask);
        }
    }

    /* update control block */
    p_cb = &(btm_cb.pm_mode_db[xx]);
    p_cb->state = mode;
    p_cb->interval = interval;

    /* set req_mode HOLD mode->ACTIVE */
    for (yy = 0; yy < BTM_MAX_PM_RECORDS; yy++) {
        if ((mode == BTM_PM_MD_ACTIVE) && (p_cb->req_mode[yy].mode == BTM_PM_MD_HOLD)) p_cb->req_mode[yy].mode = BTM_PM_MD_ACTIVE;
    }

    /* new request has been made. - post a message to BTU task */
    if (p_cb->chg_ind == TRUE) btm_pm_snd_md_req(BTM_PM_SET_ONLY_ID, xx, NULL);

    /* notify registered parties */
    for (yy = 0; yy < BTM_MAX_PM_RECORDS; yy++) {
        if (btm_cb.pm_reg_db[yy].mask & BTM_PM_REG_NOTIF) (*btm_cb.pm_reg_db[yy].cback)(p->remote_addr, mode, interval, hci_status);
    }

    /* If mode change was because of an active role switch or change link key */
    if (btm_cb.acl_db[xx].switch_role_state == BTM_ACL_SWKEY_STATE_MODE_CHANGE) {
        if (((p_dev_rec = btm_find_dev(btm_cb.acl_db[xx].remote_addr)) != NULL) && ((p_dev_rec->sec_flags & BTM_SEC_ENCRYPTED) != 0)) {
            if (btsnd_hcic_set_conn_encrypt(hci_handle, FALSE)) {
                btm_cb.acl_db[xx].switch_role_state = BTM_ACL_SWKEY_STATE_ENCRYPTION_OFF;
                return;
            }
        } else {
            if (btsnd_hcic_switch_role(btm_cb.acl_db[xx].remote_addr, (UINT8)!btm_cb.acl_db[xx].link_role)) {
                btm_cb.acl_db[xx].switch_role_state = BTM_ACL_SWKEY_STATE_IDLE;
                return;
            }
        }

        btm_cb.acl_db[xx].switch_role_state = BTM_ACL_SWKEY_STATE_IDLE;

        if (btm_cb.devcb.p_switch_role_cb) {
            btm_cb.devcb.switch_role_ref_data.hci_status = hci_status;
            (*btm_cb.devcb.p_switch_role_cb)(&btm_cb.devcb.switch_role_ref_data);
            btm_cb.devcb.p_switch_role_cb = NULL;
        }
    }
}
