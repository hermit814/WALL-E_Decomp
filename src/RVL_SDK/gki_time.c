// gki_time.c
// Functions are listed in the order of the original object.

#include "bt/gki_int.h"

extern tGKI_CB gki_cb;
void GKI_disable(void);
void GKI_enable(void);
UINT8 GKI_get_taskid(void);
#define TIMER_0 0
#define TIMER_1 1
#define GKI_MAX_INT32 0x7fffffffL
#define GKI_UNUSED_LIST_ENTRY 0x80000000L

// 0x802CD67C, size 0xBC
void gki_timers_init(void) {
    UINT8 tt;

    gki_cb.com.OSTicksTilExp = 0; /* Remaining time (of OSTimeCurTimeout) before next timer expires */
    gki_cb.com.OSNumOrigTicks = 0;

    for (tt = 0; tt < GKI_MAX_TASKS; tt++) {
        gki_cb.com.OSWaitTmr[tt] = 0;

        gki_cb.com.OSTaskTmr0[tt] = 0;
        gki_cb.com.OSTaskTmr0R[tt] = 0;

        gki_cb.com.OSTaskTmr1[tt] = 0;
        gki_cb.com.OSTaskTmr1R[tt] = 0;
    }
}

// 0x802CD738, size 0x14
UINT32 GKI_get_tick_count(void) { return gki_cb.com.OSTicks; }

static void gki_adjust_timer_count(INT32 ticks) {
    if (ticks > 0) {
        /* See if the new timer expires before the current first expiration */
        if (gki_cb.com.OSNumOrigTicks == 0 || (ticks < gki_cb.com.OSTicksTilExp && gki_cb.com.OSTicksTilExp > 0)) {
            gki_cb.com.OSNumOrigTicks = (gki_cb.com.OSNumOrigTicks - gki_cb.com.OSTicksTilExp) + ticks;
            gki_cb.com.OSTicksTilExp = ticks;
        }
    }
}

// 0x802CD74C, size 0x150
void GKI_start_timer(UINT8 tnum, INT32 ticks, BOOLEAN is_continuous) {
    INT32 reload;
    INT32 orig_ticks;
    UINT8 task_id = GKI_get_taskid();
    BOOLEAN bad_timer = FALSE;

    if (ticks <= 0) ticks = 1;

    orig_ticks = ticks; /* save the ticks in case adjustment is necessary */

    /* If continuous timer, set reload, else set it to 0 */
    if (is_continuous) reload = ticks;
    else reload = 0;

    GKI_disable();

    /* Add the time since the last task timer update.
    ** Note that this works when no timers are active since
    ** both OSNumOrigTicks and OSTicksTilExp are 0.
    */
    if (GKI_MAX_INT32 - (gki_cb.com.OSNumOrigTicks - gki_cb.com.OSTicksTilExp) > ticks) ticks += gki_cb.com.OSNumOrigTicks - gki_cb.com.OSTicksTilExp;
    else ticks = GKI_MAX_INT32;

    switch (tnum) {
    case TIMER_0:
        gki_cb.com.OSTaskTmr0R[task_id] = reload;
        gki_cb.com.OSTaskTmr0[task_id] = ticks;
        break;
    case TIMER_1:
        gki_cb.com.OSTaskTmr1R[task_id] = reload;
        gki_cb.com.OSTaskTmr1[task_id] = ticks;
        break;
    default:
        bad_timer = TRUE; /* Timer number is bad, so do not use */
    }

    /* Update the expiration timeout if a legitimate timer */
    if (!bad_timer) {
        /* Only update the timeout value if it is less than any other newly started timers */
        gki_adjust_timer_count(orig_ticks);
    }

    GKI_enable();
}

// 0x802CD89C, size 0x88
void GKI_stop_timer(UINT8 tnum) {
    UINT8 task_id = GKI_get_taskid();

    switch (tnum) {
    case TIMER_0:
        gki_cb.com.OSTaskTmr0R[task_id] = 0;
        gki_cb.com.OSTaskTmr0[task_id] = 0;
        break;
    case TIMER_1:
        gki_cb.com.OSTaskTmr1R[task_id] = 0;
        gki_cb.com.OSTaskTmr1[task_id] = 0;
        break;
    }
}

// 0x802CD924, size 0x14
void GKI_init_timer_list(TIMER_LIST_Q *p_timer_listq) {
    p_timer_listq->p_first = NULL;
    p_timer_listq->p_last = NULL;
    p_timer_listq->last_ticks = 0;
}

