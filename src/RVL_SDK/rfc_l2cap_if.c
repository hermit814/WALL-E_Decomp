// rfc_l2cap_if.c
// Functions are listed in the order of the original object.

#include "bt/rfc_int.h"

static void RFCOMM_ConnectInd(BD_ADDR bd_addr, UINT16 lcid, UINT16 psm, UINT8 id);
static void RFCOMM_ConnectCnf(UINT16 lcid, UINT16 err);
static void RFCOMM_ConfigInd(UINT16 lcid, tL2CAP_CFG_INFO *p_cfg);
static void RFCOMM_ConfigCnf(UINT16 lcid, tL2CAP_CFG_INFO *p_cfg);
static void RFCOMM_DisconnectInd(UINT16 lcid, BOOLEAN is_clear);
static void RFCOMM_QoSViolationInd(BD_ADDR bd_addr);
static void RFCOMM_BufDataInd(UINT16 lcid, BT_HDR *p_buf);
static void RFCOMM_CongestionStatusInd(UINT16 lcid, BOOLEAN is_congested);

// 0x802EF704, size 0x7C
void rfcomm_l2cap_if_init(void) {
    tL2CAP_APPL_INFO *p_l2c = &rfc_cb.rfc.reg_info;

    p_l2c->pL2CA_ConnectInd_Cb = RFCOMM_ConnectInd;
    p_l2c->pL2CA_ConnectCfm_Cb = RFCOMM_ConnectCnf;
    p_l2c->pL2CA_ConnectPnd_Cb = NULL;
    p_l2c->pL2CA_ConfigInd_Cb = RFCOMM_ConfigInd;
    p_l2c->pL2CA_ConfigCfm_Cb = RFCOMM_ConfigCnf;
    p_l2c->pL2CA_DisconnectInd_Cb = RFCOMM_DisconnectInd;
    p_l2c->pL2CA_DisconnectCfm_Cb = NULL;
    p_l2c->pL2CA_QoSViolationInd_Cb = RFCOMM_QoSViolationInd;
    p_l2c->pL2CA_DataInd_Cb = RFCOMM_BufDataInd;
    p_l2c->pL2CA_CongestionStatus_Cb = RFCOMM_CongestionStatusInd;

    L2CA_Register(BT_PSM_RFCOMM, p_l2c);
}

// 0x802EF780, size 0x8C
static void RFCOMM_ConnectInd(BD_ADDR bd_addr, UINT16 lcid, UINT16 psm, UINT8 id) {
    tRFC_MCB *p_mcb = rfc_alloc_multiplexer_channel(bd_addr, FALSE);

    /* store mcb even if null */
    rfc_save_lcid_mcb(p_mcb, lcid);

    if (p_mcb == NULL) {
        L2CA_ConnectRsp(bd_addr, id, lcid, L2CAP_CONN_NO_RESOURCES, 0);
        return;
    }
    p_mcb->lcid = lcid;

    rfc_mx_sm_execute(p_mcb, RFC_MX_EVENT_CONN_IND, &id);
}

static tRFC_MCB *rfc_find_lcid_mcb(UINT16 lcid) {
    tRFC_MCB *p_mcb;

    if (lcid - L2CAP_BASE_APPL_CID >= MAX_L2CAP_CHANNELS) {
        RFCOMM_TRACE_ERROR1("rfc_find_lcid_mcb LCID:0x%x", lcid);
        return (NULL);
    } else {
        if ((p_mcb = rfc_cb.rfc.p_rfc_lcid_mcb[lcid - L2CAP_BASE_APPL_CID]) != NULL) {
            if (p_mcb->lcid != lcid) {
                RFCOMM_TRACE_WARNING2("rfc_find_lcid_mcb LCID reused LCID:0x%x current:0x%x", lcid, p_mcb->lcid);
                return (NULL);
            }
        }
    }
    return (p_mcb);
}

// 0x802EF80C, size 0x104
static void RFCOMM_ConnectCnf(UINT16 lcid, UINT16 result) {
    tRFC_MCB *p_mcb = rfc_find_lcid_mcb(lcid);

    if (!p_mcb) {
        RFCOMM_TRACE_ERROR1("RFCOMM_ConnectCnf LCID:0x%x", lcid);
        return;
    }

    /* Save LCID to be used in all consecutive calls to L2CAP */
    p_mcb->lcid = lcid;

    rfc_mx_sm_execute(p_mcb, RFC_MX_EVENT_CONN_CNF, &result);
}

// 0x802EF910, size 0x108
static void RFCOMM_ConfigInd(UINT16 lcid, tL2CAP_CFG_INFO *p_cfg) {
    tRFC_MCB *p_mcb = rfc_find_lcid_mcb(lcid);

    if (!p_mcb) {
        RFCOMM_TRACE_ERROR1("RFCOMM_ConfigInd LCID:0x%x", lcid);
        return;
    }

    rfc_mx_sm_execute(p_mcb, RFC_MX_EVENT_CONF_IND, (void *)p_cfg);
}

