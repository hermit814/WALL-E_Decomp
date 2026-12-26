#include "rad.h"

typedef struct OSAlarm {
    U32 data[12];
} OSAlarm;

#define RADCB_SUSPENDED 0
#define RADCB_RUNNING 1
#define RADCB_SUSPENDING 2

#define MAXHANDLERS 8

typedef struct RADCB_CB {
    struct RADCB_CB *next;
    struct RADCB_CB *nextsorted;
    U32 priority;
    volatile S32 state;
    volatile S32 suspendcount;
    RADCB_PRIORITY check;
    RADCB_CALLBACK callback;
} RADCB_CB;

typedef struct RADCB_HANDLER {
    volatile S32 state;
    volatile S32 suspendcount;
    OSAlarm alarm;
    RADCB_CB *callbacks;
    U32 count;
    S32 numcbs;
    U32 rate;
} RADCB_HANDLER;

S32 OSDisableInterrupts(void);
S32 OSEnableInterrupts(void);
S32 OSRestoreInterrupts(S32 level);
S64 OSGetTime(void);
void OSYieldThread(void);
void OSCancelAlarm(OSAlarm *alarm);
void OSSetPeriodicAlarm(OSAlarm *alarm, S64 start, S64 period, void (*handler)(OSAlarm *, void *));
void *memset(void *dest, int v, U32 n);

void RADCB_free_handler(RADCB_HANDLER *h);

static U32 alloced[MAXHANDLERS];
static RADCB_HANDLER handlers[MAXHANDLERS];

static S32 remove_cb_from_list(RADCB_HANDLER *h, RADCB_CB *cb) {
    RADCB_CB *c;

    if (h == 0) {
        return 0;
    }

    c = h->callbacks;
    if (c == cb) {
        h->callbacks = c->next;
        return 1;
    }
    while (c->next) {
        if (c->next == cb) {
            c->next = cb->next;
            return 1;
        }
        c = c->next;
    }
    return 0;
}

static void add_sorted(RADCB_CB **head, RADCB_CB *cb) {
    RADCB_CB *c;
    RADCB_CB *n;

    c = *head;
    if (c == 0) {
        cb->nextsorted = 0;
        *head = cb;
    } else if (cb->priority >= c->priority) {
        cb->nextsorted = c;
        *head = cb;
    } else {
        while ((n = c->nextsorted) != 0) {
            if (cb->priority >= n->priority) {
                cb->nextsorted = n;
                c->nextsorted = cb;
                return;
            }
            c = n;
        }
        cb->nextsorted = 0;
        c->nextsorted = cb;
    }
}

static RADCB_HANDLER *get_handler(void) {
    S32 i;

    for (i = 0; i < MAXHANDLERS; i++) {
        if (alloced[i] == 0) {
            alloced[i] = 1;
            return &handlers[i];
        }
    }
    return 0;
}

static void free_handler(RADCB_HANDLER *h) {
    U32 i;

    i = h - handlers;
    if (i < MAXHANDLERS) {
        alloced[i] = 0;
    }
}

static void call_callbacks(RADCB_HANDLER *h) {
    RADCB_CB *cb;
    RADCB_CB *sorted;

    ++h->count;
    if (h->state != RADCB_RUNNING) {
        return;
    }

    cb = h->callbacks;
    sorted = 0;
    for (; cb; cb = cb->next) {
        if (h->state != RADCB_RUNNING) {
            return;
        }
        if (cb->state == RADCB_RUNNING) {
            cb->priority = cb->check(cb, h->count);
            if (cb->priority) {
                add_sorted(&sorted, cb);
            }
        }
    }

    for (cb = sorted; cb; cb = cb->nextsorted) {
        cb->callback(cb, h->count);
    }
}

static void RAD_callback_timer(OSAlarm *alarm, void *context) {
    RADCB_HANDLER *h;

    h = (RADCB_HANDLER *)((U8 *)alarm - 8);
    if (h && h->callbacks) {
        S32 level = OSEnableInterrupts();
        call_callbacks(h);
        OSRestoreInterrupts(level);
    }
}

