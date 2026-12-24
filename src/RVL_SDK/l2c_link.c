// l2c_link.c
// Functions are listed in the order of the original object.

#include "bt/l2c_int.h"

extern tBTM_CB btm_cb;
void btsnd_hcic_reject_conn(void *buffer, BD_ADDR dest, UINT8 reason);
void btsnd_hcic_accept_conn(void *buffer, BD_ADDR dest, UINT8 role);
BOOLEAN btm_sec_is_bonding(UINT16 handle);
tBTM_SEC_DEV_REC *btm_find_dev(BD_ADDR bd_addr);
void btm_acl_created(BD_ADDR bda, DEV_CLASS dc, UINT8 bdn[], UINT16 hci_handle, UINT8 link_role);
void btm_sco_acl_removed(BD_ADDR bda);
tBTM_STATUS btm_sec_disconnect(UINT16 handle, UINT8 reason);
void bte_hcisu_send(BT_HDR *p_msg, UINT16 event);
tBTM_STATUS BTM_ReadPowerMode(BD_ADDR remote_bda, UINT8 *p_mode);
tBTM_STATUS BTM_SetPowerMode(UINT8 pm_id, BD_ADDR remote_bda, tBTM_PM_PWR_MD *p_mode);
#define L2C_LINK_SEND_ACL_DATA(x) bte_hcisu_send((BT_HDR *)(x), 0x2100)
#define BTM_PM_SET_ONLY_ID_ 0x80
#define BTM_PM_MD_PARK_ 3
#define BTM_PM_MD_ACTIVE_ 0
#define L2CAP_LOW_PRI_QUOTA 3
static BOOLEAN l2c_link_send_to_lower(tL2C_LCB *p_lcb, BT_HDR *p_buf);

// 0x802E9C60, size 0x154
void l2c_link_hci_conn_req(BD_ADDR bd_addr) {
    tL2C_LCB *p_lcb;
    void *p;

    if ((p = HCI_GET_CMD_BUF()) == NULL) return;

    /* See if we have a link control block for the remote device */
    p_lcb = l2cu_find_lcb_by_bd_addr(bd_addr);

    /* If we don't have one, create one and accept the connection. */
    if (!p_lcb) {
        p_lcb = l2cu_allocate_lcb(bd_addr);
        if (!p_lcb) {
            btsnd_hcic_reject_conn(p, bd_addr, HCI_ERR_PEER_LOW_RESOURCES);
            L2CAP_TRACE_ERROR0("L2CAP failed to allocate LCB");
            return;
        }

        p_lcb->link_role = l2cu_get_conn_role(p_lcb);

        /* Tell the other side we accept the connection */
        btsnd_hcic_accept_conn(p, bd_addr, p_lcb->link_role);

        p_lcb->link_state = LST_CONNECTING;

        /* Start a timer waiting for connect complete */
        btu_start_timer(&p_lcb->timer_entry, BTU_TTYPE_L2CAP_LINK, L2CAP_LINK_CONNECT_TOUT);
        return;
    }

    /* We already had a link control block to the guy. Check what state it is in */
    if ((p_lcb->link_state == LST_CONNECTING) || (p_lcb->link_state == LST_CONNECT_HOLDING)) {
        /* Connection collision. Accept the connection anyways. */
        btsnd_hcic_accept_conn(p, bd_addr, p_lcb->link_role);

        p_lcb->link_state = LST_CONNECTING;
    } else if (p_lcb->link_state == LST_DISCONNECTING) {
        /* In disconnecting state, reject the connection. */
        btsnd_hcic_reject_conn(p, bd_addr, HCI_ERR_PEER_POWER_OFF);
    } else {
        L2CAP_TRACE_ERROR0("L2CAP got conn_req while connected");
        GKI_freebuf(p);
    }
}

