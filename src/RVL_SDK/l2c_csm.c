// l2c_csm.c
// Functions are listed in the order of the original object.

#include "bt/l2c_int.h"

#define BTM_CMD_STARTED_ 1
tBTM_STATUS btm_sec_l2cap_access_req(BD_ADDR bd_addr, UINT16 psm, UINT16 handle, BOOLEAN is_originator, tBTM_SEC_CALLBACK *p_callback);
void btm_sec_abort_access_req(BD_ADDR bd_addr);
static void l2c_csm_closed(tL2C_CCB *p_ccb, UINT16 event, void *p_data);
static void l2c_csm_orig_w4_sec_comp(tL2C_CCB *p_ccb, UINT16 event, void *p_data);
static void l2c_csm_term_w4_sec_comp(tL2C_CCB *p_ccb, UINT16 event, void *p_data);
static void l2c_csm_w4_l2cap_connect_rsp(tL2C_CCB *p_ccb, UINT16 event, void *p_data);
static void l2c_csm_w4_l2ca_connect_rsp(tL2C_CCB *p_ccb, UINT16 event, void *p_data);
static void l2c_csm_config(tL2C_CCB *p_ccb, UINT16 event, void *p_data);
static void l2c_csm_open(tL2C_CCB *p_ccb, UINT16 event, void *p_data);
static void l2c_csm_w4_l2cap_disconnect_rsp(tL2C_CCB *p_ccb, UINT16 event, void *p_data);
static void l2c_csm_w4_l2ca_disconnect_rsp(tL2C_CCB *p_ccb, UINT16 event, void *p_data);
static void forward_peer_data(tL2C_CCB *p_ccb, BT_HDR *p_buf);

// 0x802E8784, size 0x4C
void l2c_csm_execute(tL2C_CCB *p_ccb, UINT16 event, void *p_data) {
    switch (p_ccb->chnl_state) {
    case CST_CLOSED: l2c_csm_closed(p_ccb, event, p_data); break;

    case CST_ORIG_W4_SEC_COMP: l2c_csm_orig_w4_sec_comp(p_ccb, event, p_data); break;

    case CST_TERM_W4_SEC_COMP: l2c_csm_term_w4_sec_comp(p_ccb, event, p_data); break;

    case CST_W4_L2CAP_CONNECT_RSP: l2c_csm_w4_l2cap_connect_rsp(p_ccb, event, p_data); break;

    case CST_W4_L2CA_CONNECT_RSP: l2c_csm_w4_l2ca_connect_rsp(p_ccb, event, p_data); break;

    case CST_CONFIG: l2c_csm_config(p_ccb, event, p_data); break;

    case CST_OPEN: l2c_csm_open(p_ccb, event, p_data); break;

    case CST_W4_L2CAP_DISCONNECT_RSP: l2c_csm_w4_l2cap_disconnect_rsp(p_ccb, event, p_data); break;

    case CST_W4_L2CA_DISCONNECT_RSP: l2c_csm_w4_l2ca_disconnect_rsp(p_ccb, event, p_data); break;
    }
}

