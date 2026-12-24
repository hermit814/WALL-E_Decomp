// hcisu_h2.c
// Functions are listed in the order of the original object.

#include "bt/bte.h"

extern tBTU_CB btu_cb;
#define BT_EVT_TO_LM_HCI_CMD 0x2000
#define BT_EVT_TO_LM_HCI_ACL 0x2100
#define BT_EVT_TO_LM_HCI_SCO 0x2200
#define BT_EVT_TO_BTU_HCI_ACL 0x1100
#define BT_EVT_TO_BTU_HCI_SCO 0x1200
#define BT_EVT_TO_BTU_HCI_EVT 0x1000
#define BT_EVT_TO_BTU_L2C_SEG_XMIT 0x1900
#define TRACE_LAYER_HCI 0x00070000
enum { HCISU_H2_MSGTYPE_ST, HCISU_H2_PREAMBLE_ST, HCISU_H2_IGNORE_PREAMBLE_ST, HCISU_H2_DATA_ST, HCISU_H2_IGNORE_DATA_ST };
#define HCISU_H2_CLOSED_ST 0
#define HCISU_H2_OPENED_ST 2
#define HCIT_TYPE_COMMAND 1
#define HCIT_TYPE_ACL_DATA 2
#define HCIT_TYPE_SCO_DATA 3
#define HCIT_TYPE_EVENT 4
#define H2_PORT_EVENT 1
#define H2_PORT_ACL 2
#define H2_PORT_SCO 3
#define H2_NUM_PORTS 3
#define HCI_DATA_PREAMBLE_SIZE 4
typedef struct {
    BT_HDR *p_rcv_msg[H2_NUM_PORTS];     /* 00 */
    UINT16 rcv_len[H2_NUM_PORTS];        /* 0C */
    UINT16 usb_event;                    /* 12 */
    UINT8 rcv_msg_type[H2_NUM_PORTS];    /* 14 */
    UINT8 previous_rcv_byte[H2_NUM_PORTS]; /* 17 */
    UINT8 rcv_state[H2_NUM_PORTS + 1];   /* 1A */
    UINT8 state;                         /* 1E */
    UINT8 btu_task;                      /* 1F */
    UINT8 hcit_task;                     /* 20 */
} tHCISU_H2_CB;
typedef struct { UINT16 vid; UINT16 pid; } tHCISU_H2_CFG;
static tHCISU_H2_CB hcisu_h2_cb;
static const UINT8 hcisu_preamble_table[] = {3, 4, 3, 2};
static const UINT16 hcisu_msg_evt_table[] = {0x1300, BT_EVT_TO_BTU_HCI_ACL, BT_EVT_TO_BTU_HCI_SCO, BT_EVT_TO_BTU_HCI_EVT};

// 0x802CDE64, size 0x24
static void hcisu_h2_usb_cback(tUUSB_EVT evt, INT8 status) {
    switch (evt) {
    case UUSB_OPEN_EVT:
        break;
    case UUSB_CLOSE_EVT:
        bta_usb_close_evt(status);
        break;
    }
}

