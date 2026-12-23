// hcicmds.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void *GKI_getpoolbuf(int);
void btu_hcif_send_cmd(void *);
#ifdef NON_MATCHING
typedef struct xS22_0b5e { unsigned char x0; unsigned char x1; unsigned char x2; unsigned char x3; unsigned char x4; unsigned char x5; unsigned char x6; unsigned char x7; unsigned char x8; unsigned char x9; unsigned char xa; unsigned char xb; unsigned char xc; unsigned char xd; unsigned char xe; unsigned char xf; unsigned char x10; unsigned char x11; unsigned char x12; unsigned char x13; unsigned char x14; unsigned char x15; } xS22_0b5e;
typedef struct xS6_ae9c { unsigned char x0; unsigned char x1; unsigned char x2; unsigned char x3; unsigned char x4; unsigned char x5; } xS6_ae9c;
unsigned long strlen(const char *);
#endif

// 0x802E2170, size 0xA8
int btsnd_hcic_inquiry(const void *a0, int a1, int a2) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 8;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 1;
    *(unsigned char *)((char *)t1 + 0x9) = 4;
    *(unsigned char *)((char *)t1 + 0xa) = 5;
    *(unsigned char *)((char *)t1 + 0xb) = *(unsigned char *)((char *)a0 + 0x2);
    *(unsigned char *)((char *)t1 + 0xc) = *(unsigned char *)((char *)a0 + 0x1);
    *(unsigned char *)((char *)t1 + 0xd) = *(unsigned char *)a0;
    *(unsigned char *)((char *)t1 + 0xe) = a1;
    *(unsigned char *)((char *)t1 + 0xf) = a2;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E2218, size 0x60
int btsnd_hcic_inq_cancel(void) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 3;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 2;
    *(unsigned char *)((char *)t1 + 0x9) = 4;
    *(unsigned char *)((char *)t1 + 0xa) = 0;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E2278, size 0xC0
int btsnd_hcic_per_inq_mode(int a0, int a1, const void *a2, int a3, int a4) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 12;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 3;
    *(unsigned char *)((char *)t1 + 0x9) = 4;
    *(unsigned char *)((char *)t1 + 0xa) = 9;
    *(unsigned char *)((char *)t1 + 0xb) = a0;
    *(unsigned char *)((char *)t1 + 0xc) = a0 >> 8;
    *(unsigned char *)((char *)t1 + 0xd) = a1;
    *(unsigned char *)((char *)t1 + 0xe) = a1 >> 8 & 255;
    *(unsigned char *)((char *)t1 + 0xf) = *(unsigned char *)((char *)a2 + 0x2);
    *(unsigned char *)((char *)t1 + 0x10) = *(unsigned char *)((char *)a2 + 0x1);
    *(unsigned char *)((char *)t1 + 0x11) = *(unsigned char *)a2;
    *(unsigned char *)((char *)t1 + 0x12) = a3;
    *(unsigned char *)((char *)t1 + 0x13) = a4;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E2338, size 0xE0
int btsnd_hcic_create_conn(void *a0, int a1, int a2, int a3, int a4, int a5) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 16;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 5;
    *(unsigned char *)((char *)t1 + 0x9) = 4;
    *(unsigned char *)((char *)t1 + 0xa) = 13;
    *(unsigned char *)((char *)t1 + 0xb) = *(unsigned char *)((char *)a0 + 0x5);
    *(unsigned char *)((char *)t1 + 0xc) = *(unsigned char *)((char *)a0 + 0x4);
    *(unsigned char *)((char *)t1 + 0xd) = *(unsigned char *)((char *)a0 + 0x3);
    *(unsigned char *)((char *)t1 + 0xe) = *(unsigned char *)((char *)a0 + 0x2);
    *(unsigned char *)((char *)t1 + 0xf) = *(unsigned char *)((char *)a0 + 0x1);
    *(unsigned char *)((char *)t1 + 0x10) = *(unsigned char *)a0;
    *(unsigned char *)((char *)t1 + 0x11) = a1;
    *(unsigned char *)((char *)t1 + 0x12) = a1 >> 8;
    *(unsigned char *)((char *)t1 + 0x13) = a2;
    *(unsigned char *)((char *)t1 + 0x14) = a3;
    *(unsigned char *)((char *)t1 + 0x15) = a4;
    *(unsigned char *)((char *)t1 + 0x16) = (a4 >> 8) & 255;
    *(unsigned char *)((char *)t1 + 0x17) = a5;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E2418, size 0x88
int btsnd_hcic_disconnect(int a0, int a1) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 6;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 6;
    *(unsigned char *)((char *)t1 + 0x9) = 4;
    *(unsigned char *)((char *)t1 + 0xa) = 3;
    *(unsigned char *)((char *)t1 + 0xb) = a0;
    *(unsigned char *)((char *)t1 + 0xc) = (a0 >> 8) & 255;
    *(unsigned char *)((char *)t1 + 0xd) = a1;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E24A0, size 0x8C
int btsnd_hcic_add_SCO_conn(int a0, int a1) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 7;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 7;
    *(unsigned char *)((char *)t1 + 0x9) = 4;
    *(unsigned char *)((char *)t1 + 0xa) = 4;
    *(unsigned char *)((char *)t1 + 0xb) = a0;
    *(unsigned char *)((char *)t1 + 0xc) = a0 >> 8;
    *(unsigned char *)((char *)t1 + 0xd) = a1;
    *(unsigned char *)((char *)t1 + 0xe) = (a1 >> 8) & 255;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E252C, size 0x60
void btsnd_hcic_accept_conn(void *a0, void *a1, int a2) {
    *(unsigned short *)((char *)a0 + 0x2) = 10;
    *(unsigned short *)((char *)a0 + 0x4) = 0;
    *(unsigned char *)((char *)a0 + 0x8) = 9;
    *(unsigned char *)((char *)a0 + 0x9) = 4;
    *(unsigned char *)((char *)a0 + 0xa) = 7;
    *(unsigned char *)((char *)a0 + 0xb) = *(unsigned char *)((char *)a1 + 0x5);
    *(unsigned char *)((char *)a0 + 0xc) = *(unsigned char *)((char *)a1 + 0x4);
    *(unsigned char *)((char *)a0 + 0xd) = *(unsigned char *)((char *)a1 + 0x3);
    *(unsigned char *)((char *)a0 + 0xe) = *(unsigned char *)((char *)a1 + 0x2);
    *(unsigned char *)((char *)a0 + 0xf) = *(unsigned char *)((char *)a1 + 0x1);
    *(unsigned char *)((char *)a0 + 0x10) = *(unsigned char *)a1;
    *(unsigned char *)((char *)a0 + 0x11) = a2;
    btu_hcif_send_cmd(a0);
}

// 0x802E258C, size 0x5C
void btsnd_hcic_reject_conn(void *a0, void *a1, int a2) {
    *(unsigned short *)((char *)a0 + 0x2) = 10;
    *(unsigned short *)((char *)a0 + 0x4) = 0;
    *(unsigned char *)((char *)a0 + 0x8) = 10;
    *(unsigned char *)((char *)a0 + 0x9) = 4;
    *(unsigned char *)((char *)a0 + 0xa) = 7;
    *(unsigned char *)((char *)a0 + 0xb) = *(unsigned char *)((char *)a1 + 0x5);
    *(unsigned char *)((char *)a0 + 0xc) = *(unsigned char *)((char *)a1 + 0x4);
    *(unsigned char *)((char *)a0 + 0xd) = *(unsigned char *)((char *)a1 + 0x3);
    *(unsigned char *)((char *)a0 + 0xe) = *(unsigned char *)((char *)a1 + 0x2);
    *(unsigned char *)((char *)a0 + 0xf) = *(unsigned char *)((char *)a1 + 0x1);
    *(unsigned char *)((char *)a0 + 0x10) = *(unsigned char *)a1;
    *(unsigned char *)((char *)a0 + 0x11) = a2;
    btu_hcif_send_cmd(a0);
}

