// l2c_api.c
// Functions are listed in the order of the original object.

#include "bt/l2c_int.h"

extern const BD_ADDR BT_BD_ANY;
BOOLEAN BTM_IsDeviceUp(void);
#define L2C_INVALID_PSM(psm) (((psm) & 0x0101) != 0x0001)

// 0x802E7BB8, size 0x19C
BOOLEAN L2CA_Register(UINT16 psm, tL2CAP_APPL_INFO *p_cb_info) {
    tL2C_RCB *p_rcb;

    L2CAP_TRACE_API1("L2CAP - L2CA_Register() called for PSM: 0x%04x", psm);

    /* Verify that the required callback info has been filled in
    **      Note:  Connection callbacks are required but not checked
    **             for here because it is possible to be only a client
    **             or only a server.
    */
    if ((!p_cb_info->pL2CA_ConfigCfm_Cb) || (!p_cb_info->pL2CA_ConfigInd_Cb) || (!p_cb_info->pL2CA_DataInd_Cb) || (!p_cb_info->pL2CA_DisconnectInd_Cb)) {
        L2CAP_TRACE_ERROR1("L2CAP - no cb registering PSM: 0x%04x", psm);
        return (0);
    }

    /* Verify PSM is valid */
    if (L2C_INVALID_PSM(psm)) {
        L2CAP_TRACE_ERROR1("L2CAP - invalid PSM value, PSM: 0x%04x", psm);
        return (0);
    }

    /* If registration block already there, just overwrite it */
    if ((p_rcb = l2cu_find_rcb_by_psm(psm)) == NULL) {
        if ((p_rcb = l2cu_allocate_rcb(psm)) == NULL) {
            L2CAP_TRACE_WARNING1("L2CAP - no RCB available, PSM: 0x%04x", psm);
            return (0);
        }
    }

    p_rcb->api = *p_cb_info;

    return (TRUE);
}

// 0x802E7D54, size 0x90
void L2CA_Deregister(UINT16 psm) {
    tL2C_RCB *p_rcb;

    L2CAP_TRACE_API1("L2CAP - L2CA_Deregister() called for PSM: 0x%04x", psm);

    if ((p_rcb = l2cu_find_rcb_by_psm(psm)) != NULL) {
        l2cu_release_rcb(p_rcb);
    } else {
        L2CAP_TRACE_WARNING1("L2CAP - PSM: 0x%04x not found for deregistration", psm);
    }
}

// 0x802E7DE4, size 0x234
UINT16 L2CA_ConnectReq(UINT16 psm, BD_ADDR p_bd_addr) {
    tL2C_LCB *p_lcb;
    tL2C_CCB *p_ccb;
    tL2C_RCB *p_rcb;

    L2CAP_TRACE_API1("L2CA_ConnectReq()  PSM: 0x%04x", psm);
    L2CAP_TRACE_API6("L2CA_ConnectReq()  BDA: %02x-%02x-%02x-%02x-%02x-%02x", p_bd_addr[0], p_bd_addr[1], p_bd_addr[2], p_bd_addr[3], p_bd_addr[4], p_bd_addr[5]);

    /* Fail if we have not established communications with the controller */
    if (!BTM_IsDeviceUp()) {
        L2CAP_TRACE_WARNING0("L2CAP connect req - BTU not ready");
        return (0);
    }

    /* Fail if the PSM is not registered */
    if ((p_rcb = l2cu_find_rcb_by_psm(psm)) == NULL) {
        L2CAP_TRACE_WARNING1("L2CAP - no RCB for L2CA_conn_req, PSM: 0x%04x", psm);
        return (0);
    }

    /* First, see if we already have a link to the remote */
    if ((p_lcb = l2cu_find_lcb_by_bd_addr(p_bd_addr)) == NULL) {
        /* No link. Get an LCB and start link establishment */
        if ((p_lcb = l2cu_allocate_lcb(p_bd_addr)) == NULL) {
            L2CAP_TRACE_WARNING0("L2CAP - no LCB for L2CA_conn_req");
            return (0);
        }
        if (!l2cu_create_conn(p_lcb)) return (0);
    }

    if (p_lcb->link_state == LST_DISCONNECTING) {
        L2CAP_TRACE_API0("L2CAP API - L2CA_conn_req rejected - link disconnecting");
        return (0);
    }

    /* Allocate a channel control block */
    if ((p_ccb = l2cu_allocate_ccb(p_lcb)) == NULL) {
        L2CAP_TRACE_WARNING0("L2CAP - no CCB for L2CA_conn_req");
        return (0);
    }

    /* Save registration info */
    p_ccb->p_rcb = p_rcb;

    /* If link is up, start the L2CAP connection */
    if (p_lcb->link_state == LST_CONNECTED) l2c_csm_execute(p_ccb, L2CEVT_L2CA_CONNECT_REQ, NULL);

    L2CAP_TRACE_API1("L2CAP - L2CA_conn_req() returned CID: 0x%04x", p_ccb->local_cid);

    /* Return the local CID as our handle */
    return (p_ccb->local_cid);
}