// 0x802EFA18, size 0x108
static void RFCOMM_ConfigCnf(UINT16 lcid, tL2CAP_CFG_INFO *p_cfg) {
    tRFC_MCB *p_mcb = rfc_find_lcid_mcb(lcid);

    if (!p_mcb) {
        RFCOMM_TRACE_ERROR1("RFCOMM_ConfigCnf LCID:0x%x", lcid);
        return;
    }

    rfc_mx_sm_execute(p_mcb, RFC_MX_EVENT_CONF_CNF, (void *)p_cfg);
}

// 0x802EFB20, size 0x4
static void RFCOMM_QoSViolationInd(BD_ADDR bd_addr) {
}

// 0x802EFB24, size 0x124
static void RFCOMM_DisconnectInd(UINT16 lcid, BOOLEAN is_conf_needed) {
    tRFC_MCB *p_mcb = rfc_find_lcid_mcb(lcid);

    if (is_conf_needed) {
        L2CA_DisconnectRsp(lcid);
    }

    if (!p_mcb) {
        RFCOMM_TRACE_WARNING1("RFCOMM_DisconnectInd LCID:0x%x", lcid);
        return;
    }

    rfc_mx_sm_execute(p_mcb, RFC_MX_EVENT_DISC_IND, NULL);
}

// 0x802EFC48, size 0x2A0
static void RFCOMM_BufDataInd(UINT16 lcid, BT_HDR *p_buf) {
    tRFC_MCB *p_mcb = rfc_find_lcid_mcb(lcid);
    tPORT *p_port;
    UINT8 event;

    if (!p_mcb) {
        RFCOMM_TRACE_WARNING1("RFCOMM_BufDataInd LCID:0x%x", lcid);
        GKI_freebuf(p_buf);
        return;
    }

    event = rfc_parse_data(p_mcb, &rfc_cb.rfc.rx_frame, p_buf);

    /* If the frame did not pass validation just ignore it */
    if (event == RFC_EVENT_BAD_FRAME) {
        GKI_freebuf(p_buf);
        return;
    }

    if (rfc_cb.rfc.rx_frame.dlci == RFCOMM_MX_DLCI) {
        /* Take special care of the Multiplexer Control Messages */
        if (event == RFC_EVENT_UIH) {
            rfc_process_mx_message(p_mcb, p_buf);
            return;
        }

        /* Other multiplexer events go to state machine */
        rfc_mx_sm_execute(p_mcb, event, NULL);
        GKI_freebuf(p_buf);
        return;
    }

    /* The frame was received on the data channel DLCI, verify that DLC exists */
    if (((p_port = port_find_mcb_dlci_port(p_mcb, rfc_cb.rfc.rx_frame.dlci)) == NULL) || (!p_port->rfc.p_mcb)) {
        /* If this is a SABME on the new port, check if any appl is waiting for it */
        if (event != RFC_EVENT_SABME) {
            if ((p_mcb->is_initiator && !rfc_cb.rfc.rx_frame.cr) || (!p_mcb->is_initiator && rfc_cb.rfc.rx_frame.cr)) rfc_send_dm(p_mcb, rfc_cb.rfc.rx_frame.dlci, rfc_cb.rfc.rx_frame.pf);
            GKI_freebuf(p_buf);
            return;
        }

        if ((p_port = port_find_dlci_port(rfc_cb.rfc.rx_frame.dlci)) == NULL) {
            rfc_send_dm(p_mcb, rfc_cb.rfc.rx_frame.dlci, TRUE);
            GKI_freebuf(p_buf);
            return;
        }
        p_mcb->port_inx[rfc_cb.rfc.rx_frame.dlci] = p_port->inx;
        p_port->rfc.p_mcb = p_mcb;
    }

    if (event == RFC_EVENT_UIH) {
        if (p_buf->len > 0) rfc_port_sm_execute(p_port, event, p_buf);
        else GKI_freebuf(p_buf);

        if (rfc_cb.rfc.rx_frame.credit != 0) rfc_inc_credit(p_port, rfc_cb.rfc.rx_frame.credit);

        return;
    }
    rfc_port_sm_execute(p_port, event, NULL);
    GKI_freebuf(p_buf);
}

// 0x802EFEE8, size 0x134
static void RFCOMM_CongestionStatusInd(UINT16 lcid, BOOLEAN is_congested) {
    tRFC_MCB *p_mcb = rfc_find_lcid_mcb(lcid);

    if (!p_mcb) {
        RFCOMM_TRACE_ERROR1("RFCOMM_CongestionStatusInd dropped LCID:0x%x", lcid);
        return;
    } else {
        RFCOMM_TRACE_EVENT1("RFCOMM_CongestionStatusInd LCID:0x%x", lcid);
    }
    rfc_process_l2cap_congestion(p_mcb, is_congested);
}

// 0x802F001C, size 0x1C
void rfc_save_lcid_mcb(tRFC_MCB *p_mcb, UINT16 lcid) {
    rfc_cb.rfc.p_rfc_lcid_mcb[lcid - L2CAP_BASE_APPL_CID] = p_mcb;
}
