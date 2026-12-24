// ptim.c
// Functions are listed in the order of the original object.

#include "bt/bta_sys.h"

#define GKI_MS_TO_TICKS(x) ((x) / 10)
void GKI_init_timer_list(TIMER_LIST_Q *p_timer_listq);
UINT16 GKI_update_timer_list(TIMER_LIST_Q *p_timer_listq, INT32 num_units_since_last_update);
void GKI_remove_from_timer_list(TIMER_LIST_Q *p_timer_listq, TIMER_LIST_ENT *p_tle);
void GKI_add_to_timer_list(TIMER_LIST_Q *p_timer_listq, TIMER_LIST_ENT *p_tle);
void *GKI_getbuf(UINT16 size);
void GKI_stop_timer(UINT8 tnum);
void GKI_start_timer(UINT8 tnum, INT32 ticks, BOOLEAN is_continuous);

// 0x802CFE54, size 0x4C
void ptim_init(tPTIM_CB *p_cb, INT32 period, UINT8 timer_id) {
    GKI_init_timer_list(&p_cb->timer_queue);
    p_cb->period = period;
    p_cb->timer_id = timer_id;
}

// 0x802CFEA0, size 0xB4
void ptim_timer_update(tPTIM_CB *p_cb) {
    TIMER_LIST_ENT *p_tle;
    BT_HDR *p_msg;

    GKI_update_timer_list(&p_cb->timer_queue, p_cb->period);

    /* while there are expired timers */
    while ((p_cb->timer_queue.p_first) && (p_cb->timer_queue.p_first->ticks <= 0)) {
        /* removed expired timer from list */
        p_tle = p_cb->timer_queue.p_first;
        GKI_remove_from_timer_list(&p_cb->timer_queue, p_tle);

        /* call timer callback */
        if (p_tle->p_cback) {
            (*(void (*)(TIMER_LIST_ENT *))p_tle->p_cback)(p_tle);
        } else if (p_tle->event) {
            if ((p_msg = (BT_HDR *)GKI_getbuf(sizeof(BT_HDR))) != NULL) {
                p_msg->event = p_tle->event;
                bta_sys_sendmsg(p_msg);
            }
        }
    }

    /* if timer list is empty stop periodic GKI timer */
    if (p_cb->timer_queue.p_first == NULL) {
        GKI_stop_timer(p_cb->timer_id);
    }
}

// 0x802CFF54, size 0xA0
void ptim_start_timer(tPTIM_CB *p_cb, TIMER_LIST_ENT *p_tle, UINT16 type, INT32 timeout) {
    /* if timer list is currently empty, start periodic GKI timer */
    if (p_cb->timer_queue.p_first == NULL) {
        GKI_start_timer(p_cb->timer_id, GKI_MS_TO_TICKS(p_cb->period), TRUE);
    }

    GKI_remove_from_timer_list(&p_cb->timer_queue, p_tle);

    p_tle->event = type;
    p_tle->ticks = timeout;

    GKI_add_to_timer_list(&p_cb->timer_queue, p_tle);
}

// 0x802CFFF4, size 0x40
void ptim_stop_timer(tPTIM_CB *p_cb, TIMER_LIST_ENT *p_tle) {
    GKI_remove_from_timer_list(&p_cb->timer_queue, p_tle);

    /* if timer list is empty stop periodic GKI timer */
    if (p_cb->timer_queue.p_first == NULL) {
        GKI_stop_timer(p_cb->timer_id);
    }
}
