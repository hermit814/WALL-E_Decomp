// gki_buffer.c
// Functions are listed in the order of the original object.

#include "bt/gki_int.h"

extern tGKI_CB gki_cb;
void GKI_exception(UINT16 code, char *msg);
void GKI_disable(void);
void GKI_enable(void);
UINT8 GKI_get_taskid(void);
void *GKI_os_malloc(UINT32 size);
void GKI_os_free(void *p_mem);
UINT8 GKI_send_event(UINT8 task_id, UINT16 event);
void GKI_freebuf(void *p_buf);
UINT16 GKI_get_buf_size(void *p_buf);

// 0x802CC238, size 0x220
static void gki_init_free_queue(UINT8 id, UINT16 size, UINT16 total, void *p_mem) {
    UINT16 i;
    UINT16 act_size;
    BUFFER_HDR_T *hdr;
    BUFFER_HDR_T *hdr1 = NULL;
    UINT32 *magic;
    INT32 tempsize = size;
    tGKI_COM_CB *p_cb = &gki_cb.com;

    /* Ensure an even number of longwords */
    tempsize = (INT32)ALIGN_POOL(size);
    act_size = (UINT16)(tempsize + BUFFER_PADDING_SIZE);

    /* Remember pool start and end addresses */
    p_cb->pool_start[id] = (UINT8 *)p_mem;
    p_cb->pool_end[id] = (UINT8 *)p_mem + (act_size * total);
    p_cb->pool_size[id] = act_size;

    p_cb->freeq[id].size = (UINT16)tempsize;
    p_cb->freeq[id].total = total;
    p_cb->freeq[id].cur_cnt = 0;
    p_cb->freeq[id].max_cnt = 0;

    /* Initialize index table */
    hdr = (BUFFER_HDR_T *)p_mem;
    p_cb->freeq[id].p_first = hdr;
    for (i = 0; i < total; i++) {
        hdr->task_id = GKI_INVALID_TASK;
        hdr->q_id = id;
        hdr->status = BUF_STATUS_FREE;
        magic = (UINT32 *)((UINT8 *)hdr + BUFFER_HDR_SIZE + tempsize);
        *magic = MAGIC_NO;
        hdr1 = hdr;
        hdr = (BUFFER_HDR_T *)((UINT8 *)hdr + act_size);
        hdr1->p_next = hdr;
    }
    hdr1->p_next = NULL;
    p_cb->freeq[id].p_last = hdr1;
}

// 0x802CC458, size 0x2AC
void gki_buffer_init(void) {
    UINT8 i, tt, mb;
    tGKI_COM_CB *p_cb = &gki_cb.com;

    /* Initialize mailboxes */
    for (tt = 0; tt < GKI_MAX_TASKS; tt++) {
        for (mb = 0; mb < NUM_TASK_MBOX; mb++) {
            p_cb->OSTaskQFirst[tt][mb] = NULL;
            p_cb->OSTaskQLast[tt][mb] = NULL;
        }
    }
    for (tt = 0; tt < GKI_NUM_TOTAL_BUF_POOLS; tt++) {
        p_cb->pool_start[tt] = NULL;
        p_cb->pool_end[tt] = NULL;
        p_cb->pool_size[tt] = 0;

        p_cb->freeq[tt].p_first = 0;
        p_cb->freeq[tt].p_last = 0;
        p_cb->freeq[tt].size = 0;
        p_cb->freeq[tt].total = 0;
        p_cb->freeq[tt].cur_cnt = 0;
        p_cb->freeq[tt].max_cnt = 0;
    }

    /* Use default from target.h */
    p_cb->pool_access_mask = 0xFFF0;

    gki_init_free_queue(0, 0x40, 0x30, p_cb->bufpool0);
    gki_init_free_queue(1, 0x80, 0x1A, p_cb->bufpool1);
    gki_init_free_queue(2, 0x294, 0x2D, p_cb->bufpool2);
    gki_init_free_queue(3, 0x708, 0x1E, p_cb->bufpool3);
    gki_init_free_queue(4, 0x2000, 9, p_cb->bufpool4);

    /* add pools to the pool_list which is arranged in the order of size */
    for (i = 0; i < GKI_NUM_FIXED_BUF_POOLS; i++) p_cb->pool_list[i] = i;

    p_cb->curr_total_no_of_pools = GKI_NUM_FIXED_BUF_POOLS;
}