// 0x802E9DB4, size 0x238
BOOLEAN l2c_link_hci_conn_comp(UINT8 status, UINT16 handle, BD_ADDR p_bda) {
    tL2C_CONN_INFO ci;
    tL2C_LCB *p_lcb;
    tL2C_CCB *p_ccb;
    tBTM_SEC_DEV_REC *p_dev_info;

    /* Save the parameters */
    ci.status = status;
    memcpy(ci.bd_addr, p_bda, BD_ADDR_LEN);

    /* See if we have a link control block for the remote device */
    p_lcb = l2cu_find_lcb_by_bd_addr(ci.bd_addr);

    /* If we don't have one, this is an error */
    if (!p_lcb) {
        if (!btm_sec_is_bonding(handle)) L2CAP_TRACE_WARNING0("L2CAP got conn_comp for unknown BD_ADDR");
        return (FALSE);
    }

    if (p_lcb->link_state != LST_CONNECTING) {
        L2CAP_TRACE_ERROR2("L2CAP got conn_comp in bad state: %d  status: 0x%d", p_lcb->link_state, status);

        if (status != HCI_SUCCESS) l2c_link_hci_disc_comp(p_lcb->handle, status);

        return (FALSE);
    }

    /* Save the handle */
    p_lcb->handle = handle;

    if (ci.status == HCI_SUCCESS) {
        /* Connected OK. Change state to connected */
        p_lcb->link_state = LST_CONNECTED;

        /* Tell BTM Acl management about the link */
        if ((p_dev_info = btm_find_dev(p_bda)) != NULL) btm_acl_created(ci.bd_addr, p_dev_info->dev_class, (UINT8 *)p_dev_info->sec_bd_name, handle, p_lcb->link_role);
        else btm_acl_created(ci.bd_addr, NULL, NULL, handle, p_lcb->link_role);

        /* If there are any packets held for this link, process them now */
        l2c_process_held_packets(FALSE);

        btu_stop_timer(&p_lcb->timer_entry);

        /* For all channels, send the event through their FSMs */
        for (p_ccb = p_lcb->p_first_ccb; p_ccb; p_ccb = p_ccb->p_next_ccb) l2c_csm_execute(p_ccb, L2CEVT_LP_CONNECT_CFM, &ci);

        if (p_lcb->p_echo_rsp_cb) {
            l2cu_send_peer_echo_req(p_lcb, NULL, 0);
            btu_start_timer(&p_lcb->timer_entry, BTU_TTYPE_L2CAP_LINK, L2CAP_ECHO_RSP_TOUT);
        } else if (!p_lcb->p_first_ccb) {
            btu_start_timer(&p_lcb->timer_entry, BTU_TTYPE_L2CAP_LINK, L2CAP_LINK_STARTUP_TOUT);
        }
    }
    /* Max number of acl connections.                          */
    /* If there's an lcb disconnecting set this one to holding */
    else if ((ci.status == HCI_ERR_MAX_NUM_OF_CONNECTIONS) && l2cu_lcb_disconnecting()) {
        p_lcb->link_state = LST_CONNECT_HOLDING;
        p_lcb->handle = HCI_INVALID_HANDLE;
    } else {
        /* Connection failed. For all channels, send the event through */
        /* their FSMs. The CCBs should remove themselves from the LCB  */
        for (p_ccb = p_lcb->p_first_ccb; p_ccb;) {
            tL2C_CCB *pn = p_ccb->p_next_ccb;

            l2c_csm_execute(p_ccb, L2CEVT_LP_CONNECT_CFM_NEG, &ci);

            p_ccb = pn;
        }

        l2cu_release_lcb(p_lcb);
    }
    return (TRUE);
}

// 0x802E9FEC, size 0xB4
void l2c_link_sec_comp(BD_ADDR p_bda, void *p_ref_data, UINT8 status) {
    tL2C_CONN_INFO ci;
    tL2C_LCB *p_lcb;
    tL2C_CCB *p_ccb;
    UINT8 event;

    /* Save the parameters */
    ci.status = status;
    memcpy(ci.bd_addr, p_bda, BD_ADDR_LEN);

    p_lcb = l2cu_find_lcb_by_bd_addr(p_bda);

    /* If we don't have one, this is an error */
    if (!p_lcb) {
        L2CAP_TRACE_WARNING0("L2CAP got sec_comp for unknown BD_ADDR");
        return;
    }

    /* For all channels, send the event through their FSMs */
    for (p_ccb = p_lcb->p_first_ccb; p_ccb;) {
        tL2C_CCB *pn = p_ccb->p_next_ccb;

        event = (status == BTM_SUCCESS) ? L2CEVT_SEC_COMP : L2CEVT_SEC_COMP_NEG;
        l2c_csm_execute(p_ccb, event, &ci);

        p_ccb = pn;
    }
}