#ifdef NON_MATCHING
// 0x802E25E8, size 0x1A0. Compiles, but does not match the original code.
int btsnd_hcic_link_key_req_reply(void *a0, int a1) {
    void *t1 = GKI_getpoolbuf(2);
    if (t1) {
        *(unsigned short *)((char *)t1 + 0x2) = 25;
        *(unsigned short *)((char *)t1 + 0x4) = 0;
        *(unsigned char *)((char *)t1 + 0x8) = 11;
        *(unsigned char *)((char *)t1 + 0x9) = 4;
        *(unsigned char *)((char *)t1 + 0xa) = 22;
        *(unsigned char *)((char *)t1 + 0xb) = *(unsigned char *)((char *)a0 + 0x5);
        *(unsigned char *)((char *)t1 + 0xc) = *(unsigned char *)((char *)a0 + 0x4);
        *(unsigned char *)((char *)t1 + 0xd) = *(unsigned char *)((char *)a0 + 0x3);
        *(unsigned char *)((char *)t1 + 0xe) = *(unsigned char *)((char *)a0 + 0x2);
        *(unsigned char *)((char *)t1 + 0xf) = *(unsigned char *)((char *)a0 + 0x1);
        *(unsigned char *)((char *)t1 + 0x10) = *(unsigned char *)a0;
        *(unsigned char *)((char *)t1 + 0x11) = ((unsigned char *)a1)[15 - 0];
        *(unsigned char *)((char *)t1 + 0x12) = ((unsigned char *)a1)[15 - 1];
        *(unsigned char *)((char *)t1 + 0x13) = ((unsigned char *)a1)[15 - 2];
        *(unsigned char *)((char *)t1 + 0x14) = ((unsigned char *)a1)[15 - 3];
        *(unsigned char *)((char *)t1 + 0x15) = ((unsigned char *)a1)[15 - 4];
        *(unsigned char *)((char *)t1 + 0x16) = ((unsigned char *)a1)[15 - 5];
        *(unsigned char *)((char *)t1 + 0x17) = ((unsigned char *)a1)[15 - 6];
        *(unsigned char *)((char *)t1 + 0x18) = ((unsigned char *)a1)[15 - 7];
        *(unsigned char *)((char *)t1 + 0x19) = ((unsigned char *)a1)[15 - 8];
        *(unsigned char *)((char *)t1 + 0x1a) = ((unsigned char *)a1)[15 - 9];
        *(unsigned char *)((char *)t1 + 0x1b) = ((unsigned char *)a1)[15 - 10];
        *(unsigned char *)((char *)t1 + 0x1c) = ((unsigned char *)a1)[15 - 11];
        *(unsigned char *)((char *)t1 + 0x1d) = ((unsigned char *)a1)[15 - 12];
        *(unsigned char *)((char *)t1 + 0x1e) = ((unsigned char *)a1)[15 - 13];
        *(unsigned char *)((char *)t1 + 0x1f) = ((unsigned char *)a1)[15 - 14];
        *(unsigned char *)((char *)t1 + 0x20) = ((unsigned char *)a1)[15 - 15];
        btu_hcif_send_cmd(t1);
        return 1;
    }
    return 0;
}
#endif

// 0x802E2788, size 0xA0
int btsnd_hcic_link_key_neg_reply(void *a0) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 9;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 12;
    *(unsigned char *)((char *)t1 + 0x9) = 4;
    *(unsigned char *)((char *)t1 + 0xa) = 6;
    *(unsigned char *)((char *)t1 + 0xb) = *(unsigned char *)((char *)a0 + 0x5);
    *(unsigned char *)((char *)t1 + 0xc) = *(unsigned char *)((char *)a0 + 0x4);
    *(unsigned char *)((char *)t1 + 0xd) = *(unsigned char *)((char *)a0 + 0x3);
    *(unsigned char *)((char *)t1 + 0xe) = *(unsigned char *)((char *)a0 + 0x2);
    *(unsigned char *)((char *)t1 + 0xf) = *(unsigned char *)((char *)a0 + 0x1);
    *(unsigned char *)((char *)t1 + 0x10) = *(unsigned char *)a0;
    btu_hcif_send_cmd(t1);
    return 1;
}

#ifdef NON_MATCHING
// 0x802E2828, size 0x1E4. Compiles, but does not match the original code.
int btsnd_hcic_pin_code_req_reply(void *a0, int a1, void *a2) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 26;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    void *v1 = (void *)((char *)t1 + 0x12);
    *(unsigned char *)((char *)t1 + 0x8) = 13;
    *(unsigned char *)((char *)t1 + 0x9) = 4;
    *(unsigned char *)((char *)t1 + 0xa) = 23;
    *(unsigned char *)((char *)t1 + 0xb) = *(unsigned char *)((char *)a0 + 0x5);
    *(unsigned char *)((char *)t1 + 0xc) = *(unsigned char *)((char *)a0 + 0x4);
    *(unsigned char *)((char *)t1 + 0xd) = *(unsigned char *)((char *)a0 + 0x3);
    *(unsigned char *)((char *)t1 + 0xe) = *(unsigned char *)((char *)a0 + 0x2);
    *(unsigned char *)((char *)t1 + 0xf) = *(unsigned char *)((char *)a0 + 0x1);
    *(unsigned char *)((char *)t1 + 0x10) = *(unsigned char *)a0;
    *(unsigned char *)((char *)t1 + 0x11) = a1;
    int v3;
    if (a1 > 0) {
        int v2 = 0;
        for (int i2 = 0; i2 < a1; i2++) {
            *(unsigned char *)v1 = ((unsigned char *)a2)[v2];
            v1 = (void *)((char *)v1 + 0x1);
            v2++;
        }
        v3 = v2;
    } else {
        v3 = 0;
    }
    if (v3 < 16) {
        if ((unsigned int)(16 - v3) >> 3) {
            int i;
            for (i = 0; i < (int)((unsigned int)(16 - v3) >> 3); i++) {
                *(unsigned char *)v1 = 0;
                *(unsigned char *)((char *)v1 + 0x1) = 0;
                *(unsigned char *)((char *)v1 + 0x2) = 0;
                *(unsigned char *)((char *)v1 + 0x3) = 0;
                *(unsigned char *)((char *)v1 + 0x4) = 0;
                *(unsigned char *)((char *)v1 + 0x5) = 0;
                *(unsigned char *)((char *)v1 + 0x6) = 0;
                *(unsigned char *)((char *)v1 + 0x7) = 0;
                v1 = (void *)((char *)v1 + 0x8);
            }
            int v4 = (16 - v3) & 7;
            if ((16 - v3) & 7) {
                int i1;
                for (i1 = 0; i1 < v4; i1++) {
                    *(unsigned char *)v1 = 0;
                    v1 = (void *)((char *)v1 + 0x1);
                }
            }
        } else {
            int i2;
            for (i2 = 0; i2 < 16 - v3; i2++) {
                *(unsigned char *)v1 = 0;
                v1 = (void *)((char *)v1 + 0x1);
            }
        }
    }
    btu_hcif_send_cmd(t1);
    return 1;
}
#endif

// 0x802E2A0C, size 0xA0
int btsnd_hcic_pin_code_neg_reply(void *a0) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 9;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 14;
    *(unsigned char *)((char *)t1 + 0x9) = 4;
    *(unsigned char *)((char *)t1 + 0xa) = 6;
    *(unsigned char *)((char *)t1 + 0xb) = *(unsigned char *)((char *)a0 + 0x5);
    *(unsigned char *)((char *)t1 + 0xc) = *(unsigned char *)((char *)a0 + 0x4);
    *(unsigned char *)((char *)t1 + 0xd) = *(unsigned char *)((char *)a0 + 0x3);
    *(unsigned char *)((char *)t1 + 0xe) = *(unsigned char *)((char *)a0 + 0x2);
    *(unsigned char *)((char *)t1 + 0xf) = *(unsigned char *)((char *)a0 + 0x1);
    *(unsigned char *)((char *)t1 + 0x10) = *(unsigned char *)a0;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E2AAC, size 0x90