// 0x802CC704, size 0x14
void GKI_init_q(BUFFER_Q *p_q) {
    p_q->p_first = p_q->p_last = NULL;
    p_q->count = 0;
}

// 0x802CC718, size 0x1A0
void *GKI_getbuf(UINT16 size) {
    UINT8 i;
    FREE_QUEUE_T *Q;
    BUFFER_HDR_T *p_hdr;
    tGKI_COM_CB *p_cb = &gki_cb.com;

    if (size == 0) {
        GKI_exception(GKI_ERROR_BUF_SIZE_ZERO, "getbuf: Size is zero");
        return NULL;
    }

    /* Find the first buffer pool that can hold the desired size */
    for (i = 0; i < p_cb->curr_total_no_of_pools; i++) {
        if (size <= p_cb->freeq[p_cb->pool_list[i]].size) break;
    }
    if (i == p_cb->curr_total_no_of_pools) {
        GKI_exception(GKI_ERROR_BUF_SIZE_TOOBIG, "getbuf: Size is too big");
        return NULL;
    }

    /* Make sure the buffers aren't disturbed til finished with allocation */
    GKI_disable();

    /* search the public buffer pools that are big enough to hold the size
     * until a free buffer is found */
    for (; i < p_cb->curr_total_no_of_pools; i++) {
        /* Only look at PUBLIC buffer pools (bypass RESTRICTED pools) */
        if (((UINT16)1 << p_cb->pool_list[i]) & p_cb->pool_access_mask) continue;

        Q = &p_cb->freeq[p_cb->pool_list[i]];
        if (Q->cur_cnt < Q->total) {
            p_hdr = Q->p_first;
            Q->p_first = p_hdr->p_next;

            if (!Q->p_first) Q->p_last = NULL;

            if (++Q->cur_cnt > Q->max_cnt) Q->max_cnt = Q->cur_cnt;

            GKI_enable();

            p_hdr->task_id = GKI_get_taskid();
            p_hdr->status = BUF_STATUS_UNLINKED;
            p_hdr->p_next = NULL;
            p_hdr->Type = 0;

            return ((void *)((UINT8 *)p_hdr + BUFFER_HDR_SIZE));
        }
    }
    GKI_enable();
    return NULL;
}

// 0x802CC8B8, size 0xE8
void *GKI_getpoolbuf(UINT8 pool_id) {
    FREE_QUEUE_T *Q;
    BUFFER_HDR_T *p_hdr;
    tGKI_COM_CB *p_cb = &gki_cb.com;

    if (pool_id >= GKI_NUM_TOTAL_BUF_POOLS) return NULL;

    /* Make sure the buffers aren't disturbed til finished with allocation */
    GKI_disable();

    Q = &p_cb->freeq[pool_id];
    if (Q->cur_cnt < Q->total) {
        p_hdr = Q->p_first;
        Q->p_first = p_hdr->p_next;

        if (!Q->p_first) Q->p_last = NULL;

        if (++Q->cur_cnt > Q->max_cnt) Q->max_cnt = Q->cur_cnt;

        GKI_enable();

        p_hdr->task_id = GKI_get_taskid();
        p_hdr->status = BUF_STATUS_UNLINKED;
        p_hdr->p_next = NULL;
        p_hdr->Type = 0;

        return ((void *)((UINT8 *)p_hdr + BUFFER_HDR_SIZE));
    }

    /* If here, no buffers in the specified pool */
    GKI_enable();

    /* try for free buffers in public pools */
    return GKI_getbuf(p_cb->freeq[pool_id].size);
}