// 0x802E87D0, size 0x294
static void l2c_csm_closed(tL2C_CCB *p_ccb, UINT16 event, void *p_data) {
    tL2C_CONN_INFO *p_ci = (tL2C_CONN_INFO *)p_data;
    tL2CA_DISCONNECT_IND_CB *disconnect_ind = p_ccb->p_rcb->api.pL2CA_DisconnectInd_Cb;
    tL2CA_CONNECT_CFM_CB *connect_cfm = p_ccb->p_rcb->api.pL2CA_ConnectCfm_Cb;
    UINT16 local_cid = p_ccb->local_cid;

    L2CAP_TRACE_EVENT1("L2CAP - st: CLOSED evt: %d", event);

    switch (event) {
    case L2CEVT_LP_DISCONNECT_IND: /* Link was disconnected */
        L2CAP_TRACE_API1("L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  No Conf Needed", p_ccb->local_cid);
        l2cu_release_ccb(p_ccb);
        (*disconnect_ind)(local_cid, FALSE);
        break;

    case L2CEVT_LP_CONNECT_CFM: /* Link came up         */
        p_ccb->chnl_state = CST_ORIG_W4_SEC_COMP;
        btm_sec_l2cap_access_req(p_ccb->p_lcb->remote_bd_addr, p_ccb->p_rcb->psm, p_ccb->p_lcb->handle, TRUE, &l2c_link_sec_comp);
        break;

    case L2CEVT_LP_CONNECT_CFM_NEG: /* Link failed          */
        L2CAP_TRACE_API2("L2CAP - Calling ConnectCfm_Cb(), CID: 0x%04x  Status: %d", p_ccb->local_cid, p_ci->status);
        l2cu_release_ccb(p_ccb);
        (*connect_cfm)(local_cid, p_ci->status);
        break;

    case L2CEVT_L2CA_CONNECT_REQ: /* API connect request  */
        /* Cancel sniff mode if needed */
        /* If sec access does not result in started SEC_COM or COMP_NEG are already processed */
        if (btm_sec_l2cap_access_req(p_ccb->p_lcb->remote_bd_addr, p_ccb->p_rcb->psm, p_ccb->p_lcb->handle, TRUE, &l2c_link_sec_comp) == BTM_CMD_STARTED) p_ccb->chnl_state = CST_ORIG_W4_SEC_COMP;
        break;

    case L2CEVT_SEC_COMP:
        l2cu_send_peer_connect_req(p_ccb);
        p_ccb->chnl_state = CST_W4_L2CAP_CONNECT_RSP;

        /* Wait for the info resp in this state before sending connect req (if needed) */
        btu_start_timer(&p_ccb->timer_entry, BTU_TTYPE_L2CAP_CHNL, L2CAP_CHNL_CONNECT_TOUT);
        break;

    case L2CEVT_SEC_COMP_NEG: /* something is really bad with security */
        L2CAP_TRACE_API2("L2CAP - Calling ConnectCfm_Cb(), CID: 0x%04x  Status: %d", p_ccb->local_cid, L2CAP_CONN_TIMEOUT);
        l2cu_release_ccb(p_ccb);
        (*connect_cfm)(local_cid, L2CAP_CONN_SECURITY_BLOCK);
        break;

    case L2CEVT_L2CAP_CONNECT_REQ: /* Peer connect request */
        p_ccb->chnl_state = CST_TERM_W4_SEC_COMP;
        btm_sec_l2cap_access_req(p_ccb->p_lcb->remote_bd_addr, p_ccb->p_rcb->psm, p_ccb->p_lcb->handle, FALSE, &l2c_link_sec_comp);
        break;

    case L2CEVT_TIMEOUT:
        L2CAP_TRACE_API2("L2CAP - Calling ConnectCfm_Cb(), CID: 0x%04x  Status: %d", p_ccb->local_cid, L2CAP_CONN_TIMEOUT);
        l2cu_release_ccb(p_ccb);
        (*connect_cfm)(local_cid, L2CAP_CONN_TIMEOUT);
        break;

    case L2CEVT_L2CAP_DATA:      /* Peer data packet rcvd    */
    case L2CEVT_L2CA_DATA_WRITE: /* Upper layer data to send */
        GKI_freebuf(p_data);
        break;

    case L2CEVT_L2CA_DISCONNECT_REQ: /* Upper wants to disconnect */
        l2cu_release_ccb(p_ccb);
        break;
    }
}

// 0x802E8A64, size 0x170
static void l2c_csm_orig_w4_sec_comp(tL2C_CCB *p_ccb, UINT16 event, void *p_data) {
    tL2CA_DISCONNECT_IND_CB *disconnect_ind = p_ccb->p_rcb->api.pL2CA_DisconnectInd_Cb;
    tL2CA_CONNECT_CFM_CB *connect_cfm = p_ccb->p_rcb->api.pL2CA_ConnectCfm_Cb;
    UINT16 local_cid = p_ccb->local_cid;

    L2CAP_TRACE_EVENT1("L2CAP - st: ORIG_W4_SEC_COMP evt: %d", event);

    switch (event) {
    case L2CEVT_LP_DISCONNECT_IND: /* Link was disconnected */
        L2CAP_TRACE_API1("L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  No Conf Needed", p_ccb->local_cid);
        l2cu_release_ccb(p_ccb);
        (*disconnect_ind)(local_cid, FALSE);
        break;

    case L2CEVT_SEC_COMP: /* Security completed success */
        /* Wait for the info resp in this state before sending connect req (if needed) */
        p_ccb->chnl_state = CST_W4_L2CAP_CONNECT_RSP;
        btu_start_timer(&p_ccb->timer_entry, BTU_TTYPE_L2CAP_CHNL, L2CAP_CHNL_CONNECT_TOUT);
        l2cu_send_peer_connect_req(p_ccb); /* Start Connection     */
        p_ccb->b37 = FALSE;
        break;

    case L2CEVT_SEC_COMP_NEG:
        L2CAP_TRACE_API2("L2CAP - Calling ConnectCfm_Cb(), CID: 0x%04x  Status: %d", p_ccb->local_cid, HCI_ERR_AUTH_FAILURE);
        l2cu_release_ccb(p_ccb);
        (*connect_cfm)(local_cid, HCI_ERR_AUTH_FAILURE);
        break;

    case L2CEVT_L2CA_DATA_WRITE: /* Upper layer data to send */
    case L2CEVT_L2CAP_DATA:      /* Peer data packet rcvd    */
        GKI_freebuf(p_data);
        break;

    case L2CEVT_L2CA_DISCONNECT_REQ: /* Upper wants to disconnect */
        /* Tell security manager to abort */
        btm_sec_abort_access_req(p_ccb->p_lcb->remote_bd_addr);

        l2cu_release_ccb(p_ccb);
        break;
    }
}

