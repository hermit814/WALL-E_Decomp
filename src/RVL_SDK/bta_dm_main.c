// bta_dm_main.c
// Functions are listed in the order of the original object.

#include "bt/bta_dm_int.h"

tBTA_DM_SEARCH_CB bta_dm_search_cb;
tBTA_DM_CB bta_dm_cb;
enum { BTA_DM_ENABLE, BTA_DM_DISABLE, BTA_DM_SET_DEV_NAME, BTA_DM_SET_VISIBILITY, BTA_DM_BOND, BTA_DM_PIN_REPLY, BTA_DM_AUTH_REPLY, BTA_DM_SIG_STRENGTH, BTA_DM_ACL_CHANGE, BTA_DM_PM_BTM_STATUS, BTA_DM_PM_TIMER, BTA_DM_KEEP_ACL, BTA_DM_HCI_RESET, BTA_DM_NUM_ACTIONS };
#define BTA_DM_IGNORE BTA_DM_NUM_ACTIONS
typedef void (*tBTA_DM_ACTION)(tBTA_DM_MSG *p_data);
const tBTA_DM_ACTION bta_dm_action[] = {bta_dm_enable, bta_dm_disable, bta_dm_set_dev_name, bta_dm_set_visibility, bta_dm_bond, bta_dm_pin_reply, bta_dm_auth_reply, bta_dm_signal_strength, bta_dm_acl_change, bta_dm_pm_btm_status, bta_dm_pm_timer, bta_dm_keep_acl, bta_dm_send_hci_reset};
#define BTA_DM_ACTIONS 2
#define BTA_DM_NEXT_STATE 2
#define BTA_DM_NUM_COLS 3
const UINT8 bta_dm_st_table[][BTA_DM_NUM_COLS] = {
    /* Event                    Action 1                Action 2        Next state */
    /* API_ENABLE */ {BTA_DM_ENABLE, BTA_DM_IGNORE, 0},
    /* API_DISABLE */ {BTA_DM_DISABLE, BTA_DM_IGNORE, 0},
    /* API_SET_NAME */ {BTA_DM_SET_DEV_NAME, BTA_DM_IGNORE, 0},
    /* API_SET_VISIBILITY */ {BTA_DM_SET_VISIBILITY, BTA_DM_IGNORE, 0},
    /* API_SIG_STRENGTH */ {BTA_DM_SIG_STRENGTH, BTA_DM_IGNORE, 0},
    /* ACL_CHANGE */ {BTA_DM_ACL_CHANGE, BTA_DM_IGNORE, 0},
    /* API_BOND */ {BTA_DM_BOND, BTA_DM_IGNORE, 0},
    /* API_PIN_REPLY */ {BTA_DM_PIN_REPLY, BTA_DM_IGNORE, 0},
    /* API_AUTH_REPLY */ {BTA_DM_AUTH_REPLY, BTA_DM_IGNORE, 0},
    /* PM_BTM_STATUS */ {BTA_DM_PM_BTM_STATUS, BTA_DM_IGNORE, 0},
    /* PM_TIMER */ {BTA_DM_PM_TIMER, BTA_DM_IGNORE, 0},
    /* API_KEEP_ACL */ {BTA_DM_KEEP_ACL, BTA_DM_IGNORE, 0},
    /* API_HCI_RESET */ {BTA_DM_HCI_RESET, BTA_DM_IGNORE, 0},
};
enum { BTA_DM_API_SEARCH, BTA_DM_API_SEARCH_CANCEL, BTA_DM_API_DISCOVER, BTA_DM_INQUIRY_CMPL, BTA_DM_REMT_NAME, BTA_DM_SDP_RESULT, BTA_DM_SEARCH_CMPL, BTA_DM_FREE_SDP_DB, BTA_DM_DISC_RESULT, BTA_DM_SEARCH_RESULT, BTA_DM_QUEUE_SEARCH, BTA_DM_QUEUE_DISC, BTA_DM_SEARCH_CLEAR_QUEUE, BTA_DM_SEARCH_CANCEL_CMPL, BTA_DM_SEARCH_CANCEL_NOTIFY, BTA_DM_SEARCH_CANCEL_TRANSAC_CMPL, BTA_DM_DISC_RMT_NAME, BTA_DM_API_CANCEL_RMT_NAME, BTA_DM_SEARCH_NUM_ACTIONS };
const tBTA_DM_ACTION bta_dm_search_action[] = {bta_dm_search_start, bta_dm_search_cancel, bta_dm_discover, bta_dm_inq_cmpl, bta_dm_rmt_name, bta_dm_sdp_result, bta_dm_search_cmpl, bta_dm_free_sdp_db, bta_dm_disc_result, bta_dm_search_result, bta_dm_queue_search, bta_dm_queue_disc, bta_dm_search_clear_queue, bta_dm_search_cancel_cmpl, bta_dm_search_cancel_notify, bta_dm_search_cancel_transac_cmpl, bta_dm_disc_rmt_name, bta_dm_cancel_rmt_name};
#define BTA_DM_SEARCH_IGNORE BTA_DM_SEARCH_NUM_ACTIONS
#define BTA_DM_SEARCH_ACTIONS 2
#define BTA_DM_SEARCH_NEXT_STATE 2
#define BTA_DM_SEARCH_NUM_COLS 3
const UINT8 bta_dm_search_idle_st_table[][BTA_DM_SEARCH_NUM_COLS] = {
    /* Event                        Action 1                            Action 2                    Next State */
    /* API_SEARCH */ {BTA_DM_API_SEARCH, BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_ACTIVE},
    /* API_SEARCH_CANCEL */ {BTA_DM_SEARCH_CANCEL_NOTIFY, BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_IDLE},
    /* API_SEARCH_DISC */ {BTA_DM_API_DISCOVER, BTA_DM_SEARCH_IGNORE, BTA_DM_DISCOVER_ACTIVE},
    /* INQUIRY_CMPL */ {BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_IDLE},
    /* REMT_NAME_EVT */ {BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_IDLE},
    /* RMT_NAME_TOUT_EVT */ {BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_IDLE},
    /* SDP_RESULT_EVT */ {BTA_DM_FREE_SDP_DB, BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_IDLE},
    /* SEARCH_CMPL_EVT */ {BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_IDLE},
    /* DISCV_RES_EVT */ {BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_IDLE},
};
const UINT8 bta_dm_search_search_active_st_table[][BTA_DM_SEARCH_NUM_COLS] = {
    /* API_SEARCH */ {BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_ACTIVE},
    /* API_SEARCH_CANCEL */ {BTA_DM_API_SEARCH_CANCEL, BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_CANCELLING},
    /* API_SEARCH_DISC */ {BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_ACTIVE},
    /* INQUIRY_CMPL */ {BTA_DM_INQUIRY_CMPL, BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_ACTIVE},
    /* REMT_NAME_EVT */ {BTA_DM_REMT_NAME, BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_ACTIVE},
    /* RMT_NAME_TOUT_EVT */ {BTA_DM_API_CANCEL_RMT_NAME, BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_ACTIVE},
    /* SDP_RESULT_EVT */ {BTA_DM_SDP_RESULT, BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_ACTIVE},
    /* SEARCH_CMPL_EVT */ {BTA_DM_SEARCH_CMPL, BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_IDLE},
    /* DISCV_RES_EVT */ {BTA_DM_SEARCH_RESULT, BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_ACTIVE},
};
const UINT8 bta_dm_search_search_cancelling_st_table[][BTA_DM_SEARCH_NUM_COLS] = {
    /* API_SEARCH */ {BTA_DM_QUEUE_SEARCH, BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_CANCELLING},
    /* API_SEARCH_CANCEL */ {BTA_DM_SEARCH_CLEAR_QUEUE, BTA_DM_SEARCH_CANCEL_NOTIFY, BTA_DM_SEARCH_CANCELLING},
    /* API_SEARCH_DISC */ {BTA_DM_QUEUE_DISC, BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_CANCELLING},
    /* INQUIRY_CMPL */ {BTA_DM_SEARCH_CANCEL_CMPL, BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_IDLE},
    /* REMT_NAME_EVT */ {BTA_DM_SEARCH_CANCEL_TRANSAC_CMPL, BTA_DM_SEARCH_CANCEL_CMPL, BTA_DM_SEARCH_IDLE},
    /* RMT_NAME_TOUT_EVT */ {BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_CANCELLING},
    /* SDP_RESULT_EVT */ {BTA_DM_SEARCH_CANCEL_TRANSAC_CMPL, BTA_DM_SEARCH_CANCEL_CMPL, BTA_DM_SEARCH_IDLE},
    /* SEARCH_CMPL_EVT */ {BTA_DM_SEARCH_CANCEL_CMPL, BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_IDLE},
    /* DISCV_RES_EVT */ {BTA_DM_SEARCH_CANCEL_CMPL, BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_IDLE},
};
const UINT8 bta_dm_search_disc_active_st_table[][BTA_DM_SEARCH_NUM_COLS] = {
    /* API_SEARCH */ {BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_IGNORE, BTA_DM_DISCOVER_ACTIVE},
    /* API_SEARCH_CANCEL */ {BTA_DM_SEARCH_CANCEL_NOTIFY, BTA_DM_SEARCH_IGNORE, BTA_DM_DISCOVER_ACTIVE},
    /* API_SEARCH_DISC */ {BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_IGNORE, BTA_DM_DISCOVER_ACTIVE},
    /* INQUIRY_CMPL */ {BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_IGNORE, BTA_DM_DISCOVER_ACTIVE},
    /* REMT_NAME_EVT */ {BTA_DM_DISC_RMT_NAME, BTA_DM_SEARCH_IGNORE, BTA_DM_DISCOVER_ACTIVE},
    /* RMT_NAME_TOUT_EVT */ {BTA_DM_API_CANCEL_RMT_NAME, BTA_DM_SEARCH_IGNORE, BTA_DM_DISCOVER_ACTIVE},
    /* SDP_RESULT_EVT */ {BTA_DM_SDP_RESULT, BTA_DM_SEARCH_IGNORE, BTA_DM_DISCOVER_ACTIVE},
    /* SEARCH_CMPL_EVT */ {BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_IGNORE, BTA_DM_SEARCH_IDLE},
    /* DISCV_RES_EVT */ {BTA_DM_DISC_RESULT, BTA_DM_SEARCH_IGNORE, BTA_DM_DISCOVER_ACTIVE},
};
typedef const UINT8 (*tBTA_DM_ST_TBL)[BTA_DM_SEARCH_NUM_COLS];
const tBTA_DM_ST_TBL bta_dm_search_st_tbl[] = {bta_dm_search_idle_st_table, bta_dm_search_search_active_st_table, bta_dm_search_search_cancelling_st_table, bta_dm_search_disc_active_st_table};

