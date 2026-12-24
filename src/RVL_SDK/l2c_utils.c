// l2c_utils.c
// Functions are listed in the order of the original object.

#include "bt/l2c_int.h"

#define BTM_ACL_CONNECTED 1
#define HCI_PAGE_SCAN_REP_MODE_R1 1
#define HCI_MANDATARY_PAGE_SCAN_MODE 0
#define HCI_CR_CONN_ALLOW_SWITCH 1
#define HCI_CR_CONN_NOT_ALLOW_SWITCH 0
#define BTM_CLOCK_OFFSET_VALID 0x8000
void btm_remove_sco_links(BD_ADDR bda);
void btm_acl_removed(BD_ADDR bda);
tBTM_STATUS btm_sec_disconnect(UINT16 handle, UINT8 reason);
BOOLEAN btm_is_sco_active_by_bdaddr(BD_ADDR remote_bda);
tBTM_STATUS BTM_SwitchRole(BD_ADDR remote_bd_addr, UINT8 new_role, tBTM_CMPL_CB *p_cb);
UINT8 *BTM_ReadLocalFeatures(void);
tBTM_INQ_INFO *BTM_InqDbRead(BD_ADDR p_bda);
BOOLEAN btsnd_hcic_create_conn(BD_ADDR dest, UINT16 packet_types, UINT8 page_scan_rep_mode, UINT8 page_scan_mode, UINT16 clock_offset, UINT8 allow_switch);
void btsnd_hcic_write_auto_flush_tout(void *buffer, UINT16 handle, UINT16 timeout);
extern tBTM_CB btm_cb;

// 0x802EBE1C, size 0xD4
tL2C_LCB *l2cu_allocate_lcb(BD_ADDR p_bd_addr) {
    int xx;
    tL2C_LCB *p_lcb = &l2cb.lcb_pool[0];

    for (xx = 0; xx < MAX_L2CAP_LINKS; xx++, p_lcb++) {
        if (!p_lcb->in_use) {
            memset(p_lcb, 0, sizeof(tL2C_LCB));

            p_lcb->in_use = TRUE;
            memcpy(p_lcb->remote_bd_addr, p_bd_addr, BD_ADDR_LEN);

            p_lcb->link_state = LST_DISCONNECTED;
            p_lcb->handle = HCI_INVALID_HANDLE;
            p_lcb->p_hcit_rcv_acl = NULL;
            p_lcb->link_flush_tout = 0xFFFF;
            p_lcb->timer_entry.param = (UINT32)p_lcb;
            p_lcb->sent_not_acked = 0;
            p_lcb->idle_timeout = l2cb.idle_timeout;
            p_lcb->id = 0;

            l2cb.num_links_active++;

            l2c_link_adjust_allocation();
            return (p_lcb);
        }
    }

    /* If here, no free LCB found */
    return (NULL);
}

// 0x802EBEF0, size 0x100
void l2cu_release_lcb(tL2C_LCB *p_lcb) {
    tL2C_CCB *p_ccb;

    p_lcb->in_use = FALSE;

    /* Stop timers */
    btu_stop_timer(&p_lcb->timer_entry);

    /* Release any unfinished L2CAP packet on this link */
    if (p_lcb->p_hcit_rcv_acl) {
        GKI_freebuf(p_lcb->p_hcit_rcv_acl);
        p_lcb->p_hcit_rcv_acl = NULL;
    }

    /* Release all SCO links */
    btm_remove_sco_links(p_lcb->remote_bd_addr);

    /* Ensure no CCBs left on this LCB */
    for (p_ccb = p_lcb->p_first_ccb; p_ccb; p_ccb = p_lcb->p_first_ccb) l2cu_release_ccb(p_ccb);

    /* Tell BTM Acl management the link was removed */
    if ((p_lcb->link_state == LST_CONNECTED) || (p_lcb->link_state == LST_DISCONNECTING)) btm_acl_removed(p_lcb->remote_bd_addr);

    /* Release any held buffers */
    while (p_lcb->link_xmit_data_q.p_first) GKI_freebuf(GKI_dequeue(&p_lcb->link_xmit_data_q));

    /* Re-adjust flow control windows make sure it does not go negative */
    if (l2cb.num_links_active >= 1) l2cb.num_links_active--;

    l2cb.controller_xmit_window += p_lcb->sent_not_acked;

    l2c_link_adjust_allocation();

    /* Check for ping outstanding */
    if (p_lcb->p_echo_rsp_cb) {
        tL2CA_ECHO_RSP_CB *p_cb = p_lcb->p_echo_rsp_cb;

        /* Zero out the callback in case app immediately calls us again */
        p_lcb->p_echo_rsp_cb = NULL;

        (*p_cb)(L2CAP_PING_RESULT_NO_LINK);
    }
}

// 0x802EBFF0, size 0x88
tL2C_LCB *l2cu_find_lcb_by_bd_addr(BD_ADDR p_bd_addr) {
    int xx;
    tL2C_LCB *p_lcb = &l2cb.lcb_pool[0];

    for (xx = 0; xx < MAX_L2CAP_LINKS; xx++, p_lcb++) {
        if ((p_lcb->in_use) && (!memcmp(p_lcb->remote_bd_addr, p_bd_addr, BD_ADDR_LEN))) return (p_lcb);
    }

    /* If here, no match found */
    return (NULL);
}