// 0x802E8BD4, size 0x168
static void l2c_csm_term_w4_sec_comp(tL2C_CCB *p_ccb, UINT16 event, void *p_data) {
    L2CAP_TRACE_EVENT1("L2CAP - st: TERM_W4_SEC_COMP evt: %d", event);

    switch (event) {
    case L2CEVT_LP_DISCONNECT_IND: /* Link was disconnected */
        /* Tell security manager to abort */
        btm_sec_abort_access_req(p_ccb->p_lcb->remote_bd_addr);

        l2cu_release_ccb(p_ccb);
        break;

    case L2CEVT_SEC_COMP:
        /* Wait for the info resp in next state before sending connect ind (if needed) */
        p_ccb->chnl_state = CST_W4_L2CA_CONNECT_RSP;
        btu_start_timer(&p_ccb->timer_entry, BTU_TTYPE_L2CAP_CHNL, L2CAP_CHNL_CONNECT_TOUT);
        L2CAP_TRACE_API1("L2CAP - Calling Connect_Ind_Cb(), CID: 0x%04x", p_ccb->local_cid);

        (*p_ccb->p_rcb->api.pL2CA_ConnectInd_Cb)(p_ccb->p_lcb->remote_bd_addr, p_ccb->local_cid, p_ccb->p_rcb->psm, p_ccb->remote_id);
        break;

    case L2CEVT_SEC_COMP_NEG:
        l2cu_send_peer_connect_rsp(p_ccb, L2CAP_CONN_SECURITY_BLOCK, 0);
        l2cu_release_ccb(p_ccb);
        break;

    case L2CEVT_L2CA_DATA_WRITE: /* Upper layer data to send */
    case L2CEVT_L2CAP_DATA:      /* Peer data packet rcvd    */
        GKI_freebuf(p_data);
        break;

    case L2CEVT_L2CA_DISCONNECT_REQ: /* Upper wants to disconnect */
        l2cu_release_ccb(p_ccb);
        break;

    case L2CEVT_L2CAP_DISCONNECT_REQ: /* Peer disconnected request */
        l2cu_send_peer_disc_rsp(p_ccb->p_lcb, p_ccb->remote_id, p_ccb->local_cid, p_ccb->remote_cid);

        /* Tell security manager to abort */
        btm_sec_abort_access_req(p_ccb->p_lcb->remote_bd_addr);

        l2cu_release_ccb(p_ccb);
        break;
    }
}