BOOLEAN gki_chk_buf_damage(void *p_buf);

// 0x802CC9A0, size 0x170
void GKI_freebuf(void *p_buf) {
    FREE_QUEUE_T *Q;
    BUFFER_HDR_T *p_hdr;

    if (!p_buf || gki_chk_buf_damage(p_buf)) {
        GKI_exception(GKI_ERROR_BUF_CORRUPTED, "Free - Buf Corrupted");
        return;
    }

    p_hdr = (BUFFER_HDR_T *)((UINT8 *)p_buf - BUFFER_HDR_SIZE);

    if (p_hdr->status != BUF_STATUS_UNLINKED) {
        GKI_exception(GKI_ERROR_FREEBUF_BUF_LINKED, "Freeing Linked Buf");
        return;
    }

    if (p_hdr->q_id >= GKI_NUM_TOTAL_BUF_POOLS) {
        GKI_exception(GKI_ERROR_FREEBUF_BAD_QID, "Bad Buf QId");
        return;
    }

    GKI_disable();

    /* Release the buffer */
    Q = &gki_cb.com.freeq[p_hdr->q_id];
    if (Q->p_last) Q->p_last->p_next = p_hdr;
    else Q->p_first = p_hdr;

    Q->p_last = p_hdr;
    p_hdr->p_next = NULL;
    p_hdr->status = BUF_STATUS_FREE;
    p_hdr->task_id = GKI_INVALID_TASK;
    if (Q->cur_cnt > 0) Q->cur_cnt--;

    GKI_enable();
}

// 0x802CCB10, size 0x44
UINT16 GKI_get_buf_size(void *p_buf) {
    BUFFER_HDR_T *p_hdr;

    p_hdr = (BUFFER_HDR_T *)((UINT8 *)p_buf - BUFFER_HDR_SIZE);

    if ((UINT32)p_hdr & 1) return 0;

    if (p_hdr->q_id < GKI_NUM_TOTAL_BUF_POOLS) return gki_cb.com.freeq[p_hdr->q_id].size;

    return 0;
}

BOOLEAN gki_chk_buf_damage(void *p_buf) {
    UINT32 *magic;
    magic = (UINT32 *)((UINT8 *)p_buf + GKI_get_buf_size(p_buf));

    if ((UINT32)magic & 1) return TRUE;

    return (*magic != MAGIC_NO);
}

// 0x802CCB54, size 0x1BC
void GKI_send_msg(UINT8 task_id, UINT8 mbox, void *msg) {
    BUFFER_HDR_T *p_hdr;
    tGKI_COM_CB *p_cb = &gki_cb.com;

    /* If task non-existant or not started, drop buffer */
    if ((task_id >= GKI_MAX_TASKS) || (mbox >= NUM_TASK_MBOX) || (p_cb->OSRdyTbl[task_id] == TASK_DEAD)) {
        GKI_exception(GKI_ERROR_SEND_MSG_BAD_DEST, "Sending to unknown dest");
        GKI_freebuf(msg);
        return;
    }

    if (gki_chk_buf_damage(msg)) {
        GKI_exception(GKI_ERROR_BUF_CORRUPTED, "Send - Buffer corrupted");
        return;
    }

    p_hdr = (BUFFER_HDR_T *)((UINT8 *)msg - BUFFER_HDR_SIZE);

    if (p_hdr->status != BUF_STATUS_UNLINKED) {
        GKI_exception(GKI_ERROR_SEND_MSG_BUF_LINKED, "Send - buffer linked");
        return;
    }

    GKI_disable();

    if (p_cb->OSTaskQFirst[task_id][mbox]) p_cb->OSTaskQLast[task_id][mbox]->p_next = p_hdr;
    else p_cb->OSTaskQFirst[task_id][mbox] = p_hdr;

    p_cb->OSTaskQLast[task_id][mbox] = p_hdr;

    p_hdr->p_next = NULL;
    p_hdr->status = BUF_STATUS_QUEUED;
    p_hdr->task_id = task_id;

    GKI_enable();

    GKI_send_event(task_id, EVENT_MASK(mbox));
}