// 0x802EC078, size 0x90
tL2C_LCB *l2cu_find_lcb_by_handle(UINT16 handle) {
    int xx;
    tL2C_LCB *p_lcb = &l2cb.lcb_pool[0];

    for (xx = 0; xx < MAX_L2CAP_LINKS; xx++, p_lcb++) {
        if ((p_lcb->in_use) && (p_lcb->handle == handle)) return (p_lcb);
    }

    /* If here, no match found */
    return (NULL);
}

// 0x802EC108, size 0x10
UINT8 l2cu_get_conn_role(tL2C_LCB *p_this_lcb) { return l2cb.desire_role; }

// 0x802EC118, size 0xC4
BT_HDR *l2cu_build_header(UINT16 handle, UINT16 len, UINT8 cmd, UINT8 id) {
    BT_HDR *p_buf = (BT_HDR *)GKI_getpoolbuf(L2CAP_CMD_POOL_ID);
    UINT8 *p;

    if (!p_buf) return (NULL);

    p_buf->offset = L2CAP_SEND_CMD_OFFSET;
    p_buf->len = len + HCI_DATA_PREAMBLE_SIZE + L2CAP_PKT_OVERHEAD + L2CAP_CMD_OVERHEAD;
    p = (UINT8 *)(p_buf + 1) + L2CAP_SEND_CMD_OFFSET;

    /* Put in HCI header - handle + pkt boundary */
    UINT16_TO_STREAM(p, handle | (L2CAP_PKT_START << L2CAP_PKT_TYPE_SHIFT));

    UINT16_TO_STREAM(p, len + L2CAP_PKT_OVERHEAD + L2CAP_CMD_OVERHEAD);
    UINT16_TO_STREAM(p, len + L2CAP_CMD_OVERHEAD);
    UINT16_TO_STREAM(p, L2CAP_SIGNALLING_CID);

    /* Put in L2CAP command header */
    UINT8_TO_STREAM(p, cmd);
    UINT8_TO_STREAM(p, id);
    UINT16_TO_STREAM(p, len);

    return (p_buf);
}

#define L2CAP_CMD_DATA(p_buf) ((UINT8 *)((p_buf) + 1) + L2CAP_SEND_CMD_OFFSET + HCI_DATA_PREAMBLE_SIZE + L2CAP_PKT_OVERHEAD + L2CAP_CMD_OVERHEAD)

// 0x802EC1DC, size 0xFC
void l2cu_send_peer_cmd_reject(tL2C_LCB *p_lcb, UINT16 reason, UINT8 rem_id, UINT16 p1, UINT16 p2) {
    UINT16 param_len;
    BT_HDR *p_buf;
    UINT8 *p;

    /* Put in L2CAP packet header */
    if (reason == L2CAP_CMD_REJ_MTU_EXCEEDED) param_len = 2;
    else if (reason == L2CAP_CMD_REJ_INVALID_CID) param_len = 4;
    else param_len = 0;

    if ((p_buf = l2cu_build_header(p_lcb->handle, (UINT16)(L2CAP_CMD_REJECT_LEN + param_len), L2CAP_CMD_REJECT, rem_id)) == NULL) {
        L2CAP_TRACE_WARNING0("L2CAP - no buffer cmd_rej");
        return;
    }

    p = L2CAP_CMD_DATA(p_buf);

    UINT16_TO_STREAM(p, reason);

    if (param_len >= 2) UINT16_TO_STREAM(p, p1);

    if (param_len >= 4) UINT16_TO_STREAM(p, p2);

    l2c_link_check_send_pkts(p_lcb, NULL, p_buf);
}

// 0x802EC2D8, size 0xC4
void l2cu_send_peer_connect_req(tL2C_CCB *p_ccb) {
    BT_HDR *p_buf;
    UINT8 *p;

    /* Create an identifier for this packet */
    p_ccb->local_id = ++p_ccb->p_lcb->id;

    if ((p_buf = l2cu_build_header(p_ccb->p_lcb->handle, L2CAP_CONN_REQ_LEN, L2CAP_CMD_CONN_REQ, p_ccb->local_id)) == NULL) {
        L2CAP_TRACE_WARNING0("L2CAP - no buffer for conn_req");
        return;
    }

    p = L2CAP_CMD_DATA(p_buf);

    UINT16_TO_STREAM(p, p_ccb->p_rcb->psm);
    UINT16_TO_STREAM(p, p_ccb->local_cid);

    l2c_link_check_send_pkts(p_ccb->p_lcb, NULL, p_buf);
}

// 0x802EC39C, size 0xD8
void l2cu_send_peer_connect_rsp(tL2C_CCB *p_ccb, UINT16 result, UINT16 status) {
    BT_HDR *p_buf;
    UINT8 *p;

    if ((p_buf = l2cu_build_header(p_ccb->p_lcb->handle, L2CAP_CONN_RSP_LEN, L2CAP_CMD_CONN_RSP, p_ccb->remote_id)) == NULL) {
        L2CAP_TRACE_WARNING0("L2CAP - no buffer for conn_req");
        return;
    }

    p = L2CAP_CMD_DATA(p_buf);

    UINT16_TO_STREAM(p, p_ccb->local_cid);
    UINT16_TO_STREAM(p, p_ccb->remote_cid);
    UINT16_TO_STREAM(p, result);
    UINT16_TO_STREAM(p, status);

    l2c_link_check_send_pkts(p_ccb->p_lcb, NULL, p_buf);
}