// 0x802EA0A0, size 0xBC
BOOLEAN l2c_link_hci_disc_comp(UINT16 handle, UINT8 reason) {
    tL2C_LCB *p_lcb;
    tL2C_CCB *p_ccb;
    BOOLEAN status = TRUE;

    /* See if we have a link control block for the connection */
    p_lcb = l2cu_find_lcb_by_handle(handle);

    /* If we don't have one, maybe an SCO link. Send to MM */
    if (!p_lcb) {
        status = FALSE;
    } else {
        /* There can be a case when we rejected PIN code authentication */
        /* otherwise save a new reason */
        if (btm_cb.acl_disc_reason != HCI_ERR_HOST_REJECT_SECURITY) btm_cb.acl_disc_reason = reason;

        /* Just in case app decides to try again in the callback context */

        /* For all channels, send the event through their FSMs */
        for (p_ccb = p_lcb->p_first_ccb; p_ccb;) {
            tL2C_CCB *pn = p_ccb->p_next_ccb;

            l2c_csm_execute(p_ccb, L2CEVT_LP_DISCONNECT_IND, &reason);

            p_ccb = pn;
        }

        /* Tell SCO management to drop any SCOs on this ACL */
        btm_sco_acl_removed(p_lcb->remote_bd_addr);

        l2cu_release_lcb(p_lcb);
    }

    /* Now that we have a free acl connection, see if any lcbs are pending */
    if ((p_lcb = l2cu_find_lcb_by_state(LST_CONNECT_HOLDING)) != NULL) {
        /* we found one-- create a connection */
        l2cu_create_conn(p_lcb);
    }

    return status;
}

// 0x802EA15C, size 0x70
BOOLEAN l2c_link_hci_qos_violation(UINT16 handle) {
    tL2C_LCB *p_lcb;
    tL2C_CCB *p_ccb;

    /* See if we have a link control block for the connection */
    p_lcb = l2cu_find_lcb_by_handle(handle);

    /* If we don't have one, maybe an SCO link. */
    if (!p_lcb) return (FALSE);

    /* For all channels, tell the upper layer about it */
    for (p_ccb = p_lcb->p_first_ccb; p_ccb; p_ccb = p_ccb->p_next_ccb) {
        if (p_ccb->p_rcb->api.pL2CA_QoSViolationInd_Cb) l2c_csm_execute(p_ccb, L2CEVT_LP_QOS_VIOLATION_IND, NULL);
    }

    return (TRUE);
}

// 0x802EA1CC, size 0x174
void l2c_link_timeout(tL2C_LCB *p_lcb) {
    tL2C_CCB *p_ccb;
    UINT16 timeout;
    tBTM_STATUS rc;

    /* If link was connecting or disconnecting, clear all channels and drop the LCB */
    if ((p_lcb->link_state == LST_CONNECTING_WAIT_SWITCH) || (p_lcb->link_state == LST_CONNECTING) || (p_lcb->link_state == LST_CONNECT_HOLDING) || (p_lcb->link_state == LST_DISCONNECTING)) {
        /* For all channels, send a disconnect indication event through */
        /* their FSMs. The CCBs should remove themselves from the LCB   */
        for (p_ccb = p_lcb->p_first_ccb; p_ccb;) {
            tL2C_CCB *pn = p_ccb->p_next_ccb;

            l2c_csm_execute(p_ccb, L2CEVT_LP_DISCONNECT_IND, NULL);

            p_ccb = pn;
        }

        /* Release the LCB */
        l2cu_release_lcb(p_lcb);
    }

    /* If link is connected, check for inactivity timeout */
    if (p_lcb->link_state == LST_CONNECTED) {
        /* Check for ping outstanding */
        if (p_lcb->p_echo_rsp_cb) {
            tL2CA_ECHO_RSP_CB *p_cb = p_lcb->p_echo_rsp_cb;

            /* Zero out the callback in case app immediately calls us again */
            p_lcb->p_echo_rsp_cb = NULL;

            (*p_cb)(L2CAP_PING_RESULT_NO_RESP);

            L2CAP_TRACE_WARNING0("L2CAP - ping timeout");

            /* For all channels, send a disconnect indication event through */
            /* their FSMs. The CCBs should remove themselves from the LCB   */
            for (p_ccb = p_lcb->p_first_ccb; p_ccb;) {
                tL2C_CCB *pn = p_ccb->p_next_ccb;

                l2c_csm_execute(p_ccb, L2CEVT_LP_DISCONNECT_IND, NULL);

                p_ccb = pn;
            }
        }

        /* If no channels in use, drop the link. */
        if (!p_lcb->p_first_ccb) {
            rc = btm_sec_disconnect(p_lcb->handle, HCI_ERR_PEER_USER);

            if (rc == BTM_CMD_STARTED) {
                p_lcb->link_state = LST_DISCONNECTING;
                timeout = L2CAP_LINK_DISCONNECT_TOUT;
            } else if (rc == BTM_SUCCESS) {
                /* BTM SEC will make sure that link is release (probably after pairing is done) */
                p_lcb->link_state = LST_DISCONNECTING;
                timeout = 0xFFFF;
            } else {
                /* probably no buffer to send disconnect */
                timeout = BT_1SEC_TIMEOUT;
            }

            if (timeout != 0xFFFF) btu_start_timer(&p_lcb->timer_entry, BTU_TTYPE_L2CAP_LINK, timeout);
        } else {
            /* Check in case we were flow controlled */
            l2c_link_check_send_pkts(p_lcb, NULL, NULL);
        }
    }
}