// 0x802E8018, size 0x190
BOOLEAN L2CA_ConnectRsp(BD_ADDR p_bd_addr, UINT8 id, UINT16 lcid, UINT16 result, UINT16 status) {
    tL2C_LCB *p_lcb;
    tL2C_CCB *p_ccb;

    L2CAP_TRACE_API3("L2CA_ConnectRsp()  CID: 0x%04x  Result: %d  Status: %d", lcid, result, status);
    L2CAP_TRACE_API6("L2CA_ConnectRsp()  BDA: %02x-%02x-%02x-%02x-%02x-%02x", p_bd_addr[0], p_bd_addr[1], p_bd_addr[2], p_bd_addr[3], p_bd_addr[4], p_bd_addr[5]);

    /* First, find the link control block */
    if ((p_lcb = l2cu_find_lcb_by_bd_addr(p_bd_addr)) == NULL) {
        /* No link. Get an LCB and start link establishment */
        L2CAP_TRACE_WARNING0("L2CAP - no LCB for L2CA_conn_rsp");
        return (FALSE);
    }

    /* Now, find the channel control block */
    if ((p_ccb = l2cu_find_ccb_by_cid(p_lcb, lcid)) == NULL) {
        L2CAP_TRACE_WARNING0("L2CAP - no CCB for L2CA_conn_rsp");
        return (FALSE);
    }

    /* The IDs must match */
    if (p_ccb->remote_id != id) {
        L2CAP_TRACE_WARNING2("L2CAP - bad id in L2CA_conn_rsp. Exp: %d  Got: %d", p_ccb->remote_id, id);
        return (FALSE);
    }

    if (result == L2CAP_CONN_OK) {
        l2c_csm_execute(p_ccb, L2CEVT_L2CA_CONNECT_RSP, NULL);
    } else {
        tL2C_CONN_INFO conn_info;

        conn_info.l2cap_result = result;
        conn_info.l2cap_status = status;

        if (result == L2CAP_CONN_PENDING) l2c_csm_execute(p_ccb, L2CEVT_L2CA_CONNECT_RSP, &conn_info);
        else l2c_csm_execute(p_ccb, L2CEVT_L2CA_CONNECT_RSP_NEG, &conn_info);
    }

    return (TRUE);
}

// 0x802E81A8, size 0xB8
BOOLEAN L2CA_ConfigReq(UINT16 cid, tL2CAP_CFG_INFO *p_cfg) {
    tL2C_CCB *p_ccb;

    L2CAP_TRACE_API1("L2CA_ConfigReq()  CID: 0x%04x", cid);

    /* Find the channel control block. We don't know the link it is on. */
    if ((p_ccb = l2cu_find_ccb_by_cid(NULL, cid)) == NULL) {
        L2CAP_TRACE_WARNING1("L2CAP - no CCB for L2CA_cfg_req, CID: %d", cid);
        return (FALSE);
    }

    p_cfg->fcr_present = FALSE;

    l2c_csm_execute(p_ccb, L2CEVT_L2CA_CONFIG_REQ, p_cfg);

    return (TRUE);
}

// 0x802E8260, size 0xD0
BOOLEAN L2CA_ConfigRsp(UINT16 cid, tL2CAP_CFG_INFO *p_cfg) {
    tL2C_CCB *p_ccb;

    L2CAP_TRACE_API2("L2CA_ConfigRsp()  CID: 0x%04x  Result: %d", cid, p_cfg->result);

    /* Find the channel control block. We don't know the link it is on. */
    if ((p_ccb = l2cu_find_ccb_by_cid(NULL, cid)) == NULL) {
        L2CAP_TRACE_WARNING1("L2CAP - no CCB for L2CA_cfg_rsp, CID: %d", cid);
        return (FALSE);
    }

    if (p_cfg->result == L2CAP_CFG_OK) l2c_csm_execute(p_ccb, L2CEVT_L2CA_CONFIG_RSP, p_cfg);
    else l2c_csm_execute(p_ccb, L2CEVT_L2CA_CONFIG_RSP_NEG, p_cfg);

    return (TRUE);
}

// 0x802E8330, size 0xA4
BOOLEAN L2CA_DisconnectReq(UINT16 cid) {
    tL2C_CCB *p_ccb;

    L2CAP_TRACE_API1("L2CA_DisconnectReq()  CID: 0x%04x", cid);

    /* Find the channel control block. We don't know the link it is on. */
    if ((p_ccb = l2cu_find_ccb_by_cid(NULL, cid)) == NULL) {
        L2CAP_TRACE_WARNING1("L2CAP - no CCB for L2CA_disc_req, CID: %d", cid);
        return (FALSE);
    }

    l2c_csm_execute(p_ccb, L2CEVT_L2CA_DISCONNECT_REQ, NULL);

    return (TRUE);
}