// 0x802D2820, size 0x98
BOOLEAN bta_dm_sm_execute(BT_HDR *p_msg) {
    tBTA_DM_ST_TBL state_table = bta_dm_st_table;
    UINT8 action;
    int i;

    /* execute action functions */
    for (i = 0; i < BTA_DM_ACTIONS; i++) {
        if ((action = state_table[p_msg->event & 0x00ff][i]) != BTA_DM_IGNORE) {
            (*bta_dm_action[action])((tBTA_DM_MSG *)p_msg);
        } else {
            break;
        }
    }
    return TRUE;
}

// 0x802D28B8, size 0xC8
BOOLEAN bta_dm_search_sm_execute(BT_HDR *p_msg) {
    tBTA_DM_ST_TBL state_table;
    UINT8 action;
    int i;

    /* look up the state table for the current state */
    state_table = bta_dm_search_st_tbl[bta_dm_search_cb.state];

    bta_dm_search_cb.state = state_table[p_msg->event & 0x00ff][BTA_DM_SEARCH_NEXT_STATE];

    /* execute action functions */
    for (i = 0; i < BTA_DM_SEARCH_ACTIONS; i++) {
        if ((action = state_table[p_msg->event & 0x00ff][i]) != BTA_DM_SEARCH_IGNORE) {
            (*bta_dm_search_action[action])((tBTA_DM_MSG *)p_msg);
        } else {
            break;
        }
    }
    return TRUE;
}