// 0x802CDE88, size 0x398
static UINT16 hcisu_h2_receive_msg(UINT16 idx, tHCISU_H2_CB *p_cb) {
    UINT16 bytes_read = 0;
    UINT16 hci_length;
    UINT16 len;
    BOOLEAN msg_received;
    UINT8 byte;
    UINT16 port;

    if (p_cb->state != HCISU_H2_OPENED_ST) return 0;

    port = idx + 1;

    while (TRUE) {
        /* Read one byte to see if there is anything waiting to be read */
        if (UUSB_Read((UINT8)port, &byte, 1) == 0) {
            break;
        }

        bytes_read++;
        msg_received = FALSE;

        switch (p_cb->rcv_state[idx]) {
        case HCISU_H2_MSGTYPE_ST:
            if (port == H2_PORT_EVENT) {
                p_cb->p_rcv_msg[idx] = (BT_HDR *)GKI_getpoolbuf(2);
                p_cb->rcv_msg_type[idx] = HCIT_TYPE_EVENT;
            } else if (port == H2_PORT_ACL) {
                p_cb->p_rcv_msg[idx] = (BT_HDR *)GKI_getpoolbuf(3);
                p_cb->rcv_msg_type[idx] = HCIT_TYPE_ACL_DATA;
            } else if (port == H2_PORT_SCO) {
                p_cb->p_rcv_msg[idx] = (BT_HDR *)GKI_getpoolbuf(1);
                p_cb->rcv_msg_type[idx] = HCIT_TYPE_SCO_DATA;
            } else
                break;

            if (p_cb->p_rcv_msg[idx]) {
                /* Initialize buffer with received h2 header */
                p_cb->p_rcv_msg[idx]->len = 0;
                p_cb->p_rcv_msg[idx]->event = hcisu_msg_evt_table[p_cb->rcv_msg_type[idx] - 1];
                p_cb->p_rcv_msg[idx]->offset = 0;

                p_cb->rcv_state[idx] = HCISU_H2_PREAMBLE_ST;
            } else {
                LogMsg_0(TRACE_LAYER_HCI, "HCIS: Unable to allocate buffer for incoming HCI message.");
                p_cb->rcv_state[idx] = HCISU_H2_IGNORE_PREAMBLE_ST;
            }

            /* Get the preamble length for this message type */
            p_cb->rcv_len[idx] = hcisu_preamble_table[p_cb->rcv_msg_type[idx] - 1];
            /* Case falls through */

        case HCISU_H2_PREAMBLE_ST:
            /* Received preamble byte */
            *((UINT8 *)(p_cb->p_rcv_msg[idx] + 1) + p_cb->p_rcv_msg[idx]->len++) = byte;
            p_cb->rcv_len[idx]--;

            if (p_cb->rcv_len[idx] == 0) {
                /* Received entire preamble. Length is in the last byte(s) of the preamble */
                hci_length = byte;

                if (p_cb->rcv_msg_type[idx] == HCIT_TYPE_ACL_DATA) {
                    /* ACL data lengths are 16-bits */
                    hci_length = (hci_length << 8) + p_cb->previous_rcv_byte[idx];

                    /* Check for segmented packets. If this is a continuation packet, then */
                    /* current rcv buffer will be freed, and we will continue appending    */
                    /* data to the original rcv buffer.                                    */
                    if ((p_cb->p_rcv_msg[idx] = l2cap_link_chk_pkt_start(p_cb->p_rcv_msg[idx])) == NULL) {
                        /* If a NULL is returned, then we have a problem. Ignore remaining data in this packet */
                        p_cb->rcv_len[idx] = hci_length;
                        if (hci_length == 0) p_cb->rcv_state[idx] = HCISU_H2_MSGTYPE_ST;
                        else p_cb->rcv_state[idx] = HCISU_H2_IGNORE_DATA_ST;

                        break;
                    }
                }

                p_cb->rcv_len[idx] = hci_length;

                /* Verify that buffer is big enough to fit message */
                if ((hci_length + hcisu_preamble_table[p_cb->rcv_msg_type[idx] - 1] + sizeof(BT_HDR)) > GKI_get_buf_size(p_cb->p_rcv_msg[idx])) {
                    /* Message cannot fit into buffer */
                    GKI_freebuf(p_cb->p_rcv_msg[idx]);
                    p_cb->p_rcv_msg[idx] = NULL;

                    p_cb->rcv_state[idx] = HCISU_H2_IGNORE_DATA_ST;
                    LogMsg_0(TRACE_LAYER_HCI, "HCIS: Invalid length for incoming HCI message.");
                } else {
                    /* Message length is valid */
                    if (hci_length) {
                        /* Read rest of message */
                        p_cb->rcv_state[idx] = HCISU_H2_DATA_ST;
                    } else {
                        /* Message has no additional parameters. (Entire message has been received) */
                        p_cb->rcv_state[idx] = HCISU_H2_MSGTYPE_ST; /* Next, wait for next message */
                        msg_received = TRUE;
                    }
                }
            } else {
                p_cb->previous_rcv_byte[idx] = byte;
            }
            break;

        case HCISU_H2_IGNORE_PREAMBLE_ST:
            /* Ignore preamble */
            p_cb->rcv_len[idx]--;

            if (p_cb->rcv_len[idx] == 0) {
                /* Received entire preamble. Length is in the last byte(s) of the preamble */
                hci_length = byte;

                if (p_cb->rcv_msg_type[idx] == HCIT_TYPE_ACL_DATA) {
                    /* ACL data lengths are 16-bits */
                    hci_length = (hci_length << 8) + p_cb->previous_rcv_byte[idx];
                }
                p_cb->rcv_len[idx] = hci_length;
                p_cb->rcv_state[idx] = HCISU_H2_IGNORE_DATA_ST;
            } else {
                p_cb->previous_rcv_byte[idx] = byte;
            }
            break;

        case HCISU_H2_DATA_ST:
            *((UINT8 *)(p_cb->p_rcv_msg[idx] + 1) + p_cb->p_rcv_msg[idx]->len++) = byte;
            p_cb->rcv_len[idx]--;

            /* Read in the rest of the message */
            len = UUSB_Read((UINT8)(idx + 1), ((UINT8 *)(p_cb->p_rcv_msg[idx] + 1) + p_cb->p_rcv_msg[idx]->len), p_cb->rcv_len[idx]);
            p_cb->p_rcv_msg[idx]->len += len;
            p_cb->rcv_len[idx] -= len;
            bytes_read += len;

            /* Check if we read in entire message yet */
            if (p_cb->rcv_len[idx] == 0) {
                /* Received entire packet. */
                /* Check for segmented l2cap packets */
                if ((p_cb->rcv_msg_type[idx] == HCIT_TYPE_ACL_DATA) && !l2cap_link_chk_pkt_end()) {
                    /* Not the end of packet yet. */
                    p_cb->rcv_state[idx] = HCISU_H2_MSGTYPE_ST; /* Next, wait for next message */
                } else {
                    p_cb->rcv_state[idx] = HCISU_H2_MSGTYPE_ST; /* Next, wait for next message */
                    msg_received = TRUE;
                }
            }
            break;

        case HCISU_H2_IGNORE_DATA_ST:
            p_cb->rcv_len[idx]--;

            /* Check if we read in entire message yet */
            if (p_cb->rcv_len[idx] == 0) {
                p_cb->rcv_state[idx] = HCISU_H2_MSGTYPE_ST; /* Next, wait for next message */
            }
            break;
        }

        /* If we received entire message, then send it to the task */
        if (msg_received) {
            GKI_send_msg(hcisu_h2_cb.btu_task, 0, p_cb->p_rcv_msg[idx]);
            p_cb->p_rcv_msg[idx] = NULL;
        }
    }

    return (bytes_read);
}