// 0x802E83D4, size 0xA4
BOOLEAN L2CA_DisconnectRsp(UINT16 cid) {
    tL2C_CCB *p_ccb;

    L2CAP_TRACE_API1("L2CA_DisconnectRsp()  CID: 0x%04x", cid);

    /* Find the channel control block. We don't know the link it is on. */
    if ((p_ccb = l2cu_find_ccb_by_cid(NULL, cid)) == NULL) {
        L2CAP_TRACE_WARNING1("L2CAP - no CCB for L2CA_disc_rsp, CID: %d", cid);
        return (FALSE);
    }

    l2c_csm_execute(p_ccb, L2CEVT_L2CA_DISCONNECT_RSP, NULL);

    return (TRUE);
}

// 0x802E8478, size 0x124
UINT8 L2CA_DataWrite(UINT16 cid, BT_HDR *p_data) {
    tL2C_CCB *p_ccb;

    L2CAP_TRACE_API2("L2CA_DataWrite()  CID: 0x%04x  Len: %d", cid, p_data->len);

    /* Find the channel control block. We don't know the link it is on. */
    if ((p_ccb = l2cu_find_ccb_by_cid(NULL, cid)) == NULL) {
        L2CAP_TRACE_WARNING1("L2CAP - no CCB for L2CA_DataWrite, CID: %d", cid);
        GKI_freebuf(p_data);
        return (L2CAP_DW_FAILED);
    }

    /* Sending message bigger than mtu size of peer is a violation of protocol */
    if (p_data->len <= p_ccb->peer_mtu) {
        l2c_csm_execute(p_ccb, L2CEVT_L2CA_DATA_WRITE, p_data);

        if (p_ccb->p_lcb->is_congested) return (L2CAP_DW_CONGESTED);
        else return (L2CAP_DW_SUCCESS);
    }

    L2CAP_TRACE_WARNING0("L2CAP - cannot send message bigger than peer's mtu size");
    GKI_freebuf(p_data);
    return (L2CAP_DW_FAILED);
}

BOOLEAN L2CA_Ping(BD_ADDR p_bd_addr, tL2CA_ECHO_RSP_CB *p_callback) {
    tL2C_LCB *p_lcb;

    L2CAP_TRACE_API6("L2CA_Ping()  BDA: %02x-%02x-%02x-%02x-%02x-%02x", p_bd_addr[0], p_bd_addr[1], p_bd_addr[2], p_bd_addr[3], p_bd_addr[4], p_bd_addr[5]);

    /* Fail if we have not established communications with the controller */
    if (!BTM_IsDeviceUp()) return (FALSE);

    /* First, see if we already have a link to the remote */
    if ((p_lcb = l2cu_find_lcb_by_bd_addr(p_bd_addr)) == NULL) {
        /* No link. Get an LCB and start link establishment */
        if ((p_lcb = l2cu_allocate_lcb(p_bd_addr)) == NULL) {
            L2CAP_TRACE_WARNING0("L2CAP - no LCB for L2CA_ping");
            return (FALSE);
        }
        if (l2cu_create_conn(p_lcb) == FALSE) return (FALSE);

        p_lcb->p_echo_rsp_cb = p_callback;

        return (TRUE);
    }

    /* We only allow 1 ping outstanding at a time per link */
    if (p_lcb->p_echo_rsp_cb != NULL) {
        L2CAP_TRACE_WARNING0("L2CAP - rejected second L2CA_ping");
        return (FALSE);
    }

    /* Have a link control block. If link is disconnecting, tell user to retry later */
    if (p_lcb->link_state == LST_DISCONNECTING) {
        L2CAP_TRACE_WARNING0("L2CAP - L2CA_ping rejected - link disconnecting");
        return (FALSE);
    }

    /* Save address of callback */
    p_lcb->p_echo_rsp_cb = p_callback;

    if (p_lcb->link_state == LST_CONNECTED) {
        l2cu_send_peer_echo_req(p_lcb, NULL, 0);
        btu_start_timer(&p_lcb->timer_entry, BTU_TTYPE_L2CAP_LINK, L2CAP_ECHO_RSP_TOUT);
    }

    return (TRUE);
}