// 0x802CCD10, size 0xB0
void *GKI_read_mbox(UINT8 mbox) {
    UINT8 task_id = GKI_get_taskid();
    void *p_buf = NULL;
    BUFFER_HDR_T *p_hdr;

    if ((task_id >= GKI_MAX_TASKS) || (mbox >= NUM_TASK_MBOX)) return NULL;

    GKI_disable();

    if (gki_cb.com.OSTaskQFirst[task_id][mbox]) {
        p_hdr = gki_cb.com.OSTaskQFirst[task_id][mbox];
        gki_cb.com.OSTaskQFirst[task_id][mbox] = p_hdr->p_next;

        p_hdr->p_next = NULL;
        p_hdr->status = BUF_STATUS_UNLINKED;

        p_buf = (UINT8 *)p_hdr + BUFFER_HDR_SIZE;
    }

    GKI_enable();

    return p_buf;
}

// 0x802CCDC0, size 0x13C
void GKI_enqueue(BUFFER_Q *p_q, void *p_buf) {
    BUFFER_HDR_T *p_hdr = (BUFFER_HDR_T *)((UINT8 *)p_buf - BUFFER_HDR_SIZE);

    if (gki_chk_buf_damage(p_buf)) {
        GKI_exception(GKI_ERROR_BUF_CORRUPTED, "Enqueue - Buffer corrupted");
        return;
    }

    if (p_hdr->status != BUF_STATUS_UNLINKED) {
        GKI_exception(GKI_ERROR_ENQUEUE_BUF_LINKED, "Eneueue - buf already linked");
        return;
    }

    GKI_disable();

    /* Since the queue is exposed (C vs C++), keep the pointers in exposed format */
    if (p_q->p_first) {
        BUFFER_HDR_T *p_last_hdr = (BUFFER_HDR_T *)((UINT8 *)p_q->p_last - BUFFER_HDR_SIZE);
        p_last_hdr->p_next = p_hdr;
    } else {
        p_q->p_first = p_buf;
    }

    p_q->p_last = p_buf;
    p_q->count++;

    p_hdr->p_next = NULL;
    p_hdr->status = BUF_STATUS_QUEUED;

    GKI_enable();
}

// 0x802CCEFC, size 0x140
void GKI_enqueue_head(BUFFER_Q *p_q, void *p_buf) {
    BUFFER_HDR_T *p_hdr = (BUFFER_HDR_T *)((UINT8 *)p_buf - BUFFER_HDR_SIZE);

    if (gki_chk_buf_damage(p_buf)) {
        GKI_exception(GKI_ERROR_BUF_CORRUPTED, "Enqueue - Buffer corrupted");
        return;
    }

    if (p_hdr->status != BUF_STATUS_UNLINKED) {
        GKI_exception(GKI_ERROR_ENQUEUE_BUF_LINKED, "Eneueue head - buf already linked");
        return;
    }

    GKI_disable();

    if (p_q->p_first) {
        p_hdr->p_next = (BUFFER_HDR_T *)((UINT8 *)p_q->p_first - BUFFER_HDR_SIZE);
        p_q->p_first = p_buf;
    } else {
        p_q->p_first = p_buf;
        p_q->p_last = p_buf;
        p_hdr->p_next = NULL;
    }
    p_q->count++;

    p_hdr->status = BUF_STATUS_QUEUED;

    GKI_enable();
}