// 0x802E8D3C, size 0x244
static void l2c_csm_w4_l2cap_connect_rsp(tL2C_CCB *p_ccb, UINT16 event, void *p_data) {
    tL2C_CONN_INFO *p_ci = (tL2C_CONN_INFO *)p_data;
    tL2CA_DISCONNECT_IND_CB *disconnect_ind = p_ccb->p_rcb->api.pL2CA_DisconnectInd_Cb;
    tL2CA_CONNECT_CFM_CB *connect_cfm = p_ccb->p_rcb->api.pL2CA_ConnectCfm_Cb;
    UINT16 local_cid = p_ccb->local_cid;

    L2CAP_TRACE_EVENT1("L2CAP - st: W4_L2CAP_CON_RSP evt: %d", event);

    switch (event) {
    case L2CEVT_LP_DISCONNECT_IND: /* Link was disconnected */
        /* Send disc indication unless peer to peer race condition AND normal disconnect */
        p_ccb->chnl_state = CST_CLOSED;
        L2CAP_TRACE_API1("L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  No Conf Needed", p_ccb->local_cid);
        l2cu_release_ccb(p_ccb);
        (*disconnect_ind)(local_cid, FALSE);
        break;

    case L2CEVT_L2CAP_CONNECT_RSP: /* Got peer connect confirm */
        p_ccb->remote_cid = p_ci->remote_cid;
        p_ccb->chnl_state = CST_CONFIG;
        btu_start_timer(&p_ccb->timer_entry, BTU_TTYPE_L2CAP_CHNL, L2CAP_CHNL_CFG_TIMEOUT);
        L2CAP_TRACE_API1("L2CAP - Calling Connect_Cfm_Cb(), CID: 0x%04x, Success", p_ccb->local_cid);

        (*p_ccb->p_rcb->api.pL2CA_ConnectCfm_Cb)(p_ccb->local_cid, L2CAP_CONN_OK);
        break;

    case L2CEVT_L2CAP_CONNECT_RSP_PND: /* Got peer connect pending */
        btu_start_timer(&p_ccb->timer_entry, BTU_TTYPE_L2CAP_CHNL, L2CAP_CHNL_CONNECT_EXT_TOUT);
        if (p_ccb->p_rcb->api.pL2CA_ConnectPnd_Cb) {
            L2CAP_TRACE_API0("L2CAP - Calling Connect_Pnd_Cb()");
            (*p_ccb->p_rcb->api.pL2CA_ConnectPnd_Cb)(0);
        }
        break;

    case L2CEVT_L2CAP_CONNECT_RSP_NEG: /* Peer rejected connection */
        L2CAP_TRACE_API2("L2CAP - Calling Connect_Cfm_Cb(), CID: 0x%04x, Failure Code: %d", p_ccb->local_cid, p_ci->l2cap_result);
        l2cu_release_ccb(p_ccb);
        (*connect_cfm)(local_cid, p_ci->l2cap_result);
        break;

    case L2CEVT_TIMEOUT:
        L2CAP_TRACE_API1("L2CAP - Calling Connect_Cfm_Cb(), CID: 0x%04x, Timeout", p_ccb->local_cid);
        l2cu_release_ccb(p_ccb);
        (*connect_cfm)(local_cid, L2CAP_CONN_TIMEOUT);
        break;

    case L2CEVT_L2CA_DISCONNECT_REQ: /* Upper wants to disconnect */
        l2cu_release_ccb(p_ccb);
        break;

    case L2CEVT_L2CA_DATA_WRITE: /* Upper layer data to send */
    case L2CEVT_L2CAP_DATA:      /* Peer data packet rcvd    */
        GKI_freebuf(p_data);
        break;
    }
}

// 0x802E8F80, size 0x1D8
static void l2c_csm_w4_l2ca_connect_rsp(tL2C_CCB *p_ccb, UINT16 event, void *p_data) {
    tL2C_CONN_INFO *p_ci = (tL2C_CONN_INFO *)p_data;
    tL2CA_DISCONNECT_IND_CB *disconnect_ind = p_ccb->p_rcb->api.pL2CA_DisconnectInd_Cb;
    UINT16 local_cid = p_ccb->local_cid;

    L2CAP_TRACE_EVENT1("L2CAP - st: W4_L2CA_CON_RSP evt: %d", event);

    switch (event) {
    case L2CEVT_LP_DISCONNECT_IND: /* Link was disconnected */
        L2CAP_TRACE_API1("L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  No Conf Needed", p_ccb->local_cid);
        l2cu_release_ccb(p_ccb);
        (*disconnect_ind)(local_cid, FALSE);
        break;

    case L2CEVT_L2CA_CONNECT_RSP:
        /* Result should be OK or PENDING */
        if ((!p_ci) || (p_ci->l2cap_result == L2CAP_CONN_OK)) {
            l2cu_send_peer_connect_rsp(p_ccb, L2CAP_CONN_OK, 0);
            p_ccb->chnl_state = CST_CONFIG;
            btu_start_timer(&p_ccb->timer_entry, BTU_TTYPE_L2CAP_CHNL, L2CAP_CHNL_CFG_TIMEOUT);
        } else {
            /* If pending, stay in same state and start extended timer */
            l2cu_send_peer_connect_rsp(p_ccb, p_ci->l2cap_result, p_ci->l2cap_status);
            btu_start_timer(&p_ccb->timer_entry, BTU_TTYPE_L2CAP_CHNL, L2CAP_CHNL_CONNECT_EXT_TOUT);
        }
        break;

    case L2CEVT_L2CA_CONNECT_RSP_NEG:
        l2cu_send_peer_connect_rsp(p_ccb, p_ci->l2cap_result, p_ci->l2cap_status);
        l2cu_release_ccb(p_ccb);
        break;

    case L2CEVT_TIMEOUT:
        l2cu_send_peer_connect_rsp(p_ccb, L2CAP_CONN_NO_PSM, 0);
        L2CAP_TRACE_API1("L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  No Conf Needed", p_ccb->local_cid);
        l2cu_release_ccb(p_ccb);
        (*disconnect_ind)(local_cid, FALSE);
        break;

    case L2CEVT_L2CA_DATA_WRITE: /* Upper layer data to send */
    case L2CEVT_L2CAP_DATA:      /* Peer data packet rcvd    */
        GKI_freebuf(p_data);
        break;

    case L2CEVT_L2CA_DISCONNECT_REQ: /* Upper wants to disconnect */
        l2cu_send_peer_disc_req(p_ccb);
        p_ccb->chnl_state = CST_W4_L2CAP_DISCONNECT_RSP;
        btu_start_timer(&p_ccb->timer_entry, BTU_TTYPE_L2CAP_CHNL, L2CAP_CHNL_DISCONNECT_TOUT);
        break;
    }
}

