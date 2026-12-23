// rfc_port_if.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void PORT_DlcEstablishCnf(int, int, int, int);
void PORT_DlcReleaseInd(int, int);
void PORT_PortNegCnf(int, int, int, int);
void *port_find_mcb_dlci_port(int, int);
void rfc_mx_sm_execute(void *, int, int);
void rfc_port_sm_execute(void *, int, int);
void rfc_port_timer_start(void *, int);
void rfc_send_msc(int, int, int, void *);
void rfc_send_pn(int, int, int, int, int, int);
void rfc_send_rls(int, int, int, int);
void rfc_send_rpn(int, int, int, void *, int);

// 0x802F1E1C, size 0x2C
void RFCOMM_StartRsp(int a0, int a1) {
    int tmp1;
    *((unsigned short *)&tmp1) = a1;
    rfc_mx_sm_execute((void *)a0, 7, (int)&tmp1);
}

// 0x802F1E48, size 0x68
void RFCOMM_DlcEstablishReq(void *a0, int a1) {
    void *t1 = port_find_mcb_dlci_port((int)a0, a1);
    if (*(unsigned char *)((char *)a0 + 0x6c) != 5) {
        PORT_DlcEstablishCnf((int)a0, a1, 0, 1);
    } else {
        rfc_port_sm_execute(t1, 9, 0);
    }
}

// 0x802F1EB0, size 0x70
void RFCOMM_DlcEstablishRsp(void *a0, int a1, int a2, int a3) {
    int tmp1;
    *((unsigned short *)&tmp1) = a3;
    void *t1 = port_find_mcb_dlci_port((int)a0, a1);
    if (*(unsigned char *)((char *)a0 + 0x6c) != 5 && !*((unsigned short *)&tmp1)) {
        PORT_DlcReleaseInd((int)a0, a1);
    } else {
        rfc_port_sm_execute(t1, 11, (int)&tmp1);
    }
}

// 0x802F1F20, size 0xE0
void RFCOMM_ParNegReq(void *a0, int a1, int a2) {
    void *t1 = port_find_mcb_dlci_port((int)a0, a1);
    if (*(unsigned char *)((char *)a0 + 0x6c) != 5) {
        *(unsigned char *)((char *)t1 + 0xe) = 13;
    } else {
        unsigned char *t2 = (unsigned char *)((char *)a0 + 0x72);
        unsigned int v3;
        int v4;
        if ((unsigned char)(*t2 ? *t2 : 2) == 2) {
            v4 = 240;
            unsigned short *t3 = (unsigned short *)((char *)t1 + 0x9c);
            v3 = *(unsigned short *)((char *)t1 + 0x9a) = (unsigned char)(*t3 < 7 ? *t3 : 7);
        } else {
            v3 = v4 = 0;
        }
        *(unsigned char *)((char *)t1 + 0x69) |= 1;
        rfc_send_pn((int)a0, a1, 1, a2, v4, v3);
        rfc_port_timer_start(t1, 60);
    }
}

// 0x802F2000, size 0x28
void RFCOMM_ParNegRsp(int a0, int a1, int a2, int a3, int a4) {
    if (*(unsigned char *)((char *)a0 + 0x6c) != 5) {
        return;
    }
    rfc_send_pn(a0, a1, 0, a2, a3, a4);
}

// 0x802F2028, size 0xBC
void RFCOMM_PortNegReq(void *a0, int a1, int a2) {
    void *t1 = port_find_mcb_dlci_port((int)a0, a1);
    if (*(unsigned char *)((char *)a0 + 0x6c) != 5) {
        PORT_PortNegCnf((int)a0, a1, 0, 1);
    } else {
        if (!a2) {
            *(unsigned char *)((char *)t1 + 0x69) = *(unsigned char *)((char *)t1 + 0x69) | 2;
        } else {
            *(unsigned char *)((char *)t1 + 0x69) = *(unsigned char *)((char *)t1 + 0x69) | 4;
        }
        rfc_send_rpn((int)a0, a1, 1, (void *)a2, 16255);
        rfc_port_timer_start(t1, 60);
    }
}

// 0x802F20E4, size 0x20
void RFCOMM_PortNegRsp(void *a0, int a1, int a2, int a3) {
    if (*(unsigned char *)((char *)a0 + 0x6c) != 5) {
        return;
    }
    rfc_send_rpn((int)a0, a1, 0, (void *)a2, a3);
}

// 0x802F2104, size 0xA4
void RFCOMM_ControlReq(int a0, int a1, int a2) {
    void *t1 = port_find_mcb_dlci_port(a0, a1);
    if (*(unsigned char *)((char *)t1 + 0x2) != 2 || *(unsigned char *)((char *)t1 + 0x68) != 4) {
        return;
    }
    *(unsigned char *)((char *)t1 + 0x64) |= 1;
    *(unsigned char *)((char *)t1 + 0x69) |= 8;
    rfc_send_msc(a0, a1, 1, (void *)a2);
    rfc_port_timer_start(t1, 60);
}

// 0x802F21A8, size 0xA4
void RFCOMM_FlowReq(int a0, int a1, int a2) {
    void *t1 = port_find_mcb_dlci_port(a0, a1);
    if (*(unsigned char *)((char *)t1 + 0x2) != 2 || *(unsigned char *)((char *)t1 + 0x68) != 4) {
        return;
    }
    *(unsigned char *)((char *)t1 + 0x5e) = (__cntlzw(a2) >> 5) & 255;
    *(unsigned char *)((char *)t1 + 0x69) |= 8;
    rfc_send_msc(a0, a1, 1, (void *)((char *)t1 + 0x5a));
    rfc_port_timer_start(t1, 60);
}

// 0x802F224C, size 0x98
void RFCOMM_LineStatusReq(int a0, int a1, int a2) {
    void *t1 = port_find_mcb_dlci_port(a0, a1);
    if (*(unsigned char *)((char *)t1 + 0x2) != 2 || *(unsigned char *)((char *)t1 + 0x68) != 4) {
        return;
    }
    *(unsigned char *)((char *)t1 + 0x69) |= 16;
    rfc_send_rls(a0, a1, 1, a2);
    rfc_port_timer_start(t1, 60);
}

// 0x802F22E4, size 0x2C
void RFCOMM_DlcReleaseReq(int a0, int a1) {
    rfc_port_sm_execute(port_find_mcb_dlci_port(a0, a1), 12, 0);
}

// 0x802F2310, size 0x38
void RFCOMM_DataReq(int a0, int a1, int a2) {
    rfc_port_sm_execute(port_find_mcb_dlci_port(a0, a1), 14, a2);
}