// 0x802EC474, size 0xC0
void l2cu_reject_connection(tL2C_LCB *p_lcb, UINT16 remote_cid, UINT8 rem_id, UINT16 result) {
    BT_HDR *p_buf;
    UINT8 *p;

    if ((p_buf = l2cu_build_header(p_lcb->handle, L2CAP_CONN_RSP_LEN, L2CAP_CMD_CONN_RSP, rem_id)) == NULL) {
        L2CAP_TRACE_WARNING0("L2CAP - no buffer for conn_req");
        return;
    }

    p = L2CAP_CMD_DATA(p_buf);

    UINT16_TO_STREAM(p, 0); /* Local CID of 0   */
    UINT16_TO_STREAM(p, remote_cid);
    UINT16_TO_STREAM(p, result);
    UINT16_TO_STREAM(p, 0); /* Status of 0      */

    l2c_link_check_send_pkts(p_lcb, NULL, p_buf);
}

#define L2CU_CFG_LEN(cfg_len, p_cfg) \
    if (p_cfg->mtu_present) cfg_len += L2CAP_CFG_MTU_OPTION_LEN + L2CAP_CFG_OPTION_OVERHEAD; \
    if (p_cfg->flush_to_present) cfg_len += L2CAP_CFG_FLUSH_OPTION_LEN + L2CAP_CFG_OPTION_OVERHEAD; \
    if (p_cfg->qos_present) cfg_len += L2CAP_CFG_QOS_OPTION_LEN + L2CAP_CFG_OPTION_OVERHEAD; \
    if (p_cfg->fcr_present) cfg_len += L2CAP_CFG_FCR_OPTION_LEN + L2CAP_CFG_OPTION_OVERHEAD;
#define L2CU_PUT_CFG(p, p_cfg) \
    if (p_cfg->mtu_present) { \
        UINT8_TO_STREAM(p, L2CAP_CFG_TYPE_MTU); \
        UINT8_TO_STREAM(p, L2CAP_CFG_MTU_OPTION_LEN); \
        UINT16_TO_STREAM(p, p_cfg->mtu); \
    } \
    if (p_cfg->flush_to_present) { \
        UINT8_TO_STREAM(p, L2CAP_CFG_TYPE_FLUSH_TOUT); \
        UINT8_TO_STREAM(p, L2CAP_CFG_FLUSH_OPTION_LEN); \
        UINT16_TO_STREAM(p, p_cfg->flush_to); \
    } \
    if (p_cfg->qos_present) { \
        UINT8_TO_STREAM(p, L2CAP_CFG_TYPE_QOS); \
        UINT8_TO_STREAM(p, L2CAP_CFG_QOS_OPTION_LEN); \
        UINT8_TO_STREAM(p, p_cfg->qos.qos_flags); \
        UINT8_TO_STREAM(p, p_cfg->qos.service_type); \
        UINT32_TO_STREAM(p, p_cfg->qos.token_rate); \
        UINT32_TO_STREAM(p, p_cfg->qos.token_bucket_size); \
        UINT32_TO_STREAM(p, p_cfg->qos.peak_bandwidth); \
        UINT32_TO_STREAM(p, p_cfg->qos.latency); \
        UINT32_TO_STREAM(p, p_cfg->qos.delay_variation); \
    } \
    if (p_cfg->fcr_present) { \
        UINT8_TO_STREAM(p, L2CAP_CFG_TYPE_FCR); \
        UINT8_TO_STREAM(p, L2CAP_CFG_FCR_OPTION_LEN); \
        UINT8_TO_STREAM(p, p_cfg->fcr.mode); \
        UINT8_TO_STREAM(p, p_cfg->fcr.tx_win_sz); \
        UINT8_TO_STREAM(p, p_cfg->fcr.max_transmit); \
        UINT16_TO_STREAM(p, p_cfg->fcr.rtrans_tout); \
        UINT16_TO_STREAM(p, p_cfg->fcr.mon_tout); \
        UINT16_TO_STREAM(p, p_cfg->fcr.mps); \
    }

// 0x802EC534, size 0x2F8
void l2cu_send_peer_config_req(tL2C_CCB *p_ccb, tL2CAP_CFG_INFO *p_cfg) {
    BT_HDR *p_buf;
    UINT16 cfg_len = 0;
    UINT8 *p;

    /* Create an identifier for this packet */
    p_ccb->local_id = ++p_ccb->p_lcb->id;

    L2CU_CFG_LEN(cfg_len, p_cfg)

    if ((p_buf = l2cu_build_header(p_ccb->p_lcb->handle, (UINT16)(L2CAP_CONFIG_REQ_LEN + cfg_len), L2CAP_CMD_CONFIG_REQ, p_ccb->local_id)) == NULL) {
        L2CAP_TRACE_WARNING0("L2CAP - no buffer for conn_req");
        return;
    }

    p = L2CAP_CMD_DATA(p_buf);

    UINT16_TO_STREAM(p, p_ccb->remote_cid);
    UINT16_TO_STREAM(p, 0); /* Flags = 0 (no continuation) */

    /* Now, put the options */
    L2CU_PUT_CFG(p, p_cfg)

    l2c_link_check_send_pkts(p_ccb->p_lcb, NULL, p_buf);
}