// 0x802CE220, size 0x1AC
static void hcisu_h2_send_msg_now(tHCISU_H2_CB *p_cb, BT_HDR *p_msg) {
    UINT8 type;
    UINT16 handle;
    UINT8 *p = ((UINT8 *)(p_msg + 1)) + p_msg->offset;
    UINT16 event = p_msg->event;

    /* Get the port for this message */
    if (event == BT_EVT_TO_LM_HCI_ACL) type = 2;
    else if (event == BT_EVT_TO_LM_HCI_SCO) type = 3;
    else if (event == BT_EVT_TO_LM_HCI_CMD) type = 0;

    /* Check if sending ACL data that needs fragmenting */
    if ((event == BT_EVT_TO_LM_HCI_ACL) && (p_msg->len > btu_cb.hcit_acl_pkt_size)) {
        /* Get the handle from the packet */
        handle = (UINT16)(*p) + (UINT16)(*(p + 1) << 8);
        p += 2;

        /* Set packet boundary flags to "continuation packet" */
        handle = (handle & 0xCFFF) | 0x1000;

        /* Do all the first chunks */
        while (p_msg->len > btu_cb.hcit_acl_pkt_size) {
            UUSB_Write(type, p, btu_cb.hcit_acl_pkt_size, p_msg);

            /* Adjust offset and length for what we just sent */
            p_msg->offset += btu_cb.hcit_acl_data_size;
            p_msg->len -= btu_cb.hcit_acl_data_size;

            p = ((UINT8 *)(p_msg + 1)) + p_msg->offset;

            UINT16_TO_STREAM(p, handle);

            if (p_msg->len > btu_cb.hcit_acl_pkt_size) {
                UINT16_TO_STREAM(p, btu_cb.hcit_acl_data_size);
            } else {
                UINT16_TO_STREAM(p, p_msg->len - HCI_DATA_PREAMBLE_SIZE);
            }

            /* If we were only to send partial buffer, stop when done.    */
            /* Send the buffer back to L2CAP to send the rest of it later */
            if (p_msg->layer_specific) {
                if (--p_msg->layer_specific == 0) {
                    p_msg->event = BT_EVT_TO_BTU_L2C_SEG_XMIT;

                    GKI_send_msg(hcisu_h2_cb.btu_task, 0, p_msg);
                    return;
                }
            }
        }
    }

    UUSB_Write(type, p, p_msg->len, p_msg);

    GKI_freebuf(p_msg);
}

