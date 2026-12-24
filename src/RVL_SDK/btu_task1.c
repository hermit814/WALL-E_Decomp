// btu_task1.c
// Functions are listed in the order of the original object.

#include "bt/btu_int.h"

typedef long long OSTime;
OSTime OSGetTime(void);
void GKI_enable(void);
void GKI_disable(void);
void *GKI_read_mbox(UINT8 mbox);
void GKI_update_timer_list(TIMER_LIST_Q *p_timer_listq, INT32 num_units_since_last_update);
UINT16 GKI_remove_from_timer_list(TIMER_LIST_Q *p_timer_listq, TIMER_LIST_ENT *p_tle);
void GKI_add_to_timer_list(TIMER_LIST_Q *p_timer_listq, TIMER_LIST_ENT *p_tle);
typedef struct t_conn_cb tCONN_CB;
void btu_init_core(void);
void BTE_InitStack(void);
void bta_sys_init(void);
void l2c_rcv_acl_data(BT_HDR *p_msg);
void l2c_link_segments_xmitted(BT_HDR *p_msg);
void btm_route_sco_data(BT_HDR *p_msg);
void btu_hcif_process_event(BT_HDR *p_msg);
void btu_hcif_send_cmd(BT_HDR *p_buf);
void btm_dev_timeout(TIMER_LIST_ENT *p_tle);
void btm_acl_timeout(TIMER_LIST_ENT *p_tle);
void l2c_process_timeout(TIMER_LIST_ENT *p_tle);
void sdp_conn_timeout(tCONN_CB *p_ccb);
void btm_inq_rmt_name_failed(void);
void btm_discovery_timeout(void);
void rfcomm_process_timeout(TIMER_LIST_ENT *p_tle);
void btu_hcif_cmd_timeout(void);
void hidh_proc_repage_timeout(TIMER_LIST_ENT *p_tle);
void bta_sys_event(BT_HDR *p_msg);
void bta_sys_timer_update(void);
typedef void (*tUSER_TIMEOUT_FUNC)(TIMER_LIST_ENT *p_tle);
#define TASK_MBOX_0_EVT_MASK 0x0001
#define TASK_MBOX_2_EVT_MASK 0x0004
#define TIMER_0_EVT_MASK 0x0010
#define TIMER_1_EVT_MASK 0x0020
#define EVENT_MASK(evt) ((UINT16)(0x0001 << (evt)))
#define APPL_EVT_7 15
#define BTU_HCI_RCV_MBOX 0
#define TASK_MBOX_2 2
#define BT_EVT_MASK 0xFF00
#define BT_EVT_TO_BTU_HCI_EVT 0x1000
#define BT_EVT_TO_BTU_HCI_ACL 0x1100
#define BT_EVT_TO_BTU_HCI_SCO 0x1200
#define BT_EVT_TO_BTU_HCI_CMD 0x1600
#define BT_EVT_TO_BTU_L2C_SEG_XMIT 0x1900
#define BTU_TIMER_PERIOD 500
tBTU_CB btu_cb;
static UINT32 _btu_last_timer_tick;
static UINT32 _btu_g_count;
static UINT8 btu_count = 1;
static BOOL execute_btu = TRUE;

// 0x802CF498, size 0x40
void btu_task_init(void) {
    btu_count = 1;
    execute_btu = TRUE;
    _btu_g_count = 0;
    _btu_last_timer_tick = 0;

    /* Initialize the mandatory core stack control blocks */
    btu_init_core();

    /* Initialize any optional stack components */
    BTE_InitStack();
    bta_sys_init();
}