// 0x802EC82C, size 0x2F8
void l2cu_send_peer_config_rsp(tL2C_CCB *p_ccb, tL2CAP_CFG_INFO *p_cfg) {
    BT_HDR *p_buf;
    UINT16 cfg_len = 0;
    UINT8 *p;

    L2CU_CFG_LEN(cfg_len, p_cfg)

    if ((p_buf = l2cu_build_header(p_ccb->p_lcb->handle, (UINT16)(L2CAP_CONFIG_RSP_LEN + cfg_len), L2CAP_CMD_CONFIG_RSP, p_ccb->remote_id)) == NULL) {
        L2CAP_TRACE_WARNING0("L2CAP - no buffer for conn_req");
        return;
    }

    p = L2CAP_CMD_DATA(p_buf);

    UINT16_TO_STREAM(p, p_ccb->remote_cid);
    UINT16_TO_STREAM(p, 0); /* Flags = 0 (no continuation) */
    UINT16_TO_STREAM(p, p_cfg->result);

    /* Now, put the options */
    L2CU_PUT_CFG(p, p_cfg)

    l2c_link_check_send_pkts(p_ccb->p_lcb, NULL, p_buf);
}

// 0x802ECB24, size 0x1B4
void l2cu_send_peer_config_rej(tL2C_CCB *p_ccb, UINT8 *p_data, UINT16 data_len, UINT16 rej_len) {
    BT_HDR *p_buf;
    UINT16 len, cfg_len;
    UINT8 *p, *p_hci_len, *p_data_end;
    UINT8 cfg_code;

    p_buf = (BT_HDR *)GKI_getpoolbuf(L2CAP_CMD_POOL_ID);

    if (!p_buf) {
        L2CAP_TRACE_WARNING0("L2CAP - no buffer for cfg_rej");
        return;
    }

    p_buf->offset = L2CAP_SEND_CMD_OFFSET;
    p = (UINT8 *)(p_buf + 1) + L2CAP_SEND_CMD_OFFSET;

    /* Put in HCI header - handle + pkt boundary */
    UINT16_TO_STREAM(p, (p_ccb->p_lcb->handle | (L2CAP_PKT_START << L2CAP_PKT_TYPE_SHIFT)));

    /* Remember the HCI header length position, and save space for it */
    p_hci_len = p;
    p += 2;

    /* Put in L2CAP packet header */
    UINT16_TO_STREAM(p, L2CAP_CMD_OVERHEAD + L2CAP_CONFIG_RSP_LEN + rej_len);
    UINT16_TO_STREAM(p, L2CAP_SIGNALLING_CID);

    /* Put in L2CAP command header */
    UINT8_TO_STREAM(p, L2CAP_CMD_CONFIG_RSP);
    UINT8_TO_STREAM(p, p_ccb->remote_id);

    UINT16_TO_STREAM(p, L2CAP_CONFIG_RSP_LEN + rej_len);

    UINT16_TO_STREAM(p, p_ccb->remote_cid);
    UINT16_TO_STREAM(p, 0); /* Flags = 0 (no continuation) */
    UINT16_TO_STREAM(p, L2CAP_CFG_UNKNOWN_OPTIONS);

    /* Now, put the rejected options */
    p_data_end = p_data + data_len;
    while (p_data < p_data_end) {
        cfg_code = *p_data;
        cfg_len = *(p_data + 1);

        switch (cfg_code & 0x7F) {
        /* skip known options */
        case L2CAP_CFG_TYPE_MTU:
        case L2CAP_CFG_TYPE_FLUSH_TOUT:
        case L2CAP_CFG_TYPE_QOS: p_data += cfg_len + L2CAP_CFG_OPTION_OVERHEAD; break;

        /* unknown options; copy into rsp if not hints */
        default:
            /* sanity check option length */
            if ((cfg_len + L2CAP_CFG_OPTION_OVERHEAD) <= data_len) {
                if ((cfg_code & 0x80) == 0) {
                    memcpy(p, p_data, cfg_len + L2CAP_CFG_OPTION_OVERHEAD);
                    p += cfg_len + L2CAP_CFG_OPTION_OVERHEAD;
                }
                p_data += cfg_len + L2CAP_CFG_OPTION_OVERHEAD;
            }
            /* bad length; force loop exit */
            else {
                p_data = p_data_end;
            }
            break;
        }
    }

    len = (UINT16)(p - p_hci_len - 2);
    UINT16_TO_STREAM(p_hci_len, len);

    p_buf->len = len + 4;

    l2c_link_check_send_pkts(p_ccb->p_lcb, p_ccb, p_buf);
}

// 0x802ECCD8, size 0xD4
void l2cu_send_peer_disc_req(tL2C_CCB *p_ccb) {
    BT_HDR *p_buf;
    UINT8 *p;

    /* Create an identifier for this packet */
    p_ccb->local_id = ++p_ccb->p_lcb->id;

    if ((p_buf = l2cu_build_header(p_ccb->p_lcb->handle, L2CAP_DISC_REQ_LEN, L2CAP_CMD_DISC_REQ, p_ccb->local_id)) == NULL) {
        L2CAP_TRACE_WARNING0("L2CAP - no buffer for conn_req");
        return;
    }

    p = L2CAP_CMD_DATA(p_buf);

    UINT16_TO_STREAM(p, p_ccb->remote_cid);
    UINT16_TO_STREAM(p, p_ccb->local_cid);

    p_buf->layer_specific = 0;
    GKI_enqueue(&p_ccb->p_lcb->link_xmit_data_q, p_buf);

    l2c_link_check_send_pkts(p_ccb->p_lcb, NULL, NULL);
}