// 0x802CE3CC, size 0x2C
static BOOLEAN hcisu_h2_init(UINT8 btu_task, UINT8 hcit_task, UINT16 evt) {
    hcisu_h2_cb.state = HCISU_H2_CLOSED_ST;
    hcisu_h2_cb.rcv_state[0] = HCISU_H2_MSGTYPE_ST;
    hcisu_h2_cb.rcv_state[1] = HCISU_H2_MSGTYPE_ST;
    hcisu_h2_cb.rcv_state[2] = HCISU_H2_MSGTYPE_ST;
    hcisu_h2_cb.btu_task = btu_task;
    hcisu_h2_cb.hcit_task = hcit_task;
    hcisu_h2_cb.usb_event = evt;
}

// 0x802CE3F8, size 0x68
static BOOLEAN hcisu_h2_open(void *p_cfg) {
    tUUSB_CFG usb_cfg;
    tHCISU_H2_CFG *p_h2_cfg = (tHCISU_H2_CFG *)p_cfg;

    usb_cfg.unk_0B = 0;
    usb_cfg.vid = p_h2_cfg->vid;
    usb_cfg.pid = p_h2_cfg->pid;
    usb_cfg.task_id = hcisu_h2_cb.btu_task;

    hcisu_h2_cb.state = HCISU_H2_OPENED_ST;
    UUSB_Register(&usb_cfg);
    UUSB_Open(&usb_cfg, hcisu_h2_usb_cback);

    return TRUE;
}

// 0x802CE460, size 0x34
static void hcisu_h2_close(void) {
    hcisu_h2_cb.state = HCISU_H2_CLOSED_ST;
    UUSB_Close();
    UUSB_Unregister();
}

// 0x802CE494, size 0x30
static BOOLEAN hcisu_h2_send(BT_HDR *p_msg) {
    hcisu_h2_send_msg_now(&hcisu_h2_cb, p_msg);
    return TRUE;
}

// 0x802CE4C4, size 0x3C
static BOOLEAN hcisu_h2_handle_event(UINT16 event) {
    hcisu_h2_receive_msg((UINT16)(event - 8 - hcisu_h2_cb.usb_event), &hcisu_h2_cb);
    return FALSE;
}

const tHCISU_IF hcisu_h2 = {hcisu_h2_init, hcisu_h2_open, hcisu_h2_close, hcisu_h2_send, hcisu_h2_handle_event};