// 0x802E9158, size 0x3C8
static void l2c_csm_config(tL2C_CCB *p_ccb, UINT16 event, void *p_data) {
    tL2CAP_CFG_INFO *p_cfg = (tL2CAP_CFG_INFO *)p_data;
    tL2CA_DISCONNECT_IND_CB *disconnect_ind = p_ccb->p_rcb->api.pL2CA_DisconnectInd_Cb;
    UINT16 local_cid = p_ccb->local_cid;

    L2CAP_TRACE_EVENT1("L2CAP - st: CONFIG evt: %d", event);

    switch (event) {
    case L2CEVT_LP_DISCONNECT_IND: /* Link was disconnected */
        L2CAP_TRACE_API1("L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  No Conf Needed", p_ccb->local_cid);
        l2cu_release_ccb(p_ccb);
        (*disconnect_ind)(local_cid, FALSE);
        break;

    case L2CEVT_L2CAP_CONFIG_REQ: /* Peer config request   */
        if (l2cu_process_peer_cfg_req(p_ccb, p_cfg)) {
            L2CAP_TRACE_API1("L2CAP - Calling Config_Req_Cb(), CID: 0x%04x", p_ccb->local_cid);
            (*p_ccb->p_rcb->api.pL2CA_ConfigInd_Cb)(p_ccb->local_cid, p_cfg);
        } else {
            l2cu_send_peer_config_rsp(p_ccb, p_cfg);
        }
        break;

    case L2CEVT_L2CAP_CONFIG_RSP: /* Peer config response  */
        l2cu_process_peer_cfg_rsp(p_ccb, p_cfg);

        p_ccb->config_done |= OB_CFG_DONE;

        if (p_ccb->config_done & IB_CFG_DONE) {
            p_ccb->chnl_state = CST_OPEN;
            btu_stop_timer(&p_ccb->timer_entry);

            /* See if we can forward anything on the hold queue */
            forward_peer_data(p_ccb, NULL);
        }

        L2CAP_TRACE_API1("L2CAP - Calling Config_Rsp_Cb(), CID: 0x%04x", p_ccb->local_cid);
        (*p_ccb->p_rcb->api.pL2CA_ConfigCfm_Cb)(p_ccb->local_cid, p_cfg);
        break;

    case L2CEVT_L2CAP_CONFIG_RSP_NEG: /* Peer config error rsp */
        /* Disable the Timer */
        btu_stop_timer(&p_ccb->timer_entry);

        L2CAP_TRACE_API2("L2CAP - Calling Config_Rsp_Cb(), CID: 0x%04x, Failure: %d", p_ccb->local_cid, p_cfg->result);
        (*p_ccb->p_rcb->api.pL2CA_ConfigCfm_Cb)(p_ccb->local_cid, p_cfg);
        break;

    case L2CEVT_L2CAP_DISCONNECT_REQ: /* Peer disconnected request */
        btu_start_timer(&p_ccb->timer_entry, BTU_TTYPE_L2CAP_CHNL, L2CAP_CHNL_DISCONNECT_TOUT);
        p_ccb->chnl_state = CST_W4_L2CA_DISCONNECT_RSP;
        L2CAP_TRACE_API1("L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  Conf Needed", p_ccb->local_cid);
        (*p_ccb->p_rcb->api.pL2CA_DisconnectInd_Cb)(p_ccb->local_cid, TRUE);
        break;

    case L2CEVT_L2CA_CONFIG_REQ: /* Upper layer config req   */
        l2cu_process_our_cfg_req(p_ccb, p_cfg);
        l2cu_send_peer_config_req(p_ccb, p_cfg);
        btu_start_timer(&p_ccb->timer_entry, BTU_TTYPE_L2CAP_CHNL, L2CAP_CHNL_CFG_TIMEOUT);
        break;

    case L2CEVT_L2CA_CONFIG_RSP: /* Upper layer config rsp   */
        l2cu_process_our_cfg_rsp(p_ccb, p_cfg);

        p_ccb->config_done |= IB_CFG_DONE;

        if (p_ccb->config_done & OB_CFG_DONE) {
            p_ccb->chnl_state = CST_OPEN;
            btu_stop_timer(&p_ccb->timer_entry);

            /* See if we can forward anything on the hold queue */
            forward_peer_data(p_ccb, NULL);
        }

        l2cu_send_peer_config_rsp(p_ccb, p_cfg);
        break;

    case L2CEVT_L2CA_CONFIG_RSP_NEG: /* Upper layer config reject */
        l2cu_send_peer_config_rsp(p_ccb, p_cfg);
        btu_start_timer(&p_ccb->timer_entry, BTU_TTYPE_L2CAP_CHNL, L2CAP_CHNL_CFG_TIMEOUT);
        break;

    case L2CEVT_L2CA_DISCONNECT_REQ: /* Upper wants to disconnect */
        l2cu_send_peer_disc_req(p_ccb);
        p_ccb->chnl_state = CST_W4_L2CAP_DISCONNECT_RSP;
        btu_start_timer(&p_ccb->timer_entry, BTU_TTYPE_L2CAP_CHNL, L2CAP_CHNL_DISCONNECT_TOUT);
        break;

    case L2CEVT_L2CAP_DATA: /* Peer data packet rcvd    */
        L2CAP_TRACE_API1("L2CAP - Calling DataInd_Cb(), CID: 0x%04x", p_ccb->local_cid);
        (*p_ccb->p_rcb->api.pL2CA_DataInd_Cb)(p_ccb->local_cid, (BT_HDR *)p_data);
        break;

    case L2CEVT_L2CA_DATA_WRITE: /* Upper layer data to send */
        if (p_ccb->config_done & OB_CFG_DONE) GKI_enqueue(&p_ccb->xmit_hold_q, p_data);
        else GKI_freebuf(p_data);
        break;

    case L2CEVT_TIMEOUT:
        l2cu_send_peer_disc_req(p_ccb);
        L2CAP_TRACE_API1("L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  No Conf Needed", p_ccb->local_cid);
        l2cu_release_ccb(p_ccb);
        (*disconnect_ind)(local_cid, FALSE);
        break;
    }
}