// 0x802EA340, size 0x108
static BOOLEAN l2c_link_send_to_lower(tL2C_LCB *p_lcb, BT_HDR *p_buf) {
    UINT16 num_segs;

    if (p_buf->len <= btu_cb.hcit_acl_pkt_size) {
        p_lcb->link_xmit_window--;
        p_lcb->sent_not_acked++;

        l2cb.controller_xmit_window--;

        L2C_LINK_SEND_ACL_DATA(p_buf);
    } else {
        num_segs = (p_buf->len - HCI_DATA_PREAMBLE_SIZE + btu_cb.hcit_acl_data_size - 1) / btu_cb.hcit_acl_data_size;

        /* Multi-segment packet. Make sure it can fit */
        if (num_segs > l2cb.controller_xmit_window) {
            p_buf->layer_specific = num_segs = l2cb.controller_xmit_window;
            p_lcb->partial_segment_being_sent = TRUE;
        }

        if (num_segs > p_lcb->link_xmit_window) {
            p_buf->layer_specific = num_segs = p_lcb->link_xmit_window;
            p_lcb->partial_segment_being_sent = TRUE;
        }

        l2cb.controller_xmit_window -= num_segs;
        p_lcb->link_xmit_window -= num_segs;
        p_lcb->sent_not_acked += num_segs;

        L2C_LINK_SEND_ACL_DATA(p_buf);
    }

    return TRUE;
}

