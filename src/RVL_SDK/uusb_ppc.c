// uusb_ppc.c
// Functions are listed in the order of the original object.

#include "bt/bte.h"

typedef void (*USBCallback)(s32 result, void *p);
s32 IPCCltInit(void);
s32 IUSB_OpenLib(void);
s32 IUSB_CloseLib(void);
s32 IUSB_OpenDeviceIds(const char *interface, u16 vid, u16 pid);
s32 IUSB_CloseDeviceAsync(s32 fd, USBCallback cb, void *arg);
s32 IUSB_ReadIntrMsgAsync(s32 fd, u32 ep, u32 len, void *buf, USBCallback cb, void *arg);
s32 IUSB_ReadBlkMsgAsync(s32 fd, u32 ep, u32 len, void *buf, USBCallback cb, void *arg);
s32 IUSB_WriteBlkMsgAsync(s32 fd, u32 ep, u32 len, void *buf, USBCallback cb, void *arg);
s32 IUSB_WriteCtrlMsgAsync(s32 fd, u8 request_type, u8 request, u16 value, u16 index, u16 len, void *buf, USBCallback cb, void *arg);
void OSSwitchFiberEx(void *arg0, u32 arg1, u32 arg2, u32 arg3, void *pc, void *newsp);
#define UUSB_ST_OPENED 2
#define UUSB_ST_REGISTERED 4
#define UUSB_ST_CLOSED 5
#define UUSB_ST_CLOSING 0
#define UUSB_MAX_PENDING 5
#define UUSB_INVALID_POOL 0xFF
#define USB_ALIGN 32
typedef struct {
    s32 fd;                  /* 00 */
    UINT32 unk_04[3];
    UINT8 bulk_out_ep;       /* 10 */
    UINT8 bulk_in_ep;        /* 11 */
    UINT8 intr_in_ep;        /* 12 */
    UINT8 unk_13;
    UINT32 vid;              /* 14 */
    UINT32 pid;              /* 18 */
    UINT8 intr_pool;         /* 1C */
    UINT8 bulk_pool;         /* 1D */
    tUUSB_CBACK *p_cback;    /* 20 */
    tUUSB_CFG *p_cfg;        /* 24 */
    UINT8 trace_state;       /* 28 */
    UINT8 state;             /* 29 */
    UINT8 unk_2A;
    BOOLEAN intr_pending;    /* 2B */
    BUFFER_Q bulk_q;         /* 2C */
    UINT8 num_bulk;          /* 38 */
    BUFFER_Q ctrl_q;         /* 3C */
    UINT8 num_ctrl;          /* 48 */
} tUUSB_CB;
static tUUSB_CB usb;
UINT8 __uusb_ppc_stack1[0x1000] __attribute__((aligned(32)));
UINT8 __uusb_ppc_stack2[0x1000] __attribute__((aligned(32)));
int wait4hci = 1;
static s32 __ntd_ios_file_descriptor = -1;
static u32 __ntd_pid;
static u32 __ntd_vid;
static BOOLEAN __ntd_pid_vid_specified;
u32 __ntd_ohci_init_flag;
u32 __ntd_ohci;
static BOOLEAN uusb_g_trace_state_initialized;
static BOOLEAN uusb_g_usb_devid_found;
static void uusb_ReadIntrDataCB(s32 result, void *p);
static void uusb_ReadBulkDataCB(s32 result, void *p);
static void uusb_issue_intr_read(void);
static void uusb_issue_bulk_read(void);

// 0x802CE500, size 0x94
static void uusb_CloseDeviceCB(s32 result, void *p) {
    usb.fd = 0;
    usb.bulk_out_ep = 0;
    usb.bulk_in_ep = 0;
    usb.intr_in_ep = 0;
    usb.unk_13 = 0;
    uusb_g_usb_devid_found = FALSE;

    IUSB_CloseLib();

    GKI_disable();
    usb.trace_state = 0;
    usb.state = UUSB_ST_CLOSED;
    uusb_g_trace_state_initialized = FALSE;
    GKI_enable();

    if (usb.p_cback) usb.p_cback(UUSB_CLOSE_EVT, (INT8)result);
}