// 0x802CD03C, size 0xA0
void *GKI_dequeue(BUFFER_Q *p_q) {
    BUFFER_HDR_T *p_hdr;

    GKI_disable();

    if (!p_q || !p_q->count) {
        GKI_enable();
        return NULL;
    }

    p_hdr = (BUFFER_HDR_T *)((UINT8 *)p_q->p_first - BUFFER_HDR_SIZE);

    /* Keep buffers such that GKI header is invisible */
    if (p_hdr->p_next) {
        p_q->p_first = ((UINT8 *)p_hdr->p_next + BUFFER_HDR_SIZE);
    } else {
        p_q->p_first = NULL;
        p_q->p_last = NULL;
    }

    p_q->count--;

    p_hdr->p_next = NULL;
    p_hdr->status = BUF_STATUS_UNLINKED;

    GKI_enable();

    return ((UINT8 *)p_hdr + BUFFER_HDR_SIZE);
}

// 0x802CD0DC, size 0xC4
void *GKI_remove_from_queue(BUFFER_Q *p_q, void *p_buf) {
    BUFFER_HDR_T *p_prev;
    BUFFER_HDR_T *p_buf_hdr;

    GKI_disable();

    if (p_buf == p_q->p_first) {
        GKI_enable();
        return GKI_dequeue(p_q);
    }

    p_buf_hdr = (BUFFER_HDR_T *)((UINT8 *)p_buf - BUFFER_HDR_SIZE);
    p_prev = (BUFFER_HDR_T *)((UINT8 *)p_q->p_first - BUFFER_HDR_SIZE);

    for (; p_prev; p_prev = p_prev->p_next) {
        /* If the previous points to this one, move the pointers around */
        if (p_prev->p_next == p_buf_hdr) {
            p_prev->p_next = p_buf_hdr->p_next;

            /* If we are removing the last guy in the queue, update p_last */
            if (p_buf == p_q->p_last) p_q->p_last = p_prev + 1;

            /* One less in the queue */
            p_q->count--;

            /* The buffer is now unlinked */
            p_buf_hdr->p_next = NULL;
            p_buf_hdr->status = BUF_STATUS_UNLINKED;

            GKI_enable();
            return p_buf;
        }
    }

    GKI_enable();
    return NULL;
}

// 0x802CD1A0, size 0x8
void *GKI_getfirst(BUFFER_Q *p_q) { return p_q->p_first; }

// 0x802CD1A8, size 0x1C
void *GKI_getnext(void *p_buf) {
    BUFFER_HDR_T *p_hdr;

    p_hdr = (BUFFER_HDR_T *)((UINT8 *)p_buf - BUFFER_HDR_SIZE);

    if (p_hdr->p_next) return ((UINT8 *)p_hdr->p_next + BUFFER_HDR_SIZE);
    else return NULL;
}

// 0x802CD1C4, size 0x10
BOOLEAN GKI_queue_is_empty(BUFFER_Q *p_q) { return (BOOLEAN)(p_q->count == 0); }

void *GKI_find_buf_start(void *p_user_area) {
    UINT16 xx, size;
    UINT32 yy;
    tGKI_COM_CB *p_cb = &gki_cb.com;
    UINT8 *p_ua = (UINT8 *)p_user_area;

    for (xx = 0; xx < GKI_NUM_TOTAL_BUF_POOLS; xx++) {
        if ((p_ua > p_cb->pool_start[xx]) && (p_ua < p_cb->pool_end[xx])) {
            yy = (UINT32)(p_ua - p_cb->pool_start[xx]);
            size = p_cb->pool_size[xx];
            yy = (yy / size) * size;
            return ((void *)(p_cb->pool_start[xx] + yy + sizeof(BUFFER_HDR_T)));
        }
    }

    /* If here, invalid address - not in one of our buffers */
    GKI_exception(GKI_ERROR_ADDR_NOT_IN_BUF, "GKI_get_buf_start:: bad addr");
    return NULL;
}
UINT8 GKI_set_pool_permission(UINT8 pool_id, UINT8 permission) {
    tGKI_COM_CB *p_cb = &gki_cb.com;

    if (pool_id < GKI_NUM_TOTAL_BUF_POOLS) {
        if (permission == GKI_RESTRICTED_POOL) p_cb->pool_access_mask = (UINT16)(p_cb->pool_access_mask | (1 << pool_id));
        else p_cb->pool_access_mask = (UINT16)(p_cb->pool_access_mask & ~(1 << pool_id)); /* mark the pool as public */

        return GKI_SUCCESS;
    } else {
        return GKI_INVALID_POOL;
    }
}
static void gki_add_to_pool_list(UINT8 pool_id) {
    INT32 i, j;
    tGKI_COM_CB *p_cb = &gki_cb.com;

    /* Find the position where the specified pool should be inserted into the list */
    for (i = 0; i < p_cb->curr_total_no_of_pools; i++) {
        if (p_cb->freeq[pool_id].size <= p_cb->freeq[p_cb->pool_list[i]].size) break;
    }

    /* Insert the new buffer pool ID into the list of pools */
    for (j = p_cb->curr_total_no_of_pools; j > i; j--) p_cb->pool_list[j] = p_cb->pool_list[j - 1];

    p_cb->pool_list[i] = pool_id;
}
static void gki_remove_from_pool_list(UINT8 pool_id) {
    tGKI_COM_CB *p_cb = &gki_cb.com;
    UINT8 i;

    for (i = 0; i < p_cb->curr_total_no_of_pools; i++) {
        if (pool_id == p_cb->pool_list[i]) break;
    }

    while (i < (p_cb->curr_total_no_of_pools - 1)) {
        p_cb->pool_list[i] = p_cb->pool_list[i + 1];
        i++;
    }
}