// 0x802E9520, size 0x25C
static void l2c_csm_open(tL2C_CCB *p_ccb, UINT16 event, void *p_data) {
    tL2CAP_CFG_INFO *p_cfg;
    tL2CA_DISCONNECT_IND_CB *disconnect_ind = p_ccb->p_rcb->api.pL2CA_DisconnectInd_Cb;
    UINT16 local_cid = p_ccb->local_cid;
    tL2C_CHNL_STATE tempstate;
    UINT8 tempcfgdone;

    L2CAP_TRACE_EVENT1("L2CAP - st: OPEN evt: %d", event);

    switch (event) {
    case L2CEVT_LP_DISCONNECT_IND: /* Link was disconnected */
        L2CAP_TRACE_API1("L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  No Conf Needed", p_ccb->local_cid);
        l2cu_release_ccb(p_ccb);
        (*disconnect_ind)(local_cid, FALSE);
        break;

    case L2CEVT_LP_QOS_VIOLATION_IND: /* QOS violation         */
        /* Tell upper layer. If service guaranteed, then clear the channel   */
        if (p_ccb->p_rcb->api.pL2CA_QoSViolationInd_Cb) (*p_ccb->p_rcb->api.pL2CA_QoSViolationInd_Cb)(p_ccb->p_lcb->remote_bd_addr);
        break;

    case L2CEVT_L2CAP_CONFIG_REQ: /* Peer config request   */
        p_cfg = (tL2CAP_CFG_INFO *)p_data;

        tempstate = p_ccb->chnl_state;
        tempcfgdone = p_ccb->config_done;
        p_ccb->chnl_state = CST_CONFIG;
        p_ccb->config_done = 0;
        btu_start_timer(&p_ccb->timer_entry, BTU_TTYPE_L2CAP_CHNL, L2CAP_CHNL_CFG_TIMEOUT);

        if (l2cu_process_peer_cfg_req(p_ccb, p_cfg)) {
            (*p_ccb->p_rcb->api.pL2CA_ConfigInd_Cb)(p_ccb->local_cid, p_cfg);
        }

        /* Error in config parameters: reset state and config flag */
        else {
            btu_stop_timer(&p_ccb->timer_entry);
            p_ccb->chnl_state = tempstate;
            p_ccb->config_done = tempcfgdone;
            l2cu_send_peer_config_rsp(p_ccb, p_cfg);
        }
        break;

    case L2CEVT_L2CAP_DISCONNECT_REQ: /* Peer disconnected request */
        p_ccb->chnl_state = CST_W4_L2CA_DISCONNECT_RSP;
        btu_start_timer(&p_ccb->timer_entry, BTU_TTYPE_L2CAP_CHNL, L2CAP_CHNL_DISCONNECT_TOUT);
        L2CAP_TRACE_API1("L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  Conf Needed", p_ccb->local_cid);
        (*p_ccb->p_rcb->api.pL2CA_DisconnectInd_Cb)(p_ccb->local_cid, TRUE);
        break;

    case L2CEVT_L2CAP_DATA: /* Peer data packet rcvd    */
        (*p_ccb->p_rcb->api.pL2CA_DataInd_Cb)(p_ccb->local_cid, (BT_HDR *)p_data);
        break;

    case L2CEVT_L2CA_DISCONNECT_REQ: /* Upper wants to disconnect */
        l2cu_send_peer_disc_req(p_ccb);
        p_ccb->chnl_state = CST_W4_L2CAP_DISCONNECT_RSP;
        btu_start_timer(&p_ccb->timer_entry, BTU_TTYPE_L2CAP_CHNL, L2CAP_CHNL_DISCONNECT_TOUT);
        break;

    case L2CEVT_L2CA_DATA_WRITE: /* Upper layer data to send */
        ((BT_HDR *)p_data)->event = p_ccb->local_cid;
        forward_peer_data(p_ccb, (BT_HDR *)p_data);
        break;

    case L2CEVT_L2CA_CONFIG_REQ: /* Upper layer config req   */
        l2cu_process_our_cfg_req(p_ccb, (tL2CAP_CFG_INFO *)p_data);
        l2cu_send_peer_config_req(p_ccb, (tL2CAP_CFG_INFO *)p_data);
        p_ccb->chnl_state = CST_CONFIG;
        p_ccb->config_done = 0;
        btu_start_timer(&p_ccb->timer_entry, BTU_TTYPE_L2CAP_CHNL, L2CAP_CHNL_CFG_TIMEOUT);
        break;
    }
}