// 0x802ECDAC, size 0xC0
void l2cu_send_peer_disc_rsp(tL2C_LCB *p_lcb, UINT8 remote_id, UINT16 local_cid, UINT16 remote_cid) {
    BT_HDR *p_buf;
    UINT8 *p;

    if ((p_buf = l2cu_build_header(p_lcb->handle, L2CAP_DISC_RSP_LEN, L2CAP_CMD_DISC_RSP, remote_id)) == NULL) {
        L2CAP_TRACE_WARNING0("L2CAP - no buffer for conn_req");
        return;
    }

    p = L2CAP_CMD_DATA(p_buf);

    UINT16_TO_STREAM(p, local_cid);
    UINT16_TO_STREAM(p, remote_cid);

    p_buf->layer_specific = 0;
    GKI_enqueue(&p_lcb->link_xmit_data_q, p_buf);

    l2c_link_check_send_pkts(p_lcb, NULL, NULL);
}

// 0x802ECE6C, size 0x170
void l2cu_send_peer_echo_req(tL2C_LCB *p_lcb, UINT8 *p_data, UINT16 data_len) {
    BT_HDR *p_buf;
    UINT8 *p;

    if ((p_buf = l2cu_build_header(p_lcb->handle, (UINT16)(L2CAP_ECHO_REQ_LEN + data_len), L2CAP_CMD_ECHO_REQ, ++p_lcb->id)) == NULL) {
        L2CAP_TRACE_WARNING0("L2CAP - no buffer for echo_req");
        return;
    }

    p = L2CAP_CMD_DATA(p_buf);

    if (data_len) {
        ARRAY_TO_STREAM(p, p_data, data_len);
    }

    l2c_link_check_send_pkts(p_lcb, NULL, p_buf);
}

// 0x802ECFDC, size 0x19C
void l2cu_send_peer_echo_rsp(tL2C_LCB *p_lcb, UINT8 id, UINT8 *p_data, UINT16 data_len) {
    BT_HDR *p_buf;
    UINT8 *p;
    UINT16 maxlen;

    /* Don't return data if it does not fit in ACL and L2CAP MTU */
    maxlen = (L2CAP_CMD_POOL_BUFSIZE > btu_cb.hcit_acl_pkt_size) ? btu_cb.hcit_acl_data_size : (UINT16)L2CAP_CMD_POOL_BUFSIZE;
    maxlen -= (UINT16)(HCI_DATA_PREAMBLE_SIZE + L2CAP_PKT_OVERHEAD + L2CAP_CMD_OVERHEAD + L2CAP_ECHO_RSP_LEN);

    if (data_len > maxlen) data_len = 0;

    if ((p_buf = l2cu_build_header(p_lcb->handle, (UINT16)(L2CAP_ECHO_RSP_LEN + data_len), L2CAP_CMD_ECHO_RSP, id)) == NULL) {
        L2CAP_TRACE_WARNING0("L2CAP - no buffer for conn_req");
        return;
    }

    p = L2CAP_CMD_DATA(p_buf);

    if (data_len) {
        ARRAY_TO_STREAM(p, p_data, data_len);
    }

    l2c_link_check_send_pkts(p_lcb, NULL, p_buf);
}

// 0x802ED178, size 0xA4
void l2cu_send_peer_info_rsp(tL2C_LCB *p_lcb, UINT8 id, UINT16 info_type) {
    BT_HDR *p_buf;
    UINT8 *p;

    if ((p_buf = l2cu_build_header(p_lcb->handle, L2CAP_INFO_RSP_LEN, L2CAP_CMD_INFO_RSP, id)) == NULL) {
        L2CAP_TRACE_WARNING0("L2CAP - no buffer for conn_req");
        return;
    }

    p = L2CAP_CMD_DATA(p_buf);

    UINT16_TO_STREAM(p, info_type);
    UINT16_TO_STREAM(p, L2CAP_INFO_RESP_RESULT_NOT_SUPPORTED);

    l2c_link_check_send_pkts(p_lcb, NULL, p_buf);
}

// 0x802ED21C, size 0x10C
tL2C_CCB *l2cu_allocate_ccb(tL2C_LCB *p_lcb) {
    tL2C_CCB *p_ccb;

    if (!l2cb.p_free_ccb_first) return (NULL);

    p_ccb = l2cb.p_free_ccb_first;
    l2cb.p_free_ccb_first = p_ccb->p_next_ccb;

    p_ccb->in_use = TRUE;

    /* Get a CID for the connection */
    p_ccb->local_cid = L2CAP_BASE_APPL_CID + (UINT16)(p_ccb - l2cb.ccb_pool);

    p_ccb->p_lcb = p_lcb;

    /* Put the CCB in the list of the link */
    if (!p_lcb->p_first_ccb) {
        p_lcb->p_first_ccb = p_lcb->p_last_ccb = p_ccb;
        p_ccb->p_next_ccb = NULL;
        p_ccb->p_prev_ccb = NULL;
    } else {
        p_ccb->p_next_ccb = NULL;
        p_ccb->p_prev_ccb = p_lcb->p_last_ccb;
        p_lcb->p_last_ccb->p_next_ccb = p_ccb;
        p_lcb->p_last_ccb = p_ccb;
    }

    /* Set priority/flow defaults */
    p_ccb->our_flush_to = 0xFFFF;
    p_ccb->our_mtu = p_ccb->peer_mtu = L2CAP_DEFAULT_MTU;

    p_ccb->peer_qos.service_type = p_ccb->our_qos.service_type = BEST_EFFORT;
    p_ccb->peer_qos.token_rate = p_ccb->our_qos.token_rate = 0;
    p_ccb->peer_qos.token_bucket_size = p_ccb->our_qos.token_bucket_size = 0;
    p_ccb->peer_qos.peak_bandwidth = p_ccb->our_qos.peak_bandwidth = 0;
    p_ccb->peer_qos.latency = p_ccb->our_qos.latency = 0xFFFFFFFF;
    p_ccb->peer_qos.delay_variation = p_ccb->our_qos.delay_variation = 0xFFFFFFFF;

    p_ccb->config_done = 0;
    p_ccb->chnl_state = CST_CLOSED;
    p_ccb->b37 = TRUE;

    p_ccb->timer_entry.param = (UINT32)p_ccb;

    return (p_ccb);
}