// 0x802CD1D4, size 0x348
UINT8 GKI_create_pool(UINT16 size, UINT16 count, UINT8 permission, void *p_mem_pool) {
    UINT8 xx;
    UINT32 mem_needed;
    INT32 tempsize = size;
    tGKI_COM_CB *p_cb = &gki_cb.com;

    /* First make sure the size of each pool has a valid size with room for the header info */
    if (size > MAX_USER_BUF_SIZE) return GKI_INVALID_POOL;

    /* First, look for an unused pool */
    for (xx = 0; xx < GKI_NUM_TOTAL_BUF_POOLS; xx++) {
        if (!p_cb->pool_start[xx]) break;
    }

    if (xx == GKI_NUM_TOTAL_BUF_POOLS) return GKI_INVALID_POOL;

    /* Ensure an even number of longwords */
    tempsize = (INT32)ALIGN_POOL(size);

    mem_needed = (tempsize + BUFFER_PADDING_SIZE) * count;

    if (!p_mem_pool) p_mem_pool = GKI_os_malloc(mem_needed);

    if (p_mem_pool) {
        /* Initialize the new pool */
        gki_init_free_queue(xx, size, count, p_mem_pool);
        gki_add_to_pool_list(xx);
        (void)GKI_set_pool_permission(xx, permission);
        p_cb->curr_total_no_of_pools++;

        return xx;
    } else {
        return GKI_INVALID_POOL;
    }
}

// 0x802CD51C, size 0x160
void GKI_delete_pool(UINT8 pool_id) {
    FREE_QUEUE_T *Q;
    tGKI_COM_CB *p_cb = &gki_cb.com;

    if ((pool_id >= GKI_NUM_TOTAL_BUF_POOLS) || (!p_cb->pool_start[pool_id])) return;

    GKI_disable();
    Q = &p_cb->freeq[pool_id];

    if (!Q->cur_cnt) {
        Q->size = 0;
        Q->total = 0;
        Q->cur_cnt = 0;
        Q->max_cnt = 0;
        Q->p_first = NULL;
        Q->p_last = NULL;

        GKI_os_free(p_cb->pool_start[pool_id]);

        p_cb->pool_start[pool_id] = NULL;
        p_cb->pool_end[pool_id] = NULL;
        p_cb->pool_size[pool_id] = 0;

        gki_remove_from_pool_list(pool_id);
        p_cb->curr_total_no_of_pools--;
    } else {
        GKI_exception(GKI_ERROR_DELETE_POOL_BAD_QID, "Deleting bad pool");
    }

    GKI_enable();
}