// 0x802CD938, size 0x8C
UINT16 GKI_update_timer_list(TIMER_LIST_Q *p_timer_listq, INT32 num_units_since_last_update) {
    TIMER_LIST_ENT *p_tle;
    UINT16 num_time_out = 0;
    INT32 rem_ticks;
    INT32 temp_ticks;

    p_tle = p_timer_listq->p_first;

    /* First, get the guys who have previously timed out */
    /* Note that the tick value of the timers should always be '0' */
    while ((p_tle) && (p_tle->ticks <= 0)) {
        num_time_out++;
        p_tle = p_tle->p_next;
    }

    /* Timer entriy tick values are relative to the preceeding entry */
    rem_ticks = num_units_since_last_update;

    /* Now, adjust remaining timer entries */
    while ((p_tle != NULL) && (rem_ticks > 0)) {
        temp_ticks = p_tle->ticks;
        p_tle->ticks -= rem_ticks;

        /* See if this timer has just timed out */
        if (p_tle->ticks <= 0) {
            /* We set the number of ticks to '0' so that the legacy code
             * that assumes a '0' or nonzero value will still work as coded. */
            p_tle->ticks = 0;

            num_time_out++;
        }

        rem_ticks -= temp_ticks; /* Decrement the remaining ticks to process */
        p_tle = p_tle->p_next;
    }

    if (p_timer_listq->last_ticks > 0) {
        p_timer_listq->last_ticks -= num_units_since_last_update;

        /* If the last timer has expired set last_ticks to 0 so that other list update
        * functions will calculate correctly */
        if (p_timer_listq->last_ticks < 0) p_timer_listq->last_ticks = 0;
    }

    return num_time_out;
}

// 0x802CD9C4, size 0xEC
void GKI_add_to_timer_list(TIMER_LIST_Q *p_timer_listq, TIMER_LIST_ENT *p_tle) {
    INT32 nr_ticks_total;
    TIMER_LIST_ENT *p_temp;

    /* Only process valid tick values */
    if (p_tle->ticks >= 0) {
        /* If this entry is the last in the list */
        if (p_tle->ticks >= p_timer_listq->last_ticks) {
            /* If this entry is the only entry in the list */
            if (p_timer_listq->p_first == NULL) {
                p_timer_listq->p_first = p_tle;
            } else {
                /* Insert the entry onto the end of the list */
                if (p_timer_listq->p_last != NULL) p_timer_listq->p_last->p_next = p_tle;

                p_tle->p_prev = p_timer_listq->p_last;
            }

            p_tle->p_next = NULL;
            p_timer_listq->p_last = p_tle;
            nr_ticks_total = p_tle->ticks;
            p_tle->ticks -= p_timer_listq->last_ticks;

            p_timer_listq->last_ticks = nr_ticks_total;
        } else { /* This entry needs to be inserted before the last entry */
            /* Find the entry that the new one needs to be inserted in front of */
            p_temp = p_timer_listq->p_first;
            while (p_tle->ticks > p_temp->ticks) {
                /* Update the tick value if looking at an unexpired entry */
                if (p_temp->ticks > 0) p_tle->ticks -= p_temp->ticks;

                p_temp = p_temp->p_next;
            }

            /* The new entry is the first in the list */
            if (p_temp == p_timer_listq->p_first) {
                p_tle->p_next = p_timer_listq->p_first;
                p_timer_listq->p_first->p_prev = p_tle;
                p_timer_listq->p_first = p_tle;
            } else {
                p_temp->p_prev->p_next = p_tle;
                p_tle->p_prev = p_temp->p_prev;
                p_temp->p_prev = p_tle;
                p_tle->p_next = p_temp;
            }
            p_temp->ticks -= p_tle->ticks;
        }

        p_tle->in_use = TRUE;
    }
}

// 0x802CDAB0, size 0x124
void GKI_remove_from_timer_list(TIMER_LIST_Q *p_timer_listq, TIMER_LIST_ENT *p_tle) {
    /* Verify that the entry is valid */
    if (p_tle == NULL || p_tle->in_use == FALSE || p_timer_listq->p_first == NULL) return;

    /* Add the ticks remaining in this timer (if any) to the next guy in the list.
    ** Note: Expired timers have a tick value of '0'.
    */
    if (p_tle->p_next != NULL) p_tle->p_next->ticks += p_tle->ticks;
    else p_timer_listq->last_ticks -= p_tle->ticks;

    /* Unlink timer from the list. */
    if (p_timer_listq->p_first == p_tle) {
        p_timer_listq->p_first = p_tle->p_next;

        if (p_timer_listq->p_first != NULL) p_timer_listq->p_first->p_prev = NULL;

        if (p_timer_listq->p_last == p_tle) p_timer_listq->p_last = NULL;
    } else {
        if (p_timer_listq->p_last == p_tle) {
            p_timer_listq->p_last = p_tle->p_prev;

            if (p_timer_listq->p_last != NULL) p_timer_listq->p_last->p_next = NULL;
        } else {
            if (p_tle->p_next != NULL && p_tle->p_next->p_prev == p_tle) {
                p_tle->p_next->p_prev = p_tle->p_prev;
            } else {
                /* Error case - chain messed up ?? */
                return;
            }

            if (p_tle->p_prev != NULL && p_tle->p_prev->p_next == p_tle) {
                p_tle->p_prev->p_next = p_tle->p_next;
            } else {
                /* Error case - chain messed up ?? */
                return;
            }
        }
    }

    p_tle->p_next = p_tle->p_prev = NULL;
    p_tle->ticks = GKI_UNUSED_LIST_ENTRY;
    p_tle->in_use = FALSE;
}