// 0x802ED328, size 0x1A4
void l2cu_release_ccb(tL2C_CCB *p_ccb) {
    tL2C_LCB *p_lcb = p_ccb->p_lcb;
    tBTM_STATUS rc;
    UINT16 timeout;

    /* If already released, could be race condition */
    if (!p_ccb->in_use) return;

    /* Flag CCB as not in use */
    p_ccb->in_use = FALSE;

    /* Stop the timer */
    btu_stop_timer(&p_ccb->timer_entry);

    while (p_ccb->xmit_hold_q.p_first) GKI_freebuf(GKI_dequeue(&p_ccb->xmit_hold_q));

    p_ccb->p_lcb = NULL;

    /* Delink the CCB from the LCB */
    if (p_lcb->p_first_ccb == p_ccb) {
        /* We are removing the first in a queue */
        p_lcb->p_first_ccb = p_ccb->p_next_ccb;

        if (p_lcb->p_first_ccb) p_lcb->p_first_ccb->p_prev_ccb = NULL;
    } else if (p_lcb->p_last_ccb == p_ccb) {
        /* We are removing the last in a queue */
        p_lcb->p_last_ccb = p_ccb->p_prev_ccb;
        p_lcb->p_last_ccb->p_next_ccb = NULL;
    } else {
        /* In the middle of a chain. */
        p_ccb->p_prev_ccb->p_next_ccb = p_ccb->p_next_ccb;
        p_ccb->p_next_ccb->p_prev_ccb = p_ccb->p_prev_ccb;
    }

    /* Put the CCB back on the free pool */
    if (!l2cb.p_free_ccb_first) {
        l2cb.p_free_ccb_first = p_ccb;
        l2cb.p_free_ccb_last = p_ccb;
        p_ccb->p_next_ccb = NULL;
        p_ccb->p_prev_ccb = NULL;
    } else {
        p_ccb->p_next_ccb = NULL;
        p_ccb->p_prev_ccb = l2cb.p_free_ccb_last;
        l2cb.p_free_ccb_last->p_next_ccb = p_ccb;
        l2cb.p_free_ccb_last = p_ccb;
    }

    /* If no channels on the connection, start idle timeout */
    if (p_lcb->in_use && (p_lcb->link_state == LST_CONNECTED) && !p_lcb->p_first_ccb) {
        timeout = p_lcb->idle_timeout;

        if (timeout == 0) {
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
        }

        if (timeout != 0xFFFF) btu_start_timer(&p_lcb->timer_entry, BTU_TTYPE_L2CAP_LINK, timeout);
    }
}

// 0x802ED4CC, size 0x5C
tL2C_CCB *l2cu_find_ccb_by_cid(tL2C_LCB *p_lcb, UINT16 local_cid) {
    tL2C_CCB *p_ccb = NULL;

    if (local_cid >= L2CAP_BASE_APPL_CID) {
        /* find the associated CCB by "index" */
        local_cid -= L2CAP_BASE_APPL_CID;

        p_ccb = l2cb.ccb_pool + local_cid;

        /* make sure the CCB is in use */
        if (!p_ccb->in_use) {
            p_ccb = NULL;
        }
        /* make sure it's for the same LCB */
        else if (p_lcb && p_lcb != p_ccb->p_lcb) {
            p_ccb = NULL;
        }
    }

    return (p_ccb);
}

// 0x802ED528, size 0x4C
tL2C_RCB *l2cu_allocate_rcb(UINT16 psm) {
    tL2C_RCB *p_rcb = &l2cb.rcb_pool[0];
    UINT16 xx;

    for (xx = 0; xx < MAX_L2CAP_CLIENTS; xx++, p_rcb++) {
        if (!p_rcb->in_use) {
            p_rcb->in_use = TRUE;
            p_rcb->psm = psm;
            return (p_rcb);
        }
    }

    /* If here, no free RCB found */
    return (NULL);
}

// 0x802ED574, size 0x10
void l2cu_release_rcb(tL2C_RCB *p_rcb) {
    p_rcb->in_use = FALSE;
    p_rcb->psm = 0;
}

// 0x802ED584, size 0xB8
tL2C_RCB *l2cu_find_rcb_by_psm(UINT16 psm) {
    tL2C_RCB *p_rcb = &l2cb.rcb_pool[0];
    UINT16 xx;

    for (xx = 0; xx < MAX_L2CAP_CLIENTS; xx++, p_rcb++) {
        if ((p_rcb->in_use) && (p_rcb->psm == psm)) return (p_rcb);
    }

    /* If here, no match found */
    return (NULL);
}