int btsnd_hcic_change_conn_type(int a0, int a1) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 7;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 15;
    *(unsigned char *)((char *)t1 + 0x9) = 4;
    *(unsigned char *)((char *)t1 + 0xa) = 4;
    *(unsigned char *)((char *)t1 + 0xb) = a0;
    *(unsigned char *)((char *)t1 + 0xc) = a0 >> 8;
    *(unsigned char *)((char *)t1 + 0xd) = a1;
    *(unsigned char *)((char *)t1 + 0xe) = (a1 >> 8) & 255;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E2B3C, size 0x7C
int btsnd_hcic_auth_request(int a0) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 5;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 17;
    *(unsigned char *)((char *)t1 + 0x9) = 4;
    *(unsigned char *)((char *)t1 + 0xa) = 2;
    *(unsigned char *)((char *)t1 + 0xb) = a0;
    *(unsigned char *)((char *)t1 + 0xc) = (a0 >> 8) & 255;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E2BB8, size 0x8C
int btsnd_hcic_set_conn_encrypt(int a0, int a1) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 6;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 19;
    *(unsigned char *)((char *)t1 + 0x9) = 4;
    *(unsigned char *)((char *)t1 + 0xa) = 3;
    *(unsigned char *)((char *)t1 + 0xb) = a0;
    *(unsigned char *)((char *)t1 + 0xc) = (a0 >> 8) & 255;
    *(unsigned char *)((char *)t1 + 0xd) = a1;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E2C44, size 0xD8
int btsnd_hcic_rmt_name_req(void *a0, int a1, int a2, int a3) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 13;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 25;
    *(unsigned char *)((char *)t1 + 0x9) = 4;
    *(unsigned char *)((char *)t1 + 0xa) = 10;
    *(unsigned char *)((char *)t1 + 0xb) = *(unsigned char *)((char *)a0 + 0x5);
    *(unsigned char *)((char *)t1 + 0xc) = *(unsigned char *)((char *)a0 + 0x4);
    *(unsigned char *)((char *)t1 + 0xd) = *(unsigned char *)((char *)a0 + 0x3);
    *(unsigned char *)((char *)t1 + 0xe) = *(unsigned char *)((char *)a0 + 0x2);
    *(unsigned char *)((char *)t1 + 0xf) = *(unsigned char *)((char *)a0 + 0x1);
    *(unsigned char *)((char *)t1 + 0x10) = *(unsigned char *)a0;
    *(unsigned char *)((char *)t1 + 0x11) = a1;
    *(unsigned char *)((char *)t1 + 0x12) = a2;
    *(unsigned char *)((char *)t1 + 0x13) = a3;
    *(unsigned char *)((char *)t1 + 0x14) = (a3 >> 8) & 255;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E2D1C, size 0xA0
int btsnd_hcic_rmt_name_req_cancel(void *a0) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 9;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 26;
    *(unsigned char *)((char *)t1 + 0x9) = 4;
    *(unsigned char *)((char *)t1 + 0xa) = 6;
    *(unsigned char *)((char *)t1 + 0xb) = *(unsigned char *)((char *)a0 + 0x5);
    *(unsigned char *)((char *)t1 + 0xc) = *(unsigned char *)((char *)a0 + 0x4);
    *(unsigned char *)((char *)t1 + 0xd) = *(unsigned char *)((char *)a0 + 0x3);
    *(unsigned char *)((char *)t1 + 0xe) = *(unsigned char *)((char *)a0 + 0x2);
    *(unsigned char *)((char *)t1 + 0xf) = *(unsigned char *)((char *)a0 + 0x1);
    *(unsigned char *)((char *)t1 + 0x10) = *(unsigned char *)a0;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E2DBC, size 0x7C
int btsnd_hcic_rmt_features_req(int a0) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 5;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 27;
    *(unsigned char *)((char *)t1 + 0x9) = 4;
    *(unsigned char *)((char *)t1 + 0xa) = 2;
    *(unsigned char *)((char *)t1 + 0xb) = a0;
    *(unsigned char *)((char *)t1 + 0xc) = (a0 >> 8) & 255;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E2E38, size 0x7C
int btsnd_hcic_rmt_ver_req(int a0) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 5;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 29;
    *(unsigned char *)((char *)t1 + 0x9) = 4;
    *(unsigned char *)((char *)t1 + 0xa) = 2;
    *(unsigned char *)((char *)t1 + 0xb) = a0;
    *(unsigned char *)((char *)t1 + 0xc) = (a0 >> 8) & 255;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E2EB4, size 0x7C
int btsnd_hcic_read_rmt_clk_offset(int a0) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 5;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 31;
    *(unsigned char *)((char *)t1 + 0x9) = 4;
    *(unsigned char *)((char *)t1 + 0xa) = 2;
    *(unsigned char *)((char *)t1 + 0xb) = a0;
    *(unsigned char *)((char *)t1 + 0xc) = (a0 >> 8) & 255;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E2F30, size 0xFC
int btsnd_hcic_setup_esco_conn(int a0, int a1, int a2, int a3, int a4, int a5, int a6) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 20;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 40;
    *(unsigned char *)((char *)t1 + 0x9) = 4;
    *(unsigned char *)((char *)t1 + 0xa) = 17;
    *(unsigned char *)((char *)t1 + 0xb) = a0;
    *(unsigned char *)((char *)t1 + 0xc) = a0 >> 8;
    *(unsigned char *)((char *)t1 + 0xd) = a1;
    *(unsigned char *)((char *)t1 + 0xe) = (a1 >> 8) & 255;
    *(unsigned char *)((char *)t1 + 0xf) = (a1 >> 16) & 255;
    *(unsigned char *)((char *)t1 + 0x10) = (unsigned int)a1 >> 24;
    *(unsigned char *)((char *)t1 + 0x11) = a2;
    *(unsigned char *)((char *)t1 + 0x12) = (a2 >> 8) & 255;
    *(unsigned char *)((char *)t1 + 0x13) = (a2 >> 16) & 255;
    *(unsigned char *)((char *)t1 + 0x14) = (unsigned int)a2 >> 24;
    *(unsigned char *)((char *)t1 + 0x15) = a3;
    *(unsigned char *)((char *)t1 + 0x16) = a3 >> 8;
    *(unsigned char *)((char *)t1 + 0x17) = a4;
    *(unsigned char *)((char *)t1 + 0x18) = a4 >> 8;
    *(unsigned char *)((char *)t1 + 0x19) = a5;
    *(unsigned char *)((char *)t1 + 0x1a) = a6;
    *(unsigned char *)((char *)t1 + 0x1b) = (a6 >> 8) & 255;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E302C, size 0xE8