// 0x802CE594, size 0x114
static void uusb_ReadIntrDataCB(s32 result, void *p) {
    BT_HDR *p_buf = (BT_HDR *)p;
    BT_HDR *p_msg;
    BOOLEAN pending = FALSE;

    usb.intr_pending = pending;

    if (usb.state != UUSB_ST_OPENED) {
        GKI_freebuf(p_buf);
        GKI_delete_pool(usb.intr_pool);
        usb.intr_pool = UUSB_INVALID_POOL;
        return;
    }

    if (p_buf != (BT_HDR *)NULL) {
        if (result <= 0) {
            GKI_freebuf(p_buf);
        } else {
            if ((p_msg = (BT_HDR *)GKI_getpoolbuf(2)) == NULL) {
                GKI_freebuf(p_buf);
            } else {
                p_buf->len = (UINT16)result;
                p_buf->event = 0x1000;
                memcpy(p_msg, p_buf, (((UINT16)result + p_buf->offset + sizeof(BT_HDR)) & ~3) + 4);
                OSSwitchFiberEx(p_msg, 0, 0, 0, bta_ci_hci_msg_handler, __uusb_ppc_stack1 + sizeof(__uusb_ppc_stack1));
                GKI_freebuf(p_buf);
            }
        }
    }

    uusb_issue_intr_read();
}

// 0x802CE6A8, size 0x19C
static void uusb_ReadBulkDataCB(s32 result, void *p) {
    BT_HDR *p_msg;
    BT_HDR *p_buf = (BT_HDR *)p;

    if (usb.state != UUSB_ST_OPENED) {
        GKI_freebuf(p_buf);
        GKI_delete_pool(usb.bulk_pool);
        usb.bulk_pool = UUSB_INVALID_POOL;
        return;
    }

    if (result <= 0) {
        GKI_freebuf(p_buf);
    } else {
        p_buf->len = (UINT16)result;
        if ((p_msg = (BT_HDR *)GKI_getpoolbuf(3)) == NULL) {
            GKI_freebuf(p_buf);
        } else {
            memcpy(p_msg, p_buf, ((p_buf->len + p_buf->offset + sizeof(BT_HDR)) & ~3) + 4);
            p_msg = l2cap_link_chk_pkt_start(p_msg);
            if (p_msg != (BT_HDR *)NULL) {
                if (l2cap_link_chk_pkt_end()) OSSwitchFiberEx(p_msg, 0, 0, 0, bta_ci_hci_msg_handler, __uusb_ppc_stack2 + sizeof(__uusb_ppc_stack2));
            }
            GKI_freebuf(p_buf);
        }
    }

    uusb_issue_bulk_read();
}

static void uusb_issue_bulk_read(void) {
    BT_HDR *p_buf;
    UINT8 *p_data;
    s32 result;

    while ((p_buf = (BT_HDR *)GKI_getpoolbuf(usb.bulk_pool)) == NULL) {
    }

    p_buf->event = 0x1100;
    p_buf->len = 0;
    p_data = (UINT8 *)(((UINT32)(p_buf + 1) + USB_ALIGN - 1) & ~(USB_ALIGN - 1));
    p_buf->offset = p_data - (UINT8 *)(p_buf + 1);

    result = IUSB_ReadBlkMsgAsync(usb.fd, usb.bulk_in_ep, GKI_get_buf_size(p_buf) - (sizeof(BT_HDR) + USB_ALIGN) - p_buf->offset, p_data, uusb_ReadBulkDataCB, p_buf);
    if (result != 0) {
        GKI_freebuf(p_buf);
    }
}
#pragma dont_inline on

// 0x802CE844, size 0xCC
static void uusb_issue_intr_read(void) {
    BT_HDR *p_buf;
    UINT8 *p_data;
    s32 result;

    while ((p_buf = (BT_HDR *)GKI_getpoolbuf(usb.intr_pool)) == NULL) {
    }

    p_buf->event = 0x1000;
    p_buf->len = 0;
    p_data = (UINT8 *)(((UINT32)(p_buf + 1) + USB_ALIGN - 1) & ~(USB_ALIGN - 1));
    p_buf->offset = p_data - (UINT8 *)(p_buf + 1);

    result = IUSB_ReadIntrMsgAsync(usb.fd, usb.intr_in_ep, GKI_get_buf_size(p_buf) - (sizeof(BT_HDR) + USB_ALIGN) - p_buf->offset, p_data, uusb_ReadIntrDataCB, p_buf);
    if (result != 0) {
        GKI_freebuf(p_buf);
    }

    usb.intr_pending = TRUE;
}