// 0x802CF4D8, size 0x38C
void btu_task_msg_handler(void) {
    UINT16 event;
    BT_HDR *p_msg;
    TIMER_LIST_ENT *p_tle;
    UINT8 i;
    UINT16 mask;
    BOOLEAN handled;
    BOOLEAN finished = FALSE;

    OSGetTime();
    _btu_g_count++;

    GKI_disable();
    if (execute_btu) {
        execute_btu = FALSE;
        btu_count = 1;
    } else {
        btu_count++;
        GKI_enable();
        return;
    }
    GKI_enable();

    event = TASK_MBOX_0_EVT_MASK | TASK_MBOX_2_EVT_MASK;

    if (_btu_g_count > _btu_last_timer_tick + BTU_TIMER_PERIOD) {
        _btu_last_timer_tick = _btu_g_count;
        event |= TIMER_0_EVT_MASK | TIMER_1_EVT_MASK;
    }

    while (!finished) {
        finished = TRUE;

        if (event & TASK_MBOX_0_EVT_MASK) {
            /* Process all messages in the queue */
            while ((p_msg = (BT_HDR *)GKI_read_mbox(BTU_HCI_RCV_MBOX)) != NULL) {
                finished = FALSE;

                /* Determine the input message type. */
                switch (p_msg->event & BT_EVT_MASK) {
                case BT_EVT_TO_BTU_HCI_ACL:
                    /* All Acl Data goes to L2CAP */
                    l2c_rcv_acl_data(p_msg);
                    break;

                case BT_EVT_TO_BTU_L2C_SEG_XMIT:
                    /* L2CAP segment transmit complete */
                    l2c_link_segments_xmitted(p_msg);
                    break;

                case BT_EVT_TO_BTU_HCI_SCO:
                    btm_route_sco_data(p_msg);
                    break;

                case BT_EVT_TO_BTU_HCI_EVT:
                    btu_hcif_process_event(p_msg);
                    GKI_freebuf(p_msg);
                    break;

                case BT_EVT_TO_BTU_HCI_CMD:
                    btu_hcif_send_cmd(p_msg);
                    break;

                default:
                    i = 0;
                    mask = (UINT16)(p_msg->event & BT_EVT_MASK);
                    handled = FALSE;

                    for (; !handled && i < BTU_MAX_REG_EVENT; i++) {
                        if (btu_cb.event_reg[i].event_cb == NULL) continue;

                        if (mask == btu_cb.event_reg[i].event_range) {
                            if (btu_cb.event_reg[i].event_cb) {
                                btu_cb.event_reg[i].event_cb(p_msg);
                                handled = TRUE;
                            }
                        }
                    }

                    if (handled == FALSE) GKI_freebuf(p_msg);

                    break;
                }
            }
        }

        if (event & TIMER_0_EVT_MASK) {
            GKI_update_timer_list(&btu_cb.timer_queue, 1);
            event &= ~TIMER_0_EVT_MASK;

            while ((btu_cb.timer_queue.p_first) && (!btu_cb.timer_queue.p_first->ticks)) {
                finished = FALSE;

                p_tle = btu_cb.timer_queue.p_first;
                GKI_remove_from_timer_list(&btu_cb.timer_queue, p_tle);

                switch (p_tle->event) {
                case BTU_TTYPE_BTM_DEV_CTL:
                    btm_dev_timeout(p_tle);
                    break;

                case BTU_TTYPE_BTM_ACL:
                    btm_acl_timeout(p_tle);
                    break;

                case BTU_TTYPE_L2CAP_LINK:
                case BTU_TTYPE_L2CAP_CHNL:
                case BTU_TTYPE_L2CAP_HOLD:
                    l2c_process_timeout(p_tle);
                    break;

                case BTU_TTYPE_SDP:
                    sdp_conn_timeout((tCONN_CB *)p_tle->param);
                    break;

                case BTU_TTYPE_BTM_RMT_NAME_:
                    btm_inq_rmt_name_failed();
                    break;

                case BTU_TTYPE_BTM_DISC:
                    btm_discovery_timeout();
                    break;

                case BTU_TTYPE_RFCOMM_MFC:
                case BTU_TTYPE_RFCOMM_PORT:
                    rfcomm_process_timeout(p_tle);
                    break;

                case BTU_TTYPE_BTU_CMD_CMPL:
                    btu_hcif_cmd_timeout();
                    break;

                case BTU_TTYPE_HID_HOST_REPAGE_TO:
                    hidh_proc_repage_timeout(p_tle);
                    break;

                case BTU_TTYPE_USER_FUNC:
                    ((tUSER_TIMEOUT_FUNC)p_tle->param)(p_tle);
                    break;

                default:
                    i = 0;
                    handled = FALSE;

                    for (; !handled && i < BTU_MAX_REG_TIMER; i++) {
                        if (btu_cb.timer_reg[i].timer_cb == NULL) continue;
                        if (btu_cb.timer_reg[i].p_tle == p_tle) {
                            btu_cb.timer_reg[i].timer_cb(p_tle);
                            handled = TRUE;
                        }
                    }
                    break;
                }
            }
        }

        if (event & TASK_MBOX_2_EVT_MASK) {
            while ((p_msg = (BT_HDR *)GKI_read_mbox(TASK_MBOX_2)) != NULL) {
                finished = FALSE;
                bta_sys_event(p_msg);
            }
        }

        if (event & TIMER_1_EVT_MASK) {
            event &= ~TIMER_1_EVT_MASK;
            bta_sys_timer_update();
        }

        if (event & EVENT_MASK(APPL_EVT_7)) break;
    }

    execute_btu = TRUE;
}

// 0x802CF864, size 0x70
void btu_start_timer(TIMER_LIST_ENT *p_tle, UINT16 type, UINT32 timeout) {
    GKI_remove_from_timer_list(&btu_cb.timer_queue, p_tle);

    p_tle->event = type;
    p_tle->ticks = timeout;

    GKI_add_to_timer_list(&btu_cb.timer_queue, p_tle);
}

// 0x802CF8D4, size 0x14
void btu_stop_timer(TIMER_LIST_ENT *p_tle) { GKI_remove_from_timer_list(&btu_cb.timer_queue, p_tle); }