void btsnd_hcic_accept_esco_conn(void *a0, void *a1, int a2, int a3, int a4, int a5, int a6, int a7) {
    *(unsigned short *)((char *)a0 + 0x2) = 24;
    *(unsigned short *)((char *)a0 + 0x4) = 0;
    *(unsigned char *)((char *)a0 + 0x8) = 41;
    *(unsigned char *)((char *)a0 + 0x9) = 4;
    *(unsigned char *)((char *)a0 + 0xa) = 21;
    *(unsigned char *)((char *)a0 + 0xb) = *(unsigned char *)((char *)a1 + 0x5);
    *(unsigned char *)((char *)a0 + 0xc) = *(unsigned char *)((char *)a1 + 0x4);
    *(unsigned char *)((char *)a0 + 0xd) = *(unsigned char *)((char *)a1 + 0x3);
    *(unsigned char *)((char *)a0 + 0xe) = *(unsigned char *)((char *)a1 + 0x2);
    *(unsigned char *)((char *)a0 + 0xf) = *(unsigned char *)((char *)a1 + 0x1);
    *(unsigned char *)((char *)a0 + 0x10) = *(unsigned char *)a1;
    *(unsigned char *)((char *)a0 + 0x11) = a2;
    *(unsigned char *)((char *)a0 + 0x12) = (a2 >> 8) & 255;
    *(unsigned char *)((char *)a0 + 0x13) = (a2 >> 16) & 255;
    *(unsigned char *)((char *)a0 + 0x14) = (unsigned int)a2 >> 24;
    *(unsigned char *)((char *)a0 + 0x15) = a3;
    *(unsigned char *)((char *)a0 + 0x16) = (a3 >> 8) & 255;
    *(unsigned char *)((char *)a0 + 0x17) = (a3 >> 16) & 255;
    *(unsigned char *)((char *)a0 + 0x18) = (unsigned int)a3 >> 24;
    *(unsigned char *)((char *)a0 + 0x19) = a4;
    *(unsigned char *)((char *)a0 + 0x1a) = a4 >> 8;
    *(unsigned char *)((char *)a0 + 0x1b) = a5;
    *(unsigned char *)((char *)a0 + 0x1c) = (a5 >> 8) & 255;
    *(unsigned char *)((char *)a0 + 0x1d) = a6;
    *(unsigned char *)((char *)a0 + 0x1e) = a7;
    *(unsigned char *)((char *)a0 + 0x1f) = (a7 >> 8) & 255;
    btu_hcif_send_cmd(a0);
}

// 0x802E3114, size 0x60
void btsnd_hcic_reject_esco_conn(void *a0, void *a1, int a2) {
    *(unsigned short *)((char *)a0 + 0x2) = 10;
    *(unsigned short *)((char *)a0 + 0x4) = 0;
    *(unsigned char *)((char *)a0 + 0x8) = 42;
    *(unsigned char *)((char *)a0 + 0x9) = 4;
    *(unsigned char *)((char *)a0 + 0xa) = 7;
    *(unsigned char *)((char *)a0 + 0xb) = *(unsigned char *)((char *)a1 + 0x5);
    *(unsigned char *)((char *)a0 + 0xc) = *(unsigned char *)((char *)a1 + 0x4);
    *(unsigned char *)((char *)a0 + 0xd) = *(unsigned char *)((char *)a1 + 0x3);
    *(unsigned char *)((char *)a0 + 0xe) = *(unsigned char *)((char *)a1 + 0x2);
    *(unsigned char *)((char *)a0 + 0xf) = *(unsigned char *)((char *)a1 + 0x1);
    *(unsigned char *)((char *)a0 + 0x10) = *(unsigned char *)a1;
    *(unsigned char *)((char *)a0 + 0x11) = a2;
    btu_hcif_send_cmd(a0);
}

// 0x802E3174, size 0xB4
int btsnd_hcic_hold_mode(void *a0, int a1, int a2, int a3) {
    void *v1;
    if (!a0) {
        void *t1 = GKI_getpoolbuf(2);
        if (!t1) {
            return 0;
        }
        v1 = t1;
    } else {
        v1 = a0;
    }
    *(unsigned short *)((char *)v1 + 0x2) = 9;
    *(unsigned short *)((char *)v1 + 0x4) = 0;
    *(unsigned char *)((char *)v1 + 0x8) = 1;
    *(unsigned char *)((char *)v1 + 0x9) = 8;
    *(unsigned char *)((char *)v1 + 0xa) = 6;
    *(unsigned char *)((char *)v1 + 0xb) = a1;
    *(unsigned char *)((char *)v1 + 0xc) = a1 >> 8;
    *(unsigned char *)((char *)v1 + 0xd) = a2;
    *(unsigned char *)((char *)v1 + 0xe) = a2 >> 8;
    *(unsigned char *)((char *)v1 + 0xf) = a3;
    *(unsigned char *)((char *)v1 + 0x10) = (a3 >> 8) & 255;
    btu_hcif_send_cmd(v1);
    return 1;
}

// 0x802E3228, size 0xCC
int btsnd_hcic_sniff_mode(void *a0, int a1, int a2, int a3, int a4, int a5) {
    void *v1;
    if (!a0) {
        void *t1 = GKI_getpoolbuf(2);
        if (!t1) {
            return 0;
        }
        v1 = t1;
    } else {
        v1 = a0;
    }
    *(unsigned short *)((char *)v1 + 0x2) = 13;
    *(unsigned short *)((char *)v1 + 0x4) = 0;
    *(unsigned char *)((char *)v1 + 0x8) = 3;
    *(unsigned char *)((char *)v1 + 0x9) = 8;
    *(unsigned char *)((char *)v1 + 0xa) = 10;
    *(unsigned char *)((char *)v1 + 0xb) = a1;
    *(unsigned char *)((char *)v1 + 0xc) = a1 >> 8;
    *(unsigned char *)((char *)v1 + 0xd) = a2;
    *(unsigned char *)((char *)v1 + 0xe) = a2 >> 8;
    *(unsigned char *)((char *)v1 + 0xf) = a3;
    *(unsigned char *)((char *)v1 + 0x10) = a3 >> 8;
    *(unsigned char *)((char *)v1 + 0x11) = a4;
    *(unsigned char *)((char *)v1 + 0x12) = a4 >> 8;
    *(unsigned char *)((char *)v1 + 0x13) = a5;
    *(unsigned char *)((char *)v1 + 0x14) = (a5 >> 8) & 255;
    btu_hcif_send_cmd(v1);
    return 1;
}

// 0x802E32F4, size 0x84
int btsnd_hcic_exit_sniff_mode(void *a0, int a1) {
    void *v1;
    if (!a0) {
        void *t1 = GKI_getpoolbuf(2);
        if (!t1) {
            return 0;
        }
        v1 = t1;
    } else {
        v1 = a0;
    }
    *(unsigned short *)((char *)v1 + 0x2) = 5;
    *(unsigned short *)((char *)v1 + 0x4) = 0;
    *(unsigned char *)((char *)v1 + 0x8) = 4;
    *(unsigned char *)((char *)v1 + 0x9) = 8;
    *(unsigned char *)((char *)v1 + 0xa) = 2;
    *(unsigned char *)((char *)v1 + 0xb) = a1;
    *(unsigned char *)((char *)v1 + 0xc) = (a1 >> 8) & 255;
    btu_hcif_send_cmd(v1);
    return 1;
}

// 0x802E3378, size 0xB4
int btsnd_hcic_park_mode(void *a0, int a1, int a2, int a3) {
    void *v1;
    if (!a0) {
        void *t1 = GKI_getpoolbuf(2);
        if (!t1) {
            return 0;
        }
        v1 = t1;
    } else {
        v1 = a0;
    }
    *(unsigned short *)((char *)v1 + 0x2) = 9;
    *(unsigned short *)((char *)v1 + 0x4) = 0;
    *(unsigned char *)((char *)v1 + 0x8) = 5;
    *(unsigned char *)((char *)v1 + 0x9) = 8;
    *(unsigned char *)((char *)v1 + 0xa) = 6;
    *(unsigned char *)((char *)v1 + 0xb) = a1;
    *(unsigned char *)((char *)v1 + 0xc) = a1 >> 8;
    *(unsigned char *)((char *)v1 + 0xd) = a2;
    *(unsigned char *)((char *)v1 + 0xe) = a2 >> 8;
    *(unsigned char *)((char *)v1 + 0xf) = a3;
    *(unsigned char *)((char *)v1 + 0x10) = (a3 >> 8) & 255;
    btu_hcif_send_cmd(v1);
    return 1;
}

