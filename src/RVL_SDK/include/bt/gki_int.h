// gki_int.h : GKI, tasks, buffers and timers
#ifndef BT_GKI_INT_H
#define BT_GKI_INT_H

typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16; typedef int s32; typedef float f32; typedef long long s64; typedef unsigned long long u64; typedef int BOOL;
typedef unsigned char UINT8; typedef unsigned short UINT16; typedef unsigned long UINT32; typedef signed char INT8; typedef short INT16; typedef long INT32; typedef unsigned char BOOLEAN;
#define TRUE 1
#define FALSE 0
#define NULL 0
/* GKI (Broadcom's small task and buffer kernel) */
#define GKI_MAX_TASKS 8
#define NUM_TASK_MBOX 4
#define GKI_NUM_FIXED_BUF_POOLS 5
#define GKI_NUM_TOTAL_BUF_POOLS 9
#define GKI_MAX_TIMER_QUEUES 3
#define ALIGN_POOL(pl_size) ((((pl_size) + 3) / sizeof(UINT32)) * sizeof(UINT32))
#define BUFFER_HDR_SIZE (sizeof(BUFFER_HDR_T))
#define BUFFER_PADDING_SIZE (sizeof(BUFFER_HDR_T) + sizeof(UINT32))
#define MAX_USER_BUF_SIZE ((UINT16)0xffff - BUFFER_PADDING_SIZE)
#define MAGIC_NO 0xDDBADDBA
#define BUF_STATUS_FREE 0
#define BUF_STATUS_UNLINKED 1
#define BUF_STATUS_QUEUED 2
#define GKI_INVALID_TASK 0xF0
#define GKI_INVALID_POOL 0xFF
#define GKI_PUBLIC_POOL 0
#define GKI_RESTRICTED_POOL 1
#define GKI_SUCCESS 0
#define GKI_FAILURE 1
#define GKI_ERROR_BUF_CORRUPTED 0xFFFF
#define GKI_ERROR_NOT_BUF_OWNER 0xFFFE
#define GKI_ERROR_FREEBUF_BAD_QID 0xFFFD
#define GKI_ERROR_FREEBUF_BUF_LINKED 0xFFFC
#define GKI_ERROR_SEND_MSG_BAD_DEST 0xFFFB
#define GKI_ERROR_SEND_MSG_BUF_LINKED 0xFFFA
#define GKI_ERROR_ENQUEUE_BUF_LINKED 0xFFF9
#define GKI_ERROR_DELETE_POOL_BAD_QID 0xFFF8
#define GKI_ERROR_BUF_SIZE_TOOBIG 0xFFF7
#define GKI_ERROR_BUF_SIZE_ZERO 0xFFF6
#define GKI_ERROR_ADDR_NOT_IN_BUF 0xFFF5
#define TASK_DEAD 0
#define TASK_READY 1
#define TASK_WAIT 2
#define EVENT_MASK(evt) ((UINT16)(0x0001 << (evt)))
typedef struct _buffer_hdr { struct _buffer_hdr *p_next; UINT8 q_id; UINT8 task_id; UINT8 status; UINT8 Type; } BUFFER_HDR_T;
typedef struct { BUFFER_HDR_T *p_first; BUFFER_HDR_T *p_last; UINT16 size; UINT16 total; UINT16 cur_cnt; UINT16 max_cnt; } FREE_QUEUE_T;
typedef struct { void *p_first; void *p_last; UINT16 count; } BUFFER_Q;
typedef struct _tle { struct _tle *p_next; struct _tle *p_prev; void *p_cback; INT32 ticks; UINT32 param; UINT16 event; UINT8 in_use; } TIMER_LIST_ENT;
typedef struct { TIMER_LIST_ENT *p_first; TIMER_LIST_ENT *p_last; INT32 last_ticks; } TIMER_LIST_Q;
typedef void (SYSTEM_TICK_CBACK)(BOOLEAN);
typedef struct {
    UINT8 bufpool0[(ALIGN_POOL(0x40) + BUFFER_PADDING_SIZE) * 0x30];
    UINT8 bufpool1[(ALIGN_POOL(0x80) + BUFFER_PADDING_SIZE) * 0x1A];
    UINT8 bufpool2[(ALIGN_POOL(0x294) + BUFFER_PADDING_SIZE) * 0x2D];
    UINT8 bufpool3[(ALIGN_POOL(0x708) + BUFFER_PADDING_SIZE) * 0x1E];
    UINT8 bufpool4[(ALIGN_POOL(0x2000) + BUFFER_PADDING_SIZE) * 9];
    UINT8 *OSStack[GKI_MAX_TASKS];
    UINT16 OSStackSize[GKI_MAX_TASKS];
    INT8 *OSTName[GKI_MAX_TASKS];
    UINT8 OSRdyTbl[GKI_MAX_TASKS];
    UINT16 OSWaitEvt[GKI_MAX_TASKS];
    UINT16 OSWaitForEvt[GKI_MAX_TASKS];
    UINT32 OSTicks;
    UINT32 OSIdleCnt;
    INT16 OSDisableNesting;
    INT16 OSLockNesting;
    INT16 OSIntNesting;
    INT32 OSTicksTilExp;
    INT32 OSNumOrigTicks;
    INT32 OSWaitTmr[GKI_MAX_TASKS];
    INT32 OSTaskTmr0[GKI_MAX_TASKS];
    INT32 OSTaskTmr0R[GKI_MAX_TASKS];
    INT32 OSTaskTmr1[GKI_MAX_TASKS];
    INT32 OSTaskTmr1R[GKI_MAX_TASKS];
    BUFFER_HDR_T *OSTaskQFirst[GKI_MAX_TASKS][NUM_TASK_MBOX];
    BUFFER_HDR_T *OSTaskQLast[GKI_MAX_TASKS][NUM_TASK_MBOX];
    FREE_QUEUE_T freeq[GKI_NUM_TOTAL_BUF_POOLS];
    UINT8 *pool_start[GKI_NUM_TOTAL_BUF_POOLS];
    UINT8 *pool_end[GKI_NUM_TOTAL_BUF_POOLS];
    UINT16 pool_size[GKI_NUM_TOTAL_BUF_POOLS];
    void *p_user_mempool;
    UINT16 pool_access_mask;
    UINT8 pool_list[GKI_NUM_TOTAL_BUF_POOLS];
    UINT8 curr_total_no_of_pools;
    BOOLEAN timer_nesting;
} tGKI_COM_CB;
typedef struct { UINT8 nesting; int level[20]; } tGKI_OS;
typedef struct { tGKI_OS os; tGKI_COM_CB com; } tGKI_CB;

#endif