// 0x802E977C, size 0x1E4
static void l2c_csm_w4_l2cap_disconnect_rsp(tL2C_CCB *p_ccb, UINT16 event, void *p_data) {
    tL2CA_DISCONNECT_CFM_CB *disconnect_cfm = p_ccb->p_rcb->api.pL2CA_DisconnectCfm_Cb;
    tL2CA_DISCONNECT_IND_CB *disconnect_ind = p_ccb->p_rcb->api.pL2CA_DisconnectInd_Cb;
    UINT16 local_cid = p_ccb->local_cid;

    L2CAP_TRACE_EVENT1("L2CAP - st: W4_L2CAP_DISC_RSP evt: %d", event);

    switch (event) {
    case L2CEVT_LP_DISCONNECT_IND: /* Link was disconnected */
        L2CAP_TRACE_API1("L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  No Conf Needed", p_ccb->local_cid);
        l2cu_release_ccb(p_ccb);
        (*disconnect_ind)(local_cid, FALSE);
        break;

    case L2CEVT_L2CAP_DISCONNECT_RSP: /* Peer disconnect response */
        l2cu_release_ccb(p_ccb);
        if (disconnect_cfm) {
            L2CAP_TRACE_API1("L2CAP - Calling DisconnectCfm_Cb(), CID: 0x%04x", local_cid);
            (*disconnect_cfm)(local_cid, L2CAP_DISC_OK);
        }
        break;

    case L2CEVT_L2CAP_DISCONNECT_REQ: /* Peer disconnect request  */
        l2cu_send_peer_disc_rsp(p_ccb->p_lcb, p_ccb->remote_id, p_ccb->local_cid, p_ccb->remote_cid);
        l2cu_release_ccb(p_ccb);
        if (disconnect_cfm) {
            L2CAP_TRACE_API1("L2CAP - Calling DisconnectCfm_Cb(), CID: 0x%04x", local_cid);
            (*disconnect_cfm)(local_cid, L2CAP_DISC_OK);
        }
        break;

    case L2CEVT_TIMEOUT: /* Timeout */
        l2cu_release_ccb(p_ccb);
        if (disconnect_cfm) {
            L2CAP_TRACE_API1("L2CAP - Calling DisconnectCfm_Cb(), CID: 0x%04x", local_cid);
            (*disconnect_cfm)(local_cid, L2CAP_DISC_TIMEOUT);
        }
        break;

    case L2CEVT_L2CAP_DATA:      /* Peer data packet rcvd    */
    case L2CEVT_L2CA_DATA_WRITE: /* Upper layer data to send */
        GKI_freebuf(p_data);
        break;
    }
}