#pragma dont_inline reset

// 0x802CE910, size 0xEC
static void uusb_WriteCtrlDataCB(s32 result, void *p) {
    BT_HDR *p_buf = (BT_HDR *)p;

    if (p_buf) {
        GKI_freebuf(p_buf);
        GKI_disable();
        usb.num_ctrl--;
        GKI_enable();
    }

    if (usb.num_ctrl < UUSB_MAX_PENDING && usb.ctrl_q.count) {
        p_buf = (BT_HDR *)GKI_dequeue(&usb.ctrl_q);

        if (IUSB_WriteCtrlMsgAsync(usb.fd, 0x20, 0, 0, 0, p_buf->len, (UINT8 *)(p_buf + 1) + p_buf->offset, uusb_WriteCtrlDataCB, p_buf) < 0) {
            GKI_enqueue_head(&usb.ctrl_q, p_buf);
        } else {
            GKI_disable();
            usb.num_ctrl++;
            GKI_enable();
        }
    }
}

// 0x802CE9FC, size 0xE0
static void uusb_WriteBulkDataCB(s32 result, void *p) {
    BT_HDR *p_buf = (BT_HDR *)p;

    if (p_buf) {
        GKI_freebuf(p_buf);
        GKI_disable();
        usb.num_bulk--;
        GKI_enable();
    }

    if (usb.num_bulk < UUSB_MAX_PENDING && usb.bulk_q.count) {
        p_buf = (BT_HDR *)GKI_dequeue(&usb.bulk_q);

        if (IUSB_WriteBlkMsgAsync(usb.fd, usb.bulk_out_ep, p_buf->len, (UINT8 *)(p_buf + 1) + p_buf->offset, uusb_WriteBulkDataCB, p_buf) < 0) {
            GKI_enqueue_head(&usb.bulk_q, p_buf);
        } else {
            GKI_disable();
            usb.num_bulk++;
            GKI_enable();
        }
    }
}

static s32 uusb_open_device(UINT32 vid, UINT32 pid) {
    s32 fd;

    usb.bulk_out_ep = 0;
    usb.bulk_in_ep = 0;
    usb.intr_in_ep = 0;
    usb.unk_13 = 0;

    if (__ntd_ohci_init_flag == TRUE) {
        if (__ntd_ohci == 0) fd = IUSB_OpenDeviceIds("oh0", vid, pid);
        else if (__ntd_ohci == 1) fd = IUSB_OpenDeviceIds("oh1", vid, pid);
    } else {
        fd = IUSB_OpenDeviceIds("oh1", vid, pid);
    }

    if (fd >= 0) __ntd_ios_file_descriptor = fd;

    return fd;
}

// 0x802CEADC, size 0x208. Does not match the original code yet.
void UUSB_Register(tUUSB_CFG *p_cfg) {
    s32 fd;

    memset(&usb, 0, sizeof(usb));

    GKI_disable();
    usb.state = UUSB_ST_CLOSED;
    GKI_enable();

    if (!uusb_g_trace_state_initialized) {
        usb.trace_state = 0;
        uusb_g_trace_state_initialized = TRUE;
    }

    if (IPCCltInit() != 0) return;

    if (IUSB_OpenLib() != 0) return;

    usb.p_cfg = p_cfg;

    if (__ntd_pid_vid_specified == TRUE) {
        usb.vid = __ntd_vid;
        usb.pid = __ntd_pid;
    } else {
        usb.vid = 0x057E;
        usb.pid = 0x0305;
    }

    fd = uusb_open_device(usb.vid, usb.pid);
    if (fd >= 0) {
        usb.bulk_out_ep = 0x02;
        usb.bulk_in_ep = 0x82;
        usb.intr_in_ep = 0x81;
        usb.unk_13 = 0;

        GKI_init_q(&usb.bulk_q);
        usb.num_bulk = 0;
        GKI_init_q(&usb.ctrl_q);
        usb.num_ctrl = 0;

        usb.intr_pool = GKI_create_pool(660, 45, 1, NULL);
        usb.bulk_pool = GKI_create_pool(1800, 30, 1, NULL);

        if (usb.intr_pool == UUSB_INVALID_POOL || usb.bulk_pool == UUSB_INVALID_POOL) return;

        GKI_disable();
        usb.state = UUSB_ST_REGISTERED;
        GKI_enable();

        wait4hci = 1;
    }
}

