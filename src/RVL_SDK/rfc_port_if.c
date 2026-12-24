// rfc_port_if.c
// Functions are listed in the order of the original object.

#include "bt/rfc_int.h"

tRFC_CB rfc_cb;
void RFCOMM_StartReq(tRFC_MCB *p_mcb) {
    rfc_mx_sm_execute(p_mcb, RFC_MX_EVENT_START_REQ, NULL);
}

// 0x802F1E1C, size 0x2C
void RFCOMM_StartRsp(tRFC_MCB *p_mcb, UINT16 result) {
    rfc_mx_sm_execute(p_mcb, RFC_MX_EVENT_START_RSP, &result);
}

// 0x802F1E48, size 0x68
void RFCOMM_DlcEstablishReq(tRFC_MCB *p_mcb, UINT8 dlci, UINT16 mtu) {
    tPORT *p_port = port_find_mcb_dlci_port(p_mcb, dlci);

    if (p_mcb->state != RFC_MX_STATE_CONNECTED) {
        PORT_DlcEstablishCnf(p_mcb, dlci, 0, RFCOMM_ERROR);
        return;
    }

    rfc_port_sm_execute(p_port, RFC_EVENT_OPEN, NULL);
}

// 0x802F1EB0, size 0x70
void RFCOMM_DlcEstablishRsp(tRFC_MCB *p_mcb, UINT8 dlci, UINT16 mtu, UINT16 result) {
    tPORT *p_port = port_find_mcb_dlci_port(p_mcb, dlci);

    if ((p_mcb->state != RFC_MX_STATE_CONNECTED) && (result == RFCOMM_SUCCESS)) {
        PORT_DlcReleaseInd(p_mcb, dlci);
        return;
    }

    rfc_port_sm_execute(p_port, RFC_EVENT_ESTABLISH_RSP, &result);
}

// 0x802F1F20, size 0xE0
void RFCOMM_ParNegReq(tRFC_MCB *p_mcb, UINT8 dlci, UINT16 mtu) {
    UINT8 flow;
    UINT8 cl;
    UINT8 k;

    tPORT *p_port = port_find_mcb_dlci_port(p_mcb, dlci);

    if (p_mcb->state != RFC_MX_STATE_CONNECTED) {
        p_port->error = PORT_PAR_NEG_FAILED;
        return;
    }

    /* Negotiate the flow control mechanism.  If flow control mechanism for */
    /* mux has not been set yet, use our default value.  If it has been set, */
    /* use that value. */
    flow = (p_mcb->flow == PORT_FC_UNDEFINED) ? PORT_FC_DEFAULT : p_mcb->flow;

    /* Set convergence layer and number of credits (k) */
    if (flow == PORT_FC_CREDIT) {
        cl = RFCOMM_PN_CONV_LAYER_CBFC_I;
        k = (p_port->credit_rx_max < RFCOMM_K_MAX) ? p_port->credit_rx_max : RFCOMM_K_MAX;
        p_port->credit_rx = k;
    } else {
        cl = RFCOMM_PN_CONV_LAYER_TYPE_1;
        k = 0;
    }

    /* Send Parameter Negotiation Command UIH frame */
    p_port->rfc.expected_rsp |= RFC_RSP_PN;

    rfc_send_pn(p_mcb, dlci, TRUE, mtu, cl, k);

    rfc_port_timer_start(p_port, RFC_T2_TIMEOUT);
}

// 0x802F2000, size 0x28
void RFCOMM_ParNegRsp(tRFC_MCB *p_mcb, UINT8 dlci, UINT16 mtu, UINT8 cl, UINT8 k) {
    if (p_mcb->state != RFC_MX_STATE_CONNECTED) return;

    /* Send Parameter Negotiation Response UIH frame */
    rfc_send_pn(p_mcb, dlci, FALSE, mtu, cl, k);
}