// 0x802ED63C, size 0x148
BOOLEAN l2cu_process_peer_cfg_req(tL2C_CCB *p_ccb, tL2CAP_CFG_INFO *p_cfg) {
    BOOLEAN mtu_ok = TRUE;
    BOOLEAN qos_type_ok = TRUE;
    BOOLEAN flush_to_ok = TRUE;
    BOOLEAN ret;

    /* Save the MTU that our peer can receive */
    if (p_cfg->mtu_present) {
        /* Make sure MTU is at least the minimum */
        if (p_cfg->mtu >= L2CAP_MIN_MTU) {
            if ((p_ccb->peer_mtu = p_cfg->mtu) > L2CAP_MTU_SIZE) p_ccb->peer_mtu = p_cfg->mtu = L2CAP_MTU_SIZE;
        } else { /* Illegal MTU value */
            p_cfg->mtu = L2CAP_MIN_MTU;
            mtu_ok = FALSE;
        }
    }

    /* Verify that the flush timeout is a valid value (0 is illegal) */
    if (p_cfg->flush_to_present) {
        if (!p_cfg->flush_to) {
            p_cfg->flush_to = 0xFFFF; /* Infinite retransmissions (spec default) */
            flush_to_ok = FALSE;
        }
    }

    /* Save the QOS settings the the peer is using */
    if (p_cfg->qos_present) {
        /* Make sure service type is not a reserved value; otherwise let upper
           layer decide if acceptable
        */
        if (p_cfg->qos.service_type <= GUARANTEED) {
            p_ccb->peer_qos = p_cfg->qos;
        } else { /* Illegal service type value */
            p_cfg->qos.service_type = BEST_EFFORT;
            qos_type_ok = FALSE;
        }
    }

    ret = FALSE;
    if ((mtu_ok && flush_to_ok && qos_type_ok) == TRUE) ret = TRUE;

    if (!ret) {
        p_cfg->result = L2CAP_CFG_UNACCEPTABLE_PARAMS;

        if (mtu_ok) p_cfg->mtu_present = FALSE;
        if (flush_to_ok) p_cfg->flush_to_present = FALSE;
        if (qos_type_ok) p_cfg->qos_present = FALSE;
        p_cfg->fcr_present = FALSE;
    }

    return (ret);
}

// 0x802ED784, size 0x40
void l2cu_process_peer_cfg_rsp(tL2C_CCB *p_ccb, tL2CAP_CFG_INFO *p_cfg) {
    /* If we wanted QoS and the peer sends us a positive response with QoS, use his values */
    if (p_cfg->qos_present) p_ccb->our_qos = p_cfg->qos;
}

// 0x802ED7C4, size 0x110
void l2cu_process_our_cfg_req(tL2C_CCB *p_ccb, tL2CAP_CFG_INFO *p_cfg) {
    tL2C_LCB *p_lcb;
    UINT16 hci_flush_to;
    void *p;

    /* Save the MTU we are using for receive */
    if (p_cfg->mtu_present) {
        if ((p_ccb->our_mtu = p_cfg->mtu) > L2CAP_MTU_SIZE) p_ccb->our_mtu = p_cfg->mtu = L2CAP_MTU_SIZE;
    }

    /* Save the QOS settings we are using for transmit */
    if (p_cfg->qos_present) p_ccb->our_qos = p_cfg->qos;

    /* Save the flush timeout we are using for transmit */
    if ((p_cfg->flush_to_present) && (p_cfg->flush_to != 0)) {
        p_ccb->our_flush_to = p_cfg->flush_to;
        p_lcb = p_ccb->p_lcb;

        if (p_cfg->flush_to < p_lcb->link_flush_tout) {
            p_lcb->link_flush_tout = p_cfg->flush_to;

            /* If the timeout is within range of HCI, set the flush timeout */
            if (p_cfg->flush_to <= ((HCI_MAX_AUTO_FLUSH_TOUT * 5) / 8)) {
                /* Convert flush timeout to 0.625 ms units, with round */
                hci_flush_to = ((p_cfg->flush_to * 8) + 3) / 5;

                if ((p = HCI_GET_CMD_BUF()) != NULL) btsnd_hcic_write_auto_flush_tout(p, p_lcb->handle, hci_flush_to);
            }
        }
    }
}

// 0x802ED8D4, size 0x40
void l2cu_process_our_cfg_rsp(tL2C_CCB *p_ccb, tL2CAP_CFG_INFO *p_cfg) {
    /* If peer wants QoS, we are allowed to change the values in a positive response */
    if (p_cfg->qos_present) p_ccb->peer_qos = p_cfg->qos;
}

// 0x802ED914, size 0x6C
void l2cu_device_reset(void) {
    int xx;
    tL2C_LCB *p_lcb = &l2cb.lcb_pool[0];

    for (xx = 0; xx < MAX_L2CAP_LINKS; xx++, p_lcb++) {
        if ((p_lcb->in_use) && (p_lcb->handle != HCI_INVALID_HANDLE)) l2c_link_hci_disc_comp(p_lcb->handle, (UINT8)-1);
    }
}