// 0x802E342C, size 0x84
int btsnd_hcic_exit_park_mode(void *a0, int a1) {
    void *v1;
    if (!a0) {
        void *t1 = GKI_getpoolbuf(2);
        if (!t1) {
            return 0;
        }
        v1 = t1;
    } else {
        v1 = a0;
    }
    *(unsigned short *)((char *)v1 + 0x2) = 5;
    *(unsigned short *)((char *)v1 + 0x4) = 0;
    *(unsigned char *)((char *)v1 + 0x8) = 6;
    *(unsigned char *)((char *)v1 + 0x9) = 8;
    *(unsigned char *)((char *)v1 + 0xa) = 2;
    *(unsigned char *)((char *)v1 + 0xb) = a1;
    *(unsigned char *)((char *)v1 + 0xc) = (a1 >> 8) & 255;
    btu_hcif_send_cmd(v1);
    return 1;
}

// 0x802E34B0, size 0xB0
int btsnd_hcic_switch_role(void *a0, int a1) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 10;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 11;
    *(unsigned char *)((char *)t1 + 0x9) = 8;
    *(unsigned char *)((char *)t1 + 0xa) = 7;
    *(unsigned char *)((char *)t1 + 0xb) = *(unsigned char *)((char *)a0 + 0x5);
    *(unsigned char *)((char *)t1 + 0xc) = *(unsigned char *)((char *)a0 + 0x4);
    *(unsigned char *)((char *)t1 + 0xd) = *(unsigned char *)((char *)a0 + 0x3);
    *(unsigned char *)((char *)t1 + 0xe) = *(unsigned char *)((char *)a0 + 0x2);
    *(unsigned char *)((char *)t1 + 0xf) = *(unsigned char *)((char *)a0 + 0x1);
    *(unsigned char *)((char *)t1 + 0x10) = *(unsigned char *)a0;
    *(unsigned char *)((char *)t1 + 0x11) = a1;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E3560, size 0x94
int btsnd_hcic_write_policy_set(int a0, int a1) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 7;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 13;
    *(unsigned char *)((char *)t1 + 0x9) = 8;
    *(unsigned char *)((char *)t1 + 0xa) = 4;
    *(unsigned char *)((char *)t1 + 0xb) = a0;
    *(unsigned char *)((char *)t1 + 0xc) = a0 >> 8;
    *(unsigned char *)((char *)t1 + 0xd) = a1;
    *(unsigned char *)((char *)t1 + 0xe) = (a1 >> 8) & 255;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E35F4, size 0x5C
int btsnd_hcic_reset(void) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 3;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 3;
    *(unsigned char *)((char *)t1 + 0x9) = 12;
    *(unsigned char *)((char *)t1 + 0xa) = 0;
    btu_hcif_send_cmd(t1);
    return 1;
}

#ifdef NON_MATCHING
// 0x802E3650, size 0x1BC. Compiles, but does not match the original code.
void btsnd_hcic_set_event_filter(void *a0, int a1, int a2, void *a3, int a4) {
    *(unsigned short *)((char *)a0 + 0x4) = 0;
    void *v1 = a3;
    *(unsigned char *)((char *)a0 + 0x8) = 5;
    *(unsigned char *)((char *)a0 + 0x9) = 12;
    if (a1) {
        *(unsigned short *)((char *)a0 + 0x2) = a4 + 5;
        void *v2 = (void *)((char *)a0 + 0xd);
        *(unsigned char *)((char *)a0 + 0xa) = a4 + 2;
        *(unsigned char *)((char *)a0 + 0xb) = a1;
        *(unsigned char *)((char *)a0 + 0xc) = a2;
        unsigned char v3;
        if ((unsigned int)a2 == 1) {
            *(unsigned char *)v2 = *(unsigned char *)((char *)a3 + 0x2);
            v1 = (void *)((char *)a3 + 0x6);
            *(unsigned char *)((char *)v2 + 0x1) = *(unsigned char *)((char *)a3 + 0x1);
            *(unsigned char *)((char *)v2 + 0x2) = *(unsigned char *)a3;
            *(unsigned char *)((char *)v2 + 0x3) = *(unsigned char *)((char *)a3 + 0x5);
            *(unsigned char *)((char *)v2 + 0x4) = *(unsigned char *)((char *)a3 + 0x4);
            *(unsigned char *)((char *)v2 + 0x5) = *(unsigned char *)((char *)a3 + 0x3);
            v2 = (void *)((char *)v2 + 0x6);
            v3 = (unsigned char)(a4 - 6);
        } else if ((unsigned int)a2 == 2) {
            *(unsigned char *)v2 = *(unsigned char *)((char *)a3 + 0x5);
            v1 = (void *)((char *)a3 + 0x6);
            *(unsigned char *)((char *)v2 + 0x1) = *(unsigned char *)((char *)a3 + 0x4);
            *(unsigned char *)((char *)v2 + 0x2) = *(unsigned char *)((char *)a3 + 0x3);
            *(unsigned char *)((char *)v2 + 0x3) = *(unsigned char *)((char *)a3 + 0x2);
            *(unsigned char *)((char *)v2 + 0x4) = *(unsigned char *)((char *)a3 + 0x1);
            *(unsigned char *)((char *)v2 + 0x5) = *(unsigned char *)a3;
            v2 = (void *)((char *)v2 + 0x6);
            v3 = (unsigned char)(a4 - 6);
        } else {
            v3 = a4;
        }
        if (v3 && v3 > 0) {
            int i;
            for (i = 0; i < v3; i++) {
                *(unsigned char *)v2 = ((unsigned char *)((char *)v1 + 0))[i];
                v2 = (void *)((char *)v2 + 0x1);
            }
        }
    } else {
        *(unsigned short *)((char *)a0 + 0x2) = 4;
        *(unsigned char *)((char *)a0 + 0xa) = 1;
        *(unsigned char *)((char *)a0 + 0xb) = a1;
    }
    btu_hcif_send_cmd(a0);
}
#endif

// 0x802E380C, size 0x74
int btsnd_hcic_write_pin_type(int a0) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 4;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 10;
    *(unsigned char *)((char *)t1 + 0x9) = 12;
    *(unsigned char *)((char *)t1 + 0xa) = 1;
    *(unsigned char *)((char *)t1 + 0xb) = a0;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E3880, size 0x60
void btsnd_hcic_read_stored_key(void *a0, void *a1, int a2) {
    *(unsigned short *)((char *)a0 + 0x2) = 10;
    *(unsigned short *)((char *)a0 + 0x4) = 0;
    *(unsigned char *)((char *)a0 + 0x8) = 13;
    *(unsigned char *)((char *)a0 + 0x9) = 12;
    *(unsigned char *)((char *)a0 + 0xa) = 7;
    *(unsigned char *)((char *)a0 + 0xb) = *(unsigned char *)((char *)a1 + 0x5);
    *(unsigned char *)((char *)a0 + 0xc) = *(unsigned char *)((char *)a1 + 0x4);
    *(unsigned char *)((char *)a0 + 0xd) = *(unsigned char *)((char *)a1 + 0x3);
    *(unsigned char *)((char *)a0 + 0xe) = *(unsigned char *)((char *)a1 + 0x2);
    *(unsigned char *)((char *)a0 + 0xf) = *(unsigned char *)((char *)a1 + 0x1);
    *(unsigned char *)((char *)a0 + 0x10) = *(unsigned char *)a1;
    *(unsigned char *)((char *)a0 + 0x11) = a2;
    btu_hcif_send_cmd(a0);
}