// 0x802EA448, size 0x2CC
void l2c_link_check_send_pkts(tL2C_LCB *p_lcb, tL2C_CCB *p_ccb, BT_HDR *p_buf) {
    UINT8 mode;
    tBTM_PM_PWR_MD settings;

    if (p_buf) {
        /* If the queue gets too long, tell all channels of the link */
        if ((p_lcb->link_xmit_data_q.count >= p_lcb->cong_start) && !p_lcb->is_congested) {
            for (p_ccb = p_lcb->p_first_ccb; p_ccb; p_ccb = p_ccb->p_next_ccb) {
                L2CAP_TRACE_WARNING1("L2CAP - Congested(), CID: 0x%04x, Congested", p_ccb->local_cid);

                if (p_ccb->p_rcb->api.pL2CA_CongestionStatus_Cb) {
                    L2CAP_TRACE_API1("L2CAP - Calling CongestionStatus_Cb(), CID: 0x%04x, Congested", p_ccb->local_cid);
                    (*p_ccb->p_rcb->api.pL2CA_CongestionStatus_Cb)(p_ccb->local_cid, TRUE);
                }
            }
            p_lcb->is_congested = TRUE;
        }

        if (p_lcb->link_xmit_data_q.count <= p_lcb->cong_discard) {
            p_buf->layer_specific = 0;
            GKI_enqueue(&p_lcb->link_xmit_data_q, p_buf);
        } else {
            GKI_freebuf(p_buf);
            L2CAP_TRACE_WARNING0("!!! L2CAP - buffer dropped");
        }
    }

    /* If a partial segment is being sent, can't send anything else */
    if (p_lcb->partial_segment_being_sent) return;

    /* If the link is parked, wake it up first */
    if ((BTM_ReadPowerMode(p_lcb->remote_bd_addr, &mode) == BTM_SUCCESS) && (mode == BTM_PM_MD_PARK_) && p_lcb->link_xmit_data_q.count) {
        settings.mode = BTM_PM_MD_ACTIVE_;
        BTM_SetPowerMode(BTM_PM_SET_ONLY_ID_, p_lcb->remote_bd_addr, &settings);
        btu_start_timer(&p_lcb->timer_entry, BTU_TTYPE_L2CAP_LINK, BT_1SEC_TIMEOUT);
        return;
    }

    /* See if we can send anything from the link queue */
    while ((l2cb.controller_xmit_window != 0) && (p_lcb->link_xmit_window != 0)) {
        if (!p_lcb->link_xmit_data_q.p_first || ((BT_HDR *)p_lcb->link_xmit_data_q.p_first)->layer_specific) break;

        if (p_lcb->partial_segment_being_sent) return;

        if ((p_buf = (BT_HDR *)GKI_dequeue(&p_lcb->link_xmit_data_q)) == NULL) break;

        if (!l2c_link_send_to_lower(p_lcb, p_buf)) break;
    }

    if (p_lcb->partial_segment_being_sent) return;

    /* There is a special case where we have readjusted the link quotas and  */
    /* this link may have sent anything but some other link sent packets so  */
    /* so we may need a timer to kick off this link's transmissions.         */
    if (p_lcb->link_xmit_data_q.count && p_lcb->link_xmit_window) btu_start_timer(&p_lcb->timer_entry, BTU_TTYPE_L2CAP_LINK, L2CAP_LINK_FLOW_CONTROL_TOUT);

    /* If the queue drained enough, tell all channels of the link */
    if (p_lcb->is_congested && (p_lcb->link_xmit_data_q.count <= p_lcb->cong_end)) {
        p_lcb->is_congested = FALSE;

        for (p_ccb = p_lcb->p_first_ccb; p_ccb; p_ccb = p_ccb->p_next_ccb) {
            if (p_ccb->p_rcb->api.pL2CA_CongestionStatus_Cb) {
                L2CAP_TRACE_API1("L2CAP - Calling CongestionStatus_Cb(), CID: 0x%04x, Uncongested", p_ccb->local_cid);
                (*p_ccb->p_rcb->api.pL2CA_CongestionStatus_Cb)(p_ccb->local_cid, FALSE);

                /* The callback may have congested the link again */
                if (p_lcb->is_congested) return;
            }
        }
    }
}

// 0x802EA714, size 0x198
void l2c_link_adjust_allocation(void) {
    UINT16 qq, yy;
    tL2C_LCB *p_lcb;
    int num_hipri_links = 0;

    /* If no links active, nothing to do */
    if (l2cb.num_links_active == 0) return;

    /* First, count the links */
    for (yy = 0, p_lcb = &l2cb.lcb_pool[0]; yy < MAX_L2CAP_LINKS; yy++, p_lcb++) {
        if (p_lcb->in_use && (p_lcb->acl_priority == L2CAP_PRIORITY_HIGH)) num_hipri_links++;
    }

    qq = l2cb.num_lm_acl_bufs / l2cb.num_links_active + 1;

    /* Now, assign the quotas to each link */
    for (yy = 0, p_lcb = &l2cb.lcb_pool[0]; yy < MAX_L2CAP_LINKS; yy++, p_lcb++) {
        if (p_lcb->in_use) {
            if (!num_hipri_links || (p_lcb->acl_priority == L2CAP_PRIORITY_HIGH)) {
                p_lcb->link_xmit_quota = qq;
                p_lcb->link_xmit_window = qq;
            } else {
                p_lcb->link_xmit_quota = L2CAP_LOW_PRI_QUOTA;
                p_lcb->link_xmit_window = L2CAP_LOW_PRI_QUOTA;
            }

            p_lcb->cong_start = (p_lcb->link_xmit_quota * 120) / 100;
            p_lcb->cong_end = (p_lcb->cong_start > 3) ? (p_lcb->cong_start - 3) : 0;
            p_lcb->cong_discard = p_lcb->cong_start + 2;

            L2CAP_TRACE_DEBUG6("LCB %d Priority:%d XmitWindow:%d Congestion Start:%d End:%d Discard:%d", yy, p_lcb->acl_priority, p_lcb->link_xmit_window, p_lcb->cong_start, p_lcb->cong_end, p_lcb->cong_discard);
        }
    }
}