// 0x802CECE4, size 0x108
void UUSB_Open(tUUSB_CFG *p_cfg, tUUSB_CBACK *p_cback) {
    if (usb.state != UUSB_ST_REGISTERED) return;

    if (usb.intr_pool == UUSB_INVALID_POOL || usb.bulk_pool == UUSB_INVALID_POOL) return;

    GKI_disable();
    usb.p_cback = p_cback;
    usb.state = UUSB_ST_OPENED;
    GKI_enable();

    uusb_issue_intr_read();
    uusb_issue_bulk_read();

    wait4hci = 0;
}

// 0x802CEDEC, size 0x8
UINT16 UUSB_Read(UINT8 port, UINT8 *p_data, UINT16 len) {
    return 0;
}

// 0x802CEDF4, size 0x214
UINT16 UUSB_Write(UINT8 port, UINT8 *p_data, UINT16 len, void *p_msg) {
    s32 result = 0;
    BT_HDR *p_bulk;
    UINT8 *p_ctrl_data;
    UINT8 *p_bulk_data;
    BT_HDR *p_ctrl;

    if (usb.state != UUSB_ST_OPENED) return 0;

    switch (port) {
    case 0:
        if ((p_ctrl = (BT_HDR *)GKI_getpoolbuf(usb.intr_pool)) == NULL) return 0;

        p_ctrl->len = len;
        p_ctrl_data = (UINT8 *)(((UINT32)(p_ctrl + 1) + USB_ALIGN - 1) & ~(USB_ALIGN - 1));
        p_ctrl->offset = p_ctrl_data - (UINT8 *)(p_ctrl + 1);
        memcpy(p_ctrl_data, p_data, len);

        if (usb.num_ctrl < UUSB_MAX_PENDING && usb.ctrl_q.count == 0) {
            result = IUSB_WriteCtrlMsgAsync(usb.fd, 0x20, 0, 0, 0, len, p_ctrl_data, uusb_WriteCtrlDataCB, p_ctrl);
        } else {
            GKI_enqueue(&usb.ctrl_q, p_ctrl);
            return 0;
        }

        if (result != 0) {
            GKI_freebuf(p_ctrl);
        } else {
            GKI_disable();
            usb.num_ctrl++;
            GKI_enable();
        }
        break;

    case 2:
        if ((p_bulk = (BT_HDR *)GKI_getpoolbuf(usb.bulk_pool)) == NULL) return 0;

        p_bulk->len = len;
        p_bulk_data = (UINT8 *)(((UINT32)(p_bulk + 1) + USB_ALIGN - 1) & ~(USB_ALIGN - 1));
        p_bulk->offset = p_bulk_data - (UINT8 *)(p_bulk + 1);
        memcpy(p_bulk_data, p_data, len);

        if (usb.num_bulk < UUSB_MAX_PENDING && usb.bulk_q.count == 0) {
            result = IUSB_WriteBlkMsgAsync(usb.fd, usb.bulk_out_ep, len, p_bulk_data, uusb_WriteBulkDataCB, p_bulk);
        } else {
            GKI_enqueue(&usb.bulk_q, p_bulk);
            return 0;
        }

        if (result != 0) {
            GKI_freebuf(p_bulk);
        } else {
            GKI_disable();
            usb.num_bulk++;
            GKI_enable();
        }
        break;

    case 1:
    case 3:
    default:
        break;
    }

    return (UINT16)result;
}

// 0x802CF008, size 0xAC
void UUSB_Close(void) {
    GKI_disable();
    usb.state = UUSB_ST_CLOSING;
    GKI_enable();

    if (usb.bulk_q.count) {
        while (usb.bulk_q.count) GKI_freebuf(GKI_dequeue(&usb.bulk_q));
    }

    if (usb.ctrl_q.count) {
        while (usb.ctrl_q.count) GKI_freebuf(GKI_dequeue(&usb.ctrl_q));
    }

    IUSB_CloseDeviceAsync(usb.fd, uusb_CloseDeviceCB, NULL);
}

// 0x802CF0B4, size 0x44
void UUSB_Unregister(void) {
    IUSB_CloseLib();

    GKI_disable();
    usb.state = UUSB_ST_CLOSED;
    usb.trace_state = 0;
    uusb_g_trace_state_initialized = FALSE;
    GKI_enable();
}