// 0x802ED980, size 0x118
BOOLEAN l2cu_create_conn(tL2C_LCB *p_lcb) {
    int xx;
    tL2C_LCB *p_lcb_cur = &l2cb.lcb_pool[0];
    BOOLEAN is_sco_active;

    p_lcb->link_state = LST_CONNECTING;

    /* If there is a connection where we perform as a slave, try to switch roles
       for this connection */
    for (xx = 0, p_lcb_cur = &l2cb.lcb_pool[0]; xx < MAX_L2CAP_LINKS; xx++, p_lcb_cur++) {
        if (p_lcb_cur == p_lcb) continue;

        if ((p_lcb_cur->in_use) && (p_lcb_cur->link_role == HCI_ROLE_SLAVE)) {
            /* The LMP_switch_req shall be sent only if the ACL logical transport
               is in active mode, when encryption is disabled, and all synchronous
               logical transports on the same physical link are disabled." */

            /* Check if there is any SCO Active on this BD Address */
            is_sco_active = btm_is_sco_active_by_bdaddr(p_lcb_cur->remote_bd_addr);

            L2CAP_TRACE_API1("l2cu_create_conn - btm_is_sco_active_by_bdaddr() is_sco_active = %s", (UINT32)((is_sco_active == TRUE) ? "TRUE" : "FALSE"));

            if (is_sco_active == TRUE) continue; /* No Master Slave switch not allowed when SCO Active */

            if (HCI_SWITCH_SUPPORTED(btm_cb.devcb.local_features)) {
                p_lcb->link_state = LST_CONNECTING_WAIT_SWITCH;
                p_lcb->link_role = HCI_ROLE_MASTER;

                BTM_SwitchRole(p_lcb_cur->remote_bd_addr, HCI_ROLE_MASTER, NULL);

                btu_start_timer(&p_lcb->timer_entry, BTU_TTYPE_L2CAP_LINK, L2CAP_LINK_ROLE_SWITCH_TOUT);
                return (TRUE);
            }
        }
    }

    return (l2cu_create_conn_after_switch(p_lcb));
}

// 0x802EDA98, size 0xD0
BOOLEAN l2cu_create_conn_after_switch(tL2C_LCB *p_lcb) {
    UINT8 allow_switch;
    tBTM_INQ_INFO *p_inq_info;
    UINT8 page_scan_rep_mode;
    UINT8 page_scan_mode;
    UINT16 clock_offset;

    allow_switch = HCI_SWITCH_SUPPORTED(BTM_ReadLocalFeatures()) ? HCI_CR_CONN_ALLOW_SWITCH : HCI_CR_CONN_NOT_ALLOW_SWITCH;

    p_lcb->link_state = LST_CONNECTING;

    /* Check with the BT manager if details about remote device are known */
    if ((p_inq_info = BTM_InqDbRead(p_lcb->remote_bd_addr)) != NULL) {
        page_scan_rep_mode = p_inq_info->results.page_scan_rep_mode;
        page_scan_mode = p_inq_info->results.page_scan_mode;
        clock_offset = (UINT16)(p_inq_info->results.clock_offset | BTM_CLOCK_OFFSET_VALID);
    } else {
        /* No info known. Use default settings */
        page_scan_rep_mode = HCI_PAGE_SCAN_REP_MODE_R1;
        page_scan_mode = HCI_MANDATARY_PAGE_SCAN_MODE;
        clock_offset = 0;
    }

    if (!btsnd_hcic_create_conn(p_lcb->remote_bd_addr, BTM_ACL_PKT_TYPES_MASK_DM1 | BTM_ACL_PKT_TYPES_MASK_DH1, page_scan_rep_mode, page_scan_mode, clock_offset, allow_switch)) {
        L2CAP_TRACE_ERROR0("L2CAP - no buffer for l2cu_create_conn");
        l2cu_release_lcb(p_lcb);
        return (FALSE);
    }

    btu_start_timer(&p_lcb->timer_entry, BTU_TTYPE_L2CAP_LINK, L2CAP_LINK_CONNECT_TOUT);

    return (TRUE);
}

// 0x802EDB68, size 0x90
tL2C_LCB *l2cu_find_lcb_by_state(tL2C_LINK_STATE state) {
    UINT16 i;
    tL2C_LCB *p_lcb = &l2cb.lcb_pool[0];

    for (i = 0; i < MAX_L2CAP_LINKS; i++, p_lcb++) {
        if ((p_lcb->in_use) && (p_lcb->link_state == state)) return (p_lcb);
    }

    /* If here, no match found */
    return (NULL);
}

// 0x802EDBF8, size 0xE8
BOOLEAN l2cu_lcb_disconnecting(void) {
    tL2C_LCB *p_lcb;
    tL2C_CCB *p_ccb;
    UINT16 i;
    BOOLEAN status = FALSE;

    p_lcb = &l2cb.lcb_pool[0];

    for (i = 0; i < MAX_L2CAP_LINKS; i++, p_lcb++) {
        if (p_lcb->in_use) {
            /* no ccbs on lcb, or lcb is in disconnecting state */
            if ((!p_lcb->p_first_ccb) || (p_lcb->link_state == LST_DISCONNECTING)) {
                status = TRUE;
                break;
            }
            /* only one ccb left on lcb, and that ccb is in disconnecting state */
            else if (p_lcb->p_first_ccb == p_lcb->p_last_ccb) {
                p_ccb = p_lcb->p_first_ccb;
                if (p_ccb->in_use && ((p_ccb->chnl_state == CST_W4_L2CAP_DISCONNECT_RSP) || (p_ccb->chnl_state == CST_W4_L2CA_DISCONNECT_RSP))) {
                    status = TRUE;
                    break;
                }
            }
        }
    }
    return status;
}