// 0x802EA8AC, size 0xE4
void l2c_link_process_num_completed_pkts(UINT8 *p) {
    UINT8 num_handles, xx;
    UINT16 handle;
    UINT16 num_sent;
    tL2C_LCB *p_lcb;

    STREAM_TO_UINT8(num_handles, p);

    for (xx = 0; xx < num_handles; xx++) {
        STREAM_TO_UINT16(handle, p);
        STREAM_TO_UINT16(num_sent, p);

        p_lcb = l2cu_find_lcb_by_handle(handle);

        if (p_lcb) {
            p_lcb->link_xmit_window += num_sent;
            if (p_lcb->link_xmit_window > p_lcb->link_xmit_quota) p_lcb->link_xmit_window = p_lcb->link_xmit_quota;

            /* Don't go negative */
            if (p_lcb->sent_not_acked > num_sent) p_lcb->sent_not_acked -= num_sent;
            else p_lcb->sent_not_acked = 0;

            /* Maintain the total window to the controller */
            l2cb.controller_xmit_window += num_sent;

            l2c_link_check_send_pkts(p_lcb, NULL, NULL);
        }
    }
}

// 0x802EA990, size 0x14
void l2c_link_processs_num_bufs(UINT16 num_lm_acl_bufs) { l2cb.controller_xmit_window = l2cb.num_lm_acl_bufs = num_lm_acl_bufs; }

// 0x802EA9A4, size 0x1D0
BT_HDR *l2cap_link_chk_pkt_start(BT_HDR *p_msg) {
    UINT8 *p = (UINT8 *)(p_msg + 1) + p_msg->offset;
    tL2C_LCB *p_lcb;
    UINT16 hci_len;
    BT_HDR *p_return_buf;
    UINT8 pkt_type;
    UINT16 handle;
    UINT16 acl_len;

    p_msg->layer_specific = 0;

    /* Extract the handle */
    STREAM_TO_UINT16(handle, p);
    STREAM_TO_UINT16(hci_len, p);

    l2cb.p_cur_hcit_lcb = NULL;

    pkt_type = HCID_GET_EVENT(handle);
    handle = HCID_GET_HANDLE(handle);

    /* If the handle is unknown, return back to HCIT pointer to same buffer */
    if ((p_lcb = l2cu_find_lcb_by_handle(handle)) == NULL) return (p_msg);

    /* Check the packet type */
    if (pkt_type == L2CAP_PKT_START) {
        /* Start of packet. If we were in the middle of receiving */
        /* a packet, it is incomplete. Drop it.                   */
        if (p_lcb->p_hcit_rcv_acl) {
            L2CAP_TRACE_WARNING0("L2CAP - dropping incomplete pkt");
            GKI_freebuf(p_lcb->p_hcit_rcv_acl);
        }

        p_return_buf = p_lcb->p_hcit_rcv_acl = p_msg;
        l2cb.p_cur_hcit_lcb = p_lcb;
    } else {
        /* This is a continuation packet. If we have a buffer, add to it */
        if ((p_return_buf = p_lcb->p_hcit_rcv_acl) != NULL) {
            p = (UINT8 *)(p_return_buf + 1) + p_return_buf->offset + 2;

            acl_len = p[0] + (p[1] << 8);

            if ((acl_len + hci_len) <= (L2CAP_MTU_SIZE + 4)) {
                l2cb.p_cur_hcit_lcb = p_lcb;

                if (p_msg->len > HCI_DATA_PREAMBLE_SIZE) {
                    memcpy((UINT8 *)(p_return_buf + 1) + p_return_buf->offset + p_return_buf->len, (UINT8 *)(p_msg + 1) + p_msg->offset + HCI_DATA_PREAMBLE_SIZE, p_msg->len - HCI_DATA_PREAMBLE_SIZE);
                    p_return_buf->len += p_msg->len - HCI_DATA_PREAMBLE_SIZE;
                }

                GKI_freebuf(p_msg);

                acl_len += hci_len;
                UINT16_TO_STREAM(p, acl_len);
            } else {
                L2CAP_TRACE_WARNING0("L2CAP - dropping too long pkt");
                GKI_freebuf(p_lcb->p_hcit_rcv_acl);
                p_return_buf = p_lcb->p_hcit_rcv_acl = NULL;
            }
        } else {
            p_return_buf = NULL;
        }
    }

    /* If no buffer is returned, the packet is dropped */
    if (!p_return_buf) GKI_freebuf(p_msg);

    return (p_return_buf);
}