#ifdef NON_MATCHING
// 0x802E38E0, size 0x1C0. Compiles, but does not match the original code.
void btsnd_hcic_write_stored_key(void *a0, int a1, void *a2, int a3) {
    *(unsigned short *)((char *)a0 + 0x4) = 0;
    *(unsigned short *)((char *)a0 + 0x2) = a1 * 22 + 4;
    *(unsigned char *)((char *)a0 + 0x8) = 17;
    *(unsigned char *)((char *)a0 + 0x9) = 12;
    *(unsigned char *)((char *)a0 + 0xa) = (unsigned short)(a1 * 22 + 4) - 3;
    if ((unsigned int)a1 > 11) {
        a1 = 11;
    }
    *(unsigned char *)((char *)a0 + 0xb) = a1;
    int v2 = a3;
    int i;
    for (i = 0; i < a1; i++) {
        ((xS22_0b5e *)((char *)a0 + 0xc))[i].x0 = ((xS6_ae9c *)a2)[i].x5;
        ((xS22_0b5e *)((char *)a0 + 0xc))[i].x1 = ((xS6_ae9c *)a2)[i].x4;
        ((xS22_0b5e *)((char *)a0 + 0xc))[i].x2 = ((xS6_ae9c *)a2)[i].x3;
        ((xS22_0b5e *)((char *)a0 + 0xc))[i].x3 = ((xS6_ae9c *)a2)[i].x2;
        ((xS22_0b5e *)((char *)a0 + 0xc))[i].x4 = ((xS6_ae9c *)a2)[i].x1;
        ((xS22_0b5e *)((char *)a0 + 0xc))[i].x5 = ((xS6_ae9c *)a2)[i].x0;
        ((xS22_0b5e *)((char *)a0 + 0xc))[i].x6 = ((unsigned char *)v2)[15 - 0];
        ((xS22_0b5e *)((char *)a0 + 0xc))[i].x7 = ((unsigned char *)v2)[15 - 1];
        ((xS22_0b5e *)((char *)a0 + 0xc))[i].x8 = ((unsigned char *)v2)[15 - 2];
        ((xS22_0b5e *)((char *)a0 + 0xc))[i].x9 = ((unsigned char *)v2)[15 - 3];
        ((xS22_0b5e *)((char *)a0 + 0xc))[i].xa = ((unsigned char *)v2)[15 - 4];
        ((xS22_0b5e *)((char *)a0 + 0xc))[i].xb = ((unsigned char *)v2)[15 - 5];
        ((xS22_0b5e *)((char *)a0 + 0xc))[i].xc = ((unsigned char *)v2)[15 - 6];
        ((xS22_0b5e *)((char *)a0 + 0xc))[i].xd = ((unsigned char *)v2)[15 - 7];
        ((xS22_0b5e *)((char *)a0 + 0xc))[i].xe = ((unsigned char *)v2)[15 - 8];
        ((xS22_0b5e *)((char *)a0 + 0xc))[i].xf = ((unsigned char *)v2)[15 - 9];
        ((xS22_0b5e *)((char *)a0 + 0xc))[i].x10 = ((unsigned char *)v2)[15 - 10];
        ((xS22_0b5e *)((char *)a0 + 0xc))[i].x11 = ((unsigned char *)v2)[15 - 11];
        ((xS22_0b5e *)((char *)a0 + 0xc))[i].x12 = ((unsigned char *)v2)[15 - 12];
        ((xS22_0b5e *)((char *)a0 + 0xc))[i].x13 = ((unsigned char *)v2)[15 - 13];
        ((xS22_0b5e *)((char *)a0 + 0xc))[i].x14 = ((unsigned char *)v2)[15 - 14];
        ((xS22_0b5e *)((char *)a0 + 0xc))[i].x15 = ((unsigned char *)v2)[15 - 15];
        v2 += 16;
    }
    btu_hcif_send_cmd(a0);
}
#endif

// 0x802E3AA0, size 0xB0
int btsnd_hcic_delete_stored_key(void *a0, int a1) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 10;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 18;
    *(unsigned char *)((char *)t1 + 0x9) = 12;
    *(unsigned char *)((char *)t1 + 0xa) = 7;
    *(unsigned char *)((char *)t1 + 0xb) = *(unsigned char *)((char *)a0 + 0x5);
    *(unsigned char *)((char *)t1 + 0xc) = *(unsigned char *)((char *)a0 + 0x4);
    *(unsigned char *)((char *)t1 + 0xd) = *(unsigned char *)((char *)a0 + 0x3);
    *(unsigned char *)((char *)t1 + 0xe) = *(unsigned char *)((char *)a0 + 0x2);
    *(unsigned char *)((char *)t1 + 0xf) = *(unsigned char *)((char *)a0 + 0x1);
    *(unsigned char *)((char *)t1 + 0x10) = *(unsigned char *)a0;
    *(unsigned char *)((char *)t1 + 0x11) = a1;
    btu_hcif_send_cmd(t1);
    return 1;
}

#ifdef NON_MATCHING
// 0x802E3B50, size 0x140. Compiles, but does not match the original code.
void btsnd_hcic_change_name(void *a0, int a1) {
    unsigned short t1 = (unsigned short)(strlen((const char *)a1) + 1);
    *(unsigned short *)((char *)a0 + 0x2) = 251;
    *(unsigned short *)((char *)a0 + 0x4) = 0;
    *(unsigned char *)((char *)a0 + 0x8) = 19;
    *(unsigned char *)((char *)a0 + 0x9) = 12;
    *(unsigned char *)((char *)a0 + 0xa) = 248;
    if (t1 > 0) {
        int v1 = a1 + 0;
        int i;
        for (i = 0; i < t1; i++) {
            ((unsigned char *)((char *)a0 + 0xb))[i] = *(unsigned char *)v1;
            v1++;
        }
    }
    btu_hcif_send_cmd(a0);
}
#endif

// 0x802E3C90, size 0x38
void btsnd_hcic_write_page_tout(void *a0, int a1) {
    *(unsigned short *)((char *)a0 + 0x2) = 5;
    *(unsigned short *)((char *)a0 + 0x4) = 0;
    *(unsigned char *)((char *)a0 + 0x8) = 24;
    *(unsigned char *)((char *)a0 + 0x9) = 12;
    *(unsigned char *)((char *)a0 + 0xa) = 2;
    *(unsigned char *)((char *)a0 + 0xb) = a1;
    *(unsigned char *)((char *)a0 + 0xc) = (a1 >> 8) & 255;
    btu_hcif_send_cmd(a0);
}

// 0x802E3CC8, size 0x30
void btsnd_hcic_write_scan_enable(void *a0, int a1) {
    *(unsigned short *)((char *)a0 + 0x2) = 4;
    *(unsigned short *)((char *)a0 + 0x4) = 0;
    *(unsigned char *)((char *)a0 + 0x8) = 26;
    *(unsigned char *)((char *)a0 + 0x9) = 12;
    *(unsigned char *)((char *)a0 + 0xa) = 1;
    *(unsigned char *)((char *)a0 + 0xb) = a1;
    btu_hcif_send_cmd(a0);
}

// 0x802E3CF8, size 0x44
void btsnd_hcic_write_pagescan_cfg(void *a0, int a1, int a2) {
    *(unsigned short *)((char *)a0 + 0x2) = 7;
    *(unsigned short *)((char *)a0 + 0x4) = 0;
    *(unsigned char *)((char *)a0 + 0x8) = 28;
    *(unsigned char *)((char *)a0 + 0x9) = 12;
    *(unsigned char *)((char *)a0 + 0xa) = 4;
    *(unsigned char *)((char *)a0 + 0xb) = a1;
    *(unsigned char *)((char *)a0 + 0xc) = (a1 >> 8) & 255;
    *(unsigned char *)((char *)a0 + 0xd) = a2;
    *(unsigned char *)((char *)a0 + 0xe) = (a2 >> 8) & 255;
    btu_hcif_send_cmd(a0);
}

// 0x802E3D3C, size 0x44
void btsnd_hcic_write_inqscan_cfg(void *a0, int a1, int a2) {
    *(unsigned short *)((char *)a0 + 0x2) = 7;
    *(unsigned short *)((char *)a0 + 0x4) = 0;
    *(unsigned char *)((char *)a0 + 0x8) = 30;
    *(unsigned char *)((char *)a0 + 0x9) = 12;
    *(unsigned char *)((char *)a0 + 0xa) = 4;
    *(unsigned char *)((char *)a0 + 0xb) = a1;
    *(unsigned char *)((char *)a0 + 0xc) = (a1 >> 8) & 255;
    *(unsigned char *)((char *)a0 + 0xd) = a2;
    *(unsigned char *)((char *)a0 + 0xe) = (a2 >> 8) & 255;
    btu_hcif_send_cmd(a0);
}