// 0x802F2028, size 0xBC
void RFCOMM_PortNegReq(tRFC_MCB *p_mcb, UINT8 dlci, tPORT_STATE *p_pars) {
    tPORT *p_port = port_find_mcb_dlci_port(p_mcb, dlci);

    if (p_mcb->state != RFC_MX_STATE_CONNECTED) {
        PORT_PortNegCnf(p_mcb, dlci, NULL, RFCOMM_ERROR);
        return;
    }

    /* Send Remote Port Negotiation Command UIH frame */
    if (!p_pars) p_port->rfc.expected_rsp |= RFC_RSP_RPN_REPLY;
    else p_port->rfc.expected_rsp |= RFC_RSP_RPN;

    rfc_send_rpn(p_mcb, dlci, TRUE, p_pars, RFCOMM_RPN_PM_MASK);
    rfc_port_timer_start(p_port, RFC_T2_TIMEOUT);
}

// 0x802F20E4, size 0x20
void RFCOMM_PortNegRsp(tRFC_MCB *p_mcb, UINT8 dlci, tPORT_STATE *p_pars, UINT16 param_mask) {
    if (p_mcb->state != RFC_MX_STATE_CONNECTED) return;

    rfc_send_rpn(p_mcb, dlci, FALSE, p_pars, param_mask);
}

// 0x802F2104, size 0xA4
void RFCOMM_ControlReq(tRFC_MCB *p_mcb, UINT8 dlci, tPORT_CTRL *p_pars) {
    tPORT *p_port = port_find_mcb_dlci_port(p_mcb, dlci);

    if ((p_port->state != PORT_STATE_OPENED) || (p_port->rfc.state != RFC_STATE_OPENED)) return;

    p_port->port_ctrl |= PORT_CTRL_REQ_SENT;

    p_port->rfc.expected_rsp |= RFC_RSP_MSC;

    rfc_send_msc(p_mcb, dlci, TRUE, p_pars);
    rfc_port_timer_start(p_port, RFC_T2_TIMEOUT);
}

// 0x802F21A8, size 0xA4
void RFCOMM_FlowReq(tRFC_MCB *p_mcb, UINT8 dlci, BOOLEAN enable) {
    tPORT *p_port = port_find_mcb_dlci_port(p_mcb, dlci);

    if ((p_port->state != PORT_STATE_OPENED) || (p_port->rfc.state != RFC_STATE_OPENED)) return;

    p_port->local_ctrl.fc = !enable;

    p_port->rfc.expected_rsp |= RFC_RSP_MSC;

    rfc_send_msc(p_mcb, dlci, TRUE, &p_port->local_ctrl);
    rfc_port_timer_start(p_port, RFC_T2_TIMEOUT);
}

// 0x802F224C, size 0x98
void RFCOMM_LineStatusReq(tRFC_MCB *p_mcb, UINT8 dlci, UINT8 status) {
    tPORT *p_port = port_find_mcb_dlci_port(p_mcb, dlci);

    if ((p_port->state != PORT_STATE_OPENED) || (p_port->rfc.state != RFC_STATE_OPENED)) return;

    p_port->rfc.expected_rsp |= RFC_RSP_RLS;

    rfc_send_rls(p_mcb, dlci, TRUE, status);
    rfc_port_timer_start(p_port, RFC_T2_TIMEOUT);
}

// 0x802F22E4, size 0x2C
void RFCOMM_DlcReleaseReq(tRFC_MCB *p_mcb, UINT8 dlci) {
    rfc_port_sm_execute(port_find_mcb_dlci_port(p_mcb, dlci), RFC_EVENT_CLOSE, 0);
}

// 0x802F2310, size 0x38
void RFCOMM_DataReq(tRFC_MCB *p_mcb, UINT8 dlci, BT_HDR *p_buf) {
    rfc_port_sm_execute(port_find_mcb_dlci_port(p_mcb, dlci), RFC_EVENT_DATA, p_buf);
}