// 0x802EAB74, size 0x6C
BOOLEAN l2cap_link_chk_pkt_end(void) {
    tL2C_LCB *p_lcb;
    BT_HDR *p_buf;
    UINT8 *p;
    UINT16 l2cap_len;

    /* If link is unknown or there is no buffer, the packet is complete */
    if (((p_lcb = l2cb.p_cur_hcit_lcb) == NULL) || ((p_buf = p_lcb->p_hcit_rcv_acl) == NULL)) return (TRUE);

    p = (UINT8 *)(p_buf + 1) + p_buf->offset + HCI_DATA_PREAMBLE_SIZE;

    STREAM_TO_UINT16(l2cap_len, p);

    /* If the L2CAP length has not been reached, tell HCIT to get more */
    if (l2cap_len > (p_buf->len - HCI_DATA_PREAMBLE_SIZE - L2CAP_PKT_OVERHEAD)) return (FALSE);

    p_lcb->p_hcit_rcv_acl = NULL;
    return (TRUE);
}

// 0x802EABE0, size 0x80
void l2c_link_role_changed(BD_ADDR bd_addr, UINT8 new_role) {
    tL2C_LCB *p_lcb;
    int xx;

    /* Find the LCB based on the handle */
    if ((p_lcb = l2cu_find_lcb_by_bd_addr(bd_addr)) != NULL) p_lcb->link_role = new_role;

    /* Check if any LCB was waiting for switch to be completed */
    for (xx = 0, p_lcb = &l2cb.lcb_pool[0]; xx < MAX_L2CAP_LINKS; xx++, p_lcb++) {
        if ((p_lcb->in_use) && (p_lcb->link_state == LST_CONNECTING_WAIT_SWITCH)) l2cu_create_conn_after_switch(p_lcb);
    }
}

// 0x802EAC60, size 0x6C
void l2c_link_role_change_failed(void) {
    tL2C_LCB *p_lcb = &l2cb.lcb_pool[0];
    int xx;

    /* Check if any LCB was waiting for switch to be completed */
    for (xx = 0; xx < MAX_L2CAP_LINKS; xx++, p_lcb++) {
        if ((p_lcb->in_use) && (p_lcb->link_state == LST_CONNECTING_WAIT_SWITCH)) l2cu_create_conn_after_switch(p_lcb);
    }
}

// 0x802EACCC, size 0xDC
void l2c_link_segments_xmitted(BT_HDR *p_msg) {
    UINT8 *p = (UINT8 *)(p_msg + 1) + p_msg->offset;
    UINT16 handle;
    tL2C_LCB *p_lcb;

    /* Extract the handle */
    STREAM_TO_UINT16(handle, p);
    handle = HCID_GET_HANDLE(handle);

    /* Find the LCB based on the handle */
    if ((p_lcb = l2cu_find_lcb_by_handle(handle)) == NULL) {
        L2CAP_TRACE_WARNING1("L2CAP - rcvd segment complete, unknown handle: %d", handle);
        GKI_freebuf(p_msg);
        return;
    }

    if (p_lcb->link_state == LST_CONNECTED) {
        /* Enqueue the buffer to the head of the transmit queue, and see */
        /* if we can transmit anything more.                             */
        p_msg->layer_specific = 0;
        GKI_enqueue_head(&p_lcb->link_xmit_data_q, p_msg);

        p_lcb->partial_segment_being_sent = FALSE;

        l2c_link_check_send_pkts(p_lcb, NULL, NULL);
    } else {
        GKI_freebuf(p_msg);
    }
}

// 0x802EADA8, size 0x44
void l2c_pin_code_request(BD_ADDR bd_addr) {
    tL2C_LCB *p_lcb = l2cu_find_lcb_by_bd_addr(bd_addr);

    if ((p_lcb) && (!p_lcb->p_first_ccb)) btu_start_timer(&p_lcb->timer_entry, BTU_TTYPE_L2CAP_LINK, L2CAP_LINK_CONNECT_TOUT_EXT);
}