// 0x802E3D80, size 0x74
int btsnd_hcic_write_auth_enable(int a0) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 4;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 32;
    *(unsigned char *)((char *)t1 + 0x9) = 12;
    *(unsigned char *)((char *)t1 + 0xa) = 1;
    *(unsigned char *)((char *)t1 + 0xb) = a0;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E3DF4, size 0x74
int btsnd_hcic_write_encr_mode(int a0) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 4;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 34;
    *(unsigned char *)((char *)t1 + 0x9) = 12;
    *(unsigned char *)((char *)t1 + 0xa) = 1;
    *(unsigned char *)((char *)t1 + 0xb) = a0;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E3E68, size 0x44
void btsnd_hcic_write_dev_class(void *a0, void *a1) {
    *(unsigned short *)((char *)a0 + 0x2) = 6;
    *(unsigned short *)((char *)a0 + 0x4) = 0;
    *(unsigned char *)((char *)a0 + 0x8) = 36;
    *(unsigned char *)((char *)a0 + 0x9) = 12;
    *(unsigned char *)((char *)a0 + 0xa) = 3;
    *(unsigned char *)((char *)a0 + 0xb) = *(unsigned char *)((char *)a1 + 0x2);
    *(unsigned char *)((char *)a0 + 0xc) = *(unsigned char *)((char *)a1 + 0x1);
    *(unsigned char *)((char *)a0 + 0xd) = *(unsigned char *)a1;
    btu_hcif_send_cmd(a0);
}

// 0x802E3EAC, size 0x44
void btsnd_hcic_write_auto_flush_tout(void *a0, int a1, int a2) {
    *(unsigned short *)((char *)a0 + 0x2) = 7;
    *(unsigned short *)((char *)a0 + 0x4) = 0;
    *(unsigned char *)((char *)a0 + 0x8) = 40;
    *(unsigned char *)((char *)a0 + 0x9) = 12;
    *(unsigned char *)((char *)a0 + 0xa) = 4;
    *(unsigned char *)((char *)a0 + 0xb) = a1;
    *(unsigned char *)((char *)a0 + 0xc) = (a1 >> 8) & 255;
    *(unsigned char *)((char *)a0 + 0xd) = a2;
    *(unsigned char *)((char *)a0 + 0xe) = (a2 >> 8) & 255;
    btu_hcif_send_cmd(a0);
}

// 0x802E3EF0, size 0xBC
int btsnd_hcic_set_host_buf_size(int a0, int a1, int a2, int a3) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 10;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 51;
    *(unsigned char *)((char *)t1 + 0x9) = 12;
    *(unsigned char *)((char *)t1 + 0xa) = 7;
    *(unsigned char *)((char *)t1 + 0xb) = a0;
    *(unsigned char *)((char *)t1 + 0xc) = a0 >> 8;
    *(unsigned char *)((char *)t1 + 0xd) = a1;
    *(unsigned char *)((char *)t1 + 0xe) = a2;
    *(unsigned char *)((char *)t1 + 0xf) = a2 >> 8;
    *(unsigned char *)((char *)t1 + 0x10) = a3;
    *(unsigned char *)((char *)t1 + 0x11) = (a3 >> 8) & 255;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E3FAC, size 0x94
int btsnd_hcic_write_link_super_tout(int a0, int a1) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 7;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 55;
    *(unsigned char *)((char *)t1 + 0x9) = 12;
    *(unsigned char *)((char *)t1 + 0xa) = 4;
    *(unsigned char *)((char *)t1 + 0xb) = a0;
    *(unsigned char *)((char *)t1 + 0xc) = a0 >> 8;
    *(unsigned char *)((char *)t1 + 0xd) = a1;
    *(unsigned char *)((char *)t1 + 0xe) = (a1 >> 8) & 255;
    btu_hcif_send_cmd(t1);
    return 1;
}

#ifdef NON_MATCHING
// 0x802E4040, size 0x70. Compiles, but does not match the original code.
void btsnd_hcic_write_cur_iac_lap(void *a0, int a1, void *a2) {
    int t1 = ((a1 & 255) << 2) - a1 + 4;
    *(unsigned short *)((char *)a0 + 0x2) = t1;
    *(unsigned short *)((char *)a0 + 0x4) = 0;
    *(unsigned char *)((char *)a0 + 0x8) = 58;
    *(unsigned char *)((char *)a0 + 0x9) = 12;
    *(unsigned char *)((char *)a0 + 0xa) = (unsigned short)t1 - 3;
    *(unsigned char *)((char *)a0 + 0xb) = a1;
    if (a1 > 0) {
        void *v1 = a2;
        void *v2 = ((char *)a0 + 0xc);
        for (int i2 = 0; i2 < a1; i2++) {
            *(unsigned char *)v2 = *(unsigned char *)((char *)v1 + 0x2);
            *(unsigned char *)((char *)v2 + 0x1) = *(unsigned char *)((char *)v1 + 0x1);
            *(unsigned char *)((char *)v2 + 0x2) = *(unsigned char *)v1;
            v1 = ((char *)v1 + 0x3);
            v2 = ((char *)v2 + 0x3);
        }
    }
    btu_hcif_send_cmd(a0);
}
#endif

// 0x802E40B0, size 0x60
int btsnd_hcic_read_local_ver(void) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 3;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 1;
    *(unsigned char *)((char *)t1 + 0x9) = 16;
    *(unsigned char *)((char *)t1 + 0xa) = 0;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E4110, size 0x5C
int btsnd_hcic_read_local_features(void) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 3;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 3;
    *(unsigned char *)((char *)t1 + 0x9) = 16;
    *(unsigned char *)((char *)t1 + 0xa) = 0;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E416C, size 0x28
void btsnd_hcic_read_buffer_size(void *a0) {
    *(unsigned short *)((char *)a0 + 0x2) = 3;
    *(unsigned short *)((char *)a0 + 0x4) = 0;
    *(unsigned char *)((char *)a0 + 0x8) = 5;
    *(unsigned char *)((char *)a0 + 0x9) = 16;
    *(unsigned char *)((char *)a0 + 0xa) = 0;
    btu_hcif_send_cmd(a0);
}

// 0x802E4194, size 0x60
int btsnd_hcic_read_bd_addr(void) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 3;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 9;
    *(unsigned char *)((char *)t1 + 0x9) = 16;
    *(unsigned char *)((char *)t1 + 0xa) = 0;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E41F4, size 0x7C
int btsnd_hcic_get_link_quality(int a0) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 5;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 3;
    *(unsigned char *)((char *)t1 + 0x9) = 20;
    *(unsigned char *)((char *)t1 + 0xa) = 2;
    *(unsigned char *)((char *)t1 + 0xb) = a0;
    *(unsigned char *)((char *)t1 + 0xc) = (a0 >> 8) & 255;
    btu_hcif_send_cmd(t1);
    return 1;
}

// 0x802E4270, size 0x78
int btsnd_hcic_read_rssi(int a0) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x2) = 5;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x8) = 5;
    *(unsigned char *)((char *)t1 + 0x9) = 20;
    *(unsigned char *)((char *)t1 + 0xa) = 2;
    *(unsigned char *)((char *)t1 + 0xb) = a0;
    *(unsigned char *)((char *)t1 + 0xc) = (a0 >> 8) & 255;
    btu_hcif_send_cmd(t1);
    return 1;
}