RADCB_HANDLER *RADCB_allocate_handler(S32 rate) {
    RADCB_HANDLER *h;

    h = get_handler();
    if (h) {
        memset(h, 0, sizeof(*h));
        h->state = RADCB_SUSPENDED;
        h->suspendcount = 1;
        h->callbacks = 0;
        h->count = 1;
        h->numcbs = 0;
        if (rate < 0) {
            rate = -rate;
        }
        h->rate = rate;
    }
    return h;
}

void RADCB_register_callback(RADCB_HANDLER *h, RADCB_CB *cb, RADCB_PRIORITY check, RADCB_CALLBACK callback) {
    S32 level;

    level = OSDisableInterrupts();
    cb->state = RADCB_RUNNING;
    cb->check = check;
    cb->callback = callback;
    cb->suspendcount = 0;
    cb->next = h->callbacks;
    h->callbacks = cb;
    ++h->numcbs;
    OSRestoreInterrupts(level);
}

S32 RADCB_unregister_callback(RADCB_HANDLER *h, void *callback, U32 flags) {
    S32 freed = 0;
    RADCB_CB *cb = (RADCB_CB *)callback;

    if (h && cb && cb->callback && cb->check) {
        S32 level = OSDisableInterrupts();
        if (remove_cb_from_list(h, cb)) {
            --h->numcbs;
            if ((flags & 1) && h->callbacks == 0) {
                RADCB_free_handler(h);
                freed = 1;
            }
        }
        OSRestoreInterrupts(level);
    }
    return freed;
}

S32 RADCB_unregister_2_callbacks(RADCB_HANDLER *h1, RADCB_CB *cb1, RADCB_HANDLER *h2, RADCB_CB *cb2, U32 flags) {
    S32 r;
    S32 q;

    r = RADCB_unregister_callback(h2, cb2, flags) << 1;
    q = RADCB_unregister_callback(h1, cb1, flags);
    return q | r;
}

S32 RADCB_try_to_suspend_handler(RADCB_HANDLER *h) {
    if (h) {
        S32 level = OSDisableInterrupts();
        if (h->state == RADCB_RUNNING) {
            h->state = RADCB_SUSPENDING;
        }
        ++h->suspendcount;
        OSRestoreInterrupts(level);
        return h->state != RADCB_RUNNING;
    }
    return 1;
}

void RADCB_suspend_handler(RADCB_HANDLER *h) {
    while (!RADCB_try_to_suspend_handler(h)) {
        OSYieldThread();
    }
}

void RADCB_resume_handler(RADCB_HANDLER *h) {
    if (h) {
        S32 level = OSDisableInterrupts();
        --h->suspendcount;
        if (h->suspendcount == 0) {
            if (h->state == RADCB_SUSPENDED) {
                OSSetPeriodicAlarm(&h->alarm, OSGetTime(), (1000 / h->rate) * ((*(volatile U32 *)0x800000F8 / 4) / 1000), RAD_callback_timer);
            }
            h->state = RADCB_RUNNING;
        }
        OSRestoreInterrupts(level);
    }
}

S32 RADCB_try_to_suspend_callback(RADCB_HANDLER *h, RADCB_CB *cb) {
    if (h && cb && cb->callback && cb->check) {
        S32 level = OSDisableInterrupts();
        if (cb->state == RADCB_RUNNING) {
            cb->state = RADCB_SUSPENDING;
        }
        ++cb->suspendcount;
        OSRestoreInterrupts(level);
        return cb->state != RADCB_RUNNING;
    }
    return 1;
}

void RADCB_suspend_callback(RADCB_HANDLER *h, RADCB_CB *cb) {
    if (h && cb && cb->callback && cb->check) {
        while (!RADCB_try_to_suspend_callback(h, cb)) {
            OSYieldThread();
        }
    }
}

void RADCB_resume_callback(RADCB_HANDLER *h, RADCB_CB *cb) {
    if (h && cb && cb->callback && cb->check) {
        S32 level = OSDisableInterrupts();
        --cb->suspendcount;
        if (cb->suspendcount == 0) {
            cb->state = RADCB_RUNNING;
        }
        OSRestoreInterrupts(level);
    }
}

void RADCB_free_handler(RADCB_HANDLER *h) {
    if (h) {
        RADCB_suspend_handler(h);
        OSCancelAlarm(&h->alarm);
        free_handler(h);
    }
}