// 0x802E9960, size 0x15C
static void l2c_csm_w4_l2ca_disconnect_rsp(tL2C_CCB *p_ccb, UINT16 event, void *p_data) {
    tL2CA_DISCONNECT_IND_CB *disconnect_ind = p_ccb->p_rcb->api.pL2CA_DisconnectInd_Cb;
    UINT16 local_cid = p_ccb->local_cid;

    L2CAP_TRACE_EVENT1("L2CAP - st: W4_L2CA_DISC_RSP evt: %d", event);

    switch (event) {
    case L2CEVT_LP_DISCONNECT_IND: /* Link was disconnected */
        L2CAP_TRACE_API1("L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  No Conf Needed", p_ccb->local_cid);
        l2cu_release_ccb(p_ccb);
        (*disconnect_ind)(local_cid, FALSE);
        break;

    case L2CEVT_TIMEOUT:
        l2cu_send_peer_disc_rsp(p_ccb->p_lcb, p_ccb->remote_id, p_ccb->local_cid, p_ccb->remote_cid);
        L2CAP_TRACE_API1("L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  No Conf Needed", p_ccb->local_cid);
        l2cu_release_ccb(p_ccb);
        (*disconnect_ind)(local_cid, FALSE);
        break;

    case L2CEVT_L2CA_DISCONNECT_RSP: /* Upper layer disconnect response */
        l2cu_send_peer_disc_rsp(p_ccb->p_lcb, p_ccb->remote_id, p_ccb->local_cid, p_ccb->remote_cid);
        l2cu_release_ccb(p_ccb);
        break;

    case L2CEVT_L2CAP_DATA:      /* Peer data packet rcvd    */
    case L2CEVT_L2CA_DATA_WRITE: /* Upper layer data to send */
        GKI_freebuf(p_data);
        break;
    }
}

// 0x802E9ABC, size 0x1A4
static void forward_peer_data(tL2C_CCB *p_ccb, BT_HDR *p_buf) {
    UINT8 *p;

    /* If something is already waiting, keep the order */
    if (p_buf && p_ccb->xmit_hold_q.count) {
        GKI_enqueue(&p_ccb->xmit_hold_q, p_buf);
        p_buf = (BT_HDR *)GKI_dequeue(&p_ccb->xmit_hold_q);
    } else if (!p_buf) {
        p_buf = (BT_HDR *)GKI_dequeue(&p_ccb->xmit_hold_q);
    }

    while (p_buf) {
        if (p_buf->offset < L2CAP_MIN_OFFSET) {
            L2CAP_TRACE_ERROR1("L2CAP - cannot send buffer, offset: %d", p_buf->offset);
            GKI_freebuf(p_buf);
            p_buf = (BT_HDR *)GKI_dequeue(&p_ccb->xmit_hold_q);
            continue;
        }

        /* Step back to add the L2CAP headers */
        p_buf->offset -= L2CAP_PKT_OVERHEAD + HCI_DATA_PREAMBLE_SIZE;
        p_buf->len += L2CAP_PKT_OVERHEAD;

        p = (UINT8 *)(p_buf + 1) + p_buf->offset;

        /* First, the HCI transport header */
        UINT16_TO_STREAM(p, p_ccb->p_lcb->handle | (L2CAP_PKT_START << L2CAP_PKT_TYPE_SHIFT));

        /* The HCI transport will segment the buffers. */
        if (p_buf->len > btu_cb.hcit_acl_data_size) {
            UINT16_TO_STREAM(p, btu_cb.hcit_acl_data_size);
        } else {
            UINT16_TO_STREAM(p, p_buf->len);
        }

        /* Now the L2CAP header */
        UINT16_TO_STREAM(p, p_buf->len - L2CAP_PKT_OVERHEAD);
        UINT16_TO_STREAM(p, p_ccb->remote_cid);

        p_buf->len += HCI_DATA_PREAMBLE_SIZE;

        l2c_link_check_send_pkts(p_ccb->p_lcb, NULL, p_buf);

        p_buf = (BT_HDR *)GKI_dequeue(&p_ccb->xmit_hold_q);
    }
}