#ifdef NON_MATCHING
// 0x802E42E8, size 0x420. Compiles, but does not match the original code.
int btsnd_hcic_set_afh_channels(int a0, int a1) {
    unsigned char tmp1[10] = { 255, 255, 255, 255, 255, 255, 255, 255, 255, 127 };
    void *t1 = GKI_getpoolbuf(2);
    if (t1) {
        *(unsigned short *)((char *)t1 + 0x2) = 13;
        *(unsigned short *)((char *)t1 + 0x4) = 0;
        *(unsigned char *)((char *)t1 + 0x8) = 63;
        *(unsigned char *)((char *)t1 + 0x9) = 12;
        *(unsigned char *)((char *)t1 + 0xa) = 10;
        if ((unsigned int)a0 <= a1 && (unsigned int)a1 <= 78 && a0 <= a1) {
            int t2 = a1 - a0;
            int t3 = a1 - 8;
            int t4 = t2 + 1;
            int v11;
            if (t4 > 8) {
                int v2 = 0;
                int v3 = 0;
                int v4 = 0;
                int v5 = 0;
                int v6 = 0;
                if (a0 <= a1 && a1 <= 0x7ffffffe) {
                    v6 = 1;
                }
                if (v6 && a0 <= 0x7ffffffe) {
                    v5 = 1;
                }
                if (v5 && (unsigned int)a0 != 0x80000000) {
                    v4 = 1;
                }
                if (v4) {
                    int t5 = a1 & 0x80000000;
                    int v7 = 1;
                    if (t5 == (-a0 & 0x80000000) && t5 != (t2 & 0x80000000)) {
                        v7 = 0;
                    }
                    if (v7) {
                        v3 = 1;
                    }
                }
                if (v3) {
                    int v8 = 1;
                    if (!(t2 & 0x80000000) && t4 & 0x80000000) {
                        v8 = 0;
                    }
                    if (v8) {
                        v2 = 1;
                    }
                }
                int v10;
                if (v2 && a0 <= t3) {
                    int v9 = a0;
                    int i;
                    for (i = 0; i < (int)((unsigned int)(t3 + 8 - a0) >> 3); i++) {
                        ((unsigned char *)((char *)tmp1 + (a0 / 8)))[i] = ((unsigned char *)((char *)tmp1 + (a0 / 8)))[i] & ~(1 << v9 % 8);
                        ((unsigned char *)tmp1)[(v9 + 1) / 8] = ((unsigned char *)tmp1)[(v9 + 1) / 8] & ~(1 << (v9 + 1) % 8);
                        ((unsigned char *)tmp1)[(v9 + 2) / 8] = ((unsigned char *)tmp1)[(v9 + 2) / 8] & ~(1 << (v9 + 2) % 8);
                        ((unsigned char *)tmp1)[(v9 + 3) / 8] = ((unsigned char *)tmp1)[(v9 + 3) / 8] & ~(1 << (v9 + 3) % 8);
                        ((unsigned char *)tmp1)[(v9 + 4) / 8] = ((unsigned char *)tmp1)[(v9 + 4) / 8] & ~(1 << (v9 + 4) % 8);
                        ((unsigned char *)tmp1)[(v9 + 5) / 8] = ((unsigned char *)tmp1)[(v9 + 5) / 8] & ~(1 << (v9 + 5) % 8);
                        ((unsigned char *)tmp1)[(v9 + 6) / 8] = ((unsigned char *)tmp1)[(v9 + 6) / 8] & ~(1 << (v9 + 6) % 8);
                        ((unsigned char *)tmp1)[(v9 + 7) / 8] = ((unsigned char *)tmp1)[(v9 + 7) / 8] & ~(1 << (v9 + 7) % 8);
                        v9 += 8;
                    }
                    v10 = v9;
                } else {
                    v10 = a0;
                }
                v11 = v10;
            } else {
                v11 = a0;
            }
            int v12 = v11;
            int i1;
            for (i1 = 0; i1 < a1 + 1 - v11; i1++) {
                ((unsigned char *)tmp1)[v12 / 8] = ((unsigned char *)tmp1)[v12 / 8] & ~(1 << v12 % 8);
                v12++;
            }
        }
        *(unsigned char *)((char *)t1 + 0xb) = *(unsigned char *)tmp1;
        *(unsigned char *)((char *)t1 + 0xc) = *(unsigned char *)((char *)tmp1 + 0x1);
        *(unsigned char *)((char *)t1 + 0xd) = *(unsigned char *)((char *)tmp1 + 0x2);
        *(unsigned char *)((char *)t1 + 0xe) = *(unsigned char *)((char *)tmp1 + 0x3);
        *(unsigned char *)((char *)t1 + 0xf) = *(unsigned char *)((char *)tmp1 + 0x4);
        *(unsigned char *)((char *)t1 + 0x10) = *(unsigned char *)((char *)tmp1 + 0x5);
        *(unsigned char *)((char *)t1 + 0x11) = *(unsigned char *)((char *)tmp1 + 0x6);
        *(unsigned char *)((char *)t1 + 0x12) = *(unsigned char *)((char *)tmp1 + 0x7);
        *(unsigned char *)((char *)t1 + 0x13) = *(unsigned char *)((char *)tmp1 + 0x8);
        *(unsigned char *)((char *)t1 + 0x14) = *(unsigned char *)((char *)tmp1 + 0x9);
        btu_hcif_send_cmd(t1);
        return 1;
    }
    return 0;
}
#endif

// 0x802E4708, size 0x30
void btsnd_hcic_write_inqscan_type(void *a0, int a1) {
    *(unsigned short *)((char *)a0 + 0x2) = 4;
    *(unsigned short *)((char *)a0 + 0x4) = 0;
    *(unsigned char *)((char *)a0 + 0x8) = 67;
    *(unsigned char *)((char *)a0 + 0x9) = 12;
    *(unsigned char *)((char *)a0 + 0xa) = 1;
    *(unsigned char *)((char *)a0 + 0xb) = a1;
    btu_hcif_send_cmd(a0);
}

// 0x802E4738, size 0x30
void btsnd_hcic_write_inquiry_mode(void *a0, int a1) {
    *(unsigned short *)((char *)a0 + 0x2) = 4;
    *(unsigned short *)((char *)a0 + 0x4) = 0;
    *(unsigned char *)((char *)a0 + 0x8) = 69;
    *(unsigned char *)((char *)a0 + 0x9) = 12;
    *(unsigned char *)((char *)a0 + 0xa) = 1;
    *(unsigned char *)((char *)a0 + 0xb) = a1;
    btu_hcif_send_cmd(a0);
}

// 0x802E4768, size 0x30
void btsnd_hcic_write_pagescan_type(void *a0, int a1) {
    *(unsigned short *)((char *)a0 + 0x2) = 4;
    *(unsigned short *)((char *)a0 + 0x4) = 0;
    *(unsigned char *)((char *)a0 + 0x8) = 71;
    *(unsigned char *)((char *)a0 + 0x9) = 12;
    *(unsigned char *)((char *)a0 + 0xa) = 1;
    *(unsigned char *)((char *)a0 + 0xb) = a1;
    btu_hcif_send_cmd(a0);
}

#ifdef NON_MATCHING
// 0x802E4798, size 0xF4. Compiles, but does not match the original code.
void btsnd_hcic_vendor_spec_cmd(void *a0, int a1, int a2, int a3) {
    *(unsigned short *)((char *)a0 + 0x2) = a2 + 3;
    *(unsigned short *)((char *)a0 + 0x4) = 0;
    *(unsigned char *)((char *)a0 + 0x8) = a1 | 64512;
    *(unsigned char *)((char *)a0 + 0x9) = (a1 | 64512) >> 8;
    *(unsigned char *)((char *)a0 + 0xa) = a2;
    if (a2 > 0) {
        int v1 = a3 + 0;
        int i;
        for (i = 0; i < a2; i++) {
            ((unsigned char *)((char *)a0 + 0xb))[i] = *(unsigned char *)v1;
            v1++;
        }
    }
    btu_hcif_send_cmd(a0);
}
#endif