// 0x802E859C, size 0xC8
BOOLEAN L2CA_SetIdleTimeout(UINT16 cid, UINT16 timeout, BOOLEAN is_global) {
    tL2C_CCB *p_ccb;
    tL2C_LCB *p_lcb;

    if (is_global) {
        l2cb.idle_timeout = timeout;
    } else {
        /* Find the channel control block. We don't know the link it is on. */
        if ((p_ccb = l2cu_find_ccb_by_cid(NULL, cid)) == NULL) {
            L2CAP_TRACE_WARNING1("L2CAP - no CCB for L2CA_SetIdleTimeout, CID: %d", cid);
            return (FALSE);
        }

        p_lcb = p_ccb->p_lcb;

        if ((p_lcb) && (p_lcb->in_use) && (p_lcb->link_state == LST_CONNECTED)) p_lcb->idle_timeout = timeout;
        else return (FALSE);
    }

    return (TRUE);
}

// 0x802E8664, size 0x100
BOOLEAN L2CA_SetIdleTimeoutByBdAddr(BD_ADDR bd_addr, UINT16 timeout) {
    tL2C_LCB *p_lcb;

    if (memcmp(BT_BD_ANY, bd_addr, BD_ADDR_LEN)) {
        p_lcb = l2cu_find_lcb_by_bd_addr(bd_addr);
        if ((p_lcb) && (p_lcb->in_use) && (p_lcb->link_state == LST_CONNECTED)) p_lcb->idle_timeout = timeout;
        else return FALSE;
    } else {
        int xx;
        tL2C_LCB *p_lcb = &l2cb.lcb_pool[0];

        for (xx = 0; xx < MAX_L2CAP_LINKS; xx++, p_lcb++) {
            if ((p_lcb->in_use) && (p_lcb->link_state == LST_CONNECTED)) p_lcb->idle_timeout = timeout;
        }
    }

    return TRUE;
}

// 0x802E8764, size 0x1C
UINT8 L2CA_SetTraceLevel(UINT8 new_level) {
    if (new_level != 0xFF) l2cb.l2cap_trace_level = new_level;

    return (l2cb.l2cap_trace_level);
}

BOOLEAN L2CA_SetAclPriority(BD_ADDR bd_addr, UINT8 priority) {
    tL2C_LCB *p_lcb;

    L2CAP_TRACE_API6("L2CA_SetAclPriority()  bdaddr: %02x%02x%02x%02x%02x%02x", bd_addr[0], bd_addr[1], bd_addr[2], bd_addr[3], bd_addr[4], bd_addr[5]);

    /* Find the link control block for the acl channel */
    if ((p_lcb = l2cu_find_lcb_by_bd_addr(bd_addr)) == NULL) {
        L2CAP_TRACE_WARNING0("L2CAP - no LCB for L2CA_SetAclPriority");
        return (FALSE);
    }

    p_lcb->acl_priority = priority;
    l2c_link_adjust_allocation();

    return (TRUE);
}
BOOLEAN L2CA_SetCompression(UINT16 local_cid, UINT8 dir, UINT8 pe_type, UINT8 mem_level, UINT8 wbits, BOOLEAN enable) {
    L2CAP_TRACE_API6("L2CA_SetCompression() local cid %d, direction %d, pe_type %d, mem_level %d, wbits %d, enable %d", local_cid, dir, pe_type, mem_level, wbits, enable);

    return (FALSE);
}

// 0x802E8780, size 0x4
void L2CA_RegisterCompression(void) {}

UINT16 L2CA_Flush(UINT16 cid, UINT16 num_to_flush) {
    tL2C_CCB *p_ccb;
    UINT16 num_flushed = 0;

    /* Find the channel control block. We don't know the link it is on. */
    if ((p_ccb = l2cu_find_ccb_by_cid(NULL, cid)) == NULL) {
        L2CAP_TRACE_WARNING1("L2CAP - no CCB for L2CA_Flush, CID: %d", cid);
        return (0);
    }

    while (num_to_flush && p_ccb->xmit_hold_q.p_first) {
        GKI_freebuf(GKI_dequeue(&p_ccb->xmit_hold_q));
        num_to_flush--;
        num_flushed++;
    }

    L2CAP_TRACE_API2("L2CA_Flush()  CID: 0x%04x flushed %d buffers", cid, num_flushed);

    return (num_flushed);
}
UINT16 L2CA_GetNumQueuedBufs(UINT16 cid) {
    tL2C_CCB *p_ccb;

    /* Find the channel control block. We don't know the link it is on. */
    if ((p_ccb = l2cu_find_ccb_by_cid(NULL, cid)) == NULL) {
        L2CAP_TRACE_API1("L2CA_GetNumQueuedBufs()  CID: 0x%04x  abmormally returning 0", cid);
        return (0);
    }

    L2CAP_TRACE_API2("L2CA_GetNumQueuedBufs()  CID: 0x%04x  returning %d", cid, p_ccb->xmit_hold_q.count);

    return (p_ccb->xmit_hold_q.count);
}
